/*
 * XREFs of ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180446B40
 * Callers:
 *     ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18038BC50 (-v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::v_DrawContent(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // edi
  UINT format; // eax
  UINT v11; // ebx
  COLORREF TextColor; // eax
  LPCWSTR lpchText; // [rsp+30h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(char *, LPCWSTR *))(*((_QWORD *)this + 9) + 152LL))((char *)this + 72, &lpchText);
  if ( v9 >= 0 )
  {
    format = (*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, HDC))(*(_QWORD *)this + 112LL))(
               this,
               a4,
               a5,
               a2);
    v11 = format;
    if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, lpchText, 0xFFFFFFFFLL, a3, v11, TextColor);
    }
    else
    {
      DrawTextW(a2, lpchText, -1, a3, format);
    }
    CoTaskMemFree((LPVOID)lpchText);
  }
  return (unsigned int)v9;
}
