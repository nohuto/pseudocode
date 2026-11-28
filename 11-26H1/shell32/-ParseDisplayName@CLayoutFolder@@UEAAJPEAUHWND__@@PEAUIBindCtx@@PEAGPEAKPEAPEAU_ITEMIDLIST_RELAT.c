/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044D750
 * Callers:
 *     <none>
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005DED0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007F198 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1800982B0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180098C40 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180099B00 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18044CC40 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x18044E018 (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18044E848 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::ParseDisplayName(
        ITEMIDLIST *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  LPITEMIDLIST v8; // rdi
  int Segment; // ebx
  _WORD *v10; // r12
  unsigned int v11; // r14d
  signed int v12; // r13d
  struct _DPA *v13; // rcx
  signed int v14; // eax
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, OLECHAR *, struct IPropertyStore **); // rbx
  OLECHAR *v17; // rdi
  int v18; // ebx
  __int64 (__fastcall *v19)(OLECHAR *, struct _ITEMID_CHILD *, VARIANT *); // rbx
  struct _ITEMID_CHILD *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct IPropertyStore *v24; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR *v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST v27; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  VARIANT varIn; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszBuf[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStr2[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v8 = this;
  v27 = this;
  *a6 = 0LL;
  Segment = CLayoutFolder::_EnsureChildren((HDPA *)this[-14].mkid.abID);
  if ( Segment >= 0 )
  {
    pv = 0LL;
    v26 = 0LL;
    Segment = _CleanupName(a4, (unsigned __int16 **)&pv, &v26);
    if ( Segment >= 0 )
    {
      v10 = pv;
      v24 = (struct IPropertyStore *)pv;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v10 && *v10 )
      {
        Segment = NextSegment((const unsigned __int16 **)&v24, pszStr2, 0x104uLL, 1);
        v11 = -1;
        if ( Segment < 0 )
        {
LABEL_41:
          CoTaskMemFree(pv);
          return (unsigned int)Segment;
        }
        v10 = v24;
      }
      else
      {
        v11 = -1;
        if ( v26 )
          v11 = -2;
      }
      v12 = 0;
      while ( v11 == -1 )
      {
        v13 = *(struct _DPA **)v8[18].mkid.abID;
        if ( v13 )
          v14 = *(_DWORD *)v13;
        else
          v14 = 0;
        if ( v12 >= v14 )
          goto LABEL_26;
        v15 = *(_QWORD *)DPA_GetPtr(v13, v12);
        v24 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, OLECHAR *, struct IPropertyStore **))(*(_QWORD *)v15 + 296LL);
        v17 = SysAllocString(L"properties");
        v25 = v17;
        v18 = v16(v15, v17, &v24);
        SysFreeString(v17);
        if ( !v18 )
        {
          v25 = 0LL;
          v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, OLECHAR **))v24->lpVtbl->QueryInterface)(
                  v24,
                  &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                  &v25);
          if ( v18 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v19 = *(__int64 (__fastcall **)(OLECHAR *, struct _ITEMID_CHILD *, VARIANT *))(*(_QWORD *)v25 + 352LL);
            v23 = (struct _ITEMID_CHILD *)SysAllocString(L"canonicalname");
            v18 = v19(v25, v23, &varIn);
            SysFreeString((BSTR)v23);
            if ( !v18 )
            {
              if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                v11 = v12;
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v25 + 16LL))(v25);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
        }
        ++v12;
        v8 = v27;
        if ( v18 < 0 )
        {
          if ( v11 == -1 )
          {
LABEL_26:
            Segment = -2147024894;
            goto LABEL_41;
          }
          break;
        }
      }
      *a6 = 0LL;
      v24 = 0LL;
      Segment = CLayoutFolder::_GetPropertyStoreForItem((HDPA *)v8[-14].mkid.abID, (const struct _GUID *)v11, v26, &v24);
      if ( Segment >= 0 )
      {
        LODWORD(v25) = v11;
        Segment = CItemIDFactory<NSITEM,3203132928>::s_CreateItemID(&v25, v24, a6, *(_QWORD *)v8[-6].mkid.abID);
        ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
      }
      if ( Segment >= 0 )
      {
        if ( v10 && *v10 )
        {
          v26 = 0LL;
          Segment = CLayoutFolder::BindToObject(
                      (CLayoutFolder *)v8,
                      (const ITEMIDLIST *)*a6,
                      a3,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&v26);
          if ( Segment < 0 )
            goto LABEL_36;
          v27 = 0LL;
          Segment = (*(__int64 (__fastcall **)(unsigned __int16 *, HWND, struct IBindCtx *, _WORD *, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v26 + 24LL))(
                      v26,
                      a2,
                      a3,
                      v10,
                      0LL,
                      &v27,
                      a7);
          if ( Segment >= 0 )
            Segment = _ILCombineAndFree((LPITEMIDLIST)*a6, v27, a6);
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( Segment < 0 )
LABEL_36:
            Pidl_Set((volatile __int64 *)a6, 0LL);
        }
        else if ( a7 && *a7 && *a6 )
        {
          CLayoutFolder::GetAttributesOf((CLayoutFolder *)v8, 1, &v23, a7);
        }
      }
      goto LABEL_41;
    }
  }
  return (unsigned int)Segment;
}
