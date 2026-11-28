/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CE718 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800AF2C4 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800C8AF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180122C4C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        CChangeNotify *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ITEMIDLIST *a7,
        int a8)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  __int64 v14; // rsi
  int v15; // r14d
  ITEMIDLIST *v16; // rax
  __int16 v17; // bx
  __int64 v18; // rdi
  int v19; // ecx
  HDPA v20; // rax
  SIZE_T v21; // r12
  void *v22; // rbp
  size_t v23; // rbx
  size_t v24; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v25; // r12
  BOOL v26; // eax
  void **i; // rax
  struct CIDLNode *v28; // rdi
  int v29; // r15d
  const struct _ITEMIDLIST_RELATIVE *v30; // rbx
  __int64 Kid; // rax
  int v32; // eax
  struct CIDLNode **v33; // rax
  __int64 v34; // r8
  struct CIDLNode **v35; // rbx
  int v36; // ecx
  struct CIDLNode *v37; // rax
  struct CIDLNode *v38; // rdi
  __int64 v39; // rdi
  __int64 v40; // rdi
  bool v41; // zf
  struct _ITEMIDLIST_ABSOLUTE *v42; // rbp
  int v43; // ecx
  __int64 v44; // rax
  unsigned int v45; // ecx
  struct _DPA *v46; // rcx
  HANDLE v47; // rax
  int v48; // eax
  _WORD *v49; // rax
  void *v50; // rcx
  unsigned int v51; // edx
  unsigned int v52; // [rsp+40h] [rbp-68h] BYREF
  void *Src; // [rsp+48h] [rbp-60h] BYREF
  void *lpMem; // [rsp+50h] [rbp-58h]
  __int64 v55; // [rsp+58h] [rbp-50h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-48h] BYREF

  ProcessHeap = GetProcessHeap();
  result = (__int64)HeapAlloc(ProcessHeap, 8u, 0x70uLL);
  lpMem = (void *)result;
  if ( result )
  {
    v14 = result + 8;
    *(_QWORD *)(result + 64) = 0LL;
    v15 = 7;
    *(_QWORD *)(result + 8) = &CRegisteredClient::`vftable';
    v52 = 3;
    if ( !a7 || a8 )
      v52 = 7;
    *(_QWORD *)(result + 32) = a2;
    v16 = (ITEMIDLIST *)&c_idlDesktop;
    *(_DWORD *)(v14 + 96) = a3;
    if ( a7 )
      v16 = a7;
    *(_DWORD *)(v14 + 80) = a4;
    Src = v16;
    GetWindowThreadProcessId(a2, (LPDWORD)(v14 + 88));
    v17 = a5;
    v18 = v14 + 84;
    v19 = 10;
    *(_DWORD *)(v14 + 92) = a5;
    *(_DWORD *)(v14 + 84) = a5 & 1;
    *(_DWORD *)(v14 + 16) = a6;
    if ( a8 )
      v19 = 20;
    *(_QWORD *)(v14 + 48) = this;
    *(_DWORD *)(v14 + 72) = v19;
    *(_DWORD *)(v14 + 36) = a8;
    v20 = g_pfn_DPA_Create(v19 + 1);
    *(_QWORD *)(v14 + 56) = v20;
    if ( v20 )
    {
      if ( Src )
      {
        v21 = (unsigned int)ILGetSizeAndDepth(Src, 0LL);
        v22 = CoTaskMemAlloc(v21);
        if ( v22 )
        {
          v23 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v55 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v22);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v23 = v55;
            v18 = v14 + 84;
          }
          memset_0(v22, 0, v23);
          v24 = v21;
          v25 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
          memcpy_0(v22, Src, v24);
          v17 = a5;
        }
        else
        {
          v25 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        }
        *(_QWORD *)(v14 + 8) = v22;
        if ( v22 )
        {
          v26 = a8 && (v17 & 0x1000) != 0;
          if ( (unsigned int)CChangeNotify::AddClient(this, v52, v25, v18, v26, 1, v14) )
          {
            if ( (v17 & 0x2000) != 0 )
            {
              v50 = lpMem;
              *(_QWORD *)lpMem = *((_QWORD *)this + 9);
              *((_QWORD *)this + 9) = v50;
            }
            else
            {
              for ( i = (void **)((char *)this + 72); *i; i = (void **)*i )
                ;
              *i = lpMem;
            }
            v28 = (struct CIDLNode *)*((_QWORD *)this + 7);
            v29 = *(_DWORD *)(v14 + 36);
            if ( !v28 )
              return 1LL;
            v30 = v25;
            if ( *(_WORD *)v25 )
            {
              Src = 0LL;
              Kid = CIDLNode::_GetKid(v28);
              if ( Kid )
              {
                ++*(_DWORD *)(Kid + 8);
                v30 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v25 + *(unsigned __int16 *)v25);
                if ( (int)CIDLNode::GetNode(
                            (CIDLNode *)(Kid + 8),
                            0,
                            v30,
                            (struct CIDLNode **)&Src,
                            (enum IDLDATAF *)&v52) >= 0 )
                {
                  LOBYTE(v32) = v52;
                  v28 = (struct CIDLNode *)Src;
LABEL_28:
                  if ( (v32 & 7) != 0 )
                  {
                    v15 = v32 & 7;
                  }
                  else
                  {
                    v28 = 0LL;
                    Src = 0LL;
                  }
                  if ( !v28 )
                    return 1LL;
                  v33 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v35 = v33;
                  if ( !v33 )
                    return 1LL;
                  *(_DWORD *)v33 = v15;
                  v33[1] = v28;
                  v33[2] = 0LL;
                  v33[3] = 0LL;
                  v33[4] = 0LL;
                  v33[2] = (struct CIDLNode *)((char *)v28 + 40);
                  v33[3] = 0LL;
                  if ( (*(_BYTE *)v33 & 8) != 0
                    && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v33 + 4), v28) < 0 )
                  {
                    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v35, v51);
                    return 1LL;
                  }
LABEL_33:
                  if ( !v35[1] )
                  {
LABEL_56:
                    v46 = v35[4];
                    if ( v46 )
                    {
                      g_pfn_DPA_DestroyCallback(v46, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                      v35[4] = 0LL;
                      DPA_Destroy(0LL);
                      v35[4] = 0LL;
                    }
                    v47 = GetProcessHeap();
                    HeapFree(v47, 0, v35);
                    return 1LL;
                  }
                  while ( 1 )
                  {
                    v36 = *(_DWORD *)v35;
                    if ( (*(_DWORD *)v35 & 0xF) == 0 && (v36 & 0x10000001) != 0x10000001 )
                      goto LABEL_56;
                    if ( (v36 & 0x10000001) == 0x10000001 )
                    {
                      v40 = *((_QWORD *)v35[1] + 6);
                      *(_DWORD *)v35 &= 0xEFFFFFFE;
                      goto LABEL_43;
                    }
                    v37 = v35[3];
                    if ( v37 || (v37 = v35[2]) != 0LL )
                      v35[3] = *(struct CIDLNode **)v37;
                    if ( v35[3] )
                    {
                      v38 = v35[3];
                      if ( v38 )
                        v39 = (__int64)v38 + 8;
                      else
                        v39 = 0LL;
                      if ( (*(_DWORD *)v39 & *(_DWORD *)v35) != 0 )
                      {
                        v40 = *(_QWORD *)(v39 + 8);
LABEL_43:
                        v41 = (*(_BYTE *)(v40 + 104) & 1) == 0;
                        *(_DWORD *)(v40 + 40) = 0;
                        if ( !v41 )
                        {
                          if ( !*(_DWORD *)(v40 + 80) )
                          {
                            if ( (SHGetAttributesWithBindCtx(0LL, *(const ITEMIDLIST **)(v40 + 8), v34, 0x40000000) & 0x40000000) != 0 )
                              v48 = 1;
                            else
                              v48 = 2;
                            *(_DWORD *)(v40 + 80) = v48;
                          }
                          if ( *(_DWORD *)(v40 + 80) == 1 )
                          {
                            v42 = TranslateAliasWithEvent(
                                    0,
                                    v25,
                                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v40 + 88),
                                    *(const ITEMIDLIST **)(v40 + 8));
                            CoTaskMemFree(0LL);
                            if ( v42 )
                              CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v40 + 48), v42, v29, 0LL);
                            CoTaskMemFree(v42);
                          }
                        }
                        ++*(_DWORD *)(v40 + 84);
                        goto LABEL_33;
                      }
                    }
                    else
                    {
                      v43 = *(_DWORD *)v35;
                      if ( (*(_DWORD *)v35 & 7) == 0 )
                      {
                        if ( (v43 & 8) == 0 )
                          goto LABEL_55;
                        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v35 + 4), v35 + 1) )
                        {
                          *(_DWORD *)v35 &= ~8u;
                          goto LABEL_55;
                        }
LABEL_86:
                        v35[2] = (struct CIDLNode *)((char *)v35[1] + 40);
                        v35[3] = 0LL;
                        goto LABEL_55;
                      }
                      v44 = *((_QWORD *)v35[1] + 3);
                      v35[1] = (struct CIDLNode *)v44;
                      if ( v44 )
                      {
                        v35[3] = 0LL;
                        v35[2] = (struct CIDLNode *)(v44 + 40);
                        if ( (v43 & 1) != 0 )
                        {
                          *(_DWORD *)v35 = v43 & 0xFFFFFFFE;
                        }
                        else if ( (v43 & 3) != 0 )
                        {
                          *(_DWORD *)v35 = v43 & 0xFFFFFFFC;
                        }
                        goto LABEL_55;
                      }
                      v45 = v43 & 0xFFFFFFF8;
                      *(_DWORD *)v35 = v45;
                      if ( (v45 & 8) != 0
                        && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v35 + 4), v35 + 1) )
                      {
                        goto LABEL_86;
                      }
                    }
LABEL_55:
                    if ( !v35[1] )
                      goto LABEL_56;
                  }
                }
              }
              Src = v28;
              v49 = (_WORD *)((char *)v30 + *(unsigned __int16 *)v30);
              if ( v49 && *v49 )
              {
                LOBYTE(v32) = 4;
                v52 = 4;
                goto LABEL_28;
              }
              v32 = 6;
            }
            else
            {
              Src = (void *)*((_QWORD *)this + 7);
              v32 = 15;
            }
            v52 = v32;
            goto LABEL_28;
          }
        }
      }
      else
      {
        *(_QWORD *)(v14 + 8) = 0LL;
      }
    }
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'((char *)lpMem);
    return 0LL;
  }
  return result;
}
