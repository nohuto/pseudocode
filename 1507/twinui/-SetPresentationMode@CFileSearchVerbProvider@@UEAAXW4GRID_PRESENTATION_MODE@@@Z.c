/*
 * XREFs of ?SetPresentationMode@CFileSearchVerbProvider@@UEAAXW4GRID_PRESENTATION_MODE@@@Z @ 0x1801535C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileSearchVerbProvider::SetPresentationMode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
}
