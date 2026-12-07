/*
 * XREFs of ?serialize@?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXE@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v3; // rbp
  _BYTE *v5; // rsi

  v3 = a1 + 256;
  v5 = (char *)a2 + 8;
  if ( (a3 & 2) != 0 )
  {
    *v5 = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *v5 = 12;
    *(_QWORD *)a2 = "switcherType";
    tson::output_archive::saveValue(a2, *(_BYTE *)((v3 & -(__int64)(a1 != 0)) + 0x14));
    *(_DWORD *)(a1 + 184) = *(unsigned __int8 *)((v3 & -(__int64)(a1 != 0)) + 0x14);
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *v5 = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest::serialize<tson::output_archive>(
      v3 & -(__int64)(a1 != 0),
      a2);
    tson::output_archive::finishNode(a2);
  }
}
