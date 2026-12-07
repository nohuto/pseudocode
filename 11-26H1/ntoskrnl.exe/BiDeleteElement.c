/*
 * XREFs of BiDeleteElement
 * Callers:
 *     BcdSetElementDataWithFlags
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateBcdObject
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 *     PopBcdCopyLoaderObjectSettings
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 */

__int64 __fastcall BiDeleteElement(unsigned __int64 a1, unsigned int a2)
{
  unsigned int v2; // r15d
  NTSTATUS v5; // eax
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  HANDLE v9; // rdi
  int v10; // eax
  unsigned int v12; // r8d
  HANDLE v13; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  wchar_t DstBuf[24]; // [rsp+38h] [rbp-38h] BYREF

  v14 = a2;
  v2 = 2;
  BiLogMessage(2LL, (__int64)L"Deleting element %08x", a2);
  v5 = BiAcquireBcdSyncMutant(a1 & 1);
  if ( v5 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BiDeleteElement: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v5);
    return v12;
  }
  else
  {
    v13 = 0LL;
    Handle = 0LL;
    v6 = BiOpenKey(a1, L"Elements", 0x20019u, &v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to open key for all object's elements. Status: %x", (unsigned int)v6);
    }
    else if ( ultow_s(a2, DstBuf, 0x16uLL, 16) )
    {
      v7 = -1073741823;
    }
    else
    {
      v8 = BiOpenKey((unsigned __int64)v13, DstBuf, 0x10000u, &Handle);
      if ( v8 < 0 )
      {
        if ( v8 != -1073741772 )
        {
          v2 = 4;
        }
        BiLogMessage(
          v2,
          (__int64)L"Failed to open element %ws key for delete. Status: %x",
          (__int64)DstBuf,
          (unsigned int)v8);
        v9 = Handle;
        v7 = -1073741275;
      }
      else
      {
        v9 = Handle;
        v10 = BiDeleteKey((__int64)Handle);
        v7 = v10;
        if ( v10 >= 0 )
        {
          v9 = 0LL;
        }
        else
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to open element %ws key for delete. Status: %x",
            (__int64)DstBuf,
            (unsigned int)v10);
        }
      }
      if ( v9 )
      {
        BiCloseKey(v9);
      }
    }
    if ( v13 )
    {
      BiCloseKey(v13);
    }
    if ( v7 >= 0 )
    {
      if ( BiIsLinkedToFirmwareVariable(a1, (int *)&v14) )
      {
        BiSetFirmwareModifiedFromObject((void *)a1);
      }
    }
    BiReleaseBcdSyncMutant(a1 & 1);
    return (unsigned int)v7;
  }
}
