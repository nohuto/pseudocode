/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180142F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800AC688 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800B0598 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD878 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x18014286C (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180143650 (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801436E8 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 *a3, int a4, LONG *a5)
{
  int Instance; // ebx
  __int64 v10; // rax
  int (__fastcall *v11)(__int64 *, _QWORD, GUID *, struct IPopupCommand **); // rbx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **); // rdi
  unsigned int v14; // edx
  struct IPopupWindow *v15; // rdi
  struct IPopupCommand *v17; // [rsp+30h] [rbp-50h] BYREF
  struct IPopupWindow *v18; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-40h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(a1 + 32), (__int64)a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 - 40 + 80) = a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v10 = *a3;
      hWnd[0] = 0LL;
      v17 = 0LL;
      v11 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPopupCommand **))(v10 + 24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      if ( v11(a3, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v17) >= 0
        && (*(int (__fastcall **)(struct IPopupCommand *, HWND *))(*(_QWORD *)v17 + 32LL))(v17, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    }
    v12 = ppv[0];
    v18 = 0LL;
    v13 = *(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)ppv[0]
                                                                                                + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    Instance = v13(v12, a2, &Rect, 1LL, &v18);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 40), v18);
      if ( Instance >= 0 )
      {
        v15 = v18;
        v17 = 0LL;
        Instance = CAppCrusherPopup::_CreateCommand((CAppCrusherPopup *)(a1 - 40), v14, &v17);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, struct IPopupCommand **))(*(_QWORD *)v15 + 64LL))(
                       v15,
                       1LL,
                       &v17);
        SafeRelease<IShellItemArray>((__int64 *)&v17);
        if ( Instance >= 0 )
        {
          v17 = 0LL;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          HIDWORD(hWnd[1]) = Rect.bottom;
          LODWORD(hWnd[1]) = 0;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          Instance = Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
                       a1 - 40,
                       (__int128 *)hWnd,
                       (__int64 *)&v17);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct IPopupCommand *))(*(_QWORD *)v18 + 168LL))(
                         v18,
                         v17);
            if ( Instance >= 0 )
              Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)(a1 + 24), &v18);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
