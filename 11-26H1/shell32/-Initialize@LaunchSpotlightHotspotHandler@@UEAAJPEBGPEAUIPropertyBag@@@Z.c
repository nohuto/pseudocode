/*
 * XREFs of ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180396B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x18038F12C (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18038F290 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchSpotlightHotspotHandler::Initialize(
        LaunchSpotlightHotspotHandler *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  _QWORD *v5; // r14
  __int64 v6; // rdx
  unsigned int v7; // ebx
  char v8; // al
  int v9; // r8d
  DWORD v11; // [rsp+30h] [rbp-49h] BYREF
  DWORD v12; // [rsp+34h] [rbp-45h] BYREF
  PWSTR value; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h]
  __int64 v15; // [rsp+48h] [rbp-31h]
  PWSTR v16; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  PWSTR v19; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  PWSTR v22; // [rsp+80h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+Fh]
  __int64 v24; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = (_QWORD *)((char *)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 28);
  value = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
    v14 = -1LL;
    v15 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", &value);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
    v23 = -1LL;
    v24 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", &v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
    v20 = -1LL;
    v21 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", &v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
    v17 = -1LL;
    v18 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"action", &v16);
    PSPropertyBag_ReadDWORD(a3, L"interaction", (DWORD *)this + 63);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d edgeUI=%ws",
      v22,
      v19,
      v16,
      *((_DWORD *)this + 63),
      value);
    v7 = 0;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v22) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 176,
        (__int64 *)&v22);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v19) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 200,
        (__int64 *)&v19);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v16) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 224,
        (__int64 *)&v16);
    v11 = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &v11);
    *((_BYTE *)this + 257) = v11 != 0;
    v12 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v12);
    if ( v12 )
    {
      v8 = 1;
      v9 = 1;
    }
    else
    {
      v8 = 0;
      v9 = 0;
    }
    *((_BYTE *)this + 258) = v8;
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize next=%d interactiondisabled=%d",
      *((unsigned __int8 *)this + 257),
      v9);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&value)
      || !lstrcmpW(value, L"iriscreative") )
    {
      *((_BYTE *)this + 256) = 1;
    }
    else
    {
      *((_BYTE *)this + 256) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&value);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&value) )
      {
        v6 = 198LL;
        goto LABEL_16;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)v5,
        (__int64 *)&value);
    }
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize m_isCloudContent=%d m_edgeUri=%ws",
      *((unsigned __int8 *)this + 256),
      *v5);
    goto LABEL_20;
  }
  v6 = 148LL;
LABEL_16:
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)0x80070057LL);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
  return v7;
}
