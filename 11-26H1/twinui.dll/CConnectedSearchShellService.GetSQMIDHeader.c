/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetSQMIDHeader(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int SQMIDHeader; // ebx
  CConnectedSearchTransport *Ptr; // rbx
  unsigned __int16 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  SQMIDHeader = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this - 15);
  if ( SQMIDHeader >= 0 )
  {
    Ptr = (CConnectedSearchTransport *)this[18].Ptr;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    SQMIDHeader = CConnectedSearchTransport::GetSQMIDHeader(Ptr, &v7);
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
