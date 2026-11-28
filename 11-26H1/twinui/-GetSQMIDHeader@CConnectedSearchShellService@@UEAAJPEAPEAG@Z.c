/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18017D540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184CF4 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18018E858 (-GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSQMIDHeader(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int SQMIDHeader; // ebx
  CConnectedSearchTransport *v5; // rbx
  unsigned __int16 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  SQMIDHeader = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( SQMIDHeader >= 0 )
  {
    v5 = (CConnectedSearchTransport *)*((_QWORD *)this + 18);
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    SQMIDHeader = CConnectedSearchTransport::GetSQMIDHeader(v5, &v7);
    if ( SQMIDHeader >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)SQMIDHeader;
}
