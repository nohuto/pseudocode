/*
 * XREFs of ExWnfHiveUnloaded
 * Callers:
 *     CmUnloadKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfInvalidateDataStores
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlLengthSid
 *     RtlPrefixUnicodeString
 *     SeConvertStringSidToSid
 */

void __fastcall ExWnfHiveUnloaded(PCUNICODE_STRING String2)
{
  struct _KTHREAD *CurrentThread; // rax
  PSID v2; // rbx
  wchar_t *v3; // rdi
  unsigned int v5; // esi
  wchar_t *Pool2; // rax
  int v7; // eax
  ULONG v8; // eax
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  UNICODE_STRING v11; // [rsp+20h] [rbp-28h] BYREF
  PSID Sid; // [rsp+58h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  v3 = 0LL;
  Sid = 0LL;
  --CurrentThread->KernelApcDisable;
  *(_QWORD *)&v11.Length = 2359330LL;
  v11.Buffer = L"\\Registry\\User\\S-";
  if ( RtlPrefixUnicodeString(&v11, String2, 1u) )
  {
    v5 = String2->Length - 30;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 2, ' fnW');
    v3 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, String2->Buffer + 15, v5);
      v3[(unsigned __int64)v5 >> 1] = 0;
      v7 = SeConvertStringSidToSid(v3, (__int64 *)&Sid);
      v2 = Sid;
      if ( v7 >= 0 )
      {
        v8 = RtlLengthSid(Sid);
        ExpWnfInvalidateDataStores(v2, v8, v9, v10);
      }
    }
  }
  KeLeaveCriticalRegion();
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, ' fnW');
  }
}
