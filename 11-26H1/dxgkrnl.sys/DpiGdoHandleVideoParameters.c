/*
 * XREFs of DpiGdoHandleVideoParameters
 * Callers:
 *     DpiGdoDispatchIoctl
 * Callees:
 *     DxgkHandleVideoParameters
 */

__int64 __fastcall DpiGdoHandleVideoParameters(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v5; // edi
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 356LL;
  if ( *(_DWORD *)(v2 + 16) < 0x164u || *(_DWORD *)(v2 + 8) < 0x164u )
  {
    v3 = 0LL;
    v5 = -1073741306;
    WdLogSingleEntry1(2LL, -1073741306LL);
    WdLogGlobalForLineNumber = 1698;
  }
  else
  {
    v5 = DxgkHandleVideoParameters(
           *(DXGADAPTER ****)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) + 64LL) + 4032LL),
           *(unsigned int *)(*(_QWORD *)(a1 + 64) + 156LL),
           *(char **)(a2 + 24));
  }
  *(_QWORD *)(a2 + 56) = v3;
  result = v5;
  *(_DWORD *)(a2 + 48) = v5;
  return result;
}
