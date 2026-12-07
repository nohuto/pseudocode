/*
 * XREFs of ?IsInLowBox@@YAHXZ
 * Callers:
 *     DxgkCreateOutputDupl
 * Callees:
 *     ?OpenThreadToken@@YAJPEAPEAX@Z
 */

_BOOL8 IsInLowBox(void)
{
  int v0; // ebx
  NTSTATUS v1; // esi
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  v0 = 1;
  TokenHandle = 0LL;
  TokenInformation = 1;
  v1 = OpenThreadToken(&TokenHandle);
  if ( v1 >= 0 )
  {
    ReturnLength = 0;
    v1 = ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  }
  if ( TokenHandle )
  {
    ZwClose(TokenHandle);
  }
  if ( v1 >= 0 )
  {
    v0 = TokenInformation;
  }
  return v0 != 0;
}
