/*
 * XREFs of TtCreateTable
 * Callers:
 *     IppCreateInterface
 *     IppInitializeIprLockedSet
 *     IppInitializeMfeSet
 *     IppInitializeNeighborSet
 *     IppInitializeReassembler
 *     Ipv6pInitializeRouterContext
 * Callees:
 *     <none>
 */

PVOID __fastcall TtCreateTable(int a1, __int16 a2, char a3)
{
  unsigned __int16 v5; // di
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // cx
  PVOID result; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-58h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  v5 = 4;
  v6 = (a2 - 1) | ((unsigned __int16)(a2 - 1) >> 1) | ((unsigned __int16)((a2 - 1) | ((unsigned __int16)(a2 - 1) >> 1)) >> 2);
  v7 = (v6 | (v6 >> 4) | ((unsigned __int16)(v6 | (v6 >> 4)) >> 8)) + 1;
  if ( v7 >= 4u )
  {
    v5 = 0x8000;
    if ( v7 < 0x8000u )
    {
      v5 = (v6 | (v6 >> 4) | ((unsigned __int16)(v6 | (v6 >> 4)) >> 8)) + 1;
    }
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  result = ExAllocatePool3(POOL_FLAG_NON_PAGED, (a3 != 0 ? 80LL : 56LL) + 24LL * v5, 'ttpI', &ExtendedParameters, 1u);
  v9 = (__int64)result;
  if ( result )
  {
    LODWORD(ExtendedParametersCount) = a1;
    RtlInitializeTimerWheel((__int64)result, v5, 1LL, 0LL, ExtendedParametersCount);
    if ( a3 )
    {
      v10 = (_QWORD *)(v9 + 8 * (3LL * v5 + 7));
      v10[2] = 0LL;
      v10[1] = v10;
      *v10 = v10;
    }
    RtlSuspendTimerWheel(v9);
    return (PVOID)v9;
  }
  return result;
}
