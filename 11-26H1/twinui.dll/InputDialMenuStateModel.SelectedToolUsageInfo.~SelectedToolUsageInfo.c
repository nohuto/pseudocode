/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1InputDialToolInfo@@QEAA@XZ
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::~wstring((__int64)this);
}
