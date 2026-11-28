/*
 * XREFs of ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180509F40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18050A660 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::ParseDisplayName(
        CDelegateFolderBaseNoUI *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **pv,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r12
  int v11; // esi
  __int64 v12; // rcx
  PWSTR v13; // rax
  PWSTR v14; // r15
  struct _ITEMIDLIST_RELATIVE **v15; // r14
  int v16; // eax
  BOOL v18[2]; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+50h] [rbp-10h] BYREF

  v7 = pv;
  v11 = -2147024809;
  if ( pv )
  {
    *pv = 0LL;
    if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19) >= 0 )
    {
      v11 = CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(v12, v19, &pv, *((_QWORD *)this + 3));
      if ( v11 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        return (unsigned int)v11;
      }
      v13 = StrChrW(a4, 0x5Cu);
      if ( v13 && (v14 = v13 + 1, v13[1]) )
      {
        v15 = pv;
        v11 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, struct _ITEMIDLIST_RELATIVE **, struct IBindCtx *, GUID *, BOOL *))(*(_QWORD *)this + 40LL))(
                this,
                pv,
                a3,
                &GUID_000214e6_0000_0000_c000_000000000046,
                v18);
        if ( v11 < 0 )
        {
LABEL_14:
          CoTaskMemFree(v15);
          goto LABEL_15;
        }
        v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, PWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**(_QWORD **)v18 + 24LL))(
                *(_QWORD *)v18,
                a2,
                a3,
                v14,
                0LL,
                &v20,
                a7);
        if ( v11 >= 0 )
        {
          v16 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)v15, v20, (struct _ITEMIDLIST_RELATIVE **)&pv);
          v15 = pv;
          v11 = v16;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
      }
      else
      {
        v15 = pv;
        if ( a7 )
          (*(void (__fastcall **)(CDelegateFolderBaseNoUI *, __int64, struct _ITEMIDLIST_RELATIVE ***, unsigned int *))(*(_QWORD *)this + 72LL))(
            this,
            1LL,
            &pv,
            a7);
      }
      if ( v11 >= 0 )
      {
        *v7 = (struct _ITEMIDLIST_RELATIVE *)v15;
        v15 = 0LL;
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)v11;
}
