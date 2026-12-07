/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCSharedCircularQueueProducer@@U?$default_delete@VCSharedCircularQueueProducer@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?CreatePointQueue@CDelegatedInkCanvas@@AEAAJXZ
 *     ?EnsureVailPerFrameDataHostReaderQueue@CSuperWetSource@@QEAAJI@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CSharedCircularQueueProducer>>::~out_param_t<std::unique_ptr<CSharedCircularQueueProducer>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      operator delete(v1);
    }
  }
}
