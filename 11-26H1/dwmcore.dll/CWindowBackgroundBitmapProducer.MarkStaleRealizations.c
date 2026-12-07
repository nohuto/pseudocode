/*
 * XREFs of ?MarkStaleRealizations@CWindowBackgroundBitmapProducer@@QEAAX_N@Z
 * Callers:
 *     ?InvalidateBitmapContent@CWindowBackgroundTreatment@@QEAAXXZ
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowBackgroundBitmapProducer::MarkStaleRealizations(CWindowBackgroundBitmapProducer *this, char a2)
{
  _QWORD **v2; // rbx
  _QWORD **v4; // rdi
  __int64 v5; // rsi

  v2 = (_QWORD **)*((_QWORD *)this + 4);
  v4 = (_QWORD **)*((_QWORD *)this + 5);
  while ( v2 != v4 )
  {
    v5 = (__int64)*v2;
    if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)**v2 + 24LL))(**v2) >= 0
      && (!a2
       || CComposition::GetFrameTargetTime(g_pComposition) - *(_QWORD *)(v5 + 8) >= CCommonRegistryData::m_backdropBlurCachingThrottleQPCTimeDelta) )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
    }
    ++v2;
  }
}
