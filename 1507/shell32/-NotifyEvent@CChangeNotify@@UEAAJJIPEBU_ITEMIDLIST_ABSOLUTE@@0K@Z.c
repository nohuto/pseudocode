/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800CADA0 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B68E8 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     _IconEvent @ 0x1800CA318 (_IconEvent.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x1800CAFC0 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800CB28C (-_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800CB400 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800CB4B0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CE670 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180121F50 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180122BD4 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180122C4C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180252210 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180252750 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180252850 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        unsigned int a6)
{
  int v6; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rdi
  CChangeNotify *v8; // r15
  int v9; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v12; // rax
  int v13; // r9d
  _DWORD *v14; // r12
  int v15; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rdx
  unsigned int v17; // r8d
  unsigned __int16 v18; // cx
  size_t v19; // r14
  void *v20; // rsi
  size_t v21; // r15
  size_t v22; // r8
  struct CIDLNode *v23; // rdi
  int v24; // esi
  int v25; // eax
  const struct _ITEMIDLIST_RELATIVE *v26; // rbx
  __int64 Kid; // rax
  struct CIDLNode **v28; // rax
  struct CIDLNode **v29; // rbx
  CIDLTreeTraversor *v30; // r8
  int v31; // eax
  struct CIDLNode *v32; // rax
  struct CIDLNode *v33; // rdi
  __int64 v34; // rdi
  int v35; // r14d
  __int64 (__fastcall *v36)(CAnyAlias *, int); // rsi
  BOOL v37; // eax
  __int64 v38; // rdx
  bool v39; // zf
  int v40; // ecx
  __int64 v41; // rax
  HANDLE v42; // rax
  int v44; // eax
  struct CNotifyEvent *InstanceWithEvent; // r14
  int *v46; // rax
  int v47; // ecx
  _BOOL8 (__fastcall *v48)(CRegisteredClient *); // rsi
  int v49; // esi
  int *v50; // rax
  int v51; // ecx
  unsigned int v52; // ecx
  int *v53; // rax
  unsigned int v54; // r9d
  _WORD *v55; // rax
  HDSA v56; // rax
  _DWORD *v57; // rax
  unsigned int v58; // edx
  int v59; // eax
  struct CIDLNode *v60; // rax
  int v61; // eax
  struct CIDLNode *v62; // rax
  struct CIDLNode *v63; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v64; // r8
  CIDLMatchMany *v65; // rsi
  unsigned int v66; // edx
  BOOL SecuritySet; // [rsp+38h] [rbp-79h] BYREF
  int v68; // [rsp+3Ch] [rbp-75h]
  struct CIDLNode *v69; // [rsp+40h] [rbp-71h] BYREF
  void *Src; // [rsp+48h] [rbp-69h]
  CChangeNotify *v71; // [rsp+50h] [rbp-61h]
  int v72; // [rsp+58h] [rbp-59h]
  int v73[3]; // [rsp+5Ch] [rbp-55h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v74; // [rsp+68h] [rbp-49h]
  __int64 v75; // [rsp+70h] [rbp-41h] BYREF
  CIDLMatchMany *v76; // [rsp+78h] [rbp-39h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-31h] BYREF
  void *ppv; // [rsp+88h] [rbp-29h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-21h] BYREF
  LPITEMIDLIST v80; // [rsp+98h] [rbp-19h]
  LPITEMIDLIST v81; // [rsp+A0h] [rbp-11h]
  unsigned int v82; // [rsp+A8h] [rbp-9h]

  v39 = *((_DWORD *)this + 32) == 0;
  v6 = a3;
  v7 = pidl;
  v8 = this;
  v9 = a2;
  v10 = a4;
  v74 = pidl;
  Src = a4;
  v68 = a3;
  v72 = a2;
  v71 = this;
  if ( !v39 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v9;
    pitem[1] = v6;
    v82 = a6;
    if ( v10 )
      v80 = ILClone((LPCITEMIDLIST)v10);
    if ( pidl )
      v81 = ILClone((LPCITEMIDLIST)pidl);
    if ( (*((_QWORD *)v8 + 20) || (v56 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v8 + 20) = v56) != 0LL))
      && DSA_InsertItem(*((HDSA *)v8 + 20), 0x7FFFFFFF, pitem) != -1 )
    {
      v57 = (_DWORD *)*((_QWORD *)v8 + 20);
      if ( v57 && *v57 == 1 )
        PostMessageW(*((HWND *)v8 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v6 & 0x8000) != 0 )
    goto LABEL_69;
  if ( !v9 )
    goto LABEL_74;
  if ( (v9 & 0x600) != 0 )
    IsILShared(v10, a2);
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v14 = v12;
  if ( v12 )
  {
    *v12 = v9;
    v12[6] = a6;
    v12[7] = v6;
    v12[8] = 1;
    v15 = 0;
    if ( v10 )
    {
      v16 = v10;
      v17 = 2;
      do
      {
        v18 = *(_WORD *)v16;
        if ( !*(_WORD *)v16 )
          break;
        v17 += v18;
        v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + v18);
      }
      while ( v16 );
      v19 = v17;
      v20 = CoTaskMemAlloc(v17);
      if ( v20 )
      {
        v21 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v20);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v7 = v74;
        }
        memset_0(v20, 0, v21);
        v22 = v19;
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        memcpy_0(v20, Src, v22);
        v8 = v71;
      }
      else
      {
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      }
      *((_QWORD *)v14 + 1) = v20;
      if ( !v20 )
        goto LABEL_140;
      v15 = 0;
    }
    if ( v7 )
      v15 = SHILClone(v7, (struct _ITEMIDLIST_RELATIVE **)v14 + 2);
    if ( v15 >= 0 )
    {
      if ( (v9 & 0xC0581E0) != 0 )
      {
        CChangeNotify::_AddGlobalEvent(v8, (struct CNotifyEvent *)v14);
      }
      else
      {
        v23 = (struct CIDLNode *)*((_QWORD *)v8 + 5);
        if ( v23 )
        {
          v24 = 7;
          v25 = 15;
          if ( (v14[7] & 0x10000) != 0 )
            v24 = 15;
          v26 = v10;
          if ( v10 && *(_WORD *)v10 )
          {
            v69 = 0LL;
            Kid = CIDLNode::_GetKid(v23);
            if ( Kid
              && (++*(_DWORD *)(Kid + 8),
                  v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v10 + *(unsigned __int16 *)v10),
                  (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v26, &v69, (enum IDLDATAF *)&SecuritySet) >= 0) )
            {
              v25 = SecuritySet;
              v23 = v69;
            }
            else
            {
              v69 = v23;
              v55 = (_WORD *)((char *)v26 + *(unsigned __int16 *)v26);
              if ( v55 && *v55 )
              {
                v25 = 4;
                SecuritySet = 4;
              }
              else
              {
                v25 = 6;
                SecuritySet = 6;
              }
            }
          }
          else
          {
            v69 = (struct CIDLNode *)*((_QWORD *)v8 + 5);
            SecuritySet = 15;
          }
          if ( (v25 & v24) != 0 )
          {
            v24 &= v25 | 0x10000008;
          }
          else
          {
            v23 = 0LL;
            v69 = 0LL;
          }
          if ( v23 )
          {
            v28 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v29 = v28;
            if ( v28 )
            {
              *(_DWORD *)v28 = v24;
              v30 = (CIDLTreeTraversor *)(v28 + 4);
              v28[1] = v23;
              v28[2] = 0LL;
              v28[3] = 0LL;
              v28[4] = 0LL;
              v28[2] = (struct CIDLNode *)((char *)v23 + 40);
              v28[3] = 0LL;
              if ( (*(_BYTE *)v28 & 8) == 0 )
                goto LABEL_34;
              if ( (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v28 + 4), v28[1]) >= 0 )
              {
                v30 = (CIDLTreeTraversor *)(v29 + 4);
LABEL_34:
                while ( v29[1] )
                {
                  while ( 1 )
                  {
                    v31 = *(_DWORD *)v29;
                    if ( (*(_DWORD *)v29 & 0xF) == 0 && (v31 & 0x10000001) != 0x10000001 )
                      goto LABEL_56;
                    if ( (v31 & 0x10000001) == 0x10000001 )
                      break;
                    v32 = v29[3];
                    if ( v32 || (v32 = v29[2]) != 0LL )
                      v29[3] = *(struct CIDLNode **)v32;
                    if ( v29[3] )
                    {
                      v33 = v29[3];
                      if ( v33 )
                        v33 = (struct CIDLNode *)((char *)v33 + 8);
                      if ( (*(_DWORD *)v29 & *(_DWORD *)v33) != 0 )
                      {
                        v34 = *((_QWORD *)v33 + 1);
                        goto LABEL_44;
                      }
                    }
                    else
                    {
                      v40 = *(_DWORD *)v29;
                      if ( (*(_DWORD *)v29 & 7) != 0 )
                      {
                        v41 = *((_QWORD *)v29[1] + 3);
                        v29[1] = (struct CIDLNode *)v41;
                        if ( v41 )
                        {
                          v29[3] = 0LL;
                          v29[2] = (struct CIDLNode *)(v41 + 40);
                          if ( (v40 & 1) != 0 )
                          {
                            *(_DWORD *)v29 = v40 & 0xFFFFFFFE;
                          }
                          else if ( (v40 & 3) != 0 )
                          {
                            *(_DWORD *)v29 = v40 & 0xFFFFFFFC;
                          }
                        }
                        else
                        {
                          v52 = v40 & 0xFFFFFFF8;
                          *(_DWORD *)v29 = v52;
                          if ( (v52 & 8) != 0 )
                          {
                            v59 = CIDLTreeTraversor::Next(v30, v29 + 1);
                            v30 = (CIDLTreeTraversor *)(v29 + 4);
                            if ( !v59 )
                            {
                              v60 = v29[1];
                              v29[3] = 0LL;
                              v29[2] = (struct CIDLNode *)((char *)v60 + 40);
                            }
                          }
                        }
                      }
                      else if ( (v40 & 8) != 0 )
                      {
                        v61 = CIDLTreeTraversor::Next(v30, v29 + 1);
                        v30 = (CIDLTreeTraversor *)(v29 + 4);
                        if ( v61 )
                        {
                          *(_DWORD *)v29 &= ~8u;
                        }
                        else
                        {
                          v62 = v29[1];
                          v29[3] = 0LL;
                          v29[2] = (struct CIDLNode *)((char *)v62 + 40);
                        }
                      }
                    }
                    if ( !v29[1] )
                      goto LABEL_56;
                  }
                  v34 = *((_QWORD *)v29[1] + 6);
                  *(_DWORD *)v29 &= 0xEFFFFFFE;
LABEL_44:
                  v35 = *v14;
                  v36 = *(__int64 (__fastcall **)(CAnyAlias *, int))(*(_QWORD *)v34 + 24LL);
                  if ( v36 != CRegisteredClient::v_WantsEvent )
                  {
                    if ( v36 == CAnyAlias::v_WantsEvent )
                      v44 = CAnyAlias::v_WantsEvent((CAnyAlias *)v34, v35);
                    else
                      v44 = v36((CAnyAlias *)v34, v35);
                    v39 = v44 == 0;
                    v30 = (CIDLTreeTraversor *)(v29 + 4);
LABEL_82:
                    if ( v39 )
                      continue;
                    InstanceWithEvent = (struct CNotifyEvent *)v14;
                    _InterlockedIncrement(v14 + 8);
                    if ( (*v14 & 0x2381F) != 0 && (*v14 & 0xC0581E0) == 0 )
                    {
                      v46 = *(int **)(v34 + 56);
                      if ( v46 )
                        v47 = *v46;
                      else
                        v47 = 0;
                      if ( v47 >= *(_DWORD *)(v34 + 72) )
                        goto LABEL_108;
                      v48 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v34 + 48LL);
                      if ( v48 == CRegisteredClient::v_IsOutgoingQueueFull )
                      {
                        if ( *(_DWORD *)(v34 + 100) <= 0xAu )
                          goto LABEL_89;
LABEL_108:
                        v49 = 1;
                        CNotifyEvent::Release((CNotifyEvent *)v14);
                        v53 = *(int **)(v34 + 56);
                        v54 = v14[6];
                        if ( v53 && *v53 )
                          v54 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v53 + 1) + 8LL * *v53 - 8) + 24LL);
                        InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                              4096,
                                              *(const struct _ITEMIDLIST_ABSOLUTE **)(v34 + 8),
                                              0LL,
                                              v54,
                                              0);
LABEL_90:
                        v30 = (CIDLTreeTraversor *)(v29 + 4);
                        if ( !InstanceWithEvent )
                          continue;
                        if ( !*(_DWORD *)(v34 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                          CChangeNotify::SuspendResume(
                            *(_QWORD *)(v34 + 48),
                            5u,
                            *(struct _ITEMIDLIST_ABSOLUTE **)(v34 + 8),
                            1);
                        if ( (unsigned int)CCollapsingClient::_IsDupe((CCollapsingClient *)v34, InstanceWithEvent, v73) )
                        {
                          if ( v73[0] != -1 )
                          {
                            CCollapsingClient::_RemoveEvent((HDPA *)v34, v73[0]);
                            goto LABEL_95;
                          }
                        }
                        else
                        {
LABEL_95:
                          if ( v49
                            || ((v50 = *(int **)(v34 + 56)) == 0LL ? (v51 = 0) : (v51 = *v50),
                                v51 < 2 * *(_DWORD *)(v34 + 72) - 1) )
                          {
                            CCollapsingClient::_AddEvent((CCollapsingClient *)v34, InstanceWithEvent);
                          }
                          ++*(_DWORD *)(v34 + 68);
                        }
                        v30 = (CIDLTreeTraversor *)(v29 + 4);
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                        {
                          CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 1));
                          CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 2));
                          CZeroInitNew::operator delete(InstanceWithEvent);
                          v30 = (CIDLTreeTraversor *)(v29 + 4);
                        }
                        continue;
                      }
                      if ( ((unsigned int (__fastcall *)(__int64, __int64, CIDLTreeTraversor *))v48)(v34, v38, v30) )
                        goto LABEL_108;
                    }
