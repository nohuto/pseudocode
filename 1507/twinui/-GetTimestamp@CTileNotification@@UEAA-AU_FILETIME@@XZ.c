/*
 * XREFs of ?GetTimestamp@CTileNotification@@UEAA?AU_FILETIME@@XZ @ 0x1801551C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CTileNotification::GetTimestamp(CTileNotification *this, _QWORD *a2)
{
  *a2 = *(_QWORD *)((char *)this + 76);
  return (struct _FILETIME)a2;
}
