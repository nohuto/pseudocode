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

__int64 __fastcall RtlpEnsureTailingSlashAndAddToList(__int64 a1, _UNICODE_STRING *a2)
{
  unsigned __int16 *v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int16 Length; // bx
  __int64 *DirPrefixBlock; // rax
  __int64 *v11; // rbx
  __int64 **v13; // rax
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( a2->Buffer[(unsigned __int16)((a2->Length >> 1) - 1)] == 92 )
  {
    Length = a2->Length;
  }
  else
  {
    if ( (int)RtlUnicodeStringValidateWorker_0(&a2->Length) < 0 )
    {
      return 0LL;
    }
    v6 = (unsigned __int64)*v4 >> 1;
    v7 = ((unsigned __int64)v4[1] >> 1) - v6;
    v14 = 0LL;
    v8 = RtlWideCharArrayCopyStringWorker_0((_WORD *)(v5 + 2 * v6), v7, &v14);
    Length = 2 * (v14 + v6);
    a2->Length = Length;
    if ( v8 < 0 )
    {
      return 0LL;
    }
  }
  DirPrefixBlock = (__int64 *)RtlpAllocateDirPrefixBlock(Length + 2);
  v11 = DirPrefixBlock;
  if ( !DirPrefixBlock )
  {
    return 3221225495LL;
  }
  RtlUnicodeStringCopy((__int64)(DirPrefixBlock + 2), &a2->Length);
  v13 = *(__int64 ***)(a1 + 8);
  if ( *v13 != (__int64 *)a1 )
  {
    __fastfail(3u);
  }
  *v11 = a1;
  v11[1] = (__int64)v13;
  *v13 = v11;
  *(_QWORD *)(a1 + 8) = v11;
  return 0LL;
}
