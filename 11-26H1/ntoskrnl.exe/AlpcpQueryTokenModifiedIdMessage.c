/*
 * XREFs of AlpcpQueryTokenModifiedIdMessage
 * Callers:
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     __security_check_cookie
 *     AlpcpGetEffectiveTokenMessage
 *     memset_0
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeDeleteClientSecurity
 *     SeGetTokenControlInformation
 */

__int64 __fastcall AlpcpQueryTokenModifiedIdMessage(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4, _DWORD *a5)
{
  int v9; // ebx
  __int64 result; // rax
  char PreviousMode; // di
  char v12[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-A0h] BYREF
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+40h] [rbp-98h] BYREF
  __int128 v15; // [rsp+90h] [rbp-48h] BYREF
  __int128 Source; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-28h]

  *((_DWORD *)&ClientContext.SecurityQos + 3) = 0;
  memset_0(&ClientContext, 0, 0x44uLL);
  v12[0] = 0;
  v13 = 0LL;
  v15 = 0LL;
  Source = 0LL;
  v17 = 0LL;
  if ( a4 >= 8 )
  {
    result = AlpcpGetEffectiveTokenMessage(a1, a2, &v13, (__int64)&ClientContext, v12);
    v9 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    SeGetTokenControlInformation(v13, (__int64)&v15);
    if ( v12[0] )
    {
      SeDeleteClientSecurity(&ClientContext);
    }
  }
  else
  {
    v9 = -1073741789;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v12[0] = PreviousMode;
  if ( a5 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(a5, 8);
    }
    else
    {
      *a5 = 8;
    }
  }
  if ( v9 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(a3, Source);
    }
    else
    {
      RtlCopyVolatileMemory(a3, &Source, 8uLL);
    }
  }
  return (unsigned int)v9;
}
