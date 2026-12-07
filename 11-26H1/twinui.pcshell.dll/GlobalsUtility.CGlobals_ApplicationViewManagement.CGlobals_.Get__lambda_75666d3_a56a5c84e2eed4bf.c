/*
 * XREFs of GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_75666d3f525b2f2bac154c43ea5df633___
 * Callers:
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 * Callees:
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

void __fastcall GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_75666d3f525b2f2bac154c43ea5df633___(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx
  HKEY v3; // rcx
  const WCHAR **v4; // r14
  const WCHAR *v5; // rdx
  unsigned __int32 ValueW; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rdx
  int *v10; // rdx
  _DWORD pvData[2]; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 pcbData; // [rsp+68h] [rbp+10h] BYREF

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&pcbData);
  v2 = (volatile signed __int32 *)pcbData;
  if ( pcbData )
  {
    v3 = *(HKEY *)(pcbData + 40);
    v4 = *(const WCHAR ***)a1;
    v12 = 0;
    if ( v3 )
    {
      v5 = *v4;
      LODWORD(pcbData) = 12;
      ValueW = RegGetValueW(v3, v5, L"CloakType", 8u, 0LL, pvData, (LPDWORD)&pcbData);
      if ( ValueW == 2 )
      {
        goto LABEL_11;
      }
      if ( ValueW )
      {
        if ( (int)wil::details::in1diag3::Return_Win32(
                    retaddr,
                    127LL,
                    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
                    (const char *)ValueW) < 0 )
        {
          goto LABEL_11;
        }
        goto LABEL_6;
      }
      if ( (_DWORD)pcbData == 12 )
      {
LABEL_6:
        if ( pvData[0] != 4 )
        {
          v7 = 61LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v7,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\Persistence.h",
            (const char *)0x8007000DLL);
          goto LABEL_11;
        }
        if ( pvData[1] != 1129590832 )
        {
          v7 = 62LL;
          goto LABEL_17;
        }
        v10 = (int *)(*(_QWORD *)(a1 + 8) + 264LL);
        *v10 = v12 & 3;
        ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
          v4,
          v10);
LABEL_11:
        if ( v2 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release(v2);
        }
        return;
      }
      v8 = -2147024883;
      v9 = 129LL;
    }
    else
    {
      v8 = -2144927145;
      v9 = 113LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)v8);
    goto LABEL_11;
  }
}
