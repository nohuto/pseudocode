/*
 * XREFs of BcdSetElementDataWithFlags
 * Callers:
 *     BcdSetElementData
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiUpdateBcdObject
 *     PopBcdCopyLoaderObjectSettings
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetPendingResume
 *     PopBcdSetupResumeObject
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiConvertElementFormatToValueType
 *     BiConvertElementToRegistryData
 *     BiCreateKey
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 *     BiSetRegistryValue
 *     ExFreePoolWithTag
 */

NTSTATUS BcdSetElementDataWithFlags(
        HANDLE BcdObjectHandle,
        ULONG BcdElement,
        BCD_FLAGS BcdFlags,
        PVOID Buffer,
        ULONG BufferSize)
{
  HANDLE v7; // rdi
  NTSTATUS v8; // eax
  int v9; // eax
  NTSTATUS v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  PVOID v14; // r15
  ULONG v15; // eax
  NTSTATUS v17; // r8d
  const wchar_t *v18; // rdx
  bool v19; // [rsp+30h] [rbp-51h] BYREF
  ULONG v20; // [rsp+34h] [rbp-4Dh] BYREF
  HANDLE v21; // [rsp+38h] [rbp-49h] BYREF
  ULONG v22; // [rsp+40h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-39h] BYREF
  PVOID P; // [rsp+50h] [rbp-31h] BYREF
  _BYTE *v25; // [rsp+58h] [rbp-29h]
  wchar_t DstBuf[24]; // [rsp+60h] [rbp-21h] BYREF

  v25 = Buffer;
  v22 = BcdElement;
  v20 = 0;
  if ( !Buffer && BufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v21 = 0LL;
  v7 = 0LL;
  v19 = 0;
  Handle = 0LL;
  P = 0LL;
  if ( !BufferSize )
  {
    BiDeleteElement((unsigned __int64)BcdObjectHandle, BcdElement);
    return 0;
  }
  BiLogMessage(2LL, (__int64)L"Setting element %08x", BcdElement);
  v8 = BiAcquireBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  if ( v8 < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdSetElementDataWithFlags: Failed to acquire BCD sync mutant. Status: %x",
      (unsigned int)v8);
    return v17;
  }
  v9 = BiOpenKey((unsigned __int64)BcdObjectHandle, L"Elements", 0x2001Du, &v21);
  v10 = v9;
  if ( v9 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"Failed to open key for object's elements. Status: %x", (unsigned int)v9);
    goto LABEL_21;
  }
  if ( !ultow_s(BcdElement, DstBuf, 0x16uLL, 16) )
  {
    v11 = BiCreateKey((unsigned __int64)v21, DstBuf, 0x10002u, 1, &Handle, &v19);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v13 = BiConvertElementToRegistryData(BcdElement, v25, BufferSize, v12, &P, &v20);
      v7 = Handle;
      v10 = v13;
      v14 = P;
      if ( v13 < 0 )
      {
        v18 = L"Failed to convert data for element %s. Status: %x";
      }
      else
      {
        v15 = BiConvertElementFormatToValueType(HIBYTE(BcdElement) & 0xF);
        v13 = BiSetRegistryValue((unsigned __int64)v7, L"Element", 0LL, v15, v14, v20);
        v10 = v13;
        if ( v13 >= 0 )
        {
          goto LABEL_9;
        }
        v18 = L"Failed to set registry data for element %s. Status: %x";
      }
      BiLogMessage(4LL, (__int64)v18, (__int64)DstBuf, (unsigned int)v13);
LABEL_9:
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 'KDCB');
      }
      if ( v10 >= 0 )
      {
        goto LABEL_12;
      }
      goto LABEL_21;
    }
    BiLogMessage(4LL, (__int64)L"Failed to open key for element %s. Status: %x", (__int64)DstBuf, (unsigned int)v11);
    v7 = Handle;
LABEL_21:
    if ( v19 )
    {
      BiDeleteKey((__int64)v7);
      v7 = 0LL;
    }
LABEL_12:
    if ( v7 )
    {
      BiCloseKey(v7);
    }
    goto LABEL_14;
  }
  v10 = STATUS_UNSUCCESSFUL;
LABEL_14:
  if ( v21 )
  {
    BiCloseKey(v21);
  }
  if ( v10 >= 0 )
  {
    if ( BiIsLinkedToFirmwareVariable((unsigned __int64)BcdObjectHandle, (int *)&v22) )
    {
      BiSetFirmwareModifiedFromObject(BcdObjectHandle);
    }
  }
  BiReleaseBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  return v10;
}
