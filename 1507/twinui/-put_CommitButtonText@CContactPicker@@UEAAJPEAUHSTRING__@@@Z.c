/*
 * XREFs of ?put_CommitButtonText@CContactPicker@@UEAAJPEAUHSTRING__@@@Z @ 0x1803CB450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::put_CommitButtonText(HSTRING *this, HSTRING a2)
{
  HSTRING *v2; // rbx

  v2 = this + 9;
  WindowsDeleteString(this[9]);
  *v2 = 0LL;
  return SetHSTRINGFromUnvalidatedHSTRING(a2, v2);
}
