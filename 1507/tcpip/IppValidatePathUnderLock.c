/*
 * XREFs of IppValidatePathUnderLock @ 0x1C0082DE4
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0070390 (IpNlpSuspectPathReachability.c)
 *     IppValidatePath @ 0x1C00782A0 (IppValidatePath.c)
 *     IppValidatePaths @ 0x1C0082CFC (IppValidatePaths.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 */

char __fastcall IppValidatePathUnderLock(__int64 a1, __int64 a2)
{
  IN6_ADDR *v3; // r15
  __int64 *v4; // r14
  char result; // al
  bool v6; // zf
  __int64 v7; // r13
  int v8; // ebp
  int ScopeId; // eax
  __int64 v10; // r12
  int v11; // ebx
  KIRQL v12; // di
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = *(IN6_ADDR **)(a1 + 16);
  v4 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  result = 0;
  v6 = (*(_BYTE *)(a1 + 40) & 8) == 0;
  LODWORD(v17) = 0;
  v18 = 0LL;
  v7 = *v4;
  v16 = 0LL;
  if ( v6 )
  {
    v8 = *(_DWORD *)(v7 + 4);
    ScopeId = IppGetScopeId(v4, v3);
    v10 = *(_QWORD *)a1;
    v11 = ScopeId;
    *(_DWORD *)(a1 + 8) = ScopeId;
    if ( *(int *)(v10 + 104) < 3 )
    {
      *(_BYTE *)(a1 + 40) |= 1u;
      v13 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v12 = KfRaiseIrql(2u);
      IppFindNextHopAndSourceAtDpc(v7, (__int64)v4, v3, v11, v10, v15, &v18, &v19, &v16, &v17);
      KeLowerIrql(v12);
      if ( v19 )
        IppDereferenceLocalAddress(v19);
      v13 = v16;
      *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 0xF;
      v14 = v18;
    }
    return IppSetNextHopInPathUnderLock(a1, v14, v13, v8);
  }
  return result;
}
