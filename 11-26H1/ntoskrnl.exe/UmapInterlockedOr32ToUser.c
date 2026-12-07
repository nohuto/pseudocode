/*
 * XREFs of UmapInterlockedOr32ToUser
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall UmapInterlockedOr32ToUser(volatile void *a1, unsigned int a2)
{
  ProbeForRead(a1, 4uLL, 4u);
  _m_prefetchw((const void *)a1);
  return (unsigned int)_InterlockedOr((volatile signed __int32 *)a1, a2);
}