LABEL_89:
                    v49 = 0;
                    goto LABEL_90;
                  }
                  if ( !*(_DWORD *)(v34 + 40) )
                  {
                    v37 = IsWindow(*(HWND *)(v34 + 24));
                    v30 = (CIDLTreeTraversor *)(v29 + 4);
                    if ( v37 )
                    {
                      v30 = (CIDLTreeTraversor *)(v29 + 4);
                      if ( (v35 & *(_DWORD *)(v34 + 16)) != 0 )
                      {
                        v30 = (CIDLTreeTraversor *)(v29 + 4);
                        if ( v35 >= 0 )
                          v39 = (*(_BYTE *)(v34 + 92) & 2) == 0;
                        else
                          v39 = (*(_BYTE *)(v34 + 92) & 1) == 0;
                        goto LABEL_82;
                      }
                    }
                  }
                }
LABEL_56:
                v9 = v72;
                if ( *(_QWORD *)v30 )
                {
                  g_pfn_DPA_DestroyCallback(*(HDPA *)v30, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                  v29[4] = 0LL;
                  DPA_Destroy(0LL);
                  v29[4] = 0LL;
                }
                v42 = GetProcessHeap();
                HeapFree(v42, 0, v29);
              }
              else
              {
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v29, v58);
              }
              v8 = v71;
            }
          }
        }
        v7 = v74;
        if ( v74 )
          CChangeNotify::_MatchAndNotify(v8, v74, (struct CNotifyEvent *)v14, v13);
      }
      if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 1));
        CoTaskMemFree(*((LPVOID *)v14 + 2));
        CZeroInitNew::operator delete(v14);
      }
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      goto LABEL_65;
    }
