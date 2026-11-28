/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801CB5EC
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x1801CAAE4 (--4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CBA04 (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r15
  __int64 v6; // rsi
  IUnknown **v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-50h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v6 = a3[1];
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 56LL))(
           v6,
           *a3,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v11 + 24LL))(v11, 0LL, &rc);
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
      InflateRect(&rc, 0, 6);
    }
  }
  v8 = (IUnknown **)(a1 + 240);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 240));
  v9 = CAppCrusherPopup_CreateInstance(v3, *a3, a2, &rc);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(*v8, (IUnknown *)a1);
    AC_CLOSE_INFO::operator=(a1 + 208, (__int64)a3);
    v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->__vftable[1].AddRef)(*v8);
    if ( v9 < 0 )
    {
      IUnknown_SetSite(*v8, 0LL);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 240));
      AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)(a1 + 208));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v9;
}
