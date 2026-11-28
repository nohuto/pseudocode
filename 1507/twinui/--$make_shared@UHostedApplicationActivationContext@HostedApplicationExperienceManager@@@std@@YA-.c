/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x180017C2C
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1800156D0 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = operator new(0x48uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      v2[4] = -1;
      *((_QWORD *)v2 + 3) = 0LL;
      CCrashDetector::CCrashDetector((CCrashDetector *)(v2 + 8));
      *(_QWORD *)(v4 + 40) = 0LL;
      *(_QWORD *)(v4 + 48) = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
