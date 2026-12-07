/*
 * XREFs of HalpVpptTimerRegister
 * Callers:
 *     HalpTimerSelectRoles
 * Callees:
 *     ExtEnvInitializeSpinLock
 *     HalpTimerRegister
 *     memset_0
 */

__int64 __fastcall HalpVpptTimerRegister(_DWORD *a1, char a2)
{
  _DWORD *v4; // rbx
  int v5; // edi
  int v6; // eax
  __int128 v7; // [rsp+20h] [rbp-89h] BYREF
  __int128 v8; // [rsp+30h] [rbp-79h]
  __int128 v9; // [rsp+40h] [rbp-69h]
  _DWORD v10[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall *v11)(); // [rsp+58h] [rbp-51h]
  void (__fastcall *v12)(__int64); // [rsp+68h] [rbp-41h]
  __int64 (__fastcall *v13)(); // [rsp+70h] [rbp-39h]
  __int64 (__fastcall *v14)(); // [rsp+78h] [rbp-31h]
  __int128 *v15; // [rsp+A8h] [rbp-1h]
  int v16; // [rsp+B0h] [rbp+7h]
  int v17; // [rsp+B4h] [rbp+Bh]
  __int64 v18; // [rsp+B8h] [rbp+Fh]
  int v19; // [rsp+C4h] [rbp+1Bh]
  int v20; // [rsp+C8h] [rbp+1Fh]
  int v21; // [rsp+CCh] [rbp+23h]
  int v22; // [rsp+D0h] [rbp+27h]
  int v23; // [rsp+D4h] [rbp+2Bh]
  __int64 v24; // [rsp+D8h] [rbp+2Fh]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = a1 + 56;
  if ( a2 && (*v4 & 0x8000) == 0 )
  {
    return 3221225659LL;
  }
  if ( (*v4 & 1) != 0 )
  {
    return 3221225659LL;
  }
  v5 = *v4 & 0xB00;
  if ( !v5 )
  {
    return 3221225659LL;
  }
  if ( _InterlockedExchange(&HalpVpptRegistered, 1) )
  {
    return 3221227288LL;
  }
  *(_QWORD *)&HalpVpptPhysicalTimer = a1;
  HalpVpptPhysicalTimerTarget = -1;
  ExtEnvInitializeSpinLock(HalpVpptLock);
  qword_140FBC8B8 = (__int64)&HalpVpptQueue;
  *(_QWORD *)&HalpVpptQueue = &HalpVpptQueue;
  memset_0(v10, 0, 0x90uLL);
  v10[0] = 1;
  v10[1] = 144;
  v11 = HalpVpptInitialize;
  v17 = 64;
  v13 = HalpVpptArmTimer;
  v16 = 48;
  v14 = HalpVpptStop;
  v12 = HalpVpptAcknowledgeInterrupt;
  v6 = *v4 & 0x8000;
  v24 = 12LL;
  v18 = 10000000LL;
  v19 = v5 | v6 | 0x210031;
  v23 = a1[24];
  v22 = a1[23];
  v21 = a1[22];
  v20 = a1[21];
  v8 = 0LL;
  v15 = &v7;
  v7 = 0LL;
  LODWORD(v8) = -1;
  v9 = 0LL;
  return HalpTimerRegister((__int64)v10, 0LL);
}
