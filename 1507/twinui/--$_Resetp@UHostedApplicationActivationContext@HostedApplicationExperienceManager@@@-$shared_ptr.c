/*
 * XREFs of ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801CCA74
 * Callers:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$T@Z @ 0x1801CCAE0 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        _QWORD *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
      a1,
      0LL,
      (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}
