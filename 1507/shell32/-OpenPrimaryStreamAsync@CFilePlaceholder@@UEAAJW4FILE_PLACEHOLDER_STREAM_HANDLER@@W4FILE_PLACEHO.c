/*
 * XREFs of ?OpenPrimaryStreamAsync@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@@Z @ 0x1803C2900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholder::OpenPrimaryStreamAsync(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(
           a1,
           a2,
           a3,
           a4,
           a5,
           0LL);
}
