/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800979A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z @ 0x180097A10 (-OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::Run(
        __int64 a1)
{
  unsigned int v1; // esi
  unsigned int v2; // ebp
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD, _QWORD); // rdi

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 56LL);
  if ( v3 == CAltTabViewController::OnKeyUp )
    return CAltTabViewController::OnKeyUp(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), v2, v1);
  else
    return v3(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), v2, v1);
}
