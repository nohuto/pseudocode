/*
 * XREFs of DrvCloseRemoteGraphicsDevices
 * Callers:
 *     xxxRemoteReconnect
 * Callees:
 *     _guard_dispatch_icall
 */

struct Gre::Base::SESSION_GLOBALS *DrvCloseRemoteGraphicsDevices()
{
  Gre::Base *v0; // rcx
  struct Gre::Base::SESSION_GLOBALS *result; // rax
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 DxgkWin32kInterface; // rax

  if ( !(unsigned int)UserIsUserCritSecIn() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 437;
  }
  result = Gre::Base::Globals(v0);
  v2 = result;
  v3 = *((_QWORD *)result + 159);
  if ( v3 )
  {
    v4 = *((_QWORD *)result + 159);
    do
    {
      v5 = *(_QWORD *)(v3 + 128);
      if ( (*(_DWORD *)(v3 + 160) & 0x4000000) != 0 )
      {
        *(_QWORD *)(v4 + 128) = v5;
        v6 = v5;
        if ( v4 != v3 )
        {
          v6 = v4;
        }
        v4 = v6;
        if ( *((_QWORD *)v2 + 159) == v3 )
        {
          *((_QWORD *)v2 + 159) = v5;
        }
        if ( *((_QWORD *)v2 + 161) == v3 )
        {
          *((_QWORD *)v2 + 161) = v6;
        }
        --*((_DWORD *)v2 + 334);
        if ( *(_QWORD *)(v3 + 296) )
        {
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(DxgkWin32kInterface + 400))(
            *(_QWORD *)(v3 + 272),
            0LL,
            *(_QWORD *)(v3 + 280));
          *(_QWORD *)(v3 + 272) = 0LL;
          *(_QWORD *)(v3 + 288) = 0LL;
          *(_QWORD *)(v3 + 296) = 0LL;
        }
        result = (struct Gre::Base::SESSION_GLOBALS *)DrvCleanupOneGraphicsDevice(v3);
      }
      else
      {
        v4 = v3;
      }
      v3 = v5;
    }
    while ( v5 );
  }
  return result;
}
