/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802ED734
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DF508 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802EC8B8 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        CapabilityUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // r8
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // eax
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  unsigned int v16; // [rsp+78h] [rbp+18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v3 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  *(_QWORD *)a2 = 0LL;
  if ( dword_1804E148C > *(_DWORD *)(ThreadLocalStoragePointer[v3] + 4LL) )
  {
    Init_thread_header(&dword_1804E148C);
    if ( dword_1804E148C == -1 )
    {
      *(DEVPROPKEY *)byte_1804E0200 = DEVPKEY_DeviceInterfaceClass_Name;
      dword_1804E0214 = 0;
      qword_1804E0218 = 0LL;
      Init_thread_footer(&dword_1804E148C);
    }
  }
  v16 = 0;
  v17 = 0LL;
  ObjectProperties = DevGetObjectProperties(4LL, this, 4LL, 1LL, byte_1804E0200, &v16, &v17);
  v8 = v17;
  v9 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v16 != 1 || *(_DWORD *)(v17 + 16) != 3 )
      goto LABEL_14;
    v10 = *(_QWORD *)v17 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1;
    if ( *(_QWORD *)v17 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1 )
      v10 = *(_QWORD *)(v17 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data4;
    if ( !v10 && *(_DWORD *)(v17 + 32) == 18 )
    {
      v11 = *(_QWORD *)(v17 + 40);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v13,
             v11,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        *(_QWORD *)a2 = v13;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v8 = v17;
    }
    else
    {
LABEL_14:
      v9 = -2147467259;
    }
  }
  if ( v8 )
    DevFreeObjectProperties(v16, v8);
  return (unsigned int)v9;
}
