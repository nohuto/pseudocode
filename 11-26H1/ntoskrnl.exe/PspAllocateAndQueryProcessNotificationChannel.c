/*
 * XREFs of PspAllocateAndQueryProcessNotificationChannel
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 *     RtlCreateAcl
 *     RtlIsZeroMemory
 *     RtlpAddKnownAce
 *     ZwCreateWnfStateName
 *     ZwDeleteWnfStateName
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PspAllocateAndQueryProcessNotificationChannel(__int64 a1, __int64 a2, __int64 a3)
{
  _WNF_STATE_NAME *v3; // rdi
  char v7; // r15
  char v8; // r8
  __int64 v9; // rcx
  NTSTATUS result; // eax
  int v11; // eax
  __int128 SecurityDescriptor; // [rsp+40h] [rbp-79h] BYREF
  __int128 v13; // [rsp+50h] [rbp-69h]
  ACL *p_Acl; // [rsp+60h] [rbp-59h]
  _WNF_STATE_NAME Buffer; // [rsp+68h] [rbp-51h] BYREF
  ACL Acl; // [rsp+70h] [rbp-49h] BYREF

  v3 = (_WNF_STATE_NAME *)(a2 + 1824);
  p_Acl = 0LL;
  Buffer = 0LL;
  SecurityDescriptor = 0LL;
  v7 = 0;
  v13 = 0LL;
  if ( RtlIsZeroMemory((PVOID)(a2 + 1824), 8uLL) )
  {
    RtlCreateAcl(&Acl, 0x58u, 2u);
    RtlpAddKnownAce(&Acl, 2u, 0, 1, (unsigned __int8 *)SeWorldSid, 0);
    p_Acl = &Acl;
    SecurityDescriptor = 0LL;
    LOBYTE(SecurityDescriptor) = 1;
    WORD1(SecurityDescriptor) = 4;
    v13 = 0LL;
    result = ZwCreateWnfStateName(&Buffer, WnfTemporaryStateName, WnfDataScopeMachine, 0, 0LL, 0, &SecurityDescriptor);
    if ( result < 0 )
    {
      return result;
    }
    PspLockProcessExclusive(a2, a1);
    if ( RtlIsZeroMemory(v3, 8uLL) )
    {
      v7 = 1;
      *v3 = Buffer;
      *(_QWORD *)(a2 + 1860) = *(_QWORD *)(a3 + 36);
      Buffer = 0LL;
    }
    PspUnlockProcessExclusive(a2, a1);
  }
  v8 = 0;
  v9 = 0LL;
  *(_OWORD *)a3 = *(_OWORD *)v3->Data;
  *(_OWORD *)(a3 + 16) = *(_OWORD *)v3[2].Data;
  *(_OWORD *)(a3 + 32) = *(_OWORD *)v3[4].Data;
  do
  {
    *(_DWORD *)(a3 + 4 * v9 + 8) &= ~0x80000000;
    if ( v7 )
    {
      v11 = *(_DWORD *)(a3 + 36);
      if ( _bittest(&v11, v9) )
      {
        if ( *(_DWORD *)(a3 + 4 * v9 + 8) )
        {
          v8 = 1;
        }
      }
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 7 );
  if ( v8 )
  {
    ZwUpdateWnfStateData(v3, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( !RtlIsZeroMemory(&Buffer, 8uLL) )
  {
    ZwDeleteWnfStateName(&Buffer);
  }
  return 0;
}
