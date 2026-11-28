/*
 * XREFs of FlReceiveOffloadComplete @ 0x1C017F850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlReceiveOffloadComplete(__int64 a1, _QWORD *a2)
{
  ULONG v2; // ebx
  _QWORD *i; // rax

  v2 = 0;
  for ( i = a2; i; ++v2 )
    i = (_QWORD *)*i;
  NetioDereferenceNetBufferListChain(a2, 0LL);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v2);
}
