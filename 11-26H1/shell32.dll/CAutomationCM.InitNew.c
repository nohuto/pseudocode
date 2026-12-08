/*
 * XREFs of ?InitNew@CAutomationCM@@UEAAJXZ
 * Callers:
 *     ??1CAutomationCM@@AEAA@XZ
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     DSA_DestroyCallback
 */

__int64 __fastcall CAutomationCM::InitNew(CAutomationCM *this)
{
  struct _DSA *v2; // rcx
  __int64 result; // rax

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  SysFreeString(*((BSTR *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CAutomationCM::_DestroyVARIANTARG, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
  result = 0LL;
  *((_DWORD *)this + 13) = 0;
  return result;
}
