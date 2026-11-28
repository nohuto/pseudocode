/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D15F0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18002FE70 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D0070 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802D0730 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x1802D1F68 (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D241C (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802D24A8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::ParseDisplayName(
        HDPA *this,
        struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  HDPA *v7; // rdi
  int Item; // esi
  _WORD *v10; // r12
  int v11; // r14d
  int v12; // eax
  int v13; // r13d
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  OLECHAR *v17; // rbx
  int v18; // esi
  OLECHAR *v19; // rbx
  struct IBindCtx *v20; // r14
  BOOL v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct IBindCtx *v25; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+78h] [rbp-88h] BYREF
  VARIANT varIn; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszBuf[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStr2; // [rsp+1A0h] [rbp+A0h] BYREF
  char v32[526]; // [rsp+1A2h] [rbp+A2h] BYREF

  v7 = this;
  v25 = a3;
  *a6 = 0LL;
  v28 = a2;
  Item = CLayoutFolder::_EnsureChildren((CLayoutFolder *)(this - 5));
  if ( Item >= 0 )
  {
    Item = _CleanupName(a4, (unsigned __int16 **)&pv, (unsigned __int16 **)v23);
    if ( Item >= 0 )
    {
      v10 = pv;
      v24 = (unsigned __int16 *)pv;
      pszStr2 = 0;
      v11 = -1;
      memset_0(v32, 0, 0x206uLL);
      if ( v10 && *v10 )
      {
        v12 = NextSegment((const unsigned __int16 **)&v24, &pszStr2, 0x104uLL, 1);
        v10 = v24;
        Item = v12;
      }
      else if ( *(_QWORD *)v23 )
      {
        v11 = -2;
      }
      if ( Item >= 0 )
      {
        v13 = 0;
        while ( v11 == -1 )
        {
          v14 = (int *)v7[7];
          if ( v14 )
            v15 = *v14;
          else
            v15 = 0;
          if ( v13 >= v15 )
            goto LABEL_26;
          v16 = *(_QWORD *)g_pfn_DPA_GetPtr(v7[7], v13);
          v17 = SysAllocString(L"properties");
          v18 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(*(_QWORD *)v16 + 296LL))(v16, v17, &v27);
          SysFreeString(v17);
          if ( !v18 )
          {
            v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int16 **))v27)(
                    v27,
                    &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                    &v24);
            if ( v18 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v19 = SysAllocString(L"canonicalname");
              v18 = (*(__int64 (__fastcall **)(unsigned __int16 *, OLECHAR *, VARIANT *))(*(_QWORD *)v24 + 352LL))(
                      v24,
                      v19,
                      &varIn);
              SysFreeString(v19);
              if ( !v18 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, &pszStr2) )
                  v11 = v13;
                VariantClear(&varIn);
              }
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v24 + 16LL))(v24);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
          v7 = this;
          ++v13;
          if ( v18 < 0 )
          {
            if ( v11 == -1 )
            {
LABEL_26:
              Item = -2147024894;
              goto LABEL_28;
            }
            break;
          }
        }
        Item = CLayoutFolder::_CreateItem((CLayoutFolder *)(v7 - 5), v11, *(const unsigned __int16 **)v23, a6);
LABEL_28:
        if ( Item >= 0 )
        {
          if ( v10 && *v10 )
          {
            v20 = v25;
            Item = CLayoutFolder::BindToObject(
                     (CLayoutFolder *)v7,
                     (const ITEMIDLIST *)*a6,
                     v25,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)v23);
            if ( Item < 0 )
              goto LABEL_35;
            Item = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, struct IBindCtx *, _WORD *, _QWORD, struct IBindCtx **, unsigned int *))(**(_QWORD **)v23 + 24LL))(
                     *(_QWORD *)v23,
                     v28,
                     v20,
                     v10,
                     0LL,
                     &v25,
                     a7);
            if ( Item >= 0 )
              Item = _ILCombineAndFree(*a6, (struct _ITEMIDLIST_RELATIVE *)v25, a6);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
            if ( Item < 0 )
LABEL_35:
              Pidl_Set((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            CLayoutFolder::GetAttributesOf((CLayoutFolder *)v7, 1LL, &v28, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Item;
}
