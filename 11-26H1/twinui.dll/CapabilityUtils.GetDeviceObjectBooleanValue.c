/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        const struct _DEVPROPKEY *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v18[3]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  __int64 v21; // [rsp+80h] [rbp+27h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  LOBYTE(a3->fmtid.Data1) = 0;
  v16 = 0;
  v17 = 0LL;
  if ( dword_1804E1498 > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 4LL) )
  {
    Init_thread_header(&dword_1804E1498);
    if ( dword_1804E1498 == -1 )
    {
      *(DEVPROPKEY *)byte_1804E01C0 = DEVPKEY_Device_InstanceId;
      dword_1804E01D4 = 0;
      qword_1804E01D8 = 0LL;
      Init_thread_footer(&dword_1804E1498);
    }
  }
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       (__int64)this,
                       0LL,
                       1LL,
                       (__int64)byte_1804E01C0,
                       (__int64)&v16,
                       (__int64)&v17);
  if ( ObjectProperties >= 0 )
  {
    v9 = v16;
    v10 = v17;
    if ( v16 != 1 || *(_DWORD *)(v17 + 16) != 256 )
    {
      goto LABEL_22;
    }
    v11 = *(_QWORD *)v17 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v17 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v11 = *(_QWORD *)(v17 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v11 && *(_DWORD *)(v17 + 32) == 18 )
    {
      v12 = *(_QWORD *)(v17 + 40);
      memset(v18, 0, sizeof(v18));
      ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v18,
                           v12,
                           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      if ( ObjectProperties >= 0 )
      {
        v13 = *((_DWORD *)a2 + 4);
        v19 = *(_OWORD *)a2;
        v20 = v13;
        v21 = 0LL;
        DevFreeObjectProperties(v16, v17);
        v16 = 0;
        ObjectProperties = DevGetObjectProperties(
                             3LL,
                             (__int64)v18[0],
                             0LL,
                             1LL,
                             (__int64)&v19,
                             (__int64)&v16,
                             (__int64)&v17);
        if ( ObjectProperties >= 0 )
        {
          if ( v16 != 1 || *(_DWORD *)(v17 + 16) != *((_DWORD *)a2 + 4) )
          {
            goto LABEL_20;
          }
          v14 = *(_QWORD *)v17 - *(_QWORD *)a2;
          if ( *(_QWORD *)v17 == *(_QWORD *)a2 )
          {
            v14 = *(_QWORD *)(v17 + 8) - *((_QWORD *)a2 + 1);
          }
          if ( !v14 && *(_DWORD *)(v17 + 32) == 17 )
          {
            ObjectProperties = 0;
            LOBYTE(a3->fmtid.Data1) = **(_BYTE **)(v17 + 40) == 0xFF;
          }
          else
          {
LABEL_20:
            ObjectProperties = -2147418113;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v9 = v16;
      v10 = v17;
    }
    else
    {
LABEL_22:
      ObjectProperties = -2147418113;
    }
    if ( v10 )
    {
      DevFreeObjectProperties(v9);
    }
  }
  return (unsigned int)ObjectProperties;
}
