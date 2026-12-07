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

__int64 __fastcall RtlpEnsureTailingSlashAndAddToList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  unsigned __int16 *v6; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int16 v11; // bx
  _WORD *DirPrefixBlock; // rax
  _QWORD *v13; // rbx
  _QWORD *v15; // rax
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(v4 + 2LL * (unsigned __int16)((*(_WORD *)a2 >> 1) - 1)) == 92 )
  {
    v11 = *(_WORD *)a2;
  }
  else
  {
    if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)a2, a2, a3, v4) < 0 )
    {
      return 0LL;
    }
    v8 = (unsigned __int64)*v6 >> 1;
    v9 = ((unsigned __int64)v6[1] >> 1) - v8;
    v16 = 0LL;
    v10 = RtlWideCharArrayCopyStringWorker_0((_WORD *)(v7 + 2 * v8), v9, &v16);
    v11 = 2 * (v16 + v8);
    *(_WORD *)a2 = v11;
    if ( v10 < 0 )
    {
      return 0LL;
    }
  }
  DirPrefixBlock = RtlpAllocateDirPrefixBlock(v11 + 2);
  v13 = DirPrefixBlock;
  if ( !DirPrefixBlock )
  {
    return 3221225495LL;
  }
  RtlUnicodeStringCopy((__int64)(DirPrefixBlock + 8), (unsigned __int16 *)a2);
  v15 = *(_QWORD **)(a1 + 8);
  if ( *v15 != a1 )
  {
    __fastfail(3u);
  }
  *v13 = a1;
  v13[1] = v15;
  *v15 = v13;
  *(_QWORD *)(a1 + 8) = v13;
  return 0LL;
}
