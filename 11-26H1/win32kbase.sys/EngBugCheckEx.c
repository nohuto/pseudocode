/*
 * XREFs of EngBugCheckEx
 * Callers:
 *     ??0LOGGED_NTSTATUS@@QEAA@JW4RUST_INFRA_FAILURE@@@Z
 *     ?Create@GdiHandleManager@Cxx@@SAPEAV12@IPEAU_ENTRY@@IE@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 *     GreLockPointer
 *     GreSuspendDirectDraw
 *     GreUnlockPointer
 *     GreUpdateSharedDevCaps
 * Callees:
 *     <none>
 */

void __stdcall __noreturn EngBugCheckEx(ULONG BugCheckCode, ULONG_PTR P1, ULONG_PTR P2, ULONG_PTR P3, ULONG_PTR P4)
{
  KeBugCheckEx(BugCheckCode, P1, P2, P3, P4);
}
