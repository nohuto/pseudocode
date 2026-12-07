/*
 * XREFs of PspAllocateNotificationChannel
 * Callers:
 *     PspCheckEnableNotificationChannel
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     PsReferenceEffectiveToken
 *     RtlCreateAcl
 *     RtlpAddKnownAce
 *     SeQueryInformationToken
 *     ZwCreateWnfStateName
 */

__int64 __fastcall PspAllocateNotificationChannel(__int64 a1, __int64 a2, _WNF_STATE_NAME *a3)
{
  unsigned __int8 *v3; // rsi
  void *v5; // r14
  int ObjectSecurity; // eax
  __int64 v8; // rbx
  NTSTATUS v9; // edi
  __int64 v10; // rax
  ULONG v11; // edi
  ACL *Pool2; // rax
  ACL *v13; // r15
  bool v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  __int16 *v17; // [rsp+48h] [rbp-38h] BYREF
  PVOID TokenInformation; // [rsp+50h] [rbp-30h] BYREF
  __int128 SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  __int128 v20; // [rsp+68h] [rbp-18h]
  ACL *v21; // [rsp+78h] [rbp-8h]
  char v23; // [rsp+D8h] [rbp+58h] BYREF

  v3 = 0LL;
  v17 = 0LL;
  TokenInformation = 0LL;
  v16 = 0;
  v21 = 0LL;
  v23 = 0;
  SecurityDescriptor = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  ObjectSecurity = ObpGetObjectSecurity(a1, (PVOID *)&v17, &v23, 0);
  v8 = (__int64)v17;
  v9 = ObjectSecurity;
  if ( ObjectSecurity >= 0 )
  {
    if ( v17 )
    {
      if ( *(_BYTE *)v17 == 1 )
      {
        if ( v17[1] >= 0 )
        {
          v3 = (unsigned __int8 *)*((_QWORD *)v17 + 1);
        }
        else
        {
          v10 = *((unsigned int *)v17 + 1);
          if ( (_DWORD)v10 )
          {
            v3 = (unsigned __int8 *)v17 + v10;
          }
        }
        v5 = (void *)PsReferenceEffectiveToken(a2, 0x74726853u, &v16, &v15, (int *)&v17, 0LL);
        v9 = SeQueryInformationToken(v5, TokenUser, &TokenInformation);
        if ( v9 >= 0 )
        {
          v11 = 4 * (v3[1] + *(unsigned __int8 *)(*(_QWORD *)TokenInformation + 1LL)) + 48;
          Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'fWsP');
          v13 = Pool2;
          if ( Pool2 )
          {
            RtlCreateAcl(Pool2, v11, 2u);
            RtlpAddKnownAce(v13, 2u, 0, 0x80000000, v3, 0);
            RtlpAddKnownAce(v13, 2u, 0, 0x80000000, *(unsigned __int8 **)TokenInformation, 0);
            v21 = v13;
            SecurityDescriptor = 0LL;
            v20 = 0LL;
            LOBYTE(SecurityDescriptor) = 1;
            WORD1(SecurityDescriptor) = 4;
            v9 = ZwCreateWnfStateName(a3, WnfTemporaryStateName, WnfDataScopeMachine, 0, 0LL, 0, &SecurityDescriptor);
            if ( v9 >= 0 )
            {
              v9 = 0;
            }
            ExFreePoolWithTag(v13, 'fWsP');
          }
          else
          {
            v9 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
      }
      else
      {
        v9 = STATUS_UNKNOWN_REVISION;
      }
    }
    else
    {
      v9 = STATUS_ACCESS_DENIED;
    }
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  if ( v8 )
  {
    ObReleaseObjectSecurityEx(v8, v23, a1);
  }
  if ( v5 )
  {
    if ( v16 == 1 )
    {
      ObFastDereferenceObject((signed __int64 *)(*(_QWORD *)(a2 + 184) + 584LL), (ULONG_PTR)v5, 0x74726853u);
    }
    else
    {
      ObfDereferenceObjectWithTag(v5, 'trhS');
    }
  }
  return (unsigned int)v9;
}
