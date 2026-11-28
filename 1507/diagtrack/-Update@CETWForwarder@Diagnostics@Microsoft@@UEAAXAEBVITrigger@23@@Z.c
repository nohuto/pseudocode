/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITrigger@23@@Z @ 0x1800C1730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct ITrigger *a2)
{
  struct ITriggerVtbl *lpVtbl; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2[1].lpVtbl) != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      73LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( *(_OWORD *)((__int64 (__fastcall *)(const struct ITrigger *))a2->lpVtbl->Invoke)(a2) != *((_OWORD *)this + 4) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      78LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    JUMPOUT(0x1800C1824LL);
  }
  lpVtbl = a2[33].lpVtbl;
  if ( lpVtbl && (v5 = *((_QWORD *)this + 10)) != 0 )
    *((_QWORD *)this + 10) = (unsigned __int64)lpVtbl | v5;
  else
    *((_QWORD *)this + 10) = 0LL;
  if ( lpVtbl && (v6 = *((_QWORD *)this + 11)) != 0 )
    *((_QWORD *)this + 11) = (unsigned __int64)lpVtbl & v6;
  else
    *((_QWORD *)this + 11) = 0LL;
  v7 = &v9;
  if ( *((_BYTE *)this + 96) >= LOBYTE(a2[34].lpVtbl) )
    v7 = (char *)this + 96;
  v9 = (char)a2[34].lpVtbl;
  *((_BYTE *)this + 96) = *v7;
}
