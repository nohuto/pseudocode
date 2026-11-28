/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180414860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2c389add28feefa914907aa1f9ef0b58_>::Run(
        __int64 a1)
{
  unsigned int v2; // eax

  v2 = Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         *(_QWORD *)(a1 + 32),
         *(_QWORD *)(a1 + 40),
         *(_DWORD *)(a1 + 48),
         *(_DWORD *)(a1 + 52),
         *(_DWORD *)(a1 + 56));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), v2);
}
