/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B12A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180058210 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1800B1450 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800B3180 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x180541870 (IUnknown_SetPropertyKeyAndValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // ebx
  CListViewHost *v9; // rsi
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+38h] [rbp-48h] BYREF
  struct IItem *v14; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v15; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *a5 = 0LL;
  VisibleItem = -2147467259;
  if ( *((_QWORD *)this + 114) )
  {
    v9 = (CListViewHost *)((char *)this - 24);
    memset(&v15, 0, sizeof(v15));
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a3, &v15);
    if ( VisibleItem >= 0 )
    {
      v12 = 0LL;
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, __int64 *))(**((_QWORD **)this + 128) + 248LL))(
                      *((_QWORD *)this + 128),
                      &v15,
                      1LL,
                      &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      &v12);
      if ( VisibleItem >= 0 )
      {
        v14 = 0LL;
        VisibleItem = CListViewHost::_GetVisibleItem(v9, a2, &v14);
        if ( VisibleItem >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v13 = 0;
          VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, struct _tagpropertykey *, PROPVARIANT *, int *))(*(_QWORD *)v14 + 24LL))(
                          v14,
                          0LL,
                          &v15,
                          &pvar,
                          &v13);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(v12, &v15, &pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(v9, &v15);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(
                v12,
                (unsigned int)FormatDisplayFlagsForKey);
              VisibleItem = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
