/*
 * XREFs of ?GetClient@CBaseBar@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseBar::GetClient(CBaseBar *this, struct IUnknown **a2)
{
  __int64 v3; // rcx

  *a2 = (struct IUnknown *)*((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return *((_QWORD *)this + 6) == 0LL ? 0x80004005 : 0;
}
