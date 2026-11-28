/*
 * XREFs of ?GetNumberStyleUILess@CImeEventHelper@@UEAAJPEA_N@Z @ 0x180566530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::GetNumberStyleUILess(CImeEventHelper *this, bool *a2)
{
  int v4; // ebp
  __int64 v5; // rsi
  int v7; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8));
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 16);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v7) >= 0 )
        *a2 = v7 != 0;
    }
  }
  return (unsigned int)v4;
}
