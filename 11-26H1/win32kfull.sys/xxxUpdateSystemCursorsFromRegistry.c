/*
 * XREFs of ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 */

__int64 __fastcall xxxUpdateSystemCursorsFromRegistry(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < 19; ++i )
  {
    result = xxxUpdateSystemCursorFromRegistry(a1, (unsigned int)i, a2, a4);
  }
  return result;
}
