/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x18023604C
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180236134 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x18024166C (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v5; // rdx
  int AppToolsIdCollection; // eax
  unsigned int v7; // ebx
  __int64 v8; // r10
  __int64 i; // rdx
  __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(v5 + 24, *(_QWORD *)(v5 + 344), v11);
  v7 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    v8 = v11[0];
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) == (v11[1] - v11[0]) >> 2 )
    {
      *a3 = 0;
      for ( i = 0LL; (unsigned int)i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3); i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(168LL * (unsigned int)i + *a2) != *(_DWORD *)(v8 + 4 * i) )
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
      (void *)0x25F,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AppToolsIdCollection);
  }
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(v11);
  return v7;
}
