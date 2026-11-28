/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022B5E4
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022B4C4 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800217D0 (--1InputDialToolInfo@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::~wstring((__int64)this);
}
