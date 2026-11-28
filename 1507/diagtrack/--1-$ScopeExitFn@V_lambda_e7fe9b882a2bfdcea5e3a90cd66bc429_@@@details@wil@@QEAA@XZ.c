/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e7fe9b882a2bfdcea5e3a90cd66bc429_@@@details@wil@@QEAA@XZ @ 0x18008CD68
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x1800E953E (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::ScopeExitFn<_lambda_e7fe9b882a2bfdcea5e3a90cd66bc429_>::~ScopeExitFn<_lambda_e7fe9b882a2bfdcea5e3a90cd66bc429_>(
        _BYTE *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD *)a1;
    v2 = *(void **)(*(_QWORD *)a1 + 8LL);
    if ( v2 )
      LODWORD(v1) = WaitForSingleObject(v2, 0xFFFFFFFF);
  }
  return v1;
}
