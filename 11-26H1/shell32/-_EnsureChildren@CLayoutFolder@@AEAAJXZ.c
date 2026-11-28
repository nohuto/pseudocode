/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180099B00
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180099A04 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044D750 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180073B0C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x18009A154 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_EnsureChildren(HDPA *this)
{
  int v2; // ebx
  HDPA v3; // rdi
  __int64 (__fastcall *v4)(HDPA, BSTR, __int64 *); // rbx
  HDPA v5; // rax
  int v6; // esi
  CLayoutFolder *v7; // rcx
  CMenuStaticToolbar::CMenuStaticData *v9; // rax
  CMenuStaticToolbar::CMenuStaticData *v10; // rdi
  struct IXMLDOMElement *v11; // rcx
  bool v12; // [rsp+30h] [rbp-40h] BYREF
  CMenuStaticToolbar::CMenuStaticData *v13; // [rsp+38h] [rbp-38h]
  struct IXMLDOMElement *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  BSTR v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[12] )
  {
    v17 = 0LL;
    v3 = this[80];
    v4 = *(__int64 (__fastcall **)(HDPA, BSTR, __int64 *))(*(_QWORD *)v3 + 296LL);
    v16 = SysAllocString(L"childpages");
    v2 = v4(v3, v16, &v17);
    SysFreeString(v16);
    if ( !v2 )
    {
      v15 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(v17, &v15);
      if ( !v2 )
      {
        cItemGrow = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &cItemGrow);
        if ( v2 >= 0 )
        {
          v5 = DPA_Create(cItemGrow);
          this[12] = v5;
          if ( v5 )
          {
            v2 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= cItemGrow )
                break;
              v16 = 0LL;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v15 + 56LL))(
                     v15,
                     (unsigned int)v6,
                     &v16);
              if ( !v2 )
              {
                v14 = 0LL;
                v12 = 0;
                v2 = (**(__int64 (__fastcall ***)(BSTR, GUID *, struct IXMLDOMElement **))v16)(
                       v16,
                       &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                       &v14);
                if ( v2 >= 0 )
                {
                  v2 = CLayoutFolder::_ReadLocalOnlyInfo(v7, v14, &v12, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v9 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
                    v10 = v9;
                    v13 = v9;
                    if ( v9 )
                    {
                      v11 = v14;
                      *((_BYTE *)v9 + 8) = v12;
                      *(_QWORD *)v9 = v11;
                      ((void (__fastcall *)(struct IXMLDOMElement *))v11->lpVtbl->AddRef)(v11);
                      if ( DPA_InsertPtr(this[12], 0x7FFFFFFF, v10) == -1 )
                      {
                        v2 = -2147024882;
                        CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  ((void (__fastcall *)(struct IXMLDOMElement *))v14->lpVtbl->Release)(v14);
                }
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v6;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v2;
}
