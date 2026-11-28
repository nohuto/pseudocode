/*
 * XREFs of IppValidatePathUnderLock @ 0x14003BBBC
 * Callers:
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppFindPathUnderLock @ 0x14009C910 (IppFindPathUnderLock.c)
 *     IppValidatePath @ 0x140112E2C (IppValidatePath.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppSetNextHopInPathUnderLock @ 0x14001AC5C (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 */

char __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v1; // rax
  __int16 *v3; // r14
  _DWORD *v4; // rsi
  __int64 v5; // r15
  int v6; // edi
  unsigned int ScopeId; // eax
  __int64 v8; // rcx
  _DWORD *v9; // r8
  int *v10; // rdx
  int v12; // [rsp+90h] [rbp+38h] BYREF
  __int64 v13; // [rsp+98h] [rbp+40h] BYREF
  _DWORD *v14; // [rsp+A0h] [rbp+48h] BYREF
  int *v15; // [rsp+A8h] [rbp+50h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(__int16 **)(a1 + 16);
  v13 = 0LL;
  v12 = 0;
  v4 = *(_DWORD **)(v1 + 8);
  v15 = 0LL;
  v14 = 0LL;
  v5 = *(_QWORD *)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  ScopeId = IppGetScopeId(v4, (__int64)v3);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    IppFindNextHopAndSource(v5, (__int64)v4, v3, ScopeId, v8, &v15, &v13, (PVOID *)&v14, &v12);
    if ( v13 )
      IppDereferenceLocalAddress(v13);
    v9 = v14;
    v10 = v15;
    *(_DWORD *)(a1 + 40) = v12 & 7 | *(_DWORD *)(a1 + 40) & 0xFFFFFFF8;
  }
  return IppSetNextHopInPathUnderLock(a1, v10, v9, v6);
}
