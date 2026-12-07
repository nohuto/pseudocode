/*
 * XREFs of RtlCheckSandboxedToken
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationToken
 */

NTSTATUS RtlCheckSandboxedToken(HANDLE TokenHandle, PBOOLEAN IsSandboxed)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  *IsSandboxed = 0;
  ReturnLength = 0;
  TokenInformation = 0;
  if ( !TokenHandle )
  {
    TokenHandle = (HANDLE)-6LL;
  }
  result = NtQueryInformationToken(TokenHandle, TokenIsSandboxed, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation )
    {
      *IsSandboxed = 1;
    }
  }
  return result;
}
