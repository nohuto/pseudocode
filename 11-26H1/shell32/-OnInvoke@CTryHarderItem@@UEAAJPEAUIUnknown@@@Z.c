/*
 * XREFs of ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x180539F10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180539E54 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItem::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  CTryHarderItem *v4; // rcx
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(void *, IUnknown *, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(void *, IUnknown *, _QWORD))(*(_QWORD *)v9 + 88LL);
    BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a2);
    v5 = v6(v9, this[4], BrowserFlags);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
