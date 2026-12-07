/*
 * XREFs of RtlpInsertUCRBlock
 * Callers:
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 * Callees:
 *     RtlpFindUCREntry
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpInsertUCRBlock(__int64 a1, __int64 **a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  __int64 *UCREntry; // rax
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // r9
  __int64 result; // rax

  v3 = a1;
  v4 = (unsigned __int64)a2[5];
  if ( v4 )
  {
    UCREntry = RtlpFindUCREntry(a1, v4);
    v6 = (__int64 *)UCREntry[1];
    if ( (__int64 *)*v6 == UCREntry )
    {
      *a2 = UCREntry;
      a2[1] = v6;
      *v6 = (__int64)a2;
      UCREntry[1] = (__int64)a2;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)UCREntry, 0LL, *v6, 0LL);
    }
  }
  v7 = *((unsigned __int8 *)a2 - 2);
  if ( (_BYTE)v7 )
  {
    v3 = ((unsigned __int64)(a2 - 2) & 0xFFFFFFFFFFFF0000uLL) - (v7 << 16) + 0x10000;
  }
  v8 = (__int64 *)(v3 + 96);
  v9 = *(__int64 **)(v3 + 96);
  v10 = v9[1];
  if ( v10 != v3 + 96 )
  {
    return RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v8, v10, 0LL, 0LL);
  }
  result = (__int64)(a2 + 2);
  a2[3] = v8;
  a2[2] = v9;
  v9[1] = (__int64)(a2 + 2);
  *v8 = (__int64)(a2 + 2);
  return result;
}
