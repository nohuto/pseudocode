/*
 * XREFs of ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 */

void __fastcall SwitchItemThumbnailElement::SetController(
        SwitchItemThumbnailElement *this,
        struct ISwitchItemController *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 38, (__int64)a2);
}
