/*
 * XREFs of ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x1801CC37C
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18032DBE4 (--1CCategoryEnum@@EEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCategoryEnum::_ClearCategories(CCategoryEnum *this)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  __int64 v4; // [rsp+50h] [rbp-38h] BYREF
  __int64 v5; // [rsp+58h] [rbp-30h] BYREF
  __int128 v6; // [rsp+60h] [rbp-28h] BYREF
  __int64 v7; // [rsp+70h] [rbp-18h]

  if ( *((_QWORD *)this + 7) && *((_QWORD *)this + 6) )
  {
    v5 = 0LL;
    for ( i = 0;
          !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             i,
             &v5);
          ++i )
    {
      v3 = *((_QWORD *)this + 6);
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 80LL))(
             v3,
             0LL,
             &v5,
             0LL,
             0LL,
             0,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v4) >= 0 )
      {
        v7 = 0LL;
        v6 = 0LL;
        (*(void (__fastcall **)(__int64, char *, __int128 *))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 108, &v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
}
