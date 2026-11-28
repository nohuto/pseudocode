/*
 * XREFs of ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18004049C
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040900 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18002B410 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801F8EA8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_HandleAppStarted(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  HRESULT v2; // edi
  const struct _FILETIME *v5; // r8
  const struct _FILETIME *v7; // r8
  FILETIME v8; // rax
  int v9; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  FILETIME v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  FILETIME v13; // [rsp+40h] [rbp-40h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 149) )
  {
    v9 = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *, const WCHAR *, int *))(*(_QWORD *)a2 + 88LL))(
        a2,
        L"Microsoft.Windows.Desktop",
        &v9);
      if ( v9 )
      {
        *((_BYTE *)this + 149) = 1;
        if ( BackstackHelpers::IsBackstackTimestampForApp(
               a2,
               (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
               v5) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
          v2 = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 &ppvOut);
          if ( v2 < 0 )
            goto LABEL_16;
          v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v12);
          if ( v2 < 0 )
            goto LABEL_16;
          (*(void (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v9);
          if ( v9 || !v12 )
          {
            v8 = BackstackHelpers::s_FILETIME_MAX;
          }
          else if ( *((_BYTE *)this + 148) )
          {
            v2 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)a2 + 80LL))(
                   a2,
                   &v13);
            if ( v2 < 0 )
            {
LABEL_16:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
              return (unsigned int)v2;
            }
            v8 = v13;
          }
          else
          {
            v8 = BackstackHelpers::s_FILETIME_MIN;
          }
          v11 = v8;
          v2 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v11, v7);
          goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)v2;
}
