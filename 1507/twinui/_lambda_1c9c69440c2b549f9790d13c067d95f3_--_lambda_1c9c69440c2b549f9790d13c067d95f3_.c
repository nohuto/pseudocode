/*
 * XREFs of _lambda_1c9c69440c2b549f9790d13c067d95f3_::_lambda_1c9c69440c2b549f9790d13c067d95f3_ @ 0x18005CD98
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180042390 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_1c9c69440c2b549f9790d13c067d95f3_::_lambda_1c9c69440c2b549f9790d13c067d95f3_(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v4; // rdi
  __int64 v8; // rdi

  v4 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 8) = *a3;
  v8 = *a4;
  *(_QWORD *)(a1 + 16) = *a4;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  return a1;
}
