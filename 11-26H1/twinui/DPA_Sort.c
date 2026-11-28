/*
 * XREFs of DPA_Sort @ 0x1800A6410
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _DPA_MergeSort @ 0x1800A6478 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+44h] [rbp-14h]

  if ( !pfnCompare )
    return 0;
  v3 = *(_DWORD *)hdpa;
  v8 = 0LL;
  v7 = v3;
  v4 = *((_QWORD *)hdpa + 1);
  v9 = 0;
  v6[0] = v4;
  v6[1] = pfnCompare;
  v6[2] = lParam;
  return DPA_MergeSort(v6);
}
