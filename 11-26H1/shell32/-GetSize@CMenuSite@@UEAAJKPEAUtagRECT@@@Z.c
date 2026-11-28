/*
 * XREFs of ?GetSize@CMenuSite@@UEAAJKPEAUtagRECT@@@Z @ 0x18055E4C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::GetSize(CMenuSite *this, int a2, struct tagRECT *a3)
{
  __int64 v4; // rbx
  _BYTE v6[12]; // [rsp+30h] [rbp-248h] BYREF
  LONG v7; // [rsp+3Ch] [rbp-23Ch]
  LONG v8; // [rsp+40h] [rbp-238h]

  if ( !a2 )
  {
    v4 = *((_QWORD *)this + 10);
    if ( v4 )
    {
      memset_0(v6, 0, 0x22CuLL);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, 0LL, v6);
      a3->right = v7;
      a3->bottom = v8;
    }
  }
  return 0LL;
}
