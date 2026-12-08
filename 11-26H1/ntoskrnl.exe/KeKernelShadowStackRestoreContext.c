/*
 * XREFs of KeKernelShadowStackRestoreContext
 * Callers:
 *     RcFrameConsolidation
 *     RtlRestoreContext
 * Callees:
 *     VslKernelShadowStackAssist
 */

__int64 __fastcall KeKernelShadowStackRestoreContext(__int64 a1, __int64 a2, struct _EXCEPTION_RECORD *a3)
{
  __int64 v3; // r9
  int v4; // eax

  if ( (*(_DWORD *)(a1 + 48) & 0x100080) == 0x100080 )
  {
    v3 = *(_QWORD *)(*(int *)(a1 + 1256) + a1 + 1232);
  }
  else
  {
    v3 = a2;
  }
  if ( a3 && a3->ExceptionCode == -2147483610 )
  {
    v4 = 2;
  }
  else
  {
    v4 = 0;
  }
  return VslKernelShadowStackAssist(1, 0LL, a2, v3, *(_QWORD *)(a1 + 248), v4);
}
