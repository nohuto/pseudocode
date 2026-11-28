/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180365B48
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803687E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x18015B3C8 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z @ 0x18019BEAC (-Create@-$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1801AC2C8 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x180366380 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  struct _DSA *v13; // rdi
  unsigned int v14; // ebx
  int appended; // r14d
  struct _DSA *v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, _QWORD); // r14
  PVOID ItemPtr; // rax
  unsigned int v19; // r13d
  int i; // r12d
  int v21; // ecx
  int v22; // esi
  void (__fastcall *v23)(__int64, PVOID, _DWORD *); // rsi
  PVOID v24; // rax
  __int64 v25; // rax
  HDSA v27; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-9Ch] BYREF
  FOLDERLOGICALVIEWMODE v35; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey v36; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[4]; // [rsp+98h] [rbp-68h] BYREF
  int v39; // [rsp+9Ch] [rbp-64h]

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  punk = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)a1;
    v35 = 0;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, FOLDERLOGICALVIEWMODE *))(v6 + 40))(a1, &v35) >= 0 )
    {
      v7 = *(_QWORD *)a1;
      v33 = -1;
      (*(void (__fastcall **)(struct ITopViewDescription *, unsigned int *))(v7 + 48))(a1, &v33);
      v8 = ViewModeFromLogicalViewMode(v35);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[11].Release)(punk, v8, v33);
    }
    if ( v5 >= 0 )
    {
      memset(&v36, 0, sizeof(v36));
      v33 = 0;
      ppv = 0LL;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(a1, (struct IShellItem *)ppv, &v36, (int *)&v33);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
             punk,
             &v36,
             v33);
      if ( v9 >= 0 )
      {
        v10 = *(_QWORD *)a1;
        memset(&v36, 0, sizeof(v36));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v10 + 152))(a1, &v36);
        ppv = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( v9 >= 0 )
        {
          v11 = *(_QWORD *)a1;
          v33 = 0;
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(v11 + 64))(
                 a1,
                 v37,
                 4LL,
                 &v33) < 0
            || !v33
            || ((int (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v37) >= 0 )
          {
            v12 = *(_QWORD *)a1;
            ppv = 0LL;
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(v12 + 24))(
                   a1,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) < 0 )
              goto LABEL_47;
            v27 = 0LL;
            if ( CDSA_Base<_tagpropertykey>::Create(&v27, 8) )
            {
              hdsa = 0LL;
              if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
              {
                v33 = 0;
                (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v33);
                v13 = hdsa;
                v14 = 0;
                while ( v14 < v33 )
                {
                  v32 = 0LL;
                  appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                               ppv,
                               v14,
                               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                               &v32);
                  if ( appended >= 0 )
                  {
                    v34 = 0;
                    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 72LL))(v32, &v34);
                    if ( (v34 & 0x40) != 0 )
                    {
                      memset(&v36, 0, sizeof(v36));
                      appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v32 + 24LL))(
                                   v32,
                                   &v36);
                      if ( appended >= 0 )
                      {
                        LODWORD(pitem) = 0;
                        appended = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 80LL))(v32, &pitem);
                        if ( appended >= 0 )
                        {
                          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v27, &v36);
                          if ( appended >= 0 )
                          {
                            appended = 0;
                            if ( DSA_InsertItem(v13, 0x7FFFFFFF, &pitem) == -1 )
                              appended = -2147024882;
                          }
                        }
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                  ++v14;
                  if ( appended < 0 )
                    goto LABEL_42;
                }
                pitem = 0LL;
                appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                             punk,
                             &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                             &pitem);
                if ( appended >= 0 )
                {
                  v16 = v27;
                  v17 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)pitem + 56LL);
                  if ( v27 )
                    v4 = *(_DWORD *)v27;
                  ItemPtr = DSA_GetItemPtr(v27, 0);
                  appended = v17(pitem, ItemPtr, v4);
                  if ( appended >= 0 )
                  {
                    v19 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                    for ( i = 0; ; ++i )
                    {
                      v21 = v13 ? *(_DWORD *)v13 : 0;
                      if ( i >= v21 )
                        break;
                      v22 = *(_DWORD *)DSA_GetItemPtr(v13, i) * v19;
                      if ( v22 )
                      {
                        v37[0] = 184;
                        v37[1] = 1;
                        memset_0(v38, 0, 0xB0uLL);
                        v39 = v22;
                        v23 = *(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)pitem + 24LL);
                        v24 = DSA_GetItemPtr(v16, i);
                        v23(pitem, v24, v37);
                      }
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem + 16LL))(pitem);
                }
LABEL_42:
                CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&hdsa);
              }
              else
              {
                appended = -2147467259;
              }
              CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v27);
            }
            else
            {
              appended = -2147467259;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( appended >= 0 )
            {
LABEL_47:
              v25 = *(_QWORD *)a1;
              v34 = 0;
              LODWORD(pitem) = 0;
              if ( (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, __int64 *))(v25 + 56))(
                     a1,
                     &v34,
                     &pitem) >= 0 )
                ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(
                  punk,
                  v34,
                  (unsigned int)pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
