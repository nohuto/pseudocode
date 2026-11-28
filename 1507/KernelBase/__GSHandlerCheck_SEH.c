/*
 * XREFs of __GSHandlerCheck_SEH @ 0x1800790DC
 * Callers:
 *     <none>
 * Callees:
 *     __GSHandlerCheckCommon @ 0x180075F48 (__GSHandlerCheckCommon.c)
 *     __C_specific_handler_1 @ 0x1800790D0 (__C_specific_handler_1.c)
 */

__int64 __fastcall _GSHandlerCheck_SEH(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  char *v8; // rbx
  unsigned int v9; // edx
  int v10; // r11d

  v8 = (char *)DispatcherContext->HandlerData + 16 * *(unsigned int *)DispatcherContext->HandlerData;
  _GSHandlerCheckCommon((__int64)EstablisherFrame, (__int64)DispatcherContext);
  v9 = 1;
  v10 = *((_DWORD *)v8 + 1) & 2;
  if ( (ExceptionRecord->ExceptionFlags & 0x66) == 0 )
    v10 = *((_DWORD *)v8 + 1) & 1;
  if ( v10 )
    return (unsigned int)_C_specific_handler_1(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
  return v9;
}
