/*
 * XREFs of ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z @ 0x180436490
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x180434F30 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180437DB0 (-v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDropListControlBase::_GetCompositeMismatch(unsigned __int16 **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  LoadStringW(g_hinst, 0x30CAu, Buffer, 64);
  return _AllocString<CTCoAllocPolicy>(v3, v2, Buffer, a1);
}
