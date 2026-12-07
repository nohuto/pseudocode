/*
 * XREFs of ?RuntimeClassInitialize@ShellExperienceView@Cortana@TwinUI@@QEAAJPEAUIServiceProvider@@PEAUHSTRING__@@11W4ZBID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VShellExperienceView@Cortana@TwinUI@@UIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIServiceProvider@@PEAUHSTRING__@@PEAUHSTRING__@@PEAUHSTRING__@@W4ZBID@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@$$QEAPEAUIServiceProvider@@$$QEAPEAUHSTRING__@@22$$QEAW4ZBID@@@Z
 * Callees:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::RuntimeClassInitialize(
        _DWORD *a1,
        struct IServiceProvider *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        int a6)
{
  int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CSingleViewShellExperience *)(a1 + 12),
         (struct IWeakReferenceSource *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)),
         a2,
         a3,
         a5);
  if ( v8 < 0 )
  {
    v11 = 21LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanashellexperienceview.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = CSingleViewShellExperience::AddTestAumid((CSingleViewShellExperience *)(a1 + 12), a4, v9, v10);
  if ( v8 < 0 )
  {
    v11 = 22LL;
    goto LABEL_3;
  }
  a1[27] = a6;
  a1[78] = SHTaskPoolGetUniqueContext(v14, v13);
  return 0LL;
}
