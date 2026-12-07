/*
 * XREFs of FlpHandlePowerSourceChangeForWol
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddWolForTcpSyn
 *     FlpDereferenceWolProviderInterface
 *     FlpNdisRequest
 *     RoReferenceEx
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1180) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 860), a2, (unsigned int)a2) )
  {
    v5 = *(_DWORD *)(a1 + 916);
    if ( (_DWORD)v4 )
    {
      if ( v5 )
      {
        v6 = *(_DWORD *)(a1 + 916);
        FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v6, 4, 0LL);
        *(_DWORD *)(a1 + 916) = 0;
      }
    }
    else if ( !v5 )
    {
      FlpAddWolForTcpSyn(a1, v3, v4);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
