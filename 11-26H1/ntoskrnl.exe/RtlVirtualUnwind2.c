/*
 * XREFs of RtlVirtualUnwind2
 * Callers:
 *     PspGetSetContextInternal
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
           (_BYTE *)ControlPc,
           FunctionEntry,
           (__int64)ContextRecord,
           (char *)MachineFrameUnwound,
           HandlerData,
           (__int64 *)EstablisherFrame,
           (__int64)ContextPointers,
           (__int64)LowLimit,
           (__int64)HighLimit,
           (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))HandlerRoutine,
           UnwindFlags);
}
