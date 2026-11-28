/*
 * XREFs of ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C25D4
 * Callers:
 *     sub_1803C1498 @ 0x1803C1498 (sub_1803C1498.c)
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderCallback *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
    return (*(__int64 (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, struct IFilePlaceholderCallback *))(*(_QWORD *)this + 24LL))(
             this,
             a2);
  return result;
}
