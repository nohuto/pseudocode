/*
 * XREFs of ?put_SuggestedStartLocation@CFileSavePicker@@UEAAJW4PickerLocationId@Pickers@Storage@Windows@@@Z @ 0x18040E980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::put_SuggestedStartLocation(__int64 a1, int a2)
{
  return CFilePicker::_put_SuggestedStartLocation(a1 - 296, a2);
}
