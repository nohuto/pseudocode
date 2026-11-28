/*
 * XREFs of ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803041F4
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180307214 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180302520 (-GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CNetFolder::_ContinueParse(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // rbp
  __int64 v10; // rcx
  int AttributesOf; // esi
  __int64 v13; // [rsp+40h] [rbp-68h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-60h] BYREF
  struct _ITEMIDLIST_RELATIVE *ID; // [rsp+50h] [rbp-58h] BYREF

  v6 = a4;
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
  {
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      a4);
    v10 = WPP_GLOBAL_Control;
  }
  AttributesOf = 0;
  if ( v6 )
  {
    if ( *v6 == 92 )
      ++v6;
    if ( v6 && *v6 )
    {
      AttributesOf = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
                       *((_QWORD *)this + 3),
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v13);
      if ( AttributesOf < 0 )
        goto LABEL_18;
      AttributesOf = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v13 + 40LL))(
                       v13,
                       *a5,
                       0LL,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       v14);
      if ( AttributesOf >= 0 )
      {
        AttributesOf = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**(_QWORD **)v14 + 24LL))(
                         *(_QWORD *)v14,
                         a2,
                         a3,
                         v6,
                         0LL,
                         &ID,
                         a6);
        if ( AttributesOf >= 0 )
          AttributesOf = _ILCombineAndFree(*a5, ID, a5);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_17:
      if ( AttributesOf >= 0 )
      {
LABEL_19:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_20;
      }
LABEL_18:
      Pidl_Set((volatile __int64 *)a5, 0LL);
      goto LABEL_19;
    }
  }
  if ( a6 )
  {
    ID = (struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a5);
    AttributesOf = CNetFolder::GetAttributesOf((CNetFolder *)((char *)this + 48), 1u, &ID, a6);
    goto LABEL_17;
  }
LABEL_20:
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 0x20) != 0 )
    WPP_SF_d(*(_QWORD *)(v10 + 16), 0xBu, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, AttributesOf);
  return (unsigned int)AttributesOf;
}
