/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall CConnectedSearchTransport::GetSQMIDHeader(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  int v2; // ebx
  wchar_t *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v2 = 0;
  if ( *((_QWORD *)this + 11) && *((_QWORD *)this + 8) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v5,
           L"M=%s;U=%s");
    if ( v2 >= 0 )
    {
      *a2 = v5;
      v5 = 0LL;
      v7 = 0LL;
      v6 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  return (unsigned int)v2;
}
