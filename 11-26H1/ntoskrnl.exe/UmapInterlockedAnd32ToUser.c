/*
 * XREFs of UmapInterlockedAnd32ToUser
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall UmapInterlockedAnd32ToUser(volatile void *a1, unsigned int a2)
{
  ProbeForRead(a1, 4uLL, 4u);
  _m_prefetchw((const void *)a1);
  return (unsigned int)_InterlockedAnd((volatile signed __int32 *)a1, a2);
}
