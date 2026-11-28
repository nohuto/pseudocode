/*
 * XREFs of ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800C9E54
 * Callers:
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800C9BA0 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??1CFSInterruptSource@@MEAA@XZ @ 0x1800C9F14 (--1CFSInterruptSource@@MEAA@XZ.c)
 *     ?v_ResetHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800CC480 (-v_ResetHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ?SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z @ 0x1802524D0 (-SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@CFSInterruptSource@@MEAAXXZ @ 0x180252C20 (-v_ResetHandle@CFSInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800C9BA0 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@CFSInterruptSource@@MEAAXXZ @ 0x1800C9EF0 (-v_CloseHandle@CFSInterruptSource@@MEAAXXZ.c)
 *     ?v_ReleaseResources@CFSInterruptSource@@MEAAXXZ @ 0x1800C9FD0 (-v_ReleaseResources@CFSInterruptSource@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSInterruptSource::_ResetSource(CFSInterruptSource *a1, int a2)
{
  void (__fastcall *v4)(CFSInterruptSource *__hidden); // rsi
  __int64 (__fastcall *v5)(__int64, char); // rsi
  void (*v6)(CFSInterruptSource *__hidden); // rdi

  v4 = *(void (__fastcall **)(CFSInterruptSource *__hidden))(*(_QWORD *)a1 + 120LL);
  if ( v4 == CFSInterruptSource::v_CloseHandle )
    CFSInterruptSource::v_CloseHandle(a1);
  else
    v4(a1);
  v5 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 56LL);
  if ( v5 == CFSInterruptSource::Suspend )
    CFSInterruptSource::Suspend((__int64)a1, 4);
  else
    v5((__int64)a1, 4);
  *((_DWORD *)a1 + 4) = a2;
  if ( a2 == 1 )
  {
    v6 = *(void (**)(CFSInterruptSource *__hidden))(*(_QWORD *)a1 + 104LL);
    if ( v6 == CFSInterruptSource::v_ReleaseResources )
      CFSInterruptSource::v_ReleaseResources(a1);
    else
      ((void (__fastcall *)(CFSInterruptSource *))v6)(a1);
  }
}
