/*
 * XREFs of RtlpEnsureTailingSlashAndAddToList
 * Callers:
 *     RtlpLookupSafeCurDirList
 * Callees:
 *     RtlpAllocateDirPrefixBlock
 *     RtlUnicodeStringCopy
 *     RtlUnicodeStringValidateWorker_0
 *     RtlWideCharArrayCopyStringWorker_0
 */

__int64 __fastcall RtlpEnsureTailingSlashAndAddToList(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int16 v9; // bx
  _WORD *DirPrefixBlock; // rax
  _QWORD *v11; // rbx
  _QWORD *v13; // rax
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * (unsigned __int16)((*(_WORD *)a2 >> 1) - 1)) == 92 )
  {
    v9 = *(_WORD *)a2;
  }
  else
  {
    if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)a2) < 0 )
    {
      return 0LL;
    }
    v6 = (unsigned __int64)*v4 >> 1;
    v7 = ((unsigned __int64)v4[1] >> 1) - v6;
    v14 = 0LL;
    v8 = RtlWideCharArrayCopyStringWorker_0((_WORD *)(v5 + 2 * v6), v7, &v14);
    v9 = 2 * (v14 + v6);
    *(_WORD *)a2 = v9;
    if ( v8 < 0 )
    {
      return 0LL;
    }
  }
  DirPrefixBlock = RtlpAllocateDirPrefixBlock(v9 + 2);
  v11 = DirPrefixBlock;
  if ( !DirPrefixBlock )
  {
    return 3221225495LL;
  }
  RtlUnicodeStringCopy((__int64)(DirPrefixBlock + 8), (unsigned __int16 *)a2);
  v13 = *(_QWORD **)(a1 + 8);
  if ( *v13 != a1 )
  {
    __fastfail(3u);
  }
  *v11 = a1;
  v11[1] = v13;
  *v13 = v11;
  *(_QWORD *)(a1 + 8) = v11;
  return 0LL;
}
