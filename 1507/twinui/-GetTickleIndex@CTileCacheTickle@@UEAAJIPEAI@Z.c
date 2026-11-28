/*
 * XREFs of ?GetTickleIndex@CTileCacheTickle@@UEAAJIPEAI@Z @ 0x18031B360
 * Callers:
 *     ?GetTickleIndex@CTileCacheTickleRWBase@@UEAAJIPEAI@Z @ 0x180322B50 (-GetTickleIndex@CTileCacheTickleRWBase@@UEAAJIPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::GetTickleIndex(CTileCacheTickle *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 < *(_DWORD *)(*((_QWORD *)this - 8) + 24LL) )
    *a3 = (*(unsigned __int8 *)(*((_QWORD *)this - 15) + a2) >> 3) & 7;
  else
    return (unsigned int)-2147024809;
  return v3;
}
