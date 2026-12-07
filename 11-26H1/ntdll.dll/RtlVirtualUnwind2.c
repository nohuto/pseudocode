/*
 * XREFs of RtlVirtualUnwind2
 * Callers:
 *     <none>
 * Callees:
 *     RtlVirtualUnwind3
 */

DWORD RtlVirtualUnwind2(
        DWORD HandlerType,
        DWORD64 ImageBase,
        DWORD64 ControlPc,
        PRUNTIME_FUNCTION FunctionEntry,
        PCONTEXT ContextRecord,
        PBOOLEAN MachineFrameUnwound,
        PVOID *HandlerData,
        PDWORD64 EstablisherFrame,
        PKNONVOLATILE_CONTEXT_POINTERS ContextPointers,
        PDWORD64 LowLimit,
        PDWORD64 HighLimit,
        PEXCEPTION_ROUTINE *HandlerRoutine,
        DWORD UnwindFlags)
{
  return RtlVirtualUnwind3(
           HandlerType,
           ImageBase,
           ControlPc,
           FunctionEntry,
           ContextRecord,
           (char *)MachineFrameUnwound,
           HandlerData,
           (__int64 *)EstablisherFrame,
           (__int64)ContextPointers,
           (unsigned __int64)LowLimit,
           (unsigned __int64)HighLimit,
           (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))HandlerRoutine,
           UnwindFlags);
}
