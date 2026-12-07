/*
 * XREFs of __std_system_error_deallocate_message
 * Callers:
 *     ??1_System_error_message@std@@QEAA@XZ
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall _std_system_error_deallocate_message(HLOCAL hMem)
{
  return LocalFree(hMem);
}
