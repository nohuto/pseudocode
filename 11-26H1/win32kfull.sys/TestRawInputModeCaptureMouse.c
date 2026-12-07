/*
 * XREFs of ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     HasHidTable
 */

bool __fastcall TestRawInputModeCaptureMouse(struct tagTHREADINFO *a1)
{
  char v2; // bl

  v2 = 0;
  if ( !(unsigned __int8)IsSpatialDelegationEnabledForThread((__int64)a1) && (unsigned int)HasHidTable((__int64)a1) )
  {
    return (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 57) + 824LL) + 100LL) & 0x100) != 0;
  }
  return v2;
}
