/*
 * XREFs of ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x1804CA934
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CB0B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804CAE10 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::_OnBaseNotify(
        CPropertyControlBase *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4,
        int *a5)
{
  __int64 v5; // r15
  HWND v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  void (__fastcall *v13)(CPropertyControlBase *, __int64, _QWORD, __int64, __int128 *); // rax
  int x; // r9d
  LONG v15; // eax
  HWND v16; // rcx
  HWND v17; // rbx
  HWND *v18; // rsi
  HWND v19; // rcx
  tagPOINT Points[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( !a4 )
    return v5;
  v8 = (HWND)*((_QWORD *)this + 16);
  if ( !v8 || a4->hwndFrom != v8 )
    return v5;
  switch ( a4->code )
  {
    case 0xFFFFFDEE:
      v18 = (HWND *)((char *)this + 240);
      if ( *((_QWORD *)this + 30)
        || (*(int (__fastcall **)(char *, HWND *))(*((_QWORD *)this + 9) + 152LL))((char *)this + 72, v18) >= 0 )
      {
        v19 = *v18;
        a4[1].hwndFrom = *v18;
        if ( lstrlenW((LPCWSTR)v19) > 1000 )
          *((_WORD *)a4[1].hwndFrom + 1000) = 0;
      }
      goto LABEL_19;
    case 0xFFFFFDF6:
      CoTaskMemFree(*((LPVOID *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      *((_DWORD *)this + 53) = 0;
      Points[0] = 0LL;
      if ( !GetCursorPos(Points) || (v17 = (HWND)*((_QWORD *)this + 14), WindowFromPoint(Points[0]) != v17) )
        CPropertyControlBase::_SetDesiredState(this, 0, 2);
LABEL_19:
      *a5 = 1;
      return v5;
    case 0xFFFFFDF7:
      v9 = *(_QWORD *)this;
      v10 = *((_QWORD *)this + 14);
      *(_OWORD *)&Points[0].x = 0LL;
      (*(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, tagPOINT *))(v9 + 176))(this, v10, 0LL, Points);
      MapWindowPoints(*((HWND *)this + 14), 0LL, Points, 2u);
      v11 = *((unsigned int *)this + 51);
      v12 = *((_QWORD *)this + 14);
      v13 = *(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, __int64, __int128 *))(*(_QWORD *)this + 184LL);
      v22 = 0LL;
      v13(this, v12, 0LL, v11, &v22);
      v15 = DWORD2(v22) + Points[0].y;
      v16 = (HWND)*((_QWORD *)this + 16);
      Points[0].x += v22;
      x = Points[0].x;
      if ( Points[0].x <= Points[1].x - DWORD1(v22) )
        x = Points[1].x - DWORD1(v22);
      Points[0].y += DWORD2(v22);
      Points[1].x = x;
      if ( v15 <= Points[1].y - HIDWORD(v22) )
        v15 = Points[1].y - HIDWORD(v22);
      Points[1].y = v15;
      SendMessageW(v16, 0x41Fu, 1uLL, (LPARAM)Points);
      SetWindowPos(*((HWND *)this + 16), 0LL, Points[0].x, Points[0].y, 0, 0, 0x11u);
      LODWORD(a4[1].hwndFrom) |= 0x10u;
      v5 = 1LL;
      *((_DWORD *)this + 53) = 1;
      *a5 = 1;
      break;
  }
  return v5;
}
