/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F78F4
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1802F33F0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F35A0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     WPP_SF_dd @ 0x1801E1F28 (WPP_SF_dd_ea_1801E1F28.c)
 *     ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1802F63C8 (--1-$CLockHGLOBAL@E@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1802F63F0 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ @ 0x1802F6AF8 (-DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1802F6C94 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1802F7364 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1802F7650 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180389EDC (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CQuickSharingTargetList::UpdateTarget(__int64 a1, CQuickLinkInfoPriv *a2, int a3, ...)
{
  CQuickSharingTargetList *v5; // rcx
  int MruDataList; // r14d
  int v7; // eax
  HGLOBAL v8; // rsi
  LPVOID v9; // rax
  struct IMruDataList2 *v10; // rbx
  LPVOID v11; // rdi
  int v12; // eax
  HGLOBAL v13; // rdi
  LPVOID v14; // rax
  unsigned int v15; // r13d
  int v16; // r14d
  CQuickLinkInfoPriv *v17; // rcx
  CQuickLinkInfoPriv *v18; // rcx
  __int64 v20; // [rsp+28h] [rbp-E0h]
  struct IMruDataList2 *v21; // [rsp+38h] [rbp-D0h] BYREF
  HGLOBAL v22; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-C0h]
  _QWORD v24[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[80]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp-40h]
  __int64 v29; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v30[80]; // [rsp+E0h] [rbp-28h] BYREF
  int v31; // [rsp+130h] [rbp+28h]
  __int64 v32; // [rsp+138h] [rbp+30h]
  __int64 v33; // [rsp+188h] [rbp+80h] BYREF
  HGLOBAL hMem; // [rsp+1A0h] [rbp+98h] BYREF
  va_list hMema; // [rsp+1A0h] [rbp+98h]
  va_list va1; // [rsp+1A8h] [rbp+A0h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HGLOBAL);
  v33 = a1;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, &v21);
  if ( MruDataList >= 0 )
  {
    LODWORD(v33) = 0;
    hMem = 0LL;
    v7 = CQuickLinkInfoPriv::Serialize(a2, (void **)hMema, (unsigned int *)&v33);
    v8 = hMem;
    MruDataList = v7;
    if ( v7 < 0 )
      goto LABEL_33;
    v24[0] = hMem;
    v9 = GlobalLock(hMem);
    v10 = v21;
    v11 = v9;
    LODWORD(hMem) = 0;
    v24[1] = v9;
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, HGLOBAL *))(*(_QWORD *)v21 + 48LL))(
           v21,
           v9,
           (unsigned int)v33,
           (HGLOBAL *)hMema) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile(a2);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL))(
                          v10,
                          v11,
                          0xFFFFFFFFLL,
                          (unsigned int)v33,
                          0LL);
          if ( MruDataList < 0 )
            CQuickLinkInfoPriv::DeleteThumbnailFile(a2);
        }
      }
      goto LABEL_32;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_32:
        CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)v24);
LABEL_33:
        GlobalFree(v8);
        if ( MruDataList >= 0 )
          goto LABEL_38;
        goto LABEL_34;
      }
      v25 = 0LL;
      v28 = 0LL;
      memset_0(v26, 0, 0x58uLL);
      MruDataList = GetQuickLinkAtIndex(v10, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v26);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v10 + 72LL))(
                        v10,
                        (unsigned int)hMem);
        if ( MruDataList >= 0 )
          CQuickLinkInfoPriv::DeleteThumbnailFile((CQuickLinkInfoPriv *)&v25);
      }
      v18 = (CQuickLinkInfoPriv *)&v25;
LABEL_25:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv(v18);
      goto LABEL_32;
    }
    v29 = 0LL;
    v32 = 0LL;
    memset_0(v30, 0, 0x58uLL);
    MruDataList = GetQuickLinkAtIndex(v10, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v30);
    if ( MruDataList < 0 )
    {
LABEL_19:
      v18 = (CQuickLinkInfoPriv *)&v29;
      goto LABEL_25;
    }
    LODWORD(v33) = 0;
    *((_DWORD *)a2 + 22) = v31 + 1;
    v22 = 0LL;
    v12 = CQuickLinkInfoPriv::Serialize(a2, &v22, (unsigned int *)&v33);
    v13 = v22;
    MruDataList = v12;
    if ( v12 < 0 )
    {
LABEL_18:
      GlobalFree(v13);
      goto LABEL_19;
    }
    v14 = GlobalLock(v22);
    v25 = 0LL;
    v23 = v14;
    v28 = 0LL;
    memset_0(v26, 0, 0x58uLL);
    v15 = (unsigned int)hMem;
    if ( (int)hMem > 0 )
    {
      do
      {
        v16 = v15 - 1;
        if ( GetQuickLinkAtIndex(v10, v15 - 1, (struct QUICK_LINK_INFO_PRIV *)v26) < 0 )
          break;
        if ( v27 >= *((_DWORD *)a2 + 22) )
          break;
        --v15;
      }
      while ( v16 > 0 );
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile(a2);
    if ( MruDataList >= 0 )
    {
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL))(
                      v10,
                      v23,
                      v15,
                      (unsigned int)v33,
                      0LL);
      if ( MruDataList < 0 )
      {
        v17 = a2;
        goto LABEL_16;
      }
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      (unsigned int)((_DWORD)hMem + 1));
      if ( MruDataList >= 0 )
      {
        v17 = (CQuickLinkInfoPriv *)&v29;
LABEL_16:
        CQuickLinkInfoPriv::DeleteThumbnailFile(v17);
      }
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v25);
    CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v22);
    goto LABEL_18;
  }
LABEL_34:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    LODWORD(v20) = a3;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      &WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
      MruDataList,
      v20);
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)MruDataList;
}
