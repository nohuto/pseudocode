/*
 * XREFs of CmpUnlockHashEntryByIndex
 * Callers:
 *     CmpDoParseKey
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     CmpDereferenceHive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockHashEntryByIndex(char *P, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  signed __int64 *v5; // rbx
  signed __int64 v6; // rax
  signed __int64 v7; // r8
  signed __int64 v8; // rtt

  v2 = *((_QWORD *)P + 206);
  v4 = 3LL * a2;
  *(_QWORD *)(v2 + 8 * v4 + 8) = 0LL;
  v5 = (signed __int64 *)(v2 + 8 * v4);
  _m_prefetchw(v5);
  v6 = *v5;
  v7 = *v5 - 16;
  if ( (unsigned __int64)*v5 >> 4 <= 1 )
  {
    v7 = 0LL;
  }
  if ( (v6 & 2) != 0 || (v8 = *v5, v8 != _InterlockedCompareExchange64(v5, v7, v6)) )
  {
    ExfReleasePushLock(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  CmpDereferenceHive(P);
}
