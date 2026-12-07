/*
 * XREFs of ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z
 *     ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDropListControlBase::_GetCompositeMismatch(unsigned __int16 **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  LoadStringW(g_hinst, 0x30CAu, Buffer, 64);
  return _AllocString<CTCoAllocPolicy>(v3, v2, Buffer, a1);
}
