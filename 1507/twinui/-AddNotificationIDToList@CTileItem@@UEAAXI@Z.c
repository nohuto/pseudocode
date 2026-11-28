/*
 * XREFs of ?AddNotificationIDToList@CTileItem@@UEAAXI@Z @ 0x1803313F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::AddNotificationIDToList(CTileItem *this, int a2)
{
  __int64 v2; // rax

  v2 = *((unsigned int *)this + 73);
  if ( (unsigned int)v2 < 5 )
  {
    *((_DWORD *)this + v2 + 51) = a2;
    ++*((_DWORD *)this + 73);
  }
}
