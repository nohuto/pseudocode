/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x180552860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::NewFolder(CFolder *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  const ITEMIDLIST *v4; // rdx
  HRESULT v5; // ebx
  void *v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
    v7 = 0LL;
    v5 = SHBindToObject(0LL, v4, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, &v7);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             0LL,
             0LL,
             0,
             &v8);
      if ( v5 < 0 )
      {
        if ( v5 == -2147286960 )
          v5 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
