/*
 * XREFs of ?_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ @ 0x180114240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

void __fastcall CPerfTrackProvider::_SendPerfInfo(CPerfTrackProvider *this)
{
  HWND v2; // rcx
  __int64 v3; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    Template_q(this, &Shell32_ExplorerBrowser_Ready_Info, *((unsigned int *)this + 29));
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 23) = 1;
  if ( v2 )
    PostMessageW(v2, *((_DWORD *)this + 28), 0LL, 0LL);
  v3 = *((_QWORD *)this + 12);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(
      *((_QWORD *)this + 12),
      *((unsigned int *)this + 29));
}