LABEL_140:
    CNotifyEvent::Release((CNotifyEvent *)v14);
LABEL_65:
    v6 = v68;
  }
  if ( (v9 & 0x2381F) != 0 && (v9 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v8, v10);
    if ( v7 )
      CChangeNotify::_ResetRelatedInterrupts(v8, v7);
  }
LABEL_69:
  if ( v9 )
  {
    if ( (v6 & 0x4000) == 0 )
      IconEvent(v9, (__int64)v10, (const ITEMIDLIST *)v7);
    if ( v9 == 0x4000000 && v10 && *(_DWORD *)((char *)v10 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v8, *(_DWORD *)((char *)v10 + 6));
    if ( (v9 & 0x3000) != 0
      && SHCreateItemFromIDList((LPCITEMIDLIST)v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      CChangeNotify::_RefreshAliasesForLocation(v8, (struct IShellItem *)ppv, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
LABEL_74:
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v8, 5LL);
    else
      CChangeNotify::_FlushAll(v8, 1);
  }
  if ( (v6 & 0x20000) != 0 )
  {
    v63 = (struct CIDLNode *)*((_QWORD *)v8 + 6);
    if ( v63 )
    {
      if ( (int)CIDLTree::MatchMany(v63, 8, 0LL, &v76) >= 0 )
      {
        v65 = v76;
        while ( !(unsigned int)CIDLMatchMany::Next(v65, &v75, v64) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v75 + 56LL))(v75, 4LL);
        if ( v65 )
          CIDLMatchMany::`scalar deleting destructor'(v65, v66);
      }
    }
  }
  return 0LL;
}
