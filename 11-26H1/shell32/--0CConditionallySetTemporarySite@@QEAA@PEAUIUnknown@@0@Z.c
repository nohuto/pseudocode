/*
 * XREFs of ??0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z @ 0x18049F398
 * Callers:
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049FDA0 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIB.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049FF30 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A0130 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CConditionallySetTemporarySite *__fastcall CConditionallySetTemporarySite::CConditionallySetTemporarySite(
        CConditionallySetTemporarySite *this,
        struct IUnknown *a2,
        struct IUnknown *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)this = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      lpVtbl = a2->lpVtbl;
      v9 = 0LL;
      v8 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v8) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
               v8,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9) < 0 )
        {
          if ( (*(int (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v8 + 24LL))(v8, a3) >= 0 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
            *(_QWORD *)this = a2;
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v9 = 0LL;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return this;
}
