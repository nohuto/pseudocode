/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026FA10
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(CWRLObjectWithGITSite *a1, int a2)
{
  void **GITSitePtr; // rax
  HRESULT v5; // ebx
  volatile int *v6; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  BOOL v10; // r14d
  int v11; // esi
  void *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  BOOL v15; // [rsp+60h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(a1, v13);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v13, v6);
  if ( v5 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15);
    v5 = v9;
    if ( v9 < 0 )
    {
      v8 = 803LL;
LABEL_11:
      v7 = (unsigned int)v9;
      goto LABEL_12;
    }
    v10 = !v15;
    v15 = v10;
    v11 = a2 - 49;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, BOOL, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v10, 3LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v8 = 813LL;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(void *, BOOL, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v10, 1LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v8 = 809LL;
        goto LABEL_11;
      }
    }
    v5 = 0;
    goto LABEL_14;
  }
  v7 = (unsigned int)v5;
  v8 = 800LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v7);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
