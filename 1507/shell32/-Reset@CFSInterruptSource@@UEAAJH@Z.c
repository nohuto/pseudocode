/*
 * XREFs of ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x1800C9DA0
 * Callers:
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CE670 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800C9BA0 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_ResetHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800CC480 (-v_ResetHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::Reset(CFSInterruptSource *this, int a2)
{
  int v3; // ecx
  void (__fastcall *v4)(CLocalInterruptSource *__hidden); // rdi
  __int64 (__fastcall *v6)(__int64, char); // rdi

  if ( a2 )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v6 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)this + 56LL);
      if ( v6 == CFSInterruptSource::Suspend )
        CFSInterruptSource::Suspend((__int64)this, 4);
      else
        v6((__int64)this, 4);
    }
    else
    {
      if ( GetTickCount() - *((_DWORD *)this + 12) > 0x3E8 )
      {
        v3 = *((_DWORD *)this + 11);
        if ( v3 )
        {
          if ( v3 == 1 )
            *((_DWORD *)this + 11) = 0;
        }
        else
        {
          *((_DWORD *)this + 11) = 2;
        }
      }
      v4 = *(void (__fastcall **)(CLocalInterruptSource *__hidden))(*(_QWORD *)this + 112LL);
      if ( v4 == CLocalInterruptSource::v_ResetHandle )
        CLocalInterruptSource::v_ResetHandle(this);
      else
        v4(this);
    }
  }
  else
  {
    *((_DWORD *)this + 12) = GetTickCount();
    if ( *((_DWORD *)this + 11) )
    {
      if ( *((_DWORD *)this + 11) == 2 )
        *((_DWORD *)this + 11) = 0;
    }
    else
    {
      *((_DWORD *)this + 11) = 1;
    }
  }
  return 0LL;
}
