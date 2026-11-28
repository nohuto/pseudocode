/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_cdd40246d4e158351239108d9b8f15c1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180283630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cdd40246d4e158351239108d9b8f15c1_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
