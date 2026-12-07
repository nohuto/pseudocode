/*
 * XREFs of HalpMcUpdateInitializeBSP
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     HalpGetCurrentMicrocodePlatform
 *     HalpMcExportAndChargeNeededData
 *     PrExtControlOperations
 */

__int64 __fastcall HalpMcUpdateInitializeBSP(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int v5; // ebx

  HalpMcUpdateSelfHosting = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x8000000) != 0;
  v2 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(v2 + 3800);
  if ( v3 && (int)PrExtControlOperations(5, v3, *(unsigned int *)(v2 + 3808)) < 0
    || (int)PrExtControlOperations(3, (__int64)&HalpMcUpdateSelfHosting, 1LL) < 0 )
  {
    return 3221225473LL;
  }
  result = HalpGetCurrentMicrocodePlatform();
  v5 = result;
  if ( (int)result >= 0 )
  {
    HalpMcExportAndChargeNeededData(
      *(void **)(*(_QWORD *)(a1 + 240) + 3920LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 240) + 3928LL));
    return v5;
  }
  return result;
}
