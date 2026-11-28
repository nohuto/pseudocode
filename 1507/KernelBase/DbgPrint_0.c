/*
 * XREFs of DbgPrint_0 @ 0x180075F18
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022B50 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180024530 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     QueueUserAPC @ 0x1800642F0 (QueueUserAPC.c)
 *     UnhandledExceptionFilter @ 0x180070590 (UnhandledExceptionFilter.c)
 *     _invalid_parameter @ 0x180075DC0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
