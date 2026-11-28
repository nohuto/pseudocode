/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x140121F1C
 * Callers:
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QimInitializePolicyMatchingRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    result = *(_QWORD *)(a2 + 8);
    v4 = *(_DWORD *)(result + 56);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 0;
  }
  *(_DWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
