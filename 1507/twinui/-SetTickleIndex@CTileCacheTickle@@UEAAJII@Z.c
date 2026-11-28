/*
 * XREFs of ?SetTickleIndex@CTileCacheTickle@@UEAAJII@Z @ 0x18031DE40
 * Callers:
 *     ?SetTickleIndex@CTileCacheTickleWriter@@UEAAJII@Z @ 0x180323AF0 (-SetTickleIndex@CTileCacheTickleWriter@@UEAAJII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::SetTickleIndex(CTileCacheTickle *this, unsigned int a2, char a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 < *(_DWORD *)(*((_QWORD *)this - 8) + 24LL) )
    *(_BYTE *)(*((_QWORD *)this - 15) + a2) ^= (*(_BYTE *)(*((_QWORD *)this - 15) + a2) ^ (8 * a3)) & 0x38;
  else
    return (unsigned int)-2147024809;
  return v3;
}
