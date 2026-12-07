/*
 * XREFs of _CGlobalManipulationManager::ManipulationThreadMain_::_35_::_lambda_3_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 */

__int64 __fastcall CGlobalManipulationManager::ManipulationThreadMain_::_35_::_lambda_3_::_lambda_invoker_cdecl_(
        __int64 a1)
{
  __int64 v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rcx
  signed __int32 v3; // eax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 312);
  if ( *(_BYTE *)(v1 + 848) )
  {
    v3 = CMmcssTask::Apply(v2, 1);
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x55u, 0LL);
    }
  }
  else
  {
    CMmcssTask::Revert(v2);
  }
  return 0LL;
}
