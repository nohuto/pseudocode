/*
 * XREFs of RtlpEnsureBufferSize
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlMultiAppendUnicodeStringBuffer
 *     RtlNtPathNameToDosPathName
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

__int64 __fastcall RtlpEnsureBufferSize(int a1, __int64 a2, SIZE_T a3)
{
  char v5; // bp
  PVOID Atom; // rax
  PVOID v7; // rsi
  __int64 result; // rax

  v5 = a1;
  if ( (a1 & 0xFFFFFFFE) != 0 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a3 <= *(_QWORD *)(a2 + 16) )
  {
    return 0LL;
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 8) && a3 <= *(_QWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 16) = a3;
    return 0LL;
  }
  Atom = RtlpAllocateAtom(a3);
  v7 = Atom;
  if ( !Atom )
  {
    return 3221225495LL;
  }
  if ( (v5 & 1) == 0 )
  {
    memmove(Atom, *(const void **)a2, *(_QWORD *)(a2 + 16));
  }
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) )
  {
    RtlpSysVolFree(*(PVOID *)a2);
  }
  *(_QWORD *)a2 = v7;
  result = 0LL;
  *(_QWORD *)(a2 + 16) = a3;
  return result;
}
