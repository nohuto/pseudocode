/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056F180
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18056FB68 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_99edfeec89d3e0e4bebed17264ddab5f_>::Run(
        __int64 a1)
{
  CScreenShooter::_SaveToFile(*(HBITMAP *)(a1 + 16), *(const unsigned __int16 **)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
