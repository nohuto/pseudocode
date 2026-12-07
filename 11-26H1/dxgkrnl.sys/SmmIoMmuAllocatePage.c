/*
 * XREFs of SmmIoMmuAllocatePage
 * Callers:
 *     SmmIoMmuUpdatePfn
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmIoMmuCompareIoMmuPagePfn
 */

_QWORD *__fastcall SmmIoMmuAllocatePage(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 16));
  if ( !v3 )
  {
    _InterlockedAdd(&dword_14016B7DC, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 513;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate IOMMU tracker page",
      513LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  LOBYTE(v4) = 0;
  v3[4] = v8;
  *((_DWORD *)v3 + 6) = 0;
  v5 = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_9;
  }
  while ( (int)SmmIoMmuCompareIoMmuPagePfn(&v8, (__int64)v5) < 0 )
  {
    v6 = (_QWORD *)*v5;
    if ( !*v5 )
    {
      LOBYTE(v4) = 0;
      goto LABEL_9;
    }
LABEL_5:
    v5 = v6;
  }
  v6 = (_QWORD *)v5[1];
  if ( v6 )
  {
    goto LABEL_5;
  }
  v4 = 1LL;
LABEL_9:
  RtlAvlInsertNodeEx(a1, (__int64)v5, v4, (__int64)v3);
  return v3;
}
