/*
 * XREFs of IsViewOfSpecialFolder @ 0x1801B007C
 * Callers:
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18015D1C0 (-_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301B50 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsViewOfSpecialFolder(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  v4 = 0;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v2 + 40))(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    v8 = 0LL;
    if ( (int)IUnknown_GetClassID(v7, &v8) >= 0 )
    {
      v5 = v8 - *a2;
      if ( (_QWORD)v8 == *a2 )
        v5 = *((_QWORD *)&v8 + 1) - a2[1];
      if ( !v5 )
        v4 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
