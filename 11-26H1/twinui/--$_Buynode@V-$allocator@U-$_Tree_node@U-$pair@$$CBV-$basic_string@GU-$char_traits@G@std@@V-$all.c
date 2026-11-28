/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@@Z @ 0x180245214
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@PEAU21@0@Z @ 0x180245338 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002102C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18023F47C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@QEAUHWND__@@UInputDialCustomizedApp.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802457C4 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>,std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // rsi
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[0] = a1;
  v5 = operator new(0x58uLL);
  std::wstring::wstring((__int64)(v5 + 4));
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
    v5 + 8,
    a3 + 32);
  *v5 = a2;
  v5[1] = a2;
  v5[2] = a2;
  *((_WORD *)v5 + 12) = 0;
  v7[1] = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>((__int64)v7);
  return v5;
}
