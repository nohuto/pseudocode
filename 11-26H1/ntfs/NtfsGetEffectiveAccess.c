/*
 * XREFs of NtfsGetEffectiveAccess @ 0x1401ACE70
 * Callers:
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetEffectiveAccess(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  ACCESS_MASK v2; // edi
  __int64 v3; // rsi
  volatile signed __int32 *v6; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  signed __int32 v8; // eax
  bool v9; // cc
  signed __int32 v10; // eax
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+8h] BYREF
  NTSTATUS AccessStatus; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a1 + 216;
  GrantedAccess = 0;
  AccessStatus = 0;
  ExAcquirePushLockSharedEx(a1 + 216, 0LL);
  v6 = *(volatile signed __int32 **)(a1 + 208);
  if ( _InterlockedIncrement(v6) <= 1 )
    __fastfail(0xEu);
  ExReleasePushLockEx(v3, 0LL);
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( SeAccessCheck(
         (PSECURITY_DESCRIPTOR)(v6 + 7),
         a2,
         0,
         0x2000000u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) )
  {
    v2 = GrantedAccess;
  }
  else
  {
    GrantedAccess = 0;
  }
  if ( !v6 )
    return v2;
  v8 = _InterlockedExchangeAdd(v6, 0xFFFFFFFF);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( !v9 )
    return GrantedAccess;
  if ( v10 )
    __fastfail(0xEu);
  ExFreePoolWithTag((PVOID)v6, 0);
  return GrantedAccess;
}
