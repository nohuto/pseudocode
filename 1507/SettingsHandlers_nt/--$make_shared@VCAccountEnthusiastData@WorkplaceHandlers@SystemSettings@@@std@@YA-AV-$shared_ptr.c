/*
 * XREFs of ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x180008300
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180001D20 (_dynamic_initializer_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--spAccountEnthusi.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801766F8 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx
  _QWORD *v4; // rax
  std::_Ref_count_base *v5; // rcx

  v2 = (char *)operator new(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
    v4 = v2 + 16;
    if ( v3 != (char *)-16LL )
    {
      *v4 = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  a1[1] = v3;
  *a1 = v3 + 16;
  return a1;
}
