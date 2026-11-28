/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18012F050
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18012F5E4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18003DE3C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x180087360 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     IsFilteredByProperty @ 0x18014C0F8 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(CDefView *); // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v12; // [rsp+30h] [rbp-D0h]
  _BYTE v13[8]; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+44h] [rbp-BCh]
  _BYTE v15[4]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[12]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h] BYREF
  struct IListControlHost *v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[528]; // [rsp+70h] [rbp-90h] BYREF

  v17 = a3;
  memset_0(&v10, 0, 0x34uLL);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _BYTE *, __int64, int))(**((_QWORD **)this + 46)
                                                                                        + 136LL))(
    *((_QWORD *)this + 46),
    a2,
    v19,
    260LL,
    239);
  v7 = *((_QWORD *)this + 46);
  v12 = v19;
  v14 = a4;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, int *))(*(_QWORD *)v7 + 144LL))(v7, a2, &v10);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 46) + 160LL))(
    *((_QWORD *)this + 46),
    0LL,
    a2,
    v11);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 46) + 160LL))(
    *((_QWORD *)this + 46),
    2LL,
    a2,
    v15);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 46) + 160LL))(
    *((_QWORD *)this + 46),
    1LL,
    a2,
    v16);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 46) + 216LL))(
    *((_QWORD *)this + 46),
    0LL,
    a2,
    v13);
  if ( (v10 & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      2LL,
      2LL,
      0LL);
    v10 &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(*((_QWORD *)this + 34), *((_QWORD *)this + 30), a2) )
    v10 |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, BOOL *, unsigned int *))(**((_QWORD **)this + 38) + 528LL))(
         *((_QWORD *)this + 38),
         v17,
         &SecuritySet,
         &v17) >= 0 )
  {
    if ( *((_DWORD *)this + 90) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 38) + 576LL))(
        *((_QWORD *)this + 38),
        v17,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v18[0] = 0LL;
    if ( (int)CListViewHost::_GetHost(this, v18) >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v18[0] + 176LL);
      if ( v8 == CDefView::OnColumnsChanged )
        CDefView::OnColumnsChanged(v18[0]);
      else
        v8(v18[0]);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_AddColumn_Info);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v18);
  }
}
