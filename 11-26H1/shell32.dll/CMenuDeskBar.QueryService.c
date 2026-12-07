/*
 * XREFs of ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

HRESULT __fastcall CMenuDeskBar::QueryService(CMenuDeskBar *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r11
  _QWORD *v9; // rcx
  const IID *v10; // r8
  void **v11; // r9
  const GUID *v12; // r10
  _QWORD *v13; // rcx
  IUnknown *v14; // rcx

  if ( IsEqualGUID(a2, &SID_SMenuPopup) )
  {
    return (**((__int64 (__fastcall ***)(char *, __int64, __int64))this - 1))((char *)this - 8, v7, v6);
  }
  if ( IsEqualGUID(v5, &SID_SMenuBandBottom)
    || IsEqualGUID(v9, &SID_SMenuBandBottomSelected)
    || IsEqualGUID(v13, &SID_SMenuBandChild) )
  {
    v14 = (IUnknown *)*((_QWORD *)this + 7);
  }
  else
  {
    *v11 = 0LL;
    v14 = (IUnknown *)*((_QWORD *)this + 23);
  }
  return IUnknown_QueryService(v14, v12, v10, v11);
}
