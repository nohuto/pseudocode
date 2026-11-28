/*
 * XREFs of ?s_ServiceCallback@TDLCrashDetector@@CAXKPEAX@Z @ 0x1800BAC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TDLCrashDetector::s_ServiceCallback(int a1, PVOID a2)
{
  if ( a1 == 1 )
    JUMPOUT(0x180193162LL);
}
