/*
 * XREFs of ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x1805562C0
 * Callers:
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x1805651E0 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x180569DC0 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::OnPosRectChangeDB(CMenuBand *this, struct tagRECT *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r10
  bool v8; // zf
  LONG bottom; // ecx
  int v10; // eax
  int v11; // edx
  _DWORD *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int128 v18; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0LL;
  v4 = *((_QWORD *)this + 13);
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 184LL))(v4, &v15);
    v2 = v15;
  }
  v6 = *((_QWORD *)this + 14);
  v17 = v2;
  if ( !v6
    || ((*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 184LL))(v6, &v17),
        v2 = v15,
        v16 = v17,
        (int)v17 <= (int)v15) )
  {
    v16 = v2;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = (v7[12] & 0x10000000) == 0;
    DWORD2(v14) = a2->right;
    if ( v8 )
    {
      bottom = a2->bottom;
      v10 = bottom - HIDWORD(v15);
      DWORD1(v14) = bottom - HIDWORD(v15);
      LODWORD(v14) = 0;
    }
    else
    {
      bottom = HIDWORD(v15);
      v10 = DWORD1(v14);
    }
    v11 = a2->bottom - a2->top;
    HIDWORD(v14) = bottom;
    if ( bottom - v10 > v11 )
      HIDWORD(v14) = v11 + v10;
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v7 + 176LL))(v7, &v16, &v14, 0LL);
  }
  v12 = (_DWORD *)*((_QWORD *)this + 14);
  if ( v12 )
  {
    v18 = (__int128)*a2;
    if ( (v12[12] & 0x10000000) != 0 )
      HIDWORD(v18) = DWORD1(v14) + a2->bottom - HIDWORD(v14);
    else
      DWORD1(v18) = HIDWORD(v14) + a2->top - DWORD1(v14);
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v12 + 176LL))(v12, &v16, &v18, 0LL);
  }
  return 0LL;
}
