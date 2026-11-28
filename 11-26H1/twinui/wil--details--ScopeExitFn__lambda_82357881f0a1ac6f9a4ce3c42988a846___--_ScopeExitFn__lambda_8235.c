/*
 * XREFs of wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___ @ 0x18029A3B4
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$3 @ 0x1803C6388 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

int __fastcall wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(
        _BYTE *a1)
{
  void **v1; // rcx
  int result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (void **)(*(_QWORD *)a1 + 304LL);
    if ( *v1 )
      return CAutoHandle<void *>::~CAutoHandle<void *>(v1);
  }
  return result;
}
