/*
 * XREFs of MprBindServer
 * Callers:
 *     MprChangePasswordNotify
 *     MprLogonNotify
 * Callees:
 *     __security_check_cookie
 *     StringCchPrintfW
 */

__int64 __fastcall MprBindServer(RPC_BINDING_HANDLE *Binding)
{
  int v2; // esi
  unsigned __int32 v3; // ebx
  RPC_STATUS v4; // eax
  UUID Uuid; // [rsp+28h] [rbp-80h] BYREF
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v2 = 30;
  Uuid = 0LL;
  StringCchPrintfW(pszDest, 0x25uLL, L"1f2a047b-96d8-488e-bc9b-1d5e%08X", NtCurrentPeb()->SessionId);
  v3 = UuidFromStringW(pszDest, &Uuid);
  if ( !v3 )
  {
    Template.Flags = 1;
    Template.ObjectUuid = Uuid;
    v3 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    if ( !v3 )
    {
      while ( --v2 )
      {
        v4 = RpcBindingBind(0LL, *Binding, &unk_1400B0130);
        v3 = v4;
        if ( v4 != 1722 && v4 != 1753 )
        {
          if ( v4 )
          {
            RpcBindingFree(Binding);
            *Binding = 0LL;
          }
          return v3;
        }
        Sleep(0x3E8u);
      }
    }
  }
  return v3;
}
