/*
 * XREFs of ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049B920
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x18049DEA4 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18049DF34 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x18049E340 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 */

__int64 __fastcall DDE_AddItem(const unsigned __int16 *a1, unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // esi
  const unsigned __int16 *v7; // r9
  const WCHAR *v8; // r8
  BOOL v10[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = *a2;
  _CheckForCurrentGroup(a3);
  if ( v3 && v3 != 5 && v3 < 0xB )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a3 + 5) + 40LL))(*((_QWORD *)a3 + 5), 0LL);
    if ( v3 < 2 )
      v7 = 0LL;
    else
      v7 = &a1[a2[2]];
    if ( v3 < 7 )
      v8 = 0LL;
    else
      v8 = &a1[a2[7]];
    _DDE_EvaluateCommandLine(a3, &a1[a2[1]], v8, v7, (unsigned __int16 **)v10);
  }
  return 0LL;
}
