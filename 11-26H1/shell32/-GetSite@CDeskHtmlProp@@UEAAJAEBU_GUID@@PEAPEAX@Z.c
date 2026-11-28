/*
 * XREFs of ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E597C (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeskHtmlProp::GetSite(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  int inited; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 24));
  if ( inited >= 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    v9 = 0LL;
    inited = (**v7)(v7, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v9);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL))(v9, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)inited;
}
