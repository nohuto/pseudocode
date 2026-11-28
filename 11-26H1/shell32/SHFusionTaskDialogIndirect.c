/*
 * XREFs of SHFusionTaskDialogIndirect @ 0x18057B740
 * Callers:
 *     ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x1802BEE98 (-LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x1802D7FC8 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int Error; // ebx
  ULONG_PTR ulCookie[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v9)(__int64, __int64, __int64, _QWORD); // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  ulCookie[0] = 0LL;
  if ( SHActivateContext(ulCookie) || (Error = ResultFromLastError(), Error >= 0) )
  {
    v9 = 0LL;
    GetProcFromComCtl32((FARPROC *)va, "TaskDialogIndirect");
    if ( v9 || (Error = ResultFromLastError(), Error >= 0) )
      Error = v9(a1, a2, a3, 0LL);
    SHDeactivateContext(ulCookie[0]);
  }
  return (unsigned int)Error;
}
