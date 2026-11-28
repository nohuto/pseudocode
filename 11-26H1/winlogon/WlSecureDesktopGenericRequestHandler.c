/*
 * XREFs of WlSecureDesktopGenericRequestHandler @ 0x1400A1B2C
 * Callers:
 *     WlSecureDesktoprConfirmationRequest @ 0x1400A1D20 (WlSecureDesktoprConfirmationRequest.c)
 *     WlSecureDesktoprCredmanBackupRequest @ 0x1400A1DE0 (WlSecureDesktoprCredmanBackupRequest.c)
 *     WlSecureDesktoprCredmanRestoreRequest @ 0x1400A1E50 (WlSecureDesktoprCredmanRestoreRequest.c)
 *     WlSecureDesktoprPromptingRequest @ 0x1400A1EC0 (WlSecureDesktoprPromptingRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400A0000 (WlSecureDesktopiGenericRequest.c)
 *     CompareClientSidToLoggedOnUserSid @ 0x1400A19A4 (CompareClientSidToLoggedOnUserSid.c)
 */

RPC_STATUS __fastcall WlSecureDesktopGenericRequestHandler(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v6; // esi
  RPC_STATUS result; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rcx
  RPC_STATUS Reply; // [rsp+30h] [rbp-41h] BYREF
  unsigned int Pid; // [rsp+34h] [rbp-3Dh] BYREF
  ULONG TokenInformationLength; // [rsp+38h] [rbp-39h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-31h] BYREF
  _OWORD TokenInformation[3]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v20; // [rsp+78h] [rbp+7h]

  v6 = 0;
  TokenHandle = 0LL;
  Pid = 0;
  result = RpcImpersonateClient(Binding);
  Reply = result;
  if ( !result )
  {
    v6 = 1;
    result = I_RpcBindingInqLocalClientPID(Binding, &Pid);
    Reply = result;
    if ( !result )
    {
      v11 = *(_DWORD *)(a3 + 256);
      *(_DWORD *)(a3 + 260) = Pid;
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( (unsigned int)(v12 - 1) <= 1 )
        {
          result = CompareClientSidToLoggedOnUserSid(0);
          if ( result < 0 )
          {
LABEL_15:
            result = RtlNtStatusToDosError(result);
            Reply = result;
            goto LABEL_16;
          }
        }
      }
      else if ( *(_DWORD *)(a3 + 240) >= 0x34u )
      {
        v13 = *(_QWORD **)(a3 + 232);
        v14 = *v13 - CREDUIWIN_STRUCTURE_TYPE_SSPIPFC;
        if ( *v13 == (_QWORD)CREDUIWIN_STRUCTURE_TYPE_SSPIPFC )
          v14 = v13[1] - _mm_srli_si128((__m128i)CREDUIWIN_STRUCTURE_TYPE_SSPIPFC, 8).m128i_u64[0];
        if ( !v14 )
        {
          TokenInformationLength = 56;
          v20 = 0LL;
          memset(TokenInformation, 0, sizeof(TokenInformation));
          result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
          if ( result < 0 )
            goto LABEL_15;
          result = NtQueryInformationToken(
                     TokenHandle,
                     TokenStatistics,
                     TokenInformation,
                     TokenInformationLength,
                     &TokenInformationLength);
          if ( result < 0 )
            goto LABEL_15;
          *(_QWORD *)((char *)v13 + 20) = *((_QWORD *)&TokenInformation[0] + 1);
        }
      }
      result = WlSecureDesktopiGenericRequest((__int64)pAsync, a3, a4, a5);
      if ( result >= 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( TokenHandle )
    result = NtClose(TokenHandle);
  if ( v6 )
    result = RpcRevertToSelf();
  if ( Reply )
    return RpcAsyncCompleteCall(pAsync, &Reply);
  return result;
}
