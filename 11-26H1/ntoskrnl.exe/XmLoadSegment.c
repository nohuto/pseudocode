/*
 * XREFs of XmLoadSegment
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 *     XmEvaluateAddressSpecifier
 *     XmGetOffsetAddress
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmLoadSegment(__int64 a1)
{
  int v2; // esi
  bool v3; // cf
  __int64 result; // rax
  int v5; // ebx
  int v6; // edx
  __int64 v7; // rcx
  int *OffsetAddress; // rax
  __int64 v9; // rdx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 81);
  v3 = *(_BYTE *)(a1 + 138) != 0;
  v10 = 0;
  *(_DWORD *)(a1 + 120) = v3 ? 3 : 1;
  result = XmEvaluateAddressSpecifier(a1, (int *)&v10);
  if ( result )
  {
    if ( *(_BYTE *)(a1 + 142) )
    {
      longjmp((_JBTYPE *)(a1 + 160), 11);
    }
    XmSetSourceValue(a1, (unsigned __int16 *)result);
    v5 = *(_DWORD *)(a1 + 120);
    v6 = *(_DWORD *)(a1 + 128) + 1;
    *(_DWORD *)(a1 + 120) = 1;
    OffsetAddress = XmGetOffsetAddress(v7, v5 + v6);
    XmSetDestinationValue(a1, (unsigned __int16 *)OffsetAddress);
    v9 = v10 + 6LL;
    result = 1LL;
    *(_WORD *)(a1 + 2LL * (unsigned int)(v2 - 6) + 56) = *(_WORD *)(a1 + 104);
    *(_DWORD *)(a1 + 120) = v5;
    *(_QWORD *)(a1 + 88) = a1 + 4 * v9;
  }
  return result;
}
