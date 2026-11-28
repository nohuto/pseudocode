/*
 * XREFs of ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x180446A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x180445A14 (-_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z.c)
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
  UINT v12; // r9d
  UINT v13; // r8d
  RECT pRect; // [rsp+30h] [rbp-58h] BYREF
  struct _MARGINS v15; // [rsp+40h] [rbp-48h] BYREF

  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    v9 = (*((_BYTE *)this + 144) & 2) == 0;
    v10 = 4;
    pRect = *a3;
    if ( v9 )
      v10 = (a4 & 4 | 8) >> 2;
    DrawThemeBackground(v4, a2, 6, v10, &pRect, 0LL);
    (*(void (__fastcall **)(CPropertyControlBase *, struct _MARGINS *, HDC, _QWORD))(*(_QWORD *)this + 104LL))(
      this,
      &v15,
      a2,
      a4);
    _IndentRect((__m128i *)&v15, (__m128i *)a3);
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v12 = 8207;
      v13 = 10;
    }
    else
    {
      v12 = 24591;
      v13 = 6;
    }
    DrawEdge(a2, a3, v13, v12);
  }
}
