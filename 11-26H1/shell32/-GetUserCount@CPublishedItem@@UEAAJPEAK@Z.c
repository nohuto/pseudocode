/*
 * XREFs of ?GetUserCount@CPublishedItem@@UEAAJPEAK@Z @ 0x1804ACAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::GetUserCount(CPublishedItem *this, unsigned int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (unsigned int)v2;
  return 0LL;
}
