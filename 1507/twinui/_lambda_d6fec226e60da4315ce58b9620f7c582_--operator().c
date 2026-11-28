/*
 * XREFs of _lambda_d6fec226e60da4315ce58b9620f7c582_::operator() @ 0x1805AA09C
 * Callers:
 *     ??$Adapt@V_lambda_d6fec226e60da4315ce58b9620f7c582_@@@?$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z$05@@SAHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z @ 0x1805A9FA0 (--$Adapt@V_lambda_d6fec226e60da4315ce58b9620f7c582_@@@-$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x1805AA4E0 (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x1805AA570 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall lambda_d6fec226e60da4315ce58b9620f7c582_::operator()(
        int **a1,
        HDC a2,
        WCHAR *a3,
        int a4,
        tagRECT *lprc,
        UINT format)
{
  HGDIOBJ CurrentObject; // rbx
  int v11; // ecx
  int v12; // eax
  unsigned int *v13; // rcx
  unsigned int v14; // ebx
  __int64 WindowDPI; // rdx
  __int64 v16; // rcx
  int *v17; // r11
  int v18; // r10d
  HFONT FontIndirectW; // rax
  HFONT v20; // rbx
  HGDIOBJ v21; // rdi
  _DWORD pv[24]; // [rsp+30h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v12 = DPIToPPIHelpers::ScaleByPPI((unsigned int)*a1[2], *(_QWORD *)a1[3], 1LL);
LABEL_10:
    *a1[1] = v12;
    goto LABEL_11;
  }
  if ( !v11 )
  {
    v13 = *(unsigned int **)a1[4];
    if ( v13 )
    {
      WindowDPI = *v13;
      v16 = (unsigned int)*a1[2];
    }
    else
    {
      v14 = *a1[2];
      WindowDPI = (unsigned int)GetWindowDPI(*(_QWORD *)a1[3]);
      v16 = v14;
    }
    v12 = DPIToPPIHelpers::ScaleBySpecificDPI(v16, WindowDPI, 1LL);
    goto LABEL_10;
  }
LABEL_11:
  v17 = a1[2];
  v18 = *a1[1];
  if ( v18 == *v17 && v18 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    *v17 = v18;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)a1[2]);
    v20 = FontIndirectW;
    if ( FontIndirectW )
    {
      v21 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v21);
      DeleteObject(v20);
    }
  }
  return 1LL;
}
