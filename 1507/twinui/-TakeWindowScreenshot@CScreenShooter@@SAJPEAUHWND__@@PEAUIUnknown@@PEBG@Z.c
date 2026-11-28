/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x18056F32C
 * Callers:
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18044D350 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ??$QueueTask@V_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@Z @ 0x18056E47C (--$QueueTask@V_lambda_99edfeec89d3e0e4bebed17264ddab5f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18056F750 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18056FA7C (-_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18056FD70 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1805700A8 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshot(HWND hWnd, struct IUnknown *a2, const unsigned __int16 *a3)
{
  int v5; // edi
  HBITMAP v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  char v13; // [rsp+38h] [rbp-38h]
  HBITMAP v14; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-28h] BYREF
  char v16; // [rsp+60h] [rbp-10h]
  HBITMAP h; // [rsp+A8h] [rbp+38h] BYREF

  v5 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(hWnd, a2) )
    {
      h = 0LL;
      v5 = CScreenShooter::_TakeScreenshot(hWnd, &h);
      if ( v5 >= 0 )
      {
        v7 = h;
        CScreenShooter::_PutOnClipboard(h);
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0;
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v10,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v5 >= 0 )
        {
          v15[1] = v11;
          v15[2] = v12;
          v15[0] = v10;
          v14 = v7;
          v10 = 0LL;
          v12 = 0LL;
          v11 = 0LL;
          v16 = 0;
          v13 = 1;
          v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_99edfeec89d3e0e4bebed17264ddab5f_>(v8, (__int64)&v14);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
          if ( v5 >= 0 )
            v7 = 0LL;
          h = v7;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&h);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return (unsigned int)v5;
}
