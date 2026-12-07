/*
 * XREFs of _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     GetAppCompatFlags2QuadWord
 */

bool __fastcall anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 + 456) + 808LL) & 0x8000LL) != 0
      || ((unsigned __int64)GetAppCompatFlags2QuadWord(a1) & 0x10000000000000LL) != 0;
}
