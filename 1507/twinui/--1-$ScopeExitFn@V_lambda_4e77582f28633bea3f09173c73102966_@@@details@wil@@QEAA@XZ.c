/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_4e77582f28633bea3f09173c73102966_@@@details@wil@@QEAA@XZ @ 0x1801BD0E4
 * Callers:
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$0 @ 0x18016505F (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_4e77582f28633bea3f09173c73102966_>::~ScopeExitFn<_lambda_4e77582f28633bea3f09173c73102966_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 120LL))(*(_QWORD *)a1, 0LL);
  }
  return result;
}
