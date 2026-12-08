/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(
        const unsigned __int16 *a1,
        unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  int Objects; // ebx
  unsigned int i; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-79h]
  unsigned int v12; // [rsp+40h] [rbp-59h] BYREF
  __int64 v13; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  CLSID pclsid; // [rsp+68h] [rbp-31h] BYREF
  int v18; // [rsp+78h] [rbp-21h] BYREF
  DEVPROPKEY v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+94h] [rbp-5h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A4h] [rbp+Bh]
  CLSID *p_pclsid; // [rsp+A8h] [rbp+Fh]
  DEVPROPKEY v25; // [rsp+B0h] [rbp+17h] BYREF
  int v26; // [rsp+C4h] [rbp+2Bh]
  __int64 v27; // [rsp+C8h] [rbp+2Fh]

  *a2 = 0LL;
  v14 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  pclsid = 0LL;
  Objects = CLSIDFromString(a1, &pclsid);
  v25 = DEVPKEY_NAME;
  v26 = 0;
  v27 = 0LL;
  v12 = 0;
  v13 = 0LL;
  if ( Objects >= 0 )
  {
    v19 = DEVPKEY_Device_ModelId;
    v18 = 2;
    p_pclsid = &pclsid;
    v20 = 0;
    v21 = 0LL;
    LODWORD(v11) = 1;
    v22 = 13;
    v23 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, (__int64)&v25, v11, (__int64)&v18, (__int64)&v12, (__int64)&v13);
    if ( Objects >= 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        v6 = 32LL * i;
        if ( *(_DWORD *)(v6 + v13 + 16) == 1 )
        {
          v7 = *(_QWORD *)(v6 + v13 + 24);
          if ( *(_DWORD *)(v7 + 16) == 10 )
          {
            v8 = *(_QWORD *)v7 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
            if ( *(_QWORD *)v7 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
            {
              v8 = *(_QWORD *)(v7 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
            }
            if ( !v8 && *(_DWORD *)(v7 + 32) == 18 )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (LPVOID *)&v14,
                     *(_QWORD *)(v7 + 40),
                     (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
              v3 = v14;
              Objects = v9;
              if ( v9 < 0 )
              {
                goto LABEL_16;
              }
              break;
            }
          }
        }
      }
      if ( !v3 || (Objects = 0, !*v3) )
      {
        Objects = -2147418113;
      }
    }
LABEL_16:
    if ( v13 )
    {
      DevFreeObjects(v12);
      v13 = 0LL;
    }
    if ( Objects >= 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)Objects;
}
