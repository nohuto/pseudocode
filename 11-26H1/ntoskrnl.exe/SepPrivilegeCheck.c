/*
 * XREFs of SepPrivilegeCheck
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCreateKeyBody
 *     IopParseDevice
 *     MiIsUserQueryVmCallerTrusted
 *     NtPrivilegeCheck
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObpAdjustCreatorAccessState
 *     ObpGrantAccess
 *     PiAuDoesClientHavePrivilege
 *     RtlpNewSecurityObject
 *     SeCheckAuditPrivilege
 *     SeCheckPrivilegedObject
 *     SePrivilegeCheck
 *     SeSinglePrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 * Callees:
 *     <none>
 */

char __fastcall SepPrivilegeCheck(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // r10d
  __int64 v10; // [rsp+0h] [rbp-18h] BYREF
  __int64 v11; // [rsp+8h] [rbp-10h] BYREF

  v6 = 0;
  v11 = 0LL;
  v10 = 0LL;
  if ( !a5 )
  {
    return 1;
  }
  _InterlockedExchange64(&v11, *(_QWORD *)(a1 + 72));
  _InterlockedExchange64(&v10, *(_QWORD *)(a1 + 64));
  v7 = v11 & v10;
  _InterlockedOr((volatile signed __int32 *)&v10, 0);
  v8 = 0;
  if ( a3 )
  {
    do
    {
      *(_DWORD *)(a2 + 12LL * v6 + 8) &= ~0x80000000;
      if ( _bittest64(&v7, *(unsigned int *)(a2 + 12LL * v6)) )
      {
        *(_DWORD *)(a2 + 12LL * v6 + 8) |= 0x80000000;
        ++v8;
      }
      ++v6;
    }
    while ( v6 < a3 );
  }
  if ( (a4 & 1) != 0 )
  {
    return v8 == a3;
  }
  return v8 != 0;
}
