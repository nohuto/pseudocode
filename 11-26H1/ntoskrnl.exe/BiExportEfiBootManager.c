/*
 * XREFs of BiExportEfiBootManager
 * Callers:
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdOpenObject
 *     BiDeleteEfiVariable
 *     BiGetElement
 *     BiHandleFirmwareDefaultEntry
 *     BiLogMessage
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiSetBootEntryOrder
 *     BiSetBootOptions
 *     BiTranslateDisplayOrder
 *     BiTranslateObjectIdentifier
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 */

__int64 __fastcall BiExportEfiBootManager(void *a1, __int64 **a2)
{
  _QWORD *v3; // rdi
  ULONG *v4; // r13
  void *v5; // r12
  _BOOT_OPTIONS *v6; // r15
  NTSTATUS v7; // eax
  int v8; // ebx
  int Element; // eax
  PVOID Pool2; // rax
  void *v11; // rsi
  int v12; // edi
  int v13; // eax
  ULONG v14; // ebx
  ULONG v15; // edi
  int v16; // eax
  ULONG v17; // eax
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  ULONG Count; // [rsp+20h] [rbp-59h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-51h] BYREF
  ULONG v24; // [rsp+30h] [rbp-49h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp-41h] BYREF
  ULONG v26; // [rsp+40h] [rbp-39h] BYREF
  ULONG v27; // [rsp+44h] [rbp-35h] BYREF
  void *Buf1; // [rsp+48h] [rbp-31h] BYREF
  PVOID P; // [rsp+50h] [rbp-29h] BYREF
  ULONG v30; // [rsp+58h] [rbp-21h] BYREF
  void *Buf2; // [rsp+60h] [rbp-19h] BYREF
  ULONG *v32; // [rsp+68h] [rbp-11h] BYREF
  _BOOT_OPTIONS *v33; // [rsp+70h] [rbp-9h] BYREF
  __int64 **v34; // [rsp+78h] [rbp-1h]
  _BOOT_OPTIONS BootOptions; // [rsp+80h] [rbp+7h] BYREF

  v34 = a2;
  v27 = 0;
  v24 = 0;
  Count = 0;
  v26 = 0;
  memset(&BootOptions, 0, sizeof(BootOptions));
  v30 = 0;
  v3 = 0LL;
  Buf1 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 0LL;
  BcdObjectHandle = 0LL;
  v32 = 0LL;
  Buf2 = 0LL;
  v33 = 0LL;
  v7 = BcdOpenObject(a1, &GUID_FIRMWARE_BOOTMGR, &BcdObjectHandle);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v8 = 0;
    }
    goto LABEL_46;
  }
  Element = BiGetElement(BcdObjectHandle, 0x24000001u, &P, &Count);
  v8 = Element;
  if ( Element >= 0 )
  {
    Count >>= 4;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4LL * Count, 'KDCB');
    Buf1 = Pool2;
    v11 = Pool2;
    if ( !Pool2 )
    {
      v8 = -1073741670;
LABEL_40:
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'KDCB');
      }
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 'KDCB');
      }
      goto LABEL_44;
    }
    BiTranslateDisplayOrder(a2, (__int64)P, (__int64)Pool2, &Count);
LABEL_10:
    v12 = BiQueryBootEntryOrder((ULONG **)&Buf2, &v26);
    v13 = BiHandleFirmwareDefaultEntry(a2, BcdObjectHandle, &Buf1, &Count);
    v11 = Buf1;
    v8 = v13;
    v5 = Buf2;
    if ( v13 < 0 )
    {
      goto LABEL_39;
    }
    v14 = Count;
    if ( v12 < 0 || !Count || v26 != Count || memcmp(Buf1, Buf2, 4LL * Count) )
    {
      v8 = BiSetBootEntryOrder((PULONG)v11, v14);
      if ( v8 < 0 )
      {
        goto LABEL_39;
      }
    }
    v15 = 1;
    BootOptions.Length = 24;
    BootOptions.Version = 1;
    v16 = BiGetElement(BcdObjectHandle, 0x25000004u, &v32, &v30);
    v4 = v32;
    v8 = v16;
    if ( v16 < 0 )
    {
      if ( v16 != -1073741275 )
      {
        goto LABEL_39;
      }
      v8 = BiDeleteEfiVariable(L"Timeout");
      if ( v8 < 0 )
      {
        goto LABEL_39;
      }
      v15 = 0;
      BootOptions.Timeout = 0;
      v18 = 2;
    }
    else
    {
      v17 = -1;
      v18 = 3;
      if ( *(_QWORD *)v32 <= 0xFFFFFFFFuLL )
      {
        v17 = *v32;
      }
      BootOptions.Timeout = v17;
    }
    v19 = BiGetElement(BcdObjectHandle, 0x24000002u, &v23, &v24);
    v8 = v19;
    if ( v19 >= 0 )
    {
      v3 = v23;
      v8 = BiTranslateObjectIdentifier(v34, v23, &v27);
      if ( v8 < 0 )
      {
        goto LABEL_40;
      }
      v15 = v18;
      BootOptions.NextBootEntryId = v27;
      goto LABEL_29;
    }
    if ( v19 == -1073741275 )
    {
      v8 = BiDeleteEfiVariable(L"BootNext");
      if ( v8 >= 0 )
      {
        BootOptions.NextBootEntryId = 0;
LABEL_29:
        v24 = 0;
        v20 = BiQueryBootOptions(&v33, &v24);
        v6 = v33;
        if ( v20 >= 0 && v33->Version == BootOptions.Version )
        {
          if ( (v15 & 1) != 0 && v33->Timeout == BootOptions.Timeout )
          {
            v15 &= ~1u;
          }
          if ( (v15 & 2) != 0 && v33->NextBootEntryId == BootOptions.NextBootEntryId )
          {
            v15 &= ~2u;
          }
        }
        if ( v15 )
        {
          v8 = BiSetBootOptions(&BootOptions, v15);
        }
      }
    }
LABEL_39:
    v3 = v23;
    goto LABEL_40;
  }
  if ( Element == -1073741275 )
  {
    Count = 0;
    goto LABEL_10;
  }
LABEL_44:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
LABEL_46:
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( v8 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BiExportEfiBootManager failed: %x", (unsigned int)v8);
  }
  return (unsigned int)v8;
}
