/*
 * XREFs of ?GetItemRenderingFlags@CPickerController@@UEAAJPEAW4ITEM_IMAGE_RENDERER_FLAGS@@@Z @ 0x180415030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetItemRenderingFlags(
        CPickerController *this,
        enum ITEM_IMAGE_RENDERER_FLAGS *a2)
{
  int v2; // eax

  *(_DWORD *)a2 = 0;
  v2 = *(_DWORD *)a2;
  if ( (*(_BYTE *)(*((_QWORD *)this + 40) + 12LL) & 0x10) != 0 )
    v2 = 4;
  *(_DWORD *)a2 = v2;
  return 0LL;
}
