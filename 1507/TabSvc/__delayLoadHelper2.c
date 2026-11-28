/*
 * XREFs of __delayLoadHelper2 @ 0x18000AEB0
 * Callers:
 *     __tailMerge_HID_DLL @ 0x18000BBE0 (__tailMerge_HID_DLL.c)
 *     __tailMerge_WTSAPI32_dll @ 0x18000BC80 (__tailMerge_WTSAPI32_dll.c)
 *     __tailMerge_USERENV_dll @ 0x18000BD80 (__tailMerge_USERENV_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
