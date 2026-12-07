/*
 * XREFs of ?InitializeTypeIsolation@@YA_NXZ
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAE@Z
 *     _guard_dispatch_icall
 *     PALLOCMEM
 */

bool __fastcall InitializeTypeIsolation(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int (*v4)(void); // rax
  __int64 v5; // rcx
  __int64 (*v6)(void); // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = (_QWORD *)PALLOCMEM(0x40uLL, 0x6F736955u);
  *(_QWORD *)(v1 + 4384) = v2;
  if ( !v2
    || !gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Create(v2) )
  {
    return 0;
  }
  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 24) + 2128LL);
  if ( !v4 || v4() < 0 )
  {
    return 1;
  }
  v6 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24) + 2136LL);
  if ( v6 )
  {
    LODWORD(v6) = v6();
  }
  return (_DWORD)v6 != 0;
}
