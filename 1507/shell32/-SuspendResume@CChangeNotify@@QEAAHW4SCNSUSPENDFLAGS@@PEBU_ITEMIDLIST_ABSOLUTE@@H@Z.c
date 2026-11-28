/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0
 * Callers:
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CD41C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18014B098 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800694C4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800C8AF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9B10 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C9B30 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800C9BA0 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180122C4C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(__int64 a1, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE *a3, int a4)
{
  CFSInterruptSource *v4; // rbx
  __int64 v5; // rax
  int v6; // esi
  const struct _ITEMIDLIST_RELATIVE *v7; // rdi
  __int64 Kid; // rax
  int v9; // eax
  char *v10; // rax
  char *v11; // rdi
  _QWORD *v12; // r9
  struct CIDLNode **v13; // rsi
  CIDLTreeTraversor *v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, char); // rsi
  int v18; // ecx
  int v19; // ecx
  struct CIDLNode *v20; // rax
  int v21; // eax
  HANDLE v22; // rax
  int v23; // edi
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  struct CIDLNode *v25; // rsi
  __int64 v26; // rax
  int v27; // eax
  struct CIDLNode **v28; // rax
  struct CIDLNode **v29; // rbx
  CIDLTreeTraversor *v30; // r8
  int v31; // ecx
  struct CIDLNode *v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  HANDLE ProcessHeap; // rax
  unsigned int v37; // ecx
  struct CIDLNode *v38; // rcx
  __int64 v39; // rcx
  LPVOID **v40; // rsi
  HRESULT Interface; // eax
  struct CIDLNode *v42; // rcx
  char *v43; // rbx
  int v44; // ecx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  struct _ITEMIDLIST_ABSOLUTE *v48; // rax
  struct _ITEMIDLIST_ABSOLUTE *v49; // rdi
  int v50; // ecx
  __int64 v51; // rax
  unsigned int v52; // ecx
  struct _DPA *v53; // rcx
  HANDLE v54; // rax
  unsigned int v55; // ecx
  _WORD *v56; // rax
  _WORD *v57; // rax
  unsigned int v58; // edx
  int v59; // eax
  int v60; // eax
  unsigned int v61; // edx
  int v62; // eax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rax
  BOOL v66; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v67; // [rsp+38h] [rbp-48h]
  unsigned int v68; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h] BYREF
  __int64 v70; // [rsp+50h] [rbp-30h]
  struct CIDLNode *v71; // [rsp+58h] [rbp-28h] BYREF
  int v72; // [rsp+60h] [rbp-20h]
  CFSInterruptSource *v73; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(CFSInterruptSource **)(a1 + 48);
  v5 = a1;
  v72 = a4;
  v67 = a3;
  v68 = a2;
  v70 = a1;
  if ( v4 )
  {
    v6 = 1;
    v7 = a3;
    if ( (a2 & 2) != 0 )
      v6 = 8;
    if ( a3 && *(_WORD *)a3 )
    {
      v73 = 0LL;
      Kid = CIDLNode::_GetKid(v4);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v73, (enum IDLDATAF *)&v66) >= 0 )
        {
          v9 = v66;
          v4 = v73;
          a3 = v67;
          goto LABEL_9;
        }
      }
      v73 = v4;
      v56 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
      if ( !v56 || !*v56 )
      {
        a3 = v67;
        v9 = 6;
        v66 = 6;
LABEL_9:
        if ( (v9 & v6) != 0 )
        {
          v6 &= v9 | 0x10000008;
        }
        else
        {
          v4 = 0LL;
          v73 = 0LL;
        }
        if ( !v4 )
        {
LABEL_38:
          v23 = 7;
          v24 = a3;
          v25 = *(struct CIDLNode **)(v70 + 48);
          if ( a3 && *(_WORD *)a3 )
          {
            v71 = 0LL;
            v26 = CIDLNode::_GetKid(v25);
            if ( v26 )
            {
              ++*(_DWORD *)(v26 + 8);
              v24 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v67 + *(unsigned __int16 *)v67);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(v26 + 8), 0, v24, &v71, (enum IDLDATAF *)&v66) >= 0 )
              {
                a3 = v67;
                LODWORD(v73) = v66;
                v25 = v71;
                LOBYTE(v27) = v66;
                goto LABEL_43;
              }
            }
            v71 = v25;
            v57 = (_WORD *)((char *)v24 + *(unsigned __int16 *)v24);
            if ( !v57 || !*v57 )
            {
              a3 = v67;
              LOBYTE(v27) = 6;
              v66 = 6;
LABEL_43:
              if ( (v27 & 7) != 0 )
              {
                v23 = v27 & 7;
              }
              else
              {
                v25 = 0LL;
                v71 = 0LL;
              }
              if ( !v25 )
                goto LABEL_65;
              v28 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
              v29 = v28;
              if ( v28 )
              {
                *(_DWORD *)v28 = v23;
                v30 = (CIDLTreeTraversor *)(v28 + 4);
                v28[1] = v25;
                v28[2] = 0LL;
                v28[3] = 0LL;
                v28[4] = 0LL;
                v28[2] = (struct CIDLNode *)((char *)v25 + 40);
                v28[3] = 0LL;
                if ( (*(_BYTE *)v28 & 8) == 0 )
                {
LABEL_48:
                  while ( v29[1] )
                  {
                    v31 = *(_DWORD *)v29;
                    if ( (*(_DWORD *)v29 & 0xF) == 0 && (v31 & 0x10000001) != 0x10000001 )
                      break;
                    if ( (v31 & 0x10000001) == 0x10000001 )
                    {
                      v40 = (LPVOID **)*((_QWORD *)v29[1] + 6);
                      *(_DWORD *)v29 &= 0xEFFFFFFE;
LABEL_74:
                      lpMem = **v40;
                      if ( lpMem == CFSInterruptSource::QueryInterface )
                        Interface = CFSInterruptSource::QueryInterface(
                                      (CFSInterruptSource *)v40,
                                      &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                                      (void **)&v73);
                      else
                        Interface = ((__int64 (__fastcall *)(LPVOID **, GUID *, CFSInterruptSource **))lpMem)(
                                      v40,
                                      &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                                      &v73);
                      v30 = (CIDLTreeTraversor *)(v29 + 4);
                      if ( Interface >= 0 )
                      {
                        lpMem = *(LPVOID *)(*(_QWORD *)v73 + 88LL);
                        if ( lpMem == CFSInterruptSource::SuspendChild )
                          CFSInterruptSource::SuspendChild((__int64)v73, v68, v67);
                        else
                          ((void (__fastcall *)(CFSInterruptSource *, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))lpMem)(
                            v73,
                            v68,
                            v67,
                            0LL);
                        lpMem = *(LPVOID *)(*(_QWORD *)v73 + 16LL);
                        if ( lpMem == CFSInterruptSource::Release )
                          CFSInterruptSource::Release(v73);
                        else
                          ((void (__fastcall *)(CFSInterruptSource *))lpMem)(v73);
                        goto LABEL_81;
                      }
                      continue;
                    }
                    v32 = v29[3];
                    if ( v32 || (v32 = v29[2]) != 0LL )
                      v29[3] = *(struct CIDLNode **)v32;
                    if ( v29[3] )
                    {
                      v38 = v29[3];
                      if ( v38 )
                        v39 = (__int64)v38 + 8;
                      else
                        v39 = 0LL;
                      if ( (*(_DWORD *)v29 & *(_DWORD *)v39) != 0 )
                      {
                        v40 = *(LPVOID ***)(v39 + 8);
                        goto LABEL_74;
                      }
                    }
                    else
                    {
                      v33 = *(_DWORD *)v29;
                      if ( (*(_DWORD *)v29 & 7) != 0 )
                      {
                        v34 = *((_QWORD *)v29[1] + 3);
                        v29[1] = (struct CIDLNode *)v34;
                        if ( v34 )
                        {
                          v29[3] = 0LL;
                          v29[2] = (struct CIDLNode *)(v34 + 40);
                          if ( (v33 & 1) != 0 )
                          {
                            *(_DWORD *)v29 = v33 & 0xFFFFFFFE;
                          }
                          else if ( (v33 & 3) != 0 )
                          {
                            *(_DWORD *)v29 = v33 & 0xFFFFFFFC;
                          }
                          continue;
                        }
                        v37 = v33 & 0xFFFFFFF8;
                        *(_DWORD *)v29 = v37;
                        if ( (v37 & 8) != 0 )
                        {
                          v62 = CIDLTreeTraversor::Next(v30, v29 + 1);
                          v30 = (CIDLTreeTraversor *)(v29 + 4);
                          if ( !v62 )
                          {
LABEL_148:
                            v29[2] = (struct CIDLNode *)((char *)v29[1] + 40);
                            v29[3] = 0LL;
                          }
                        }
                      }
                      else if ( (v33 & 8) != 0 )
                      {
                        v63 = CIDLTreeTraversor::Next(v30, v29 + 1);
                        v30 = (CIDLTreeTraversor *)(v29 + 4);
                        if ( !v63 )
                          goto LABEL_148;
                        *(_DWORD *)v29 &= ~8u;
                      }
                    }
                  }
                  if ( *(_QWORD *)v30 )
                  {
                    g_pfn_DPA_DestroyCallback(*(HDPA *)v30, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                    v29[4] = 0LL;
                    DPA_Destroy(0LL);
                    v29[4] = 0LL;
                  }
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, v29);
                  goto LABEL_64;
                }
                if ( (int)CIDLTreeTraversor::Initialize(v30, v28[1]) >= 0 )
                {
LABEL_81:
                  v30 = (CIDLTreeTraversor *)(v29 + 4);
                  goto LABEL_48;
                }
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v29, v61);
              }
