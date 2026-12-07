/*
 * XREFs of GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ
 * Callees:
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

void __fastcall GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx
  HKEY v3; // rcx
  const WCHAR *v4; // rdx
  unsigned __int32 ValueW; // eax
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int128 v9; // xmm0
  DWORD pcbData[4]; // [rsp+40h] [rbp-38h] BYREF
  _DWORD pvData[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)pcbData);
  v2 = *(volatile signed __int32 **)pcbData;
  if ( *(_QWORD *)pcbData )
  {
    v3 = *(HKEY *)(*(_QWORD *)pcbData + 40LL);
    v4 = **(const WCHAR ***)a1;
    if ( v3 )
    {
      pcbData[0] = 24;
      ValueW = RegGetValueW(v3, v4, L"VirtualDesktop", 8u, 0LL, pvData, pcbData);
      if ( ValueW == 2 )
      {
        v6 = -2147024894;
        goto LABEL_11;
      }
      if ( ValueW )
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               127LL,
               (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
               (const char *)ValueW);
        if ( v6 >= 0 )
        {
LABEL_6:
          if ( pvData[0] != 16 )
          {
            v7 = 61LL;
LABEL_19:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v7,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\Persistence.h",
              (const char *)0x8007000DLL);
            goto LABEL_12;
          }
          if ( pvData[1] != 1447309360 )
          {
            v7 = 62LL;
            goto LABEL_19;
          }
          v9 = v12;
LABEL_22:
          *(_OWORD *)(*(_QWORD *)(a1 + 8) + 112LL) = v9;
LABEL_12:
          if ( v2 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release(v2);
          }
          return;
        }
LABEL_11:
        if ( v6 < 0 )
        {
          goto LABEL_12;
        }
        v9 = *(_OWORD *)pcbData;
        goto LABEL_22;
      }
      if ( pcbData[0] == 24 )
      {
        goto LABEL_6;
      }
      v6 = -2147024883;
      v8 = 129LL;
    }
    else
    {
      v6 = -2144927145;
      v8 = 113LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
}
