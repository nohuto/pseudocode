/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802DF680
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DF8F0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const OLECHAR *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  HRESULT Objects; // ebx
  unsigned int i; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v11; // [rsp+40h] [rbp-59h] BYREF
  __int64 v12; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-49h] BYREF
  __int64 v14; // [rsp+58h] [rbp-41h]
  __int64 v15; // [rsp+60h] [rbp-39h]
  CLSID pclsid; // [rsp+68h] [rbp-31h] BYREF
  int v17; // [rsp+78h] [rbp-21h] BYREF
  DEVPROPKEY v18; // [rsp+80h] [rbp-19h]
  int v19; // [rsp+94h] [rbp-5h]
  __int64 v20; // [rsp+98h] [rbp-1h]
  int v21; // [rsp+A0h] [rbp+7h]
  int v22; // [rsp+A4h] [rbp+Bh]
  CLSID *p_pclsid; // [rsp+A8h] [rbp+Fh]
  DEVPROPKEY v24; // [rsp+B0h] [rbp+17h] BYREF
  int v25; // [rsp+C4h] [rbp+2Bh]
  __int64 v26; // [rsp+C8h] [rbp+2Fh]

  *a2 = 0LL;
  v13 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  pclsid = 0LL;
  Objects = CLSIDFromString(a1, &pclsid);
  v24 = DEVPKEY_NAME;
  v25 = 0;
  v26 = 0LL;
  v11 = 0;
  v12 = 0LL;
  if ( Objects >= 0 )
  {
    v18 = DEVPKEY_Device_ModelId;
    v17 = 2;
    p_pclsid = &pclsid;
    v19 = 0;
    v20 = 0LL;
    v21 = 13;
    v22 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, &v24, 1, &v17, &v11, &v12);
    if ( Objects >= 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        v6 = 32LL * i;
        if ( *(_DWORD *)(v6 + v12 + 16) == 1 )
        {
          v7 = *(_QWORD *)(v6 + v12 + 24);
          if ( *(_DWORD *)(v7 + 16) == 10 )
          {
            v8 = *(_QWORD *)v7 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
            if ( *(_QWORD *)v7 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
              v8 = *(_QWORD *)(v7 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
            if ( !v8 && *(_DWORD *)(v7 + 32) == 18 )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v13,
                     *(_QWORD *)(v7 + 40),
                     0xFFFFFFFFFFFFFFFFuLL);
              v3 = v13;
              Objects = v9;
              if ( v9 < 0 )
                goto LABEL_16;
              break;
            }
          }
        }
      }
      if ( !v3 || (Objects = 0, !*v3) )
        Objects = -2147418113;
    }
LABEL_16:
    if ( v12 )
    {
      DevFreeObjects(v11);
      v12 = 0LL;
    }
    if ( Objects >= 0 )
    {
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)Objects;
}
