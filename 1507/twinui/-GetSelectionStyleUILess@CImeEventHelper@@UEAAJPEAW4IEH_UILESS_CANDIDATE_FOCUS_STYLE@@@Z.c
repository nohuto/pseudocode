/*
 * XREFs of ?GetSelectionStyleUILess@CImeEventHelper@@UEAAJPEAW4IEH_UILESS_CANDIDATE_FOCUS_STYLE@@@Z @ 0x1805665B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::GetSelectionStyleUILess(
        CImeEventHelper *this,
        enum IEH_UILESS_CANDIDATE_FOCUS_STYLE *a2)
{
  int v4; // edx
  __int64 v5; // rsi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8));
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 16);
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
      if ( v4 >= 0 )
      {
        if ( v7 )
        {
          if ( v7 == 1 )
            *(_DWORD *)a2 = 1;
        }
        else
        {
          *(_DWORD *)a2 = 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
