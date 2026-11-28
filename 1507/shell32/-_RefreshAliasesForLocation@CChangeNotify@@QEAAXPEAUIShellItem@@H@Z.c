/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088B80 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILCloneFirst @ 0x1800AD290 (ILCloneFirst.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800D0A40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800D2DF4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800D2EFC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1801E7BA0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // esi
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  struct IShellItemArray *v10; // rsi
  CIDLNode *v11; // rbx
  int v12; // edi
  __int64 Kid; // rax
  int v14; // eax
  int v15; // ebx
  unsigned __int16 *v16; // rbx
  CIDLNode *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  struct IShellItemArray *v20; // r15
  const ITEMIDLIST *v21; // r12
  struct IShellItemArray *v22; // r14
  struct IShellItemArrayVtbl **v23; // rbx
  int Node; // edi
  _WORD *v25; // rax
  struct IShellItemArray *v26; // rdi
  int IDList; // eax
  int v28; // esi
  LPITEMIDLIST v29; // rax
  int v30; // [rsp+30h] [rbp-39h] BYREF
  CIDLNode *v31; // [rsp+38h] [rbp-31h]
  char *v32; // [rsp+40h] [rbp-29h]
  __int64 v33; // [rsp+48h] [rbp-21h]
  HDPA hdpa; // [rsp+50h] [rbp-19h]
  BOOL v35[2]; // [rsp+58h] [rbp-11h] BYREF
  CIDLNode *v36; // [rsp+60h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-1h] BYREF
  struct IShellItemArray *v38; // [rsp+70h] [rbp+7h] BYREF
  struct IShellItemArray *v39; // [rsp+78h] [rbp+Fh] BYREF
  BOOL v40[2]; // [rsp+80h] [rbp+17h] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, BOOL *))a2->lpVtbl[2].QueryInterface)(a2, 0x20000000LL, v35);
  if ( v35[0]
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         v40) >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CIDLNode **))lpVtbl->QueryInterface)(
           a2,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v36) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, BOOL *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             v35) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v39) < 0 )
        {
LABEL_63:
          if ( (int)_GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v38) < 0
            || (v28 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v38->lpVtbl->GetPropertyDescriptionList)(
                        v38,
                        &pv),
                ((void (__fastcall *)(struct IShellItemArray *))v38->lpVtbl->Release)(v38),
                v28 < 0) )
          {
LABEL_43:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v40 + 16LL))(*(_QWORD *)v40);
            return;
          }
