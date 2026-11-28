/*
 * XREFs of ?OnLaunch@CTileHost@@UEAAJW4APPLICATION_LAUNCH_FLAG@@@Z @ 0x1802A3080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::OnLaunch(__int64 a1, int a2)
{
  int v2; // edx

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 0LL);
  v2 = a2 - 1;
  if ( !v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 1LL);
  if ( v2 == 1 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 2LL);
  return 2147549183LL;
}
