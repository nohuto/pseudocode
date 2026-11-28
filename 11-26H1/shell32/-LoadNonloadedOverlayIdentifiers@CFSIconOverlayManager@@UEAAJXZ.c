/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180036400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x180036798 (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800368E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180037DA0 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int v2; // r12d
  int *v3; // rax
  int v4; // r15d
  int i; // esi
  __int64 *ItemPtr; // rbx
  __int64 v7; // rcx
  int v8; // eax
  int appended; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HDSA v12; // rbx
  int j; // esi
  _DWORD *v14; // r15
  int k; // ebx
  const struct FSIconOverlay *v16; // rax
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  _BYTE v22[560]; // [rsp+60h] [rbp-A0h] BYREF
  HDSA hdsa; // [rsp+290h] [rbp+190h] BYREF
  HDSA v24; // [rsp+298h] [rbp+198h] BYREF
  _DWORD v25[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE pitem[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v27[552]; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v28[80]; // [rsp+4E0h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  g_fLoadExternalOverlays = 1;
  v2 = 0;
  v24 = DSA_Create(16, 10);
  if ( v24 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    v3 = (int *)*((_QWORD *)this + 2);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = (__int64 *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
      v7 = *ItemPtr;
      if ( *ItemPtr )
      {
        v25[0] = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 40LL))(v7, v25);
        if ( v8 != -2147023174 )
        {
          if ( v8 >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v24, ItemPtr + 1);
            v10 = appended;
            if ( appended < 0 )
            {
              v11 = 420LL;
LABEL_16:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v11,
                (int)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)appended);
              goto LABEL_41;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A2,
              (int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v8);
          }
        }
      }
    }
    hdsa = 0LL;
    appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&v24, &hdsa);
    v10 = appended;
    if ( appended < 0 )
    {
      v11 = 426LL;
      goto LABEL_16;
    }
    v12 = hdsa;
    if ( hdsa )
      v2 = *(_DWORD *)hdsa;
    for ( j = 0; ; ++j )
    {
      if ( j >= v2 )
      {
        CDSA_Base<FSIconOverlay>::DestroyCallback(&hdsa);
        CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v24);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
        return 0LL;
      }
      memset_0(pitem, 0, 0x230uLL);
      if ( v12 )
      {
        if ( j >= 0 && j < *(_DWORD *)v12 )
          break;
      }
LABEL_34:
      ;
    }
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)v12 + 1) + (unsigned int)(j * *((_DWORD *)v12 + 5))),
      *((unsigned int *)v12 + 5));
    v14 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v14 )
      LODWORD(v14) = *v14;
    for ( k = 0; ; ++k )
    {
      if ( k >= (int)v14 )
        goto LABEL_32;
      v16 = (const struct FSIconOverlay *)DSA_GetItemPtr(*((HDSA *)this + 2), k);
      if ( !(unsigned int)CFSIconOverlayManager::CompareIconOverlayCLSID((const struct FSIconOverlay *)pitem, v16, 0LL) )
        break;
    }
    if ( k < 0 || DSA_DeleteItem(*((HDSA *)this + 2), k) )
    {
LABEL_32:
      if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) != -1 )
      {
        memset_0(v22, 0, sizeof(v22));
        DSA_SetItem(hdsa, j, v22);
        v12 = hdsa;
        goto LABEL_34;
      }
      v18 = retaddr;
      v10 = -2147024882;
      v19 = 2147942414LL;
      v20 = 454LL;
      goto LABEL_39;
    }
    *(_WORD *)v28 = 0;
    v17 = SHStringFromGUIDW(v27, v28, 39LL);
    v10 = v17;
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      v10 = -2147019873;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C2,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007139FLL,
        (int)"deleting icon overlay failed. The CLSID is %ws.",
        v28,
        &hdsa,
        1,
        &v24,
        this,
        1);
      goto LABEL_40;
    }
    v19 = (unsigned int)v17;
    v20 = 449LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(v18, (void *)v20, (int)"shell\\shell32\\ovrlaymn.cpp", (const char *)v19);
LABEL_40:
    CDSA_Base<FSIconOverlay>::DestroyCallback(&hdsa);
LABEL_41:
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v24);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x188,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return v10;
}
