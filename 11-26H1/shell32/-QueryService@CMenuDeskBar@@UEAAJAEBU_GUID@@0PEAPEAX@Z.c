/*
 * XREFs of ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18055F860
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180577920 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

HRESULT __fastcall CMenuDeskBar::QueryService(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const GUID *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r11
  const GUID *v9; // rcx
  const IID *v10; // r8
  void **v11; // r9
  const GUID *v12; // r10
  const GUID *v13; // rcx
  IUnknown *v14; // rcx

  if ( IsEqualGUID(a2, (const GUID *)&SID_SMenuPopup) )
    return (**((__int64 (__fastcall ***)(char *, __int64, __int64))this - 1))((char *)this - 8, v7, v6);
  if ( IsEqualGUID(v5, (const GUID *)&SID_SMenuBandBottom)
    || IsEqualGUID(v9, (const GUID *)&SID_SMenuBandBottomSelected)
    || IsEqualGUID(v13, (const GUID *)&SID_SMenuBandChild) )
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
