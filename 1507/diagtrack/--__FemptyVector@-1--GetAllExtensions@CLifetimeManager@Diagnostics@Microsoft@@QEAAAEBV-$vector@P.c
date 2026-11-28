/*
 * XREFs of ??__FemptyVector@?1??GetAllExtensions@CLifetimeManager@Diagnostics@Microsoft@@QEAAAEBV?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@XZ@YAXXZ @ 0x1800EF140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`dynamic atexit destructor for 'emptyVector''()
{
  if ( (_QWORD)`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector )
  {
    operator delete((void *)`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector);
    qword_180144A98 = 0LL;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector = 0LL;
  }
}
