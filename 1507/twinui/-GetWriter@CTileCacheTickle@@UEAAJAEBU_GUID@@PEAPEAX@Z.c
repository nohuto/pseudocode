/*
 * XREFs of ?GetWriter@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031B480
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180319070 (-CanCastTo@-$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V.c)
 */

__int64 __fastcall CTileCacheTickle::GetWriter(CTileCacheTickle *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rdi
  __int64 *v4; // r8
  const GUID *v5; // r9
  int CanCastTo; // esi
  _QWORD *v7; // r8

  v3 = *((_QWORD *)this + 2);
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v3,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
