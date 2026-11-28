/*
 * XREFs of _lambda_e4553f6cfc5b68687a214e777b8d30fb_::operator() @ 0x180216224
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e4553f6cfc5b68687a214e777b8d30fb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180216DE0 (-Run@-$CTaskWrapper@V_lambda_e4553f6cfc5b68687a214e777b8d30fb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18021DD04 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_e4553f6cfc5b68687a214e777b8d30fb_::operator()(CConnectedSearchTransport *a1)
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 24);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStarted);
  v1 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v1 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationFailure, v1);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
      goto LABEL_10;
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStopped);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
}
