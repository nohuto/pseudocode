/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_SetItem
 *     memcpy_0
 *     memset_0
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
    {
      v4 = *v3;
    }
    else
    {
      v4 = 0;
    }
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
                v11,
                (__int64)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)appended);
              goto LABEL_41;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              418LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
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
    {
      v2 = *(_DWORD *)hdsa;
    }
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
        {
          break;
        }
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
    {
      LODWORD(v14) = *v14;
    }
    for ( k = 0; ; ++k )
    {
      if ( k >= (int)v14 )
      {
        goto LABEL_32;
      }
      v16 = (const struct FSIconOverlay *)DSA_GetItemPtr(*((HDSA *)this + 2), k);
      if ( !CFSIconOverlayManager::CompareIconOverlayCLSID((const struct FSIconOverlay *)pitem, v16) )
      {
        break;
      }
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
    v17 = SHStringFromGUIDW((__int64)v27, (__int64)v28, 39LL);
    v10 = v17;
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      v10 = -2147019873;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C2,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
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
    wil::details::in1diag3::Return_Hr(v18, v20, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v19);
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
      392LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return v10;
}
