/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1400DE858
 * Callers:
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x1400DE8CC (WfpAleInitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    WfpAleInitializeEndpointContextFromParentContext(a1);
  result = *(_QWORD *)(a1 + 480) + 8LL;
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
  v9 = (*(_DWORD *)(a1 + 648) & 0x40000000) == 0;
  *a3 = result;
  if ( !v9 )
  {
    result = a1 + 664;
    *a4 = a1 + 664;
  }
  return result;
}
