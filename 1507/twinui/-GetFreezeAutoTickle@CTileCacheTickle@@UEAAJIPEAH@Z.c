/*
 * XREFs of ?GetFreezeAutoTickle@CTileCacheTickle@@UEAAJIPEAH@Z @ 0x18031A4E0
 * Callers:
 *     ?GetFreezeAutoTickle@CTileCacheTickleRWBase@@UEAAJIPEAH@Z @ 0x1803224B0 (-GetFreezeAutoTickle@CTileCacheTickleRWBase@@UEAAJIPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::GetFreezeAutoTickle(CTileCacheTickle *this, unsigned int a2, int *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 < *(_DWORD *)(*((_QWORD *)this - 8) + 24LL) )
    *a3 = *(unsigned __int8 *)(*((_QWORD *)this - 15) + a2) >> 7;
  else
    return (unsigned int)-2147024809;
  return v3;
}
