/*
 * XREFs of ?GetSelectionUILess@CImeEventHelper@@UEAAJPEAH@Z @ 0x180566630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::GetSelectionUILess(CImeEventHelper *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 15) + 80LL))(
           *((_QWORD *)this + 15),
           &v7,
           (unsigned int)v4);
    if ( v5 )
    {
      *a2 = 0;
      return 1;
    }
    else
    {
      *a2 = v7;
    }
  }
  return v5;
}
