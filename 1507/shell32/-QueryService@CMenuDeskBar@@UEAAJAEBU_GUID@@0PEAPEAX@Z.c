/*
 * XREFs of ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180533DB0
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180553150 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CMenuDeskBar::QueryService(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  IUnknown *v9; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Revision )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  if ( !v4 )
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottom.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottom.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottom.SubAuthority;
  if ( !v6 )
    goto LABEL_15;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority;
  if ( !v7 )
    goto LABEL_15;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( v8 )
  {
    *a4 = 0LL;
    v9 = (IUnknown *)*((_QWORD *)this + 23);
  }
  else
  {
LABEL_15:
    v9 = (IUnknown *)*((_QWORD *)this + 7);
  }
  return IUnknown_QueryService(v9, a2, a3, a4);
}
