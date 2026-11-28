/*
 * XREFs of ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x180241D0C
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180242198 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 */

char __fastcall ShowDiagnosticsDlgForNetError(HWND a1, signed int a2, const unsigned __int16 *a3)
{
  char v6; // bp
  unsigned int v7; // r14d
  __int64 v8; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v11[528]; // [rsp+40h] [rbp-258h] BYREF

  v6 = 0;
  if ( CoCreateInstance(
         &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
         0LL,
         1u,
         &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
         (LPVOID *)SecuritySet) >= 0 )
  {
    if ( a2 > 0 )
      v7 = (unsigned __int16)a2 | 0x80070000;
    else
      v7 = a2;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 32LL))(
            *(_QWORD *)SecuritySet,
            v7,
            a3)
      && (int)PathGetComputerName(a3, v8, v11, 260LL) >= 0 )
    {
      if ( a2 > 0 )
        a2 = (unsigned __int16)a2 | 0x80070000;
      (*(void (__fastcall **)(_QWORD, HWND, _BYTE *, const unsigned __int16 *, signed int))(**(_QWORD **)SecuritySet
                                                                                          + 24LL))(
        *(_QWORD *)SecuritySet,
        a1,
        v11,
        a3,
        a2);
      v6 = 1;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return v6;
}
