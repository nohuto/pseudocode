/*
 * XREFs of ?SetEmptyText@CExplorerBrowser@@UEAAJPEBG@Z @ 0x180326AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::SetEmptyText(LPVOID *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  LPWSTR *v5; // r14
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = (LPWSTR *)(this + 75);
    CoTaskMemFree(this[75]);
    v4 = SHStrDupW(a2, v5);
    if ( v4 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[33];
      if ( v6 )
      {
        v8 = 0LL;
        v4 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v8);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, LPWSTR))(*(_QWORD *)v8 + 184LL))(v8, 0LL, *v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  return (unsigned int)v4;
}
