/*
 * XREFs of BiBindEfiBootManager
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiAcquireBcdSyncMutant
 *     BiCreateObject
 *     BiIsLinkedToFirmwareVariable
 *     BiLogMessage
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModified
 *     BiTranslateBootEntryId
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiBindEfiBootManager(HANDLE BcdStoreHandle, __int64 **a2, __int64 a3)
{
  ULONG *v4; // r14
  unsigned __int64 v5; // rsi
  _OWORD *Pool2; // r12
  HANDLE v7; // rdi
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  int v10; // eax
  BCD_FLAGS v11; // r8d
  int v12; // r11d
  int v13; // ecx
  int v14; // r11d
  int v16; // eax
  unsigned int v17; // ebx
  __int64 **v18; // r15
  NTSTATUS v19; // eax
  void *v20; // r8
  int v21; // eax
  BCD_FLAGS v22; // r8d
  int v23; // edx
  BCD_FLAGS v24; // r8d
  HANDLE BcdObjectHandle; // [rsp+30h] [rbp-39h] BYREF
  ULONG v26; // [rsp+38h] [rbp-31h] BYREF
  ULONG *v27; // [rsp+40h] [rbp-29h] BYREF
  ULONG v28; // [rsp+48h] [rbp-21h] BYREF
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 **v30; // [rsp+58h] [rbp-11h]
  _BOOT_OPTIONS *v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-1h] BYREF
  __int128 v33; // [rsp+70h] [rbp+7h] BYREF

  v30 = a2;
  v28 = 0;
  v26 = 0;
  v29 = 0LL;
  Buffer = 0LL;
  v27 = 0LL;
  v33 = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  v5 = 0LL;
  BcdObjectHandle = 0LL;
  Pool2 = 0LL;
  BiLogMessage(1LL, (__int64)L"BiBindEfiBootManager", a3);
  if ( BcdOpenObject(BcdStoreHandle, &GUID_FIRMWARE_BOOTMGR, &BcdObjectHandle) >= 0 )
  {
    BcdDeleteObject(BcdObjectHandle);
    v7 = 0LL;
    BcdObjectHandle = 0LL;
  }
  else
  {
    v7 = BcdObjectHandle;
  }
  v29 = 0x1010000100000001LL;
  v8 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BcdCreateObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v8);
LABEL_32:
    if ( v5 )
    {
      ExFreePoolWithTag((PVOID)v5, 'KDCB');
    }
    goto LABEL_10;
  }
  v19 = BiCreateObject(
          (unsigned __int64)BcdStoreHandle,
          (__int64)&GUID_FIRMWARE_BOOTMGR,
          (PBCD_OBJECT_DESCRIPTION)&v29,
          0LL,
          &BcdObjectHandle);
  v7 = BcdObjectHandle;
  v9 = v19;
  if ( v19 >= 0 && BiIsLinkedToFirmwareVariable((unsigned __int64)BcdObjectHandle, 0LL) )
  {
    BiSetFirmwareModified((unsigned __int64)BcdStoreHandle, 1, v20);
  }
  BiReleaseBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v9 < 0 )
  {
    goto LABEL_32;
  }
  v16 = BiQueryBootEntryOrder(&v27, &v26);
  v4 = v27;
  v9 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_10;
  }
  v17 = v26;
  if ( !v26 )
  {
    v18 = v30;
LABEL_29:
    v21 = BiQueryBootOptions(&v31, &v28);
    v5 = (unsigned __int64)v31;
    v9 = v21;
    if ( v21 >= 0 )
    {
      if ( v31->Timeout == -1
        || (Buffer = v31->Timeout, v9 = BcdSetElementDataWithFlags(v7, 0x25000004u, v22, &Buffer, 8u), v9 >= 0) )
      {
        v23 = *(_DWORD *)(v5 + 16);
        if ( v23 == -2
          || (int)BiTranslateBootEntryId(v18, v23, &v33) < 0
          || (v9 = BcdSetElementDataWithFlags(v7, 0x24000002u, v24, &v33, 0x10u), v9 >= 0) )
        {
          v9 = 0;
        }
      }
    }
    goto LABEL_32;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 16LL * v26, 'KDCB');
  if ( !Pool2 )
  {
    v4 = v27;
    v9 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_10;
  }
  v18 = v30;
  v14 = 0;
  if ( !v17 )
  {
    goto LABEL_29;
  }
  do
  {
    v10 = BiTranslateBootEntryId(v18, v4[v5], &Pool2[v14]);
    v13 = v12 + 1;
    if ( v10 < 0 )
    {
      v13 = v12;
    }
    v5 = (unsigned int)(v5 + 1);
    v14 = v13;
  }
  while ( (unsigned int)v5 < v17 );
  if ( !v13 )
  {
    goto LABEL_29;
  }
  v9 = BcdSetElementDataWithFlags(v7, 0x24000001u, v11, Pool2, 16 * v13);
  if ( v9 >= 0 )
  {
    goto LABEL_29;
  }
LABEL_10:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'KDCB');
  }
  if ( v7 )
  {
    if ( v9 >= 0 )
    {
      BcdCloseObject(v7);
      return (unsigned int)v9;
    }
    BcdDeleteObject(v7);
    goto LABEL_36;
  }
  if ( v9 < 0 )
  {
LABEL_36:
    BiLogMessage(4LL, (__int64)L"BiBindEfiBootManager failed %x", (unsigned int)v9);
  }
  return (unsigned int)v9;
}
