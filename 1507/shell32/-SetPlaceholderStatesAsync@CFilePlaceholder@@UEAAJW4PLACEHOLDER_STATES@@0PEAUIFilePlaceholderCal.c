/*
 * XREFs of ?SetPlaceholderStatesAsync@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@@Z @ 0x1803C2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsync(
        CFilePlaceholder *this,
        unsigned int a2,
        unsigned int a3,
        struct IFilePlaceholderCallback *a4)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholder *, _QWORD, _QWORD, struct IFilePlaceholderCallback *, _QWORD))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3,
           a4,
           0LL);
}
