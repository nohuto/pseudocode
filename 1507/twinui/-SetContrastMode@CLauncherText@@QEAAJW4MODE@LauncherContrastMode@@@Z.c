/*
 * XREFs of ?SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x18057E398
 * Callers:
 *     ?OnPropertyChanging@CLauncherText@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012D8E0 (-OnPropertyChanging@CLauncherText@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CLauncherText@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18012D940 (-OnHosted@CLauncherText@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnEvent@CLauncherText@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18057E350 (-OnEvent@CLauncherText@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherText::SetContrastMode(CLauncherText *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CLauncherText::ContrastModeProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
