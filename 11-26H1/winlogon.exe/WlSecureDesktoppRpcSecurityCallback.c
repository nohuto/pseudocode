/*
 * XREFs of WlSecureDesktoppRpcSecurityCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WlSecureDesktoppRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  int v2; // edi
  unsigned __int32 IsClientLocal; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-10h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-8h] BYREF
  unsigned int ClientLocalFlag; // [rsp+60h] [rbp+20h] BYREF
  int TokenInformation; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  TokenHandle = 0LL;
  ClientLocalFlag = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &ClientLocalFlag);
  if ( !IsClientLocal )
  {
    if ( ClientLocalFlag )
    {
      IsClientLocal = RpcImpersonateClient(0LL);
      if ( !IsClientLocal )
      {
        v2 = 1;
        IsClientLocal = 5;
        if ( NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle) >= 0
          && NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) >= 0 )
        {
          RevertToSelf();
          v2 = 0;
          if ( NtCurrentPeb()->SessionId == TokenInformation )
          {
            IsClientLocal = 0;
          }
        }
      }
    }
    else
    {
      IsClientLocal = 5;
    }
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  if ( v2 )
  {
    RevertToSelf();
  }
  return IsClientLocal;
}
