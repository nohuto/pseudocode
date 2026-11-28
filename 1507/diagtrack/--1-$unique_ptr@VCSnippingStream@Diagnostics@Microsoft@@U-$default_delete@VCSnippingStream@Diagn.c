/*
 * XREFs of ??1?$unique_ptr@VCSnippingStream@Diagnostics@Microsoft@@U?$default_delete@VCSnippingStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004913C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$22 @ 0x1800E2B71 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CSnippingStream>::~unique_ptr<Microsoft::Diagnostics::CSnippingStream>(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    operator delete[](v1[3]);
    operator delete(v1);
  }
}
