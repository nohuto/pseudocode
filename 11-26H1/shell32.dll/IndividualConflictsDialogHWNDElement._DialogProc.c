/*
 * XREFs of ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_DialogProc(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdx
  int v11; // edx
  unsigned __int64 v12; // rdx
  bool v14; // zf
  __int64 v15; // rax
  void (__fastcall *v16)(IndividualConflictsDialogHWNDElement *, _QWORD *); // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h]
  __int128 v20; // [rsp+40h] [rbp-20h]

  v4 = 0LL;
  v8 = a2 - 2;
  if ( !v8 )
  {
    return v4;
  }
  v9 = v8 - 24;
  if ( !v9 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      if ( a3 == 34 )
      {
        goto LABEL_18;
      }
      if ( !a4 )
      {
        return v4;
      }
      if ( !wcscmp_0(a4, L"ImmersiveColorSet") )
      {
LABEL_18:
        v18[0] = 0LL;
        v18[1] = 0LL;
        v15 = *(_QWORD *)this;
        v20 = 0xFFFFFFFFFFFFFFFFuLL;
        v19 = 0LL;
        v16 = *(void (__fastcall **)(IndividualConflictsDialogHWNDElement *, _QWORD *))(v15 + 368);
        *((_QWORD *)&v20 + 1) = 3LL;
        v16(this, v18);
        return v4;
      }
      v14 = a3 == 67;
    }
    else
    {
      v14 = a3 == 34;
    }
    if ( !v14 )
    {
      return v4;
    }
    goto LABEL_18;
  }
  v10 = (unsigned int)(v9 - 246);
  if ( !(_DWORD)v10 )
  {
    return IndividualConflictsDialogHWNDElement::_OnInitDialog(this, v10, a3);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = a3;
    return IndividualConflictsDialogHWNDElement::_OnCommand(this, v12);
  }
  if ( v11 == 1 )
  {
    v12 = (unsigned __int16)a3 & 0xFFF0;
    return IndividualConflictsDialogHWNDElement::_OnCommand(this, v12);
  }
  return v4;
}
