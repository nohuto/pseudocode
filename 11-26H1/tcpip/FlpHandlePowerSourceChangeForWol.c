/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1401083F0
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1180) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    v3 = *(_DWORD *)(a1 + 916);
    if ( v2 )
    {
      if ( v3 )
      {
        v4 = *(_DWORD *)(a1 + 916);
        FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
        *(_DWORD *)(a1 + 916) = 0;
      }
    }
    else if ( !v3 )
    {
      FlpAddWolForTcpSyn(a1);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