LABEL_6:
          v9 = (const struct _ITEMIDLIST_RELATIVE *)pv;
          v10 = 0LL;
          v11 = (CIDLNode *)*((_QWORD *)this + 5);
          v12 = 268435457;
          v38 = 0LL;
          if ( pv && *(_WORD *)pv )
          {
            v36 = 0LL;
            Kid = CIDLNode::_GetKid(v11);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v9, &v36, (enum IDLDATAF *)v35) >= 0 )
              {
                v14 = v35[0];
                v11 = v36;
LABEL_11:
                if ( (v14 & 0x10000001) != 0 )
                {
                  v12 = v14 & 1 | 0x10000000;
                }
                else
                {
                  v11 = 0LL;
                  v36 = 0LL;
                }
                if ( !v11 )
                  goto LABEL_45;
                v30 = v12;
                v32 = (char *)v11 + 40;
                v31 = v11;
                hdpa = 0LL;
                v33 = 0LL;
                v15 = CIDLMatchMany::Next((CIDLMatchMany *)&v30, (__int64 *)&v38, v8);
                if ( hdpa )
                {
                  g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                  DPA_Destroy(0LL);
                }
                v10 = v38;
                if ( v15 < 0 )
                {
LABEL_26:
                  if ( v10 )
                    goto LABEL_27;
                  goto LABEL_45;
                }
                if ( !v38 )
                {
LABEL_45:
                  if ( !a3 )
                  {
LABEL_40:
                    if ( v10 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    CoTaskMemFree(pv);
                    goto LABEL_43;
                  }
LABEL_27:
                  if ( (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)v40 + 24LL))(*(_QWORD *)v40, v35) < 0 )
                    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v35);
                  v20 = *(struct IShellItemArray **)v35;
                  if ( !*(_QWORD *)v35 )
                    goto LABEL_38;
                  v21 = (const ITEMIDLIST *)pv;
                  v22 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                  if ( !pv || !*(_WORD *)pv )
                    goto LABEL_36;
                  v38 = 0LL;
                  v23 = (struct IShellItemArrayVtbl **)CIDLNode::_GetKid(v22);
                  if ( v23 )
                  {
LABEL_33:
                    ++*((_DWORD *)v23 + 2);
                    Node = CIDLNode::GetNode(
                             (CIDLNode *)(v23 + 1),
                             1,
                             (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + v21->mkid.cb),
                             (struct CIDLNode **)&v38,
                             0LL);
LABEL_34:
                    if ( Node < 0 )
                    {
LABEL_37:
                      CChangeNotify::_UpdateAliases(
                        this,
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        v10,
                        *(struct IShellItemArray **)v35);
                      v20 = *(struct IShellItemArray **)v35;
LABEL_38:
                      *(_QWORD *)v35 = 0LL;
                      if ( v20 )
                        ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
                      goto LABEL_40;
                    }
                    v22 = v38;
LABEL_36:
                    v22[6].lpVtbl = (struct IShellItemArrayVtbl *)v20;
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 8LL))(*(_QWORD *)v35);
                    goto LABEL_37;
                  }
                  Node = CIDLNode::_InitSF((CIDLNode *)v22);
                  if ( Node < 0 )
                    goto LABEL_37;
                  v23 = (struct IShellItemArrayVtbl **)operator new(
                                                         0x40uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
                  if ( v23 )
                  {
                    v23[5] = 0LL;
                    v23[6] = 0LL;
                  }
                  else
                  {
                    v23 = 0LL;
                  }
                  if ( v23 )
                  {
                    v29 = ILCloneFirst(v21);
                    v23[2] = (struct IShellItemArrayVtbl *)v29;
                    v23[4] = (struct IShellItemArrayVtbl *)v22;
                    if ( v29 )
                    {
                      *v23 = v22[4].lpVtbl;
                      v22[4].lpVtbl = (struct IShellItemArrayVtbl *)v23;
                      goto LABEL_76;
                    }
                    CLinkedNode<CIDLNode>::`scalar deleting destructor'(v23);
                    v23 = 0LL;
                  }
                  Node = -2147024882;
LABEL_76:
                  if ( !v23 )
                    goto LABEL_34;
                  goto LABEL_33;
                }
                ((void (__fastcall *)(struct IShellItemArray *))v38->lpVtbl->AddRef)(v38);
                v16 = (unsigned __int16 *)pv;
                v17 = (CIDLNode *)*((_QWORD *)this + 5);
                if ( pv && *(_WORD *)pv )
                {
                  v36 = 0LL;
                  v18 = CIDLNode::_GetKid(v17);
                  if ( !v18
                    || (++*(_DWORD *)(v18 + 8),
                        (int)CIDLNode::GetNode(
                               (CIDLNode *)(v18 + 8),
                               0,
                               (const struct _ITEMIDLIST_RELATIVE *)((char *)v16 + *v16),
                               &v36,
                               0LL) < 0) )
                  {
                    v19 = -2147418113;
LABEL_24:
                    if ( v19 >= 0 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    goto LABEL_26;
                  }
                  v17 = v36;
                }
                else
                {
                  v36 = (CIDLNode *)*((_QWORD *)this + 5);
                }
                v19 = CIDLNode::_RemoveData(v17, (__int64)v10);
                goto LABEL_24;
              }
            }
            v36 = v11;
            v25 = (_WORD *)((char *)v9 + *(unsigned __int16 *)v9);
            if ( v25 && *v25 )
              v14 = 4;
            else
              v14 = 6;
          }
          else
          {
            v36 = v11;
            v14 = 15;
          }
          v35[0] = v14;
          goto LABEL_11;
        }
        IDList = DataObj_GetIDList((__int64)v39, 14, (LPITEMIDLIST *)&pv);
        v26 = v39;
        v7 = IDList;
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)v35 + 40LL))(*(_QWORD *)v35, &pv);
        if ( v7 >= 0 && !pv )
          v7 = -2147024894;
        v26 = *(struct IShellItemArray **)v35;
      }
      ((void (__fastcall *)(struct IShellItemArray *))v26->lpVtbl->Release)(v26);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(CIDLNode *, LPVOID *))(*(_QWORD *)v36 + 40LL))(v36, &pv);
      (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v36 + 16LL))(v36);
    }
    if ( v7 >= 0 )
      goto LABEL_6;
    goto LABEL_63;
  }
}