LABEL_64:
              a3 = v67;
LABEL_65:
              v5 = v70;
              goto LABEL_66;
            }
            a3 = v67;
            v27 = 4;
          }
          else
          {
            v27 = 15;
            v71 = *(struct CIDLNode **)(v70 + 48);
          }
          v66 = v27;
          goto LABEL_43;
        }
        v10 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = v6;
          v12 = v10 + 16;
          *((_QWORD *)v10 + 1) = v4;
          v13 = (struct CIDLNode **)(v10 + 8);
          v14 = (CIDLTreeTraversor *)(v10 + 32);
          *((_QWORD *)v10 + 4) = 0LL;
          *((_QWORD *)v10 + 2) = (char *)v4 + 40;
          *((_QWORD *)v10 + 3) = 0LL;
          if ( (*v10 & 8) == 0 )
            goto LABEL_23;
          if ( (int)CIDLTreeTraversor::Initialize(v14, *v13) >= 0 )
          {
LABEL_22:
            v12 = v11 + 16;
            v14 = (CIDLTreeTraversor *)(v11 + 32);
LABEL_23:
            while ( *v13 )
            {
              v18 = *(_DWORD *)v11;
              if ( (*(_DWORD *)v11 & 0xF) == 0 && (v18 & 0x10000001) != 0x10000001 )
                break;
              if ( (v18 & 0x10000001) == 0x10000001 )
              {
                v16 = *((_QWORD *)*v13 + 6);
                *(_DWORD *)v11 &= 0xEFFFFFFE;
                goto LABEL_19;
              }
              if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)v12) )
              {
                v15 = v12[1];
                if ( v15 )
                  v15 += 8LL;
                if ( (*(_DWORD *)v15 & *(_DWORD *)v11) != 0 )
                {
                  v16 = *(_QWORD *)(v15 + 8);
LABEL_19:
                  v17 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v16 + 56LL);
                  if ( v17 == CFSInterruptSource::Suspend )
                    CFSInterruptSource::Suspend(v16, v68);
                  else
                    v17(v16, v68);
                  v13 = (struct CIDLNode **)(v11 + 8);
                  goto LABEL_22;
                }
              }
              else
              {
                v19 = *(_DWORD *)v11;
                if ( (*(_DWORD *)v11 & 7) == 0 )
                {
                  if ( (v19 & 8) == 0 )
                    continue;
                  v60 = CIDLTreeTraversor::Next(v14, v13);
                  v12 = v11 + 16;
                  v14 = (CIDLTreeTraversor *)(v11 + 32);
                  if ( v60 )
                  {
                    *(_DWORD *)v11 &= ~8u;
                    continue;
                  }
LABEL_130:
                  *v12 = (char *)*v13 + 40;
                  v12[1] = 0LL;
                  continue;
                }
                v20 = (struct CIDLNode *)*((_QWORD *)*v13 + 3);
                *v13 = v20;
                if ( v20 )
                {
                  v12[1] = 0LL;
                  *v12 = (char *)v20 + 40;
                  v21 = *(_DWORD *)v11;
                  if ( (*(_DWORD *)v11 & 1) != 0 )
                  {
                    *(_DWORD *)v11 = v21 & 0xFFFFFFFE;
                  }
                  else if ( (v21 & 3) != 0 )
                  {
                    *(_DWORD *)v11 = v21 & 0xFFFFFFFC;
                  }
                  continue;
                }
                v55 = v19 & 0xFFFFFFF8;
                *(_DWORD *)v11 = v55;
                if ( (v55 & 8) != 0 )
                {
                  v59 = CIDLTreeTraversor::Next(v14, v13);
                  v12 = v11 + 16;
                  v14 = (CIDLTreeTraversor *)(v11 + 32);
                  if ( !v59 )
                    goto LABEL_130;
                }
              }
            }
            if ( *(_QWORD *)v14 )
            {
              g_pfn_DPA_DestroyCallback(*(HDPA *)v14, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
              *((_QWORD *)v11 + 4) = 0LL;
              DPA_Destroy(0LL);
              *((_QWORD *)v11 + 4) = 0LL;
            }
            v22 = GetProcessHeap();
            HeapFree(v22, 0, v11);
            goto LABEL_37;
          }
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v11, v58);
        }
