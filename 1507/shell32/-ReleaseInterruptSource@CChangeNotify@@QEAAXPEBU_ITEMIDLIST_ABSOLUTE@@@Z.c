/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CF28C (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800D15E4 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18006947C (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9B10 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800D2DF4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(struct CIDLNode **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_RELATIVE *v3; // rbx
  struct _DPA *v4; // r15
  _QWORD *v5; // rdi
  struct CIDLNode **v6; // rsi
  int v7; // ecx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // r14
  int v12; // r14d
  struct _ITEMIDLIST_RELATIVE *v13; // rdi
  __int64 v14; // r13
  CFSInterruptSource *v15; // r12
  struct _DPA *v16; // rcx
  HANDLE v17; // rax
  int v18; // ecx
  struct CIDLNode *v19; // rax
  unsigned int v20; // eax
  CChangeNotify *v21; // rbx
  int v22; // eax
  _QWORD *v23; // rax
  _QWORD *v24; // rbx
  CFSInterruptSource *v25; // rsi
  HRESULT (__fastcall **v26)(CFSInterruptSource *, const struct _GUID *, void **); // rax
  int v27; // eax
  bool v28; // sf
  HRESULT (__fastcall *v29)(CFSInterruptSource *, const struct _GUID *, void **); // r14
  HRESULT Interface; // eax
  int v31; // r13d
  __int64 (__fastcall *v32)(CFSInterruptSource *); // r15
  __int64 (__fastcall *v33)(CFSInterruptSource *); // r15
  __int64 (__fastcall *v34)(CFSInterruptSource *); // rbx
  _QWORD *v35; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v37; // ecx
  int v38; // [rsp+30h] [rbp-49h]
  __int64 v39; // [rsp+38h] [rbp-41h]
  struct _DPA *v40; // [rsp+40h] [rbp-39h]
  CFSInterruptSource *v41; // [rsp+48h] [rbp-31h] BYREF
  CFSInterruptSource *v42; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v43[2]; // [rsp+58h] [rbp-21h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-11h] BYREF
  struct _ITEMIDLIST_RELATIVE *v45; // [rsp+70h] [rbp-9h]
  CChangeNotify *v46; // [rsp+78h] [rbp-1h]
  CIDLNode *v47; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v48; // [rsp+88h] [rbp+Fh] BYREF

  v46 = (CChangeNotify *)this;
  if ( !this[6] )
    return;
  v45 = _ILCloneInterruptID(a2, 0LL, 0LL);
  v3 = v45;
  if ( !v45 )
    return;
  v40 = g_pfn_DPA_Create(2);
  v4 = v40;
  if ( !v40 )
    goto LABEL_27;
  if ( (int)CIDLTree::MatchMany(this[6], 1, v45, (CIDLMatchMany **)&lpMem) < 0 )
    goto LABEL_26;
  v5 = lpMem;
  v6 = (struct CIDLNode **)((char *)lpMem + 8);
  while ( *v6 )
  {
    v7 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0xF) == 0 && (v7 & 0x10000001) != 0x10000001 )
      break;
    if ( (v7 & 0x10000001) == 0x10000001 )
    {
      v11 = (void *)*((_QWORD *)*v6 + 6);
      *(_DWORD *)v5 &= 0xEFFFFFFE;
LABEL_16:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      DPA_InsertPtr(v40, 0x7FFFFFFF, v11);
    }
    else
    {
      v8 = (_QWORD *)v5[3];
      if ( v8 || (v8 = (_QWORD *)v5[2]) != 0LL )
        v5[3] = *v8;
      if ( v5[3] )
      {
        v9 = v5[3];
        if ( v9 )
          v10 = v9 + 8;
        else
          v10 = 0LL;
        if ( (*(_DWORD *)v5 & *(_DWORD *)v10) != 0 )
        {
          v11 = *(void **)(v10 + 8);
          goto LABEL_16;
        }
      }
      else
      {
        v18 = *(_DWORD *)v5;
        if ( (*(_DWORD *)v5 & 7) != 0 )
        {
          v19 = (struct CIDLNode *)*((_QWORD *)*v6 + 3);
          *v6 = v19;
          if ( v19 )
          {
            v5[3] = 0LL;
            v5[2] = (char *)v19 + 40;
            if ( (v18 & 1) != 0 )
            {
              v20 = v18 & 0xFFFFFFFE;
              goto LABEL_35;
            }
            if ( (v18 & 3) != 0 )
            {
              v20 = v18 & 0xFFFFFFFC;
LABEL_35:
              *(_DWORD *)v5 = v20;
            }
          }
          else
          {
            v37 = v18 & 0xFFFFFFF8;
            *(_DWORD *)v5 = v37;
            if ( (v37 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v5 + 4), v6) )
            {
LABEL_69:
              v5[2] = (char *)*v6 + 40;
              v5[3] = 0LL;
            }
          }
        }
        else if ( (v18 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v5 + 4), v6) )
            goto LABEL_69;
          *(_DWORD *)v5 &= ~8u;
        }
      }
    }
  }
  v12 = 0;
  v38 = 0;
  if ( *(int *)v40 > 0 )
  {
    v13 = v45;
    v14 = 0LL;
    v39 = 0LL;
    do
    {
      v15 = *(CFSInterruptSource **)(v14 + *((_QWORD *)v4 + 1));
      (*(void (__fastcall **)(CFSInterruptSource *, unsigned int *))(*(_QWORD *)v15 + 72LL))(v15, &v48);
      if ( !--v48 )
      {
        v21 = v46;
        v22 = (int)CIDLNode::GetNode(*((CIDLNode **)v46 + 6), 0, v13, &v47, 0LL) < 0
            ? -2147418113
            : CIDLNode::_RemoveData(v47, (__int64)v15);
        if ( v22 >= 0 )
        {
          v23 = (_QWORD *)((char *)v21 + 64);
          v24 = 0LL;
          v43[0] = v23;
          while ( 1 )
          {
            if ( v24 )
            {
              v24 = (_QWORD *)*v24;
            }
            else
            {
              if ( !v23 )
                goto LABEL_61;
              v24 = (_QWORD *)*v23;
            }
            v43[1] = v24;
            if ( !v24 )
              goto LABEL_61;
            v25 = (CFSInterruptSource *)v24[1];
            if ( v25 )
            {
              if ( v25 == v15 )
                break;
              v26 = *(HRESULT (__fastcall ***)(CFSInterruptSource *, const struct _GUID *, void **))v25;
              v41 = 0LL;
              v42 = 0LL;
              v27 = *v26 == CFSInterruptSource::QueryInterface
                  ? CFSInterruptSource::QueryInterface(v25, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v41)
                  : (*v26)(v25, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v41);
              v28 = v27 < 0;
              v23 = (_QWORD *)v43[0];
              if ( !v28 )
              {
                v29 = **(HRESULT (__fastcall ***)(CFSInterruptSource *, const struct _GUID *, void **))v15;
                if ( v29 == CFSInterruptSource::QueryInterface )
                  Interface = CFSInterruptSource::QueryInterface(
                                v15,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)&v42);
                else
                  Interface = v29(v15, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v42);
                v31 = Interface;
                if ( Interface >= 0 )
                {
                  v32 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v42 + 16LL);
                  if ( v32 == CFSInterruptSource::Release )
                    CFSInterruptSource::Release(v42);
                  else
                    v32(v42);
                }
                v33 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v41 + 16LL);
                if ( v33 == CFSInterruptSource::Release )
                  CFSInterruptSource::Release(v41);
                else
                  v33(v41);
                v23 = (_QWORD *)v43[0];
                if ( v31 >= 0 )
                {
                  v23 = (_QWORD *)v43[0];
                  if ( v41 == v42 )
                    break;
                }
              }
            }
          }
          v34 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v25 + 16LL);
          if ( v34 == CFSInterruptSource::Release )
            CFSInterruptSource::Release(v25);
          else
            v34(v25);
          v35 = CLinkedWalk<IChangeNotifySource *>::Remove((__int64)v43);
          if ( v35 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v35);
          }
LABEL_61:
          v14 = v39;
          v12 = v38;
          v4 = v40;
        }
      }
      (*(void (__fastcall **)(CFSInterruptSource *, _QWORD))(*(_QWORD *)v15 + 80LL))(v15, v48);
      ++v12;
      v14 += 8LL;
      v38 = v12;
      v39 = v14;
    }
    while ( v12 < *(_DWORD *)v4 );
    v5 = lpMem;
  }
  v16 = (struct _DPA *)v5[4];
  if ( v16 )
  {
    g_pfn_DPA_DestroyCallback(v16, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    v5[4] = 0LL;
    DPA_Destroy(0LL);
    v5[4] = 0LL;
  }
  v17 = GetProcessHeap();
  HeapFree(v17, 0, v5);
  v3 = v45;
LABEL_26:
  g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
LABEL_27:
  CoTaskMemFree(v3);
}
