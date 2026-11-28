/*
 * XREFs of ?SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z @ 0x1802524D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800C9E54 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ @ 0x1801E64D0 (-_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ.c)
 */

__int64 __fastcall CFSInterruptSource::SuspendDevice(CFSInterruptSource *this, int a2, void *a3)
{
  unsigned int v4; // esi
  void *v5; // rax
  __int64 v6; // rax

  v4 = 1;
  if ( !a3 )
  {
    CFSInterruptSource::_ReleasePnPNotification(this);
    return v4;
  }
  if ( a2 )
  {
    v5 = (void *)*((_QWORD *)this + 13);
    if ( v5 == a3 )
    {
      *((_QWORD *)this + 14) = v5;
      (*(void (__fastcall **)(CFSInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
      CFSInterruptSource::_ResetSource(this, 0);
      CFSInterruptSource::_ReleasePnPNotification(this);
      return 0;
    }
  }
  else if ( *((void **)this + 14) == a3 )
  {
    v6 = *(_QWORD *)this;
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(CFSInterruptSource *, _QWORD))(v6 + 56))(this, 0LL);
    return 0;
  }
  return v4;
}
