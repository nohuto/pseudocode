/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800A3D28
 * Callers:
 *     sub_180177163 @ 0x180177163 (sub_180177163.c)
 *     sub_18017736B @ 0x18017736B (sub_18017736B.c)
 *     sub_180177889 @ 0x180177889 (sub_180177889.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
