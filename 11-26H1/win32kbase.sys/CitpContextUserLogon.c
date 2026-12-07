/*
 * XREFs of ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall CitpContextUserLogon(struct _CIT_IMPACT_CONTEXT *a1, const struct _LUID *a2)
{
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v5; // rax
  const char *v6; // rdx
  void *v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10
  PSID v16; // r14
  ULONG v17; // r15d
  PVOID v18; // rax
  PVOID v19; // rbx
  struct _LUID v20; // rax
  __int64 v22; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-59h] BYREF
  _LUID AuthenticationId; // [rsp+38h] [rbp-51h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-49h] BYREF
  struct _CIT_IMPACT_CONTEXT *v26; // [rsp+48h] [rbp-41h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-39h] BYREF

  TokenHandle = 0LL;
  AuthenticationId = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2);
  v5 = PsReferencePrimaryToken(CurrentProcess);
  v7 = v5;
  if ( !v5 )
  {
    v11 = -1073741700;
LABEL_16:
    v22 = v11;
LABEL_17:
    CitpLogFailureWorker(v22, v6);
    goto LABEL_10;
  }
  v8 = SeQueryAuthenticationIdToken(v5, &AuthenticationId);
  v11 = v8;
  if ( v8 < 0 )
  {
LABEL_18:
    v22 = (unsigned int)v8;
    goto LABEL_17;
  }
  if ( AuthenticationId.LowPart == a2->LowPart && AuthenticationId.HighPart == a2->HighPart )
  {
    UserSessionState = W32GetUserSessionState(v9, v6, v10);
    CitpParametersCompute((struct _CIT_PARAMETERS *)(*(_QWORD *)(UserSessionState + 20080) + 4LL));
    if ( *(_BYTE *)(v15 + 24) )
    {
      v8 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
      v11 = v8;
      if ( v8 >= 0 )
      {
        ReturnLength = 0;
        v8 = ZwQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength);
        v11 = v8;
        if ( v8 >= 0 )
        {
          v16 = TokenInformation[0];
          v17 = RtlLengthSid(TokenInformation[0]);
          v18 = Win32AllocPoolZInitImpl(256LL, v17, 1231254357LL);
          v19 = v18;
          if ( v18 )
          {
            memmove(v18, v16, v17);
            v20 = *a2;
            *((_QWORD *)a1 + 12) = v19;
            v11 = 0;
            *((struct _LUID *)a1 + 13) = v20;
            goto LABEL_10;
          }
          v11 = -1073741670;
          goto LABEL_16;
        }
      }
      goto LABEL_18;
    }
    CitpCleanupGlobalImpactContext(&v26, v13, v14);
    v11 = -1073741637;
  }
  else
  {
    v11 = -1073741587;
  }
LABEL_10:
  if ( TokenHandle )
  {
    ZwClose(TokenHandle);
  }
  if ( v7 )
  {
    PsDereferencePrimaryToken(v7);
  }
  GreDeleteFastMutex(0LL);
  return v11;
}
