/*
 * XREFs of ?_RefreshEnterpriseId@CApplicationViewBase@@IEAAJ_N@Z
 * Callers:
 *     ?ResetEnterpriseIdOnProcessIdMatch@CApplicationViewBase@@UEAAJK@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationViewBase::_RefreshEnterpriseId(CApplicationViewBase *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *((_BYTE *)this + 56) = 1;
  }
  v2 = (*(__int64 (__fastcall **)(CApplicationViewBase *))(*(_QWORD *)this + 512LL))(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
