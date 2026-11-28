/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x1801A92C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND Focus; // rax
  int v5; // eax
  int v6; // ecx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  LONG v10; // eax
  _QWORD *v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD **); // r9
  int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-28h] BYREF
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v18 = -1LL;
  if ( IsWindowVisible(*((HWND *)this + 100)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 100), Focus) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 105) + 328LL))(
             *((_QWORD *)this + 105),
             v18,
             2LL,
             &v18);
      v6 = v18;
      if ( v5 < 0 )
        v6 = -1;
      LODWORD(v18) = v6;
    }
  }
  Points = 0LL;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_30;
  }
  v19 = -1;
  if ( (*((_DWORD *)this + 204) & 0x200) == 0
    || ((*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 105) + 880LL))(
          *((_QWORD *)this + 105),
          &v19) >= 0
      ? (v7 = v19)
      : (v7 = 0xFFFFFFFFLL, v19 = -1),
        (_DWORD)v7 == -1) )
  {
    if ( (_DWORD)v18 == -1 )
    {
      LODWORD(v20) = 0;
      v22 = 0LL;
      if ( (*((_BYTE *)this + 960) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 105) + 752LL))(
             *((_QWORD *)this + 105),
             &v20) < 0
        || (int)v20 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**((_QWORD **)this + 105) + 736LL))(
             *((_QWORD *)this + 105),
             1LL,
             &v22) < 0 )
      {
        Points = 0LL;
        goto LABEL_29;
      }
      Points.x = v22;
      v10 = DWORD1(v22);
      goto LABEL_27;
    }
    *(_QWORD *)&v20 = -1LL;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 328LL))(
      *((_QWORD *)this + 105),
      -1LL,
      3LL,
      &v20);
    if ( (_DWORD)v20 == -1 )
    {
      v9 = v18;
      *(_QWORD *)&v20 = v18;
    }
    else
    {
      v9 = v20;
    }
    v22 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 280LL))(
           *((_QWORD *)this + 105),
           v9,
           1LL,
           &v22) < 0 )
      goto LABEL_29;
    Points.x = ((int)v22 + DWORD2(v22)) / 2;
    v8 = DWORD1(v22) + HIDWORD(v22);
LABEL_21:
    v10 = v8 / 2;
LABEL_27:
    Points.y = v10;
    goto LABEL_29;
  }
  v20 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64, __int128 *))(**((_QWORD **)this + 105) + 808LL))(
         *((_QWORD *)this + 105),
         1LL,
         v7,
         2LL,
         &v20) >= 0 )
  {
    Points.x = ((int)v20 + DWORD2(v20)) / 2;
    v8 = DWORD1(v20) + HIDWORD(v20);
    goto LABEL_21;
  }
LABEL_29:
  MapWindowPoints(*((HWND *)this + 100), 0LL, &Points, 1u);
LABEL_30:
  v11 = 0LL;
  v21 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))*((_QWORD *)this + 10);
  if ( v12 )
  {
    v13 = (**v12)(*((_QWORD *)this + 10), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v21);
    v11 = v21;
    if ( v13 >= 0 )
    {
      v14 = *v21;
      if ( (_DWORD)v18 == -1 )
        v15 = (*(__int64 (__fastcall **)(_QWORD *, tagPOINT *))(v14 + 40))(v21, &Points);
      else
        v15 = (*(__int64 (__fastcall **)(_QWORD *, tagPOINT *))(v14 + 32))(v21, &Points);
      v13 = v15;
      v11 = v21;
    }
  }
  else
  {
    v13 = -2147467259;
  }
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  return (unsigned int)v13;
}
