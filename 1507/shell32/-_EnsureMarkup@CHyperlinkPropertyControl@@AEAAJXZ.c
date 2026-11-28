/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802FDA48
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802FC630 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x1802FC8C0 (-InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802FFA80 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1804444DC (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     Markup_Create @ 0x18055A8DC (Markup_Create.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_EnsureMarkup(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  __int64 *v3; // rdi
  unsigned int Font; // eax
  const WCHAR *v6; // rsi
  __int64 v7; // rdi

  result = 0LL;
  v3 = (__int64 *)(this + 46);
  if ( !this[46] )
  {
    Font = (unsigned int)CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    result = Markup_Create(
               (int)this + 328,
               0,
               Font,
               Font,
               (__int64)&GUID_d6d2fbae_f116_458c_8c34_03569877a2d2,
               (__int64)v3);
    if ( (int)result >= 0 )
    {
      v6 = &pvParam;
      v7 = *v3;
      if ( this[43] )
        v6 = this[43];
      return (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v7 + 72LL))(v7, v6);
    }
  }
  return result;
}