LABEL_37:
        a3 = v67;
        goto LABEL_38;
      }
      a3 = v67;
      v9 = 4;
    }
    else
    {
      v9 = 15;
      v73 = v4;
    }
    v66 = v9;
    goto LABEL_9;
  }
LABEL_66:
  if ( v72 )
  {
    v42 = *(struct CIDLNode **)(v5 + 56);
    if ( v42 )
    {
      if ( (int)CIDLTree::MatchMany(v42, 7, a3, (CIDLMatchMany **)&lpMem) >= 0 )
      {
        v43 = (char *)lpMem;
        while ( 2 )
        {
          if ( *((_QWORD *)v43 + 1) )
          {
            while ( 1 )
            {
              v44 = *(_DWORD *)v43;
              if ( (*(_DWORD *)v43 & 0xF) == 0 && (v44 & 0x10000001) != 0x10000001 )
                goto LABEL_104;
              if ( (v44 & 0x10000001) == 0x10000001 )
                break;
              v45 = (_QWORD *)*((_QWORD *)v43 + 3);
              if ( v45 || (v45 = (_QWORD *)*((_QWORD *)v43 + 2)) != 0LL )
                *((_QWORD *)v43 + 3) = *v45;
              if ( *((_QWORD *)v43 + 3) )
              {
                v46 = *((_QWORD *)v43 + 3);
                if ( v46 )
                  v46 += 8LL;
                if ( (*(_DWORD *)v43 & *(_DWORD *)v46) != 0 )
                {
                  v47 = *(_QWORD *)(v46 + 8);
                  goto LABEL_96;
                }
              }
              else
              {
                v50 = *(_DWORD *)v43;
                if ( (*(_DWORD *)v43 & 7) != 0 )
                {
                  v51 = *(_QWORD *)(*((_QWORD *)v43 + 1) + 24LL);
                  *((_QWORD *)v43 + 1) = v51;
                  if ( v51 )
                  {
                    *((_QWORD *)v43 + 3) = 0LL;
                    *((_QWORD *)v43 + 2) = v51 + 40;
                    if ( (v50 & 1) != 0 )
                    {
                      *(_DWORD *)v43 = v50 & 0xFFFFFFFE;
                    }
                    else if ( (v50 & 3) != 0 )
                    {
                      *(_DWORD *)v43 = v50 & 0xFFFFFFFC;
                    }
                  }
                  else
                  {
                    v52 = v50 & 0xFFFFFFF8;
                    *(_DWORD *)v43 = v52;
                    if ( (v52 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next(
                                          (CIDLTreeTraversor *)(v43 + 32),
                                          (struct CIDLNode **)v43 + 1) )
                    {
                      v64 = *((_QWORD *)v43 + 1);
                      *((_QWORD *)v43 + 3) = 0LL;
                      *((_QWORD *)v43 + 2) = v64 + 40;
                    }
                  }
                }
                else if ( (v50 & 8) != 0 )
                {
                  if ( (unsigned int)CIDLTreeTraversor::Next(
                                       (CIDLTreeTraversor *)(v43 + 32),
                                       (struct CIDLNode **)v43 + 1) )
                  {
                    *(_DWORD *)v43 &= ~8u;
                  }
                  else
                  {
                    v65 = *((_QWORD *)v43 + 1);
                    *((_QWORD *)v43 + 3) = 0LL;
                    *((_QWORD *)v43 + 2) = v65 + 40;
                  }
                }
              }
              if ( !*((_QWORD *)v43 + 1) )
                goto LABEL_104;
            }
            v47 = *(_QWORD *)(*((_QWORD *)v43 + 1) + 48LL);
            *(_DWORD *)v43 &= 0xEFFFFFFE;
LABEL_96:
            v48 = TranslateAliasWithEvent(
                    0,
                    v67,
                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v47 + 88),
                    *(const ITEMIDLIST **)(v47 + 8));
            v49 = v48;
            if ( v48 )
            {
              CChangeNotify::SuspendResume(v70, v68, v48, 0LL);
              CoTaskMemFree(v49);
            }
            continue;
          }
          break;
        }
LABEL_104:
        v53 = (struct _DPA *)*((_QWORD *)v43 + 4);
        if ( v53 )
        {
          g_pfn_DPA_DestroyCallback(v53, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          *((_QWORD *)v43 + 4) = 0LL;
          DPA_Destroy(0LL);
          *((_QWORD *)v43 + 4) = 0LL;
        }
        v54 = GetProcessHeap();
        HeapFree(v54, 0, v43);
      }
    }
  }
  return 1LL;
}
