/*
 * XREFs of ??R?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@QEBAXPEAVIPositionerSelector@Cortana@TwinUI@@@Z
 * Callers:
 *     ??1?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CortanaSharedExperienceManager@@UEAA@XZ
 *     ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@V?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::default_delete<TwinUI::Cortana::IPositionerSelector>::operator()(
        __int64 a1,
        struct IServiceProvider *a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    return ((__int64 (__fastcall *)(struct IServiceProvider *, __int64))a2->lpVtbl[1].AddRef)(a2, 1LL);
  }
  return result;
}
