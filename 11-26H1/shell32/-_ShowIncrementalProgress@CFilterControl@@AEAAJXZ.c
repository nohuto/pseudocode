/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x18045ECC8
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18045E750 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_ShowIncrementalProgress(CFilterControl *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _DWORD v7[6]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR *v8; // [rsp+48h] [rbp-280h]
  __int64 v9; // [rsp+58h] [rbp-270h]
  _DWORD v10[4]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF

  v2 = -2147418113;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, 1LL);
    v4 = *((_QWORD *)this + 8);
    v10[0] = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, 0LL, v10);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    memset_0(v7, 0, 0x58uLL);
    v5 = *((_QWORD *)this + 8);
    v8 = Buffer;
    v9 = v10[0];
    v7[0] = 5;
    v7[1] = 0x7FFFFFFF;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, 1LL, 1LL, v7);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
      *((_QWORD *)this + 8),
      1LL,
      1LL);
  }
  return v2;
}
