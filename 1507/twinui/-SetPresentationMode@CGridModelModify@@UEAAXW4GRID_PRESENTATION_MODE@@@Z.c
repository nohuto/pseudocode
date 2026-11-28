/*
 * XREFs of ?SetPresentationMode@CGridModelModify@@UEAAXW4GRID_PRESENTATION_MODE@@@Z @ 0x180063F60
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridModelModify::SetPresentationMode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 112) = a2;
}
