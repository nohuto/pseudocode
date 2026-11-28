/*
 * XREFs of ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803F0EFC
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F8254 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180211350 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803F0A24 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSuppressAutoplay::_RegisterAutoplayCanceller(const IID *this)
{
  HRESULT RunningObjectTable; // esi
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER v5; // [rsp+38h] [rbp-20h] BYREF

  RunningObjectTable = CreateClassMoniker(this + 1, &v5);
  if ( RunningObjectTable >= 0 )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, const IID *, LPMONIKER, const IID *))pprot->lpVtbl->Register)(
                             pprot,
                             1LL,
                             this,
                             v5,
                             &this[2]);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)RunningObjectTable;
}
