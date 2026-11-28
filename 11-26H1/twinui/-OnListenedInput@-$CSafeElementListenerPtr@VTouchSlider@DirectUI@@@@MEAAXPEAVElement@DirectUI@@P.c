/*
 * XREFs of ?OnListenedInput@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180137FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedInput(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
