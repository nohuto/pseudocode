/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x1802DB400 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_010207807052c40a6e15eac9f920b837_::operator() @ 0x1802DBAB8 (_lambda_010207807052c40a6e15eac9f920b837_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x1802E3FA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  IUnknown *v6; // rcx
  unsigned int v7; // r15d
  void *v8; // rcx
  unsigned int v9; // r8d
  int v10; // r9d
  int *v11; // r10
  int v12; // edx
  int v13; // esi
  int v14; // ecx
  int v15; // ebx
  struct _DSA *v16; // rcx
  char v17; // bl
  struct _DSA *v18; // rcx
  unsigned int v19; // eax
  int *v20; // rcx
  int v21; // ebx
  int v22; // esi
  unsigned int i; // edx
  unsigned int v24; // edx
  __int64 v25; // rax
  char v26; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 pitem; // [rsp+78h] [rbp-1h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+Fh] BYREF
  int v31; // [rsp+90h] [rbp+17h] BYREF

  v31 = 0;
  if ( a3 )
  {
    DCA_InsertItem(*(struct _DCA **)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    v16 = *a2;
    v31 = -1;
    DSA_InsertItem(v16, 0x7FFFFFFF, &v31);
  }
  if ( (*(_BYTE *)(a1 + 1356) & 0x10) == 0 )
  {
    v6 = *(IUnknown **)(a1 + 8);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v6,
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) == 0 && (*(_DWORD *)(a1 + 1356) & 0x200) == 0 )
      goto LABEL_9;
    if ( !*(_QWORD *)(a1 + 1376) )
      goto LABEL_9;
    v7 = *(_DWORD *)(a1 + 1376);
    hMem = 0LL;
    pitem = 0LL;
    if ( (int)ULongLongMult(v7, 4uLL, &pitem) < 0 || CTLocalAllocPolicy::Alloc(v8, 0x40u, pitem, &hMem) < 0 )
      goto LABEL_9;
    v27 = 0;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v19 = 0;
      do
      {
        v20 = *(int **)(a1 + 208);
        v21 = *v20;
        _AddItemsFromKey(
          v20,
          *(_QWORD *)(a1 + 8LL * v19 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_BYTE *)(a1 + 1304) & 0x40) != 0,
          hMem,
          *(_QWORD *)(a1 + 1368),
          v7,
          *(_QWORD *)(a1 + 216));
        v22 = **(_DWORD **)(a1 + 208) - v21;
        if ( v22 > 0 )
        {
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v27);
            --v22;
          }
          while ( v22 );
        }
        v19 = v27 + 1;
        v27 = v19;
      }
      while ( v19 < *(_DWORD *)(a1 + 264) );
    }
    v17 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v27 = 0;
      for ( i = 0; ; v27 = i )
      {
        if ( i >= v7 )
          goto LABEL_20;
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl) )
          goto LABEL_39;
        v24 = v27;
        if ( !*((_DWORD *)hMem + v27) )
        {
          LODWORD(pitem) = 0;
          if ( *(_DWORD *)(a1 + 264) )
            break;
        }
LABEL_40:
        if ( !*((_DWORD *)hMem + v24) )
        {
          v17 = 0;
          DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
          DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
          if ( *a2 )
            DSA_DeleteAllItems(*a2);
          if ( a3 )
          {
            DCA_InsertItem(*(struct _DCA **)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
            v18 = *a2;
            v31 = -1;
            DSA_InsertItem(v18, 0x7FFFFFFF, &v31);
          }
          goto LABEL_20;
        }
        i = v24 + 1;
      }
      do
      {
        v25 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
                (unsigned int)&v26,
                a1,
                (unsigned int)&pitem,
                (unsigned int)&v27,
                (__int64)&hMem);
        lambda_010207807052c40a6e15eac9f920b837_::operator()(v25);
        LODWORD(pitem) = pitem + 1;
      }
      while ( (unsigned int)pitem < *(_DWORD *)(a1 + 264) );
LABEL_39:
      v24 = v27;
      goto LABEL_40;
    }
LABEL_20:
    LocalFree(hMem);
    if ( !v17 )
    {
LABEL_9:
      v9 = 0;
      for ( LODWORD(pitem) = 0; v9 < *(_DWORD *)(a1 + 264); LODWORD(pitem) = v9 )
      {
        v10 = *(_DWORD *)(a1 + 1356);
        v11 = *(int **)(a1 + 208);
        v12 = (v10 & 0x40) != 0;
        v13 = *v11;
        if ( (v10 & 0x800) != 0 )
          v12 = ((*(_DWORD *)(a1 + 1356) & 0x40) != 0) + 4;
        v14 = v12 | 8;
        if ( (v10 & 0x1000) == 0 )
          v14 = v12;
        if ( (v10 & 0x2000) != 0 )
          v14 |= 0x10u;
        _AddItemsFromKey(
          v11,
          *(_QWORD *)(a1 + 8LL * v9 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          v14,
          0LL,
          0LL,
          0,
          *(_QWORD *)(a1 + 216));
        v15 = **(_DWORD **)(a1 + 208) - v13;
        if ( v15 > 0 )
        {
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &pitem);
            --v15;
          }
          while ( v15 );
        }
        v9 = pitem + 1;
      }
    }
  }
}
