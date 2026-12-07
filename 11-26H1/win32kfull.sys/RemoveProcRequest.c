/*
 * XREFs of ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 * Callers:
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callees:
 *     ?DerefExcludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@HH@Z
 *     ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 */

void __fastcall RemoveProcRequest(
        struct tagPROCESS_HID_TABLE **a1,
        struct tagPROCESS_HID_REQUEST *a2,
        int a3,
        unsigned int a4)
{
  int v8; // edi
  int v9; // edi
  __int64 v10; // rcx
  struct tagPROCESS_HID_REQUEST **v11; // rax

  HMAssignmentUnlock((__int64)a2 + 32);
  v8 = a3 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        DerefExcludeRequest(a2, a4, 0LL);
      }
    }
    else
    {
      DerefPageOnlyRequest(a2, a1[103], 0LL);
    }
  }
  else
  {
    DerefIncludeRequest(a2, a1[103], a4, 0);
  }
  v10 = *(_QWORD *)a2;
  if ( *(struct tagPROCESS_HID_REQUEST **)(*(_QWORD *)a2 + 8LL) != a2
    || (v11 = (struct tagPROCESS_HID_REQUEST **)*((_QWORD *)a2 + 1), *v11 != a2) )
  {
    __fastfail(3u);
  }
  *v11 = (struct tagPROCESS_HID_REQUEST *)v10;
  *(_QWORD *)(v10 + 8) = v11;
}
