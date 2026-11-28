/*
 * XREFs of ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180147CA8 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CFB6C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180122C4C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180133108 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::AddInterruptSource(
        struct CIDLTree **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IShellItem *a4)
{
  struct CIDLNode **v4; // rbx
  CChangeNotify *v7; // r12
  unsigned int InterruptSource; // edi
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  struct IShellItem *v10; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  int v12; // r14d
  struct CIDLNode *v13; // rbx
  int v14; // r13d
  const struct _ITEMIDLIST_RELATIVE *v15; // rsi
  __int64 Kid; // rax
  int v17; // eax
  struct CIDLNode **v18; // rax
  struct CIDLNode **v19; // rsi
  _QWORD *v20; // r14
  int v21; // ecx
  struct CIDLNode *v22; // rax
  struct CIDLNode *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r12
  struct _DPA *v26; // rcx
  HANDLE ProcessHeap; // rax
  int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // eax
  _WORD *v32; // rax
  bool v33; // zf
  unsigned int v34; // ecx
  BOOL v35; // [rsp+30h] [rbp-38h] BYREF
  struct CIDLNode *v36; // [rsp+38h] [rbp-30h] BYREF
  struct CIDLTree **v37; // [rsp+40h] [rbp-28h]
  int v38; // [rsp+48h] [rbp-20h] BYREF
  int v39; // [rsp+50h] [rbp-18h] BYREF

  v4 = this + 6;
  v37 = this;
  v38 = a3;
  v7 = (CChangeNotify *)this;
  InterruptSource = -2147024882;
  if ( !this[6] )
  {
    CIDLTree::Create(this + 6);
    if ( !*v4 )
      return InterruptSource;
  }
  v9 = _ILCloneInterruptID(a2, &v38, a4);
  v11 = v9;
  if ( !v9 )
    return InterruptSource;
  v12 = 1;
  v13 = *v4;
  v14 = 0;
  v15 = v9;
  if ( *(_WORD *)v9 )
  {
    v36 = 0LL;
    Kid = CIDLNode::_GetKid(v13);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + *(unsigned __int16 *)v15);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v15, &v36, (enum IDLDATAF *)&v35) >= 0 )
      {
        LOBYTE(v17) = v35;
        v13 = v36;
        goto LABEL_7;
      }
    }
    v36 = v13;
    v32 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15);
    if ( !v32 || (v33 = *v32 == 0, v17 = 4, v33) )
      v17 = 6;
  }
  else
  {
    v36 = v13;
    v17 = 15;
  }
  v35 = v17;
LABEL_7:
  if ( (v17 & 1) != 0 )
  {
    v12 = v17 & 1;
  }
  else
  {
    v13 = 0LL;
    v36 = 0LL;
  }
  if ( !v13 )
  {
    InterruptSource = -2147467259;
LABEL_46:
    v19 = 0LL;
    goto LABEL_15;
  }
  v18 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( v18 )
  {
    *(_DWORD *)v18 = v12;
    v18[1] = v13;
    v18[2] = 0LL;
    v18[3] = 0LL;
    v18[4] = 0LL;
    v18[2] = (struct CIDLNode *)((char *)v13 + 40);
    v18[3] = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v19 )
    goto LABEL_15;
  if ( (*(_BYTE *)v19 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v19 + 4), v19[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v19, 0);
    goto LABEL_46;
  }
  InterruptSource = 0;
LABEL_15:
  if ( (InterruptSource & 0x80000000) != 0 )
    goto LABEL_43;
  v20 = v19 + 1;
  while ( *v20 )
  {
    v21 = *(_DWORD *)v19;
    if ( (*(_DWORD *)v19 & 0xF) == 0 && (v21 & 0x10000001) != 0x10000001 )
      break;
    if ( (v21 & 0x10000001) == 0x10000001 )
    {
      v25 = *(_QWORD *)(*v20 + 48LL);
      *(_DWORD *)v19 &= 0xEFFFFFFE;
LABEL_27:
      v14 = 1;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 72LL))(v25, &v39);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 80LL))(v25, (unsigned int)(v39 + 1));
    }
    else
    {
      v22 = v19[3];
      if ( v22 || (v22 = v19[2]) != 0LL )
        v19[3] = *(struct CIDLNode **)v22;
      if ( v19[3] )
      {
        v23 = v19[3];
        if ( v23 )
          v24 = (__int64)v23 + 8;
        else
          v24 = 0LL;
        if ( (*(_DWORD *)v24 & *(_DWORD *)v19) != 0 )
        {
          v25 = *(_QWORD *)(v24 + 8);
          goto LABEL_27;
        }
      }
      else
      {
        v29 = *(_DWORD *)v19;
        if ( (*(_DWORD *)v19 & 7) != 0 )
        {
          v30 = *(_QWORD *)(*v20 + 24LL);
          *v20 = v30;
          if ( v30 )
          {
            v19[3] = 0LL;
            v19[2] = (struct CIDLNode *)(v30 + 40);
            if ( (v29 & 1) != 0 )
            {
              v31 = v29 & 0xFFFFFFFE;
              goto LABEL_41;
            }
            if ( (v29 & 3) != 0 )
            {
              v31 = v29 & 0xFFFFFFFC;
LABEL_41:
              *(_DWORD *)v19 = v31;
            }
          }
          else
          {
            v34 = v29 & 0xFFFFFFF8;
            *(_DWORD *)v19 = v34;
            if ( (v34 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
            {
LABEL_62:
              v19[2] = (struct CIDLNode *)(*v20 + 40LL);
              v19[3] = 0LL;
            }
          }
        }
        else if ( (v29 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
            goto LABEL_62;
          *(_DWORD *)v19 &= ~8u;
        }
      }
    }
  }
  v26 = v19[4];
  if ( v26 )
  {
    g_pfn_DPA_DestroyCallback(v26, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    v19[4] = 0LL;
    DPA_Destroy(0LL);
    v19[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v19);
  if ( v14 )
  {
    InterruptSource = 0;
    goto LABEL_33;
  }
  v7 = (CChangeNotify *)v37;
LABEL_43:
  InterruptSource = CChangeNotify::_CreateInterruptSource(v7, v11, v38, v10);
LABEL_33:
  CoTaskMemFree(v11);
  return InterruptSource;
}
