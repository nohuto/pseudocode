/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18041D030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180150FEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1801E5E10 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1801E6034 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x1804FD538 (IUnknown_SetPropertyKeyAndValue.c)
 */

__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        signed int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // esi
  CListViewHost *v9; // r14
  BOOL FormatDisplayFlagsForKey; // eax
  BOOL v12[2]; // [rsp+30h] [rbp-41h] BYREF
  struct IItem *v13; // [rsp+38h] [rbp-39h] BYREF
  struct _tagpropertykey v14; // [rsp+40h] [rbp-31h] BYREF
  BOOL v15; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-11h] BYREF

  VisibleItem = -2147467259;
  *a5 = 0LL;
  if ( *((_QWORD *)this + 38) )
  {
    v9 = (CListViewHost *)((char *)this - 24);
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a3, &v14);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, BOOL *))(**((_QWORD **)this + 43) + 248LL))(
                      *((_QWORD *)this + 43),
                      &v14,
                      1LL,
                      &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      v12);
      if ( VisibleItem >= 0 )
      {
        v13 = 0LL;
        VisibleItem = CListViewHost::_GetVisibleItem(v9, a2, &v13);
        if ( VisibleItem >= 0 )
        {
          VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, struct _tagpropertykey *, PROPVARIANT *, BOOL *))(*(_QWORD *)v13 + 24LL))(
                          v13,
                          0LL,
                          &v14,
                          &pvar,
                          &v15);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(*(_QWORD *)v12, &v14, &pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(v9, &v14);
              (*(void (__fastcall **)(_QWORD, BOOL))(**(_QWORD **)v12 + 112LL))(
                *(_QWORD *)v12,
                FormatDisplayFlagsForKey);
              VisibleItem = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v12)(
                              *(_QWORD *)v12,
                              a4,
                              a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
