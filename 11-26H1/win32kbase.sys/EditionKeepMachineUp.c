/*
 * XREFs of EditionKeepMachineUp
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionKeepMachineUp(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4))(_QWORD, _QWORD, _QWORD, _QWORD)
{
  unsigned int v7; // ebp
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  v7 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48)
                                                                    + 3936LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))result(v7, a2, a3, a4);
  }
  return result;
}
