/*
 * XREFs of SepReadAndInsertCaps
 * Callers:
 *     SepBuildCapPolicyTable
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInsertEntryHashTable
 *     RtlStringCchPrintfW
 *     SepReadSingleCap
 *     SepRegOpenKey
 *     SepRmCapPoolExpand
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwQueryKey
 */

__int64 __fastcall SepReadAndInsertCaps(HANDLE KeyHandle, int a2, __int64 a3)
{
  ULONG v3; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rsi
  unsigned int v5; // eax
  _DWORD *Pool2; // rdi
  NTSTATUS v9; // ebx
  NTSTATUS v10; // eax
  ULONG v11; // eax
  ULONG v12; // r15d
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  ULONG Length; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-B8h]
  ULONG v23; // [rsp+4Ch] [rbp-B4h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  wchar_t pszDest[344]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a2 + 50;
  v4 = 0LL;
  v24 = *(_QWORD *)(a3 + 56);
  v5 = *(_DWORD *)(a3 + 48);
  Entry = 0LL;
  KeyHandlea = 0LL;
  Length = 0;
  v22 = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 50), 'pSeS');
  if ( !Pool2 )
  {
    goto LABEL_2;
  }
  v10 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, v3, &Length);
  v9 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != STATUS_BUFFER_OVERFLOW && v10 != STATUS_BUFFER_TOO_SMALL )
    {
LABEL_29:
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'pSeS');
      }
      goto LABEL_31;
    }
    Pool2 = SepRmCapPoolExpand(Pool2, Length);
    if ( !Pool2 )
    {
LABEL_2:
      v9 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_31;
    }
    v3 = Length;
    v9 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, Length, &Length);
    if ( v9 < 0 )
    {
LABEL_31:
      if ( KeyHandlea )
      {
        ZwClose(KeyHandlea);
      }
      goto LABEL_33;
    }
  }
  v11 = Pool2[5];
  v12 = 0;
  v23 = v11;
  while ( v12 < v11 )
  {
    v13 = ZwEnumerateKey(KeyHandle, v12, KeyBasicInformation, Pool2, v3, &Length);
    v9 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_29;
      }
      Pool2 = SepRmCapPoolExpand(Pool2, Length);
      if ( !Pool2 )
      {
        goto LABEL_2;
      }
      v3 = Length;
      v9 = ZwEnumerateKey(KeyHandle, v12, KeyBasicInformation, Pool2, Length, &Length);
      if ( v9 < 0 )
      {
        goto LABEL_31;
      }
    }
    *((_WORD *)Pool2 + ((unsigned __int64)(unsigned int)Pool2[3] >> 1) + 8) = 0;
    v9 = RtlStringCchPrintfW(
           pszDest,
           0x156uLL,
           L"%s\\%s",
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPs",
           Pool2 + 4);
    if ( v9 < 0 )
    {
      goto LABEL_31;
    }
    v9 = SepRegOpenKey(pszDest, 0x201u, &KeyHandlea);
    if ( v9 < 0 )
    {
      goto LABEL_31;
    }
    v14 = ZwQueryKey(KeyHandlea, KeyFullInformation, Pool2, v3, &Length);
    v9 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != STATUS_BUFFER_OVERFLOW && v14 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_29;
      }
      Pool2 = SepRmCapPoolExpand(Pool2, Length);
      if ( !Pool2 )
      {
        goto LABEL_2;
      }
      v3 = Length;
      v9 = ZwQueryKey(KeyHandlea, KeyFullInformation, Pool2, Length, &Length);
      if ( v9 < 0 )
      {
        goto LABEL_31;
      }
    }
    v15 = SepReadSingleCap(KeyHandlea, Pool2[10], v22, v24, &Entry);
    v4 = Entry;
    v9 = v15;
    if ( v15 < 0 )
    {
      goto LABEL_29;
    }
    Entry[1].Linkage.Blink = (struct _LIST_ENTRY *)a3;
    v16 = *((unsigned int *)&v4[1].Linkage.Flink->Flink + (unsigned int)BYTE1(v4[1].Linkage.Flink->Flink) + 1);
    v17 = v16 + 1;
    if ( (_DWORD)v16 )
    {
      v17 = *((unsigned int *)&v4[1].Linkage.Flink->Flink + (unsigned int)BYTE1(v4[1].Linkage.Flink->Flink) + 1);
    }
    if ( !RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)a3, v4, v17, 0LL) )
    {
      v9 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_29;
    }
    v4 = 0LL;
    Entry = 0LL;
    ZwClose(KeyHandlea);
    v11 = v23;
    ++v12;
    KeyHandlea = 0LL;
  }
  if ( v9 < 0 )
  {
    goto LABEL_29;
  }
LABEL_33:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'pSeS');
  }
  return (unsigned int)v9;
}
