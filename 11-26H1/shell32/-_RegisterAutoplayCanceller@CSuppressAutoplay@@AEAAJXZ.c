/*
 * XREFs of ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCB70
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803CC724 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuppressAutoplay::_RegisterAutoplayCanceller(const IID *this)
{
  HRESULT RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  ppmk = 0LL;
  RunningObjectTable = CreateClassMoniker(this + 1, &ppmk);
  if ( RunningObjectTable >= 0 )
  {
    pprot = 0LL;
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, const IID *, LPMONIKER, const IID *))pprot->lpVtbl->Register)(
                             pprot,
                             1LL,
                             this,
                             ppmk,
                             &this[2]);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
  return (unsigned int)RunningObjectTable;
}
