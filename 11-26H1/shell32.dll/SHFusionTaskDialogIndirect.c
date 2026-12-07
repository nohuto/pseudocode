/*
 * XREFs of SHFusionTaskDialogIndirect
 * Callers:
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 *     ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromLastError
 *     SHActivateContext
 *     SHDeactivateContext
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int Error; // ebx
  ULONG_PTR ulCookie[7]; // [rsp+30h] [rbp-38h] BYREF
  FARPROC v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, FARPROC);
  ulCookie[0] = 0LL;
  if ( SHActivateContext(ulCookie) || (Error = ResultFromLastError(), Error >= 0) )
  {
    v9 = 0LL;
    GetProcFromComCtl32((FARPROC *)va, "TaskDialogIndirect");
    if ( v9 || (Error = ResultFromLastError(), Error >= 0) )
    {
      Error = v9(a1, a2, a3, 0LL);
    }
    SHDeactivateContext(ulCookie[0]);
  }
  return (unsigned int)Error;
}
