/*
 * XREFs of ?GetActivationTimestamp@CFeedbackContextItem@@UEAAJPEAU_FILETIME@@@Z @ 0x180151C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFeedbackContextItem::GetActivationTimestamp(CFeedbackContextItem *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 20);
  return 0LL;
}
