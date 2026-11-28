/*
 * XREFs of WfpAppTriggerCheckProcessCreate @ 0x1400ACF34
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 */

char __fastcall WfpAppTriggerCheckProcessCreate(void *a1, __int64 a2, __int64 a3, _DWORD *a4, _LIST_ENTRY **a5)
{
  _LIST_ENTRY **v5; // r8
  char result; // al
  unsigned int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v5 = a5;
  *a4 = 0;
  v8[0] = *(unsigned __int16 *)(a2 + 2);
  v9 = *(_QWORD *)(a2 + 8);
  v8[1] = 0;
  if ( a1 )
  {
    result = WfpLookupSidTableAndUpdateCount(a1);
    if ( result )
    {
      *a4 = 1;
      return result;
    }
    v5 = a5;
  }
  result = WfpLookupFilePathTableAndUpdateCount(v8, 1, v5);
  if ( result )
    *a4 = 2;
  return result;
}
