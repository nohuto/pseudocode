/*
 * XREFs of ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180185910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRegistryVerbsContextMenu::OnCreating(
        CRegistryVerbsContextMenu *this,
        struct ICreateProcessInputs *a2)
{
  __int64 v4; // rcx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  ((void (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
    &v7);
  v4 = v7;
  if ( v7 )
  {
    v6 = *((_DWORD *)this + 48);
    if ( (v6 & 0x400) == 0 || (v6 & 0x4000000) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 1LL);
      v4 = v7;
    }
    if ( (*((_DWORD *)this + 48) & 0x4000000) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, 32LL);
      v4 = v7;
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 7),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
