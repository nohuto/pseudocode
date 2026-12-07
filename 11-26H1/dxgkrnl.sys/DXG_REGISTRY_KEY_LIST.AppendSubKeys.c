/*
 * XREFs of ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?DeleteRegistryKey@DXGADAPTER@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InsertTail@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_REGISTRY_KEY_LIST::AppendSubKeys(
        DXG_REGISTRY_KEY_LIST *this,
        void *a2,
        struct _KEY_FULL_INFORMATION *a3,
        struct _UNICODE_STRING *a4)
{
  ULONG MaxNameLen; // eax
  __int64 v7; // rdi
  ULONG Length; // r15d
  wchar_t *v9; // rsi
  ULONG v10; // ebx
  NTSTATUS v11; // eax
  ULONG v12; // r8d
  int inserted; // eax
  const wchar_t *v14; // r9
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultLength; // [rsp+54h] [rbp-ACh] BYREF
  struct _UNICODE_STRING v18; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v19; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h]
  struct _UNICODE_STRING *v21; // [rsp+80h] [rbp-80h]
  char v22; // [rsp+90h] [rbp-70h] BYREF

  MaxNameLen = a3->MaxNameLen;
  KeyHandle = a2;
  v21 = a4;
  LODWORD(v7) = 0;
  Length = 2 * MaxNameLen + 24;
  v9 = (wchar_t *)operator new[](Length, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v18.Length = 34078720LL;
  *(_QWORD *)&v19.Length = 262146LL;
  v18.Buffer = (wchar_t *)&v22;
  v10 = 0;
  v16 = *(_DWORD *)L"\\";
  v19.Buffer = (wchar_t *)&v16;
  while ( v10 < a3->SubKeys )
  {
    memset(v9, 0, Length);
    ResultLength = 0;
    v11 = ZwEnumerateKey(KeyHandle, v10, KeyBasicInformation, v9, Length, &ResultLength);
    v7 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      v14 = L"Failed to Enumerate Subkeys for AppendSubKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 2266;
      goto LABEL_8;
    }
    RtlUnicodeStringCopy(&v18, v21, v12);
    RtlUnicodeStringCat(&v18, &v19);
    RtlUnicodeStringCatString(&v18, v9 + 8);
    inserted = DXG_REGISTRY_KEY_LIST::InsertTail(this, &v18);
    v7 = inserted;
    if ( inserted < 0 )
    {
      WdLogSingleEntry1(2LL, inserted);
      v14 = L"Failed to insert SubKeyRegistryPath into list for AppendSubKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 2279;
LABEL_8:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v7, 0LL, 0LL, 0LL, 0LL);
      break;
    }
    ++v10;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  return (unsigned int)v7;
}
