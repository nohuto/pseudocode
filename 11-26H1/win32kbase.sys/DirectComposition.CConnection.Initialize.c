/*
 * XREFs of ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 * Callers:
 *     ?OnSessionCreation@CConnection@DirectComposition@@SAJH@Z
 * Callees:
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 *     ?Initialize@CChannelGroup@DirectComposition@@QEAAJXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CConnection::Initialize(DirectComposition::CConnection *this)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rdi
  int SessionTokenManager; // ebx
  _ERESOURCE *v5; // rax
  char *v6; // rcx
  _ERESOURCE *v7; // rax
  _ERESOURCE *v8; // rsi

  v2 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v3 = v2;
  if ( !v2 )
  {
    return (unsigned int)-1073741801;
  }
  memset(v2, 0, sizeof(_ERESOURCE));
  SessionTokenManager = ExInitializeResourceLite(v3);
  if ( SessionTokenManager < 0 )
  {
    goto LABEL_12;
  }
  *((_QWORD *)this + 2) = v3;
  SessionTokenManager = DirectComposition::CChannelGroup::Initialize((DirectComposition::CConnection *)((char *)this + 24));
  if ( SessionTokenManager >= 0 )
  {
    v5 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
    v3 = v5;
    if ( v5 )
    {
      memset(v5, 0, sizeof(_ERESOURCE));
      SessionTokenManager = DirectComposition::CSystemChannel::Create(
                              this,
                              (struct DirectComposition::CSystemChannel **)this + 19);
      v6 = (char *)v3;
      if ( SessionTokenManager < 0 )
      {
        goto LABEL_13;
      }
      SessionTokenManager = DxgkGetSessionTokenManager((__int64)this + 296);
      v6 = (char *)v3;
      if ( SessionTokenManager < 0 )
      {
        goto LABEL_13;
      }
      v7 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
      v8 = v7;
      if ( v7 )
      {
        memset(v7, 0, sizeof(_ERESOURCE));
        SessionTokenManager = ExInitializeResourceLite(v8);
        if ( SessionTokenManager < 0 )
        {
          GreDeleteFastMutex((char *)v8);
        }
        else
        {
          *((_QWORD *)this + 19853) = v8;
        }
      }
      else
      {
        SessionTokenManager = -1073741801;
      }
LABEL_12:
      v6 = (char *)v3;
LABEL_13:
      GreDeleteFastMutex(v6);
      return (unsigned int)SessionTokenManager;
    }
    return (unsigned int)-1073741801;
  }
  return (unsigned int)SessionTokenManager;
}
