/*
 * XREFs of _StartupAppMonitor::StartupAppMonitor_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1FOLDERINFO@@QEAA@XZ
 */

void __fastcall StartupAppMonitor::StartupAppMonitor_::_1_::dtor_11(
        __int64 a1,
        struct wil::details::folder_change_reader_state *a2)
{
  FOLDERINFO::~FOLDERINFO((wil::details **)(*((_QWORD *)a2 + 8) + 496LL), a2);
}
