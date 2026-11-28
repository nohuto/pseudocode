/*
 * XREFs of ?UnitTestDetourQueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027F9C8
 * Callers:
 *     ?_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FA14 (-_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall UnitTestDetourQueryInterface(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))a1->QueryInterface)(
           a1,
           &GUID_48b37235_b7e4_4617_a3f1_d5bb6ad5d78f,
           a3);
}
