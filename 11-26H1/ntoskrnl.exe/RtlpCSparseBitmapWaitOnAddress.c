/*
 * XREFs of RtlpCSparseBitmapWaitOnAddress
 * Callers:
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 * Callees:
 *     ExpUnblockPushLock
 *     ExTimedWaitForUnblockPushLock
 *     memset_0
 */

__int64 __fastcall RtlpCSparseBitmapWaitOnAddress(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  signed __int64 *v7; // rbx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  signed __int64 v10; // rdx
  _DWORD v11[6]; // [rsp+20h] [rbp-48h] BYREF
  signed __int64 v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-14h]

  if ( *(_BYTE *)(a4 + 48) )
  {
    while ( a1 == (_QWORD *)*a2 )
    {
      _mm_pause();
    }
    return 0LL;
  }
  v7 = (signed __int64 *)(a4 + 40);
  memset_0(v11, 0, 0x40uLL);
  v13 = 2;
  _m_prefetchw(v7);
  v12 = *v7;
  v9 = v12;
  v8 = _InterlockedCompareExchange64(v7, (signed __int64)v11, v12);
  if ( v9 != v8 )
  {
    do
    {
      v10 = v8;
      v12 = v8;
      v8 = _InterlockedCompareExchange64(v7, (signed __int64)v11, v8);
    }
    while ( v8 != v10 );
  }
  if ( *a1 != *a2 )
  {
    ExpUnblockPushLock(v7, v11, 0LL);
    return 0LL;
  }
  return ExTimedWaitForUnblockPushLock((__int64)v7, v11, 0LL);
}
