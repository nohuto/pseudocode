/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMMachineID(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  LSTATUS ValueW; // eax
  int v4; // ebx
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v7; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  __int64 v9; // [rsp+60h] [rbp-A8h]
  _WORD pvData[264]; // [rsp+68h] [rbp-A0h] BYREF

  pcbData[0] = 520;
  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MachineId", 2u, 0LL, pvData, pcbData);
  v4 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v4 = (unsigned __int16)ValueW | 0x80070000;
    }
  }
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v7,
           (__int64)pvData,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( v4 >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
