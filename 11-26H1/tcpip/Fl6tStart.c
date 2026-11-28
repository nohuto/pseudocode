/*
 * XREFs of Fl6tStart @ 0x1401B2E50
 * Callers:
 *     <none>
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpInitializeProviderState @ 0x140156488 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     FlEtRegisterCallouts @ 0x1401B3378 (FlEtRegisterCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1401B3434 (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  KSPIN_LOCK *Memory; // rax
  KSPIN_LOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // ebx
  PSID Sid; // r14
  __int64 v8; // rsi
  ACL *Pool2; // rax
  ACL *v10; // rbx
  NTSTATUS Acl; // edi
  ACL *v12; // rcx
  NTSTATUS v13; // eax
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  __int128 v16; // [rsp+58h] [rbp-11h] BYREF
  __int128 v17; // [rsp+68h] [rbp-1h]
  __int128 v18; // [rsp+78h] [rbp+Fh]

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v15 = 0LL;
  FlTeredoInterface = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  result = FlpInitializeProviderState((__int64)&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    Memory = (KSPIN_LOCK *)FlpAllocateMemory(2112LL);
    TeredoFilterSet = Memory;
    v2 = Memory;
    if ( !Memory )
      goto LABEL_6;
    KeInitializeSpinLock(Memory);
    v3 = 0LL;
    *((_DWORD *)v2 + 2) = 0;
    do
    {
      v4 = 2 * v3++;
      v5 = (__int64)&v2[v4 + 2];
      v2[v4 + 3] = v5;
      v2[v4 + 2] = v5;
    }
    while ( v3 != 131 );
    result = FlEtRegisterCallouts();
    if ( (int)result >= 0 )
    {
LABEL_6:
      v6 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v6 < 0 )
      {
LABEL_18:
        FlEtUninitializeCallouts();
        return (unsigned int)v6;
      }
      Sid = SeExports->SeWorldSid;
      v8 = RtlLengthSid(Sid) + 16;
      Pool2 = (ACL *)ExAllocatePool2(64LL, v8, 1735289926LL);
      v10 = Pool2;
      if ( !Pool2 )
      {
        v6 = -1073741670;
        goto LABEL_18;
      }
      Acl = RtlCreateAcl(Pool2, v8, 2u);
      v12 = v10;
      if ( Acl < 0 )
        goto LABEL_10;
      Acl = RtlAddAccessAllowedAceEx(v10, 2u, 3u, 0x2001Fu, Sid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0), Acl < 0) )
      {
        v12 = v10;
LABEL_10:
        ExFreePoolWithTag(v12, 0x676E6C46u);
LABEL_11:
        v6 = Acl;
        goto LABEL_18;
      }
      LODWORD(v17) = 0;
      *((_QWORD *)&v16 + 1) = &NPI_MS_FL6T_MODULEID;
      DWORD2(v18) = v8;
      *(_QWORD *)&v18 = SecurityDescriptor;
      Acl = NsiSetObjectSecurity(&v16);
      ExFreePoolWithTag(v10, 0x676E6C46u);
      if ( Acl )
        goto LABEL_11;
      v13 = NmrRegisterProvider(&stru_14022B868, &stru_14022B868, &qword_14022B8B0);
      if ( v13 < 0 )
      {
        v6 = v13;
        goto LABEL_18;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      v6 = NmrRegisterProvider(&stru_14022B668, &stru_14022B668, &qword_14022B6B0);
      if ( v6 < 0 )
      {
        FlEtUninitializeCallouts();
        NmrDeregisterProvider(qword_14022B8B0);
        NmrWaitForProviderDeregisterComplete(qword_14022B8B0);
        FlpDereferenceDriver();
        qword_14022B8B0 = 0LL;
        return (unsigned int)v6;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 4uLL;
      return 0LL;
    }
  }
  return result;
}
