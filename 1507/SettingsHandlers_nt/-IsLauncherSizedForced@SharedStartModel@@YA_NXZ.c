/*
 * XREFs of ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180255E54
 * Callers:
 *     ?get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9B40 (-get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9C00 (-get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

bool __fastcall SharedStartModel::IsLauncherSizedForced(SharedStartModel *this)
{
  int Int; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  Int = PolicyHelperGetInt((const unsigned __int16 *)this, L"Start", L"ForceStartSize", &v4);
  if ( Int < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\enterpriseutilities.cpp",
      (const char *)(unsigned int)Int);
  return v4 > 0;
}
