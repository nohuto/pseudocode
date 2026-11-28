/*
 * XREFs of SendNotify @ 0x18014E970
 * Callers:
 *     SetAppStartingCursor @ 0x18006A870 (SetAppStartingCursor.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18021FA9C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SendNotify(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180713570;
  if ( qword_180713570 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180713570, (const CHAR *)0x155);
    v4 = qword_180713570;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))v4)(a1, a2, a3, a4);
  else
    return 0LL;
}
