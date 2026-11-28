/*
 * XREFs of ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18052EBE8
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180478524 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034BFC0 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 */

__int64 __fastcall GetMiracastDeviceInterfaceIDFromDisplayName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // r15
  HMODULE Library; // rax
  HMODULE v6; // rdi
  int v7; // ebx
  FARPROC ProcAddress; // rsi
  FARPROC v9; // r14
  __int64 v10; // rax
  int v11; // eax
  unsigned int v13; // [rsp+40h] [rbp-79h] BYREF
  __int64 v14; // [rsp+48h] [rbp-71h] BYREF
  wchar_t *v15; // [rsp+50h] [rbp-69h] BYREF
  __int64 v16; // [rsp+58h] [rbp-61h]
  __int64 v17; // [rsp+60h] [rbp-59h]
  unsigned __int16 *v18; // [rsp+68h] [rbp-51h] BYREF
  __int64 v19; // [rsp+70h] [rbp-49h]
  __int64 v20; // [rsp+78h] [rbp-41h]
  int v21; // [rsp+80h] [rbp-39h] BYREF
  DEVPROPKEY v22; // [rsp+88h] [rbp-31h]
  int v23; // [rsp+9Ch] [rbp-1Dh]
  __int64 v24; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+A8h] [rbp-11h]
  int v26; // [rsp+ACh] [rbp-Dh]
  wchar_t *v27; // [rsp+B0h] [rbp-9h]
  _OWORD v28[2]; // [rsp+B8h] [rbp-1h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v28[0] = *(_OWORD *)L"SWD\\WIFIDIRECT\\";
  v4 = 0LL;
  v28[1] = *(_OWORD *)L"DIRECT\\";
  Library = LoadLibraryExW(L"cfgmgr32.dll", 0LL, 0x800u);
  v6 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DevGetObjects");
    if ( ProcAddress && (v9 = GetProcAddress(v6, "DevFreeObjects")) != 0LL )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
             &v15,
             L"%s%s",
             v28,
             a1);
      if ( v7 >= 0 )
      {
        v22 = DEVPKEY_Device_InstanceId;
        v10 = v16;
        v13 = 0;
        v14 = 0LL;
        v21 = 131074;
        v23 = 0;
        v24 = 0LL;
        v25 = 18;
        if ( v16 == -1 )
        {
          if ( v15 )
          {
            do
              ++v10;
            while ( v15[v10] );
          }
          else
          {
            v10 = 0LL;
          }
          v16 = v10;
        }
        v27 = v15;
        v26 = 2 * v10 + 2;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, int *, unsigned int *, __int64 *))ProcAddress)(
               1LL,
               0LL,
               0LL,
               0LL,
               1,
               &v21,
               &v13,
               &v14);
        if ( v7 >= 0 )
        {
          if ( v13 )
          {
            v11 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                    &v18,
                    *(const unsigned __int16 **)(v14 + 8),
                    0xFFFFFFFFFFFFFFFFuLL);
            v4 = v18;
            v7 = v11;
          }
          else
          {
            v7 = -2147467259;
          }
        }
        if ( v14 )
          ((void (__fastcall *)(_QWORD, __int64))v9)(v13, v14);
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    else
    {
      v7 = -2147467259;
    }
    FreeLibrary(v6);
    if ( v7 >= 0 )
    {
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      *a2 = v4;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)v7;
}
