/*
 * XREFs of ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z
 * Callers:
 *     ?GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPropertyControlBase::GetTooltipInfo(
        CPropertyControlBase *this,
        HDC a2,
        const struct tagSIZE *a3,
        int *a4)
{
  BOOL v6; // edi
  LONG cy; // eax
  __int64 result; // rax
  struct tagRECT v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v9.right = a3->cx;
  v6 = 1;
  cy = a3->cy;
  *(_QWORD *)&v9.left = 0LL;
  v9.bottom = cy;
  result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)((char *)this - 72), a2, &v9, 0, 1);
  if ( (int)result >= 0 )
  {
    if ( v9.right - v9.left <= a3->cx )
    {
      v6 = v9.bottom - v9.top > a3->cy;
    }
    *a4 = v6;
  }
  return result;
}
