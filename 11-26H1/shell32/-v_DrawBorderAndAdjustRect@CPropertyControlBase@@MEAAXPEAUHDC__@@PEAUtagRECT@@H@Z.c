/*
 * XREFs of ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1804CB520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::v_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  void *v4; // r10
  bool v9; // zf
  unsigned int v10; // ecx
  __int64 v11; // rax
  LONG v12; // r8d
  int v13; // ecx
  LONG v14; // r9d
  int v15; // eax
  UINT v17; // r9d
  UINT v18; // r8d
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  RECT pRect; // [rsp+40h] [rbp-48h] BYREF

  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    v9 = (*((_BYTE *)this + 144) & 2) == 0;
    v10 = 4;
    pRect = *a3;
    if ( v9 )
      v10 = (a4 & 4 | 8) >> 2;
    DrawThemeBackground(v4, a2, 6, v10, &pRect, 0LL);
    v11 = *(_QWORD *)this;
    v19 = 0LL;
    (*(void (__fastcall **)(CPropertyControlBase *, __int128 *, HDC, _QWORD))(v11 + 104))(this, &v19, a2, a4);
    v12 = v19 + a3->left;
    v13 = a3->right - DWORD1(v19);
    v14 = DWORD2(v19) + a3->top;
    v15 = a3->bottom - HIDWORD(v19);
    a3->left = v12;
    a3->top = v14;
    if ( v12 <= v13 )
      v12 = v13;
    a3->right = v12;
    if ( v14 <= v15 )
      v14 = v15;
    a3->bottom = v14;
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v17 = 8207;
      v18 = 10;
    }
    else
    {
      v17 = 24591;
      v18 = 6;
    }
    DrawEdge(a2, a3, v18, v17);
  }
}
