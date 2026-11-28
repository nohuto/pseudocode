/*
 * XREFs of ?WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ @ 0x1400A5AF8
 * Callers:
 *     ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x1400A5C00 (-_Initialize@OutOfProcEncryptHandle@@EEAAJXZ.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall OutOfProcEncryptHandle::WepHostClientInitializeRPC(OutOfProcEncryptHandle *this)
{
  bool v1; // zf
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx
  bool v5; // cc
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 1) == 0LL;
  Binding = 0LL;
  String = 0LL;
  if ( !v1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( *((_QWORD *)this + 2) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( *((_QWORD *)this + 2) )
      goto LABEL_10;
  }
  v3 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  v4 = v3;
  v5 = v3 <= 0;
  if ( !v3 )
  {
    v3 = RpcBindingFromStringBindingW(String, &Binding);
    v4 = v3;
    v5 = v3 <= 0;
    if ( !v3 )
    {
      *((_QWORD *)this + 1) = Binding;
      *((_QWORD *)this + 2) = String;
      Binding = 0LL;
      String = 0LL;
LABEL_10:
      v4 = 0;
      goto LABEL_11;
    }
  }
  if ( !v5 )
    v4 = (unsigned __int16)v3 | 0x80070000;
LABEL_11:
  if ( String )
    RpcStringFreeW(&String);
  if ( Binding )
    RpcBindingFree(&Binding);
  return v4;
}
