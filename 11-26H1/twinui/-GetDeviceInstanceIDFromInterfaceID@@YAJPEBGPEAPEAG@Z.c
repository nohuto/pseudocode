/*
 * XREFs of ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1802FB924
 * Callers:
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x1802FE960 (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801A9144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall GetDeviceInstanceIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rdi
  int ObjectProperties; // eax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v10; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp+7h] BYREF
  __int64 v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  DEVPROPKEY v15; // [rsp+70h] [rbp+1Fh] BYREF
  int v16; // [rsp+84h] [rbp+33h]
  __int64 v17; // [rsp+88h] [rbp+37h]

  v2 = 0LL;
  *a2 = 0LL;
  v15 = DEVPKEY_Device_InstanceId;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v16 = 0;
  v17 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL, &v15, &v10, &v11);
  v5 = v11;
  v6 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v10 != 1 || *(_DWORD *)(v11 + 16) != 256 )
      goto LABEL_9;
    v7 = *(_QWORD *)v11 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v11 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
      v7 = *(_QWORD *)(v11 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    if ( !v7 && *(_DWORD *)(v11 + 32) == 18 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v12,
             *(char **)(v11 + 40),
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = v11;
      v6 = v8;
      v2 = v12;
    }
    else
    {
LABEL_9:
      v6 = -2147418113;
    }
  }
  if ( v5 )
  {
    DevFreeObjectProperties(v10, v5);
    v11 = 0LL;
  }
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a2 = v2;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v6;
}
