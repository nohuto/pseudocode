/*
 * XREFs of ?GetHandle@CAppInstanceView@@UEAAJPEAPEAX@Z @ 0x18028E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetHandle(CAppInstanceView *this, void **a2)
{
  char v2; // al
  __int64 v3; // rdx

  *a2 = (void *)*((_QWORD *)this + 25);
  v2 = 0;
  v3 = *((_QWORD *)this + 25);
  if ( !v3 || v3 == -1 )
    v2 = 1;
  return v2 != 0 ? 0x8000FFFF : 0;
}
