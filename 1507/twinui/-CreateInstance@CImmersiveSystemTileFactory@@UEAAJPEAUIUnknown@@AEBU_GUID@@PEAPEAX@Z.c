/*
 * XREFs of ?CreateInstance@CImmersiveSystemTileFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180132830
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180109610 (-CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImmersiveSystemTileFactory::CreateInstance(
        CImmersiveSystemTileFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147746064LL;
  if ( !a2 )
    return CImmersiveSystemTile::CreateInstance(a3, a4);
  return result;
}
