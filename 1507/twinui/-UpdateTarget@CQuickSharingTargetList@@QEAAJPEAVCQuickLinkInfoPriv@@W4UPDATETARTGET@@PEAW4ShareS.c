/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18046CDE0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046CF90 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x18046B534 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x18046B7A4 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x18046F380 (--1-$CLockHGLOBAL@E@@QEAA@XZ.c)
 *     ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ @ 0x18046F948 (-DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18046F9C8 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180470054 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1804702EC (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180540168 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::UpdateTarget(void *a1, CQuickLinkInfoPriv *a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r13d
  unsigned int *v5; // rbx
  CQuickSharingTargetList *v8; // rcx
  int MruDataList; // r14d
  int v10; // eax
  HGLOBAL v11; // rsi
  LPVOID v12; // rax
  struct IMruDataList2 *v13; // rbx
  int v14; // eax
  HGLOBAL v15; // rdi
  unsigned int v16; // r13d
  int v17; // r14d
  unsigned int v18; // eax
  CQuickLinkInfoPriv *v19; // rcx
  CQuickLinkInfoPriv *v20; // rcx
  unsigned int v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct IMruDataList2 *v23; // [rsp+40h] [rbp-C8h] BYREF
  HGLOBAL v24; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v25; // [rsp+50h] [rbp-B8h]
  HGLOBAL v26; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-A8h]
  char v28[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v29[80]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp-48h]
  char v31[8]; // [rsp+D8h] [rbp-30h] BYREF
  char v32[80]; // [rsp+E0h] [rbp-28h] BYREF
  int v33; // [rsp+130h] [rbp+28h]
  HGLOBAL hMem; // [rsp+188h] [rbp+80h] BYREF
  unsigned int *v35; // [rsp+1A0h] [rbp+98h]

  v35 = a4;
  hMem = a1;
  v4 = 0;
  v23 = 0LL;
  v5 = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v8, &v23);
  if ( MruDataList >= 0 )
  {
    v22[0] = 0;
    hMem = 0LL;
    v10 = CQuickLinkInfoPriv::Serialize(a2, &hMem, v22);
    v11 = hMem;
    MruDataList = v10;
    if ( v10 < 0 )
    {
LABEL_36:
      GlobalFree(v11);
      goto LABEL_37;
    }
    v26 = hMem;
    v12 = GlobalLock(hMem);
    v13 = v23;
    v27 = v12;
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, HGLOBAL *))(*(_QWORD *)v23 + 48LL))(
           v23,
           v12,
           v22[0],
           &hMem) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const unsigned __int16 **)a2);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                          v13,
                          v27,
                          0xFFFFFFFFLL,
                          v22[0],
                          0LL);
          if ( MruDataList < 0 )
            CQuickLinkInfoPriv::DeleteThumbnailFile(a2);
        }
      }
      goto LABEL_35;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_35:
        CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v26);
        v5 = v35;
        goto LABEL_36;
      }
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v28);
      MruDataList = GetQuickLinkAtIndex(v13, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v29);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v13 + 72LL))(
                        v13,
                        (unsigned int)hMem);
        if ( MruDataList >= 0 )
          CQuickLinkInfoPriv::DeleteThumbnailFile((CQuickLinkInfoPriv *)v28);
      }
      v20 = (CQuickLinkInfoPriv *)v28;
LABEL_28:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv(v20);
      goto LABEL_35;
    }
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v31);
    MruDataList = GetQuickLinkAtIndex(v13, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v32);
    if ( MruDataList < 0 )
    {
LABEL_22:
      v20 = (CQuickLinkInfoPriv *)v31;
      goto LABEL_28;
    }
    v4 = 1;
    v22[1] = 0;
    v24 = 0LL;
    v22[0] = 1;
    *((_DWORD *)a2 + 22) = v33 + 1;
    v14 = CQuickLinkInfoPriv::Serialize(a2, &v24, &v22[1]);
    v15 = v24;
    MruDataList = v14;
    if ( v14 < 0 )
    {
LABEL_21:
      GlobalFree(v15);
      goto LABEL_22;
    }
    v25 = GlobalLock(v24);
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v28);
    v16 = (unsigned int)hMem;
    if ( (int)hMem > 0 )
    {
      do
      {
        v17 = v16 - 1;
        if ( GetQuickLinkAtIndex(v13, v16 - 1, (struct QUICK_LINK_INFO_PRIV *)v29) < 0 )
          break;
        if ( v30 >= *((_DWORD *)a2 + 22) )
          break;
        --v16;
      }
      while ( v17 > 0 );
      v18 = v22[0];
      if ( v16 != (_DWORD)hMem )
        v18 = 3;
      v22[0] = v18;
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const unsigned __int16 **)a2);
    if ( MruDataList >= 0 )
    {
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                      v13,
                      v25,
                      v16,
                      v22[1],
                      0LL);
      if ( MruDataList < 0 )
      {
        v19 = a2;
        goto LABEL_19;
      }
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v13 + 72LL))(
                      v13,
                      (unsigned int)((_DWORD)hMem + 1));
      if ( MruDataList >= 0 )
      {
        v19 = (CQuickLinkInfoPriv *)v31;
LABEL_19:
        CQuickLinkInfoPriv::DeleteThumbnailFile(v19);
      }
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v28);
    CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v24);
    v4 = v22[0];
    goto LABEL_21;
  }
LABEL_37:
  if ( v5 )
    *v5 = v4;
  if ( MruDataList < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      17LL,
      &WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
      (unsigned int)MruDataList,
      a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)MruDataList;
}
