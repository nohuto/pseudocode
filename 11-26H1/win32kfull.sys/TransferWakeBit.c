/*
 * XREFs of TransferWakeBit
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     CalcWakeMask
 *     EditionUpdateRawMouseMode
 */

__int64 __fastcall TransferWakeBit(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rsi

  result = CalcWakeMask(a2, a2, 0);
  v5 = *(_QWORD *)(a1 + 480);
  v6 = result & 0x1C07;
  v7 = *(unsigned int *)(v5 + 8);
  if ( (v6 & (unsigned int)v7) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 464);
    if ( (result & 1) != 0 )
    {
      v9 = *(_QWORD *)(v8 + 120);
      *(_QWORD *)(v8 + 120) = a1;
    }
    else
    {
      v9 = *(_QWORD *)(v8 + 112);
      *(_QWORD *)(v8 + 112) = a1;
      EditionUpdateRawMouseMode(*(_QWORD *)(a1 + 464), v5, v7, v4);
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v9 + 480) + 8LL), ~v6);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 480) + 8LL), v6);
    result = *(_QWORD *)(a1 + 480);
    _InterlockedOr((volatile signed __int32 *)(result + 4), v6);
  }
  return result;
}
