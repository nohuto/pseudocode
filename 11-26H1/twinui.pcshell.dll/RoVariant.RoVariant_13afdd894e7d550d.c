/*
 * XREFs of ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
RoVariant *__fastcall RoVariant::RoVariant(RoVariant *this, struct IInspectable *a2)
{
  __int64 v3; // rcx
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  RoVariant::RoVariant((RoVariant *)&v6, a2);
  v3 = *(_QWORD *)this;
  *(_QWORD *)this = v6;
  v4 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v7;
  if ( v3 && ((v4 - 3) & 0xFFFFFFFB) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return this;
}
