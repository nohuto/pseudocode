/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v5; // rdx
  int AppToolsIdCollection; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // r10
  __int64 i; // rdx
  void *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v11);
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(v5 + 24, *(_QWORD *)(v5 + 344), v11);
  v7 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    v8 = v11[0];
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) == ((char *)v11[1] - (char *)v11[0]) >> 2 )
    {
      *a3 = 0;
      for ( i = 0LL; (unsigned int)i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3); i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(168LL * (unsigned int)i + *a2) != v8[i] )
        {
          *a3 = 1;
          break;
        }
      }
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AppToolsIdCollection);
  }
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((__int64)v11);
  return v7;
}
