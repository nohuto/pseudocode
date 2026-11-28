/*
 * XREFs of HidpWaitForSignal @ 0x180010ECC
 * Callers:
 *     HidpIdleNotificationCallback @ 0x180010E70 (HidpIdleNotificationCallback.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqds @ 0x18000FF70 (WPP_RECORDER_AND_TRACE_SF_qqds.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqs @ 0x180024904 (WPP_RECORDER_AND_TRACE_SF_qdqs.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(PVOID Object, const char *a2, _QWORD *a3)
{
  int v5; // esi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  char v10; // bl
  int v11; // edx
  int v12; // r8d
  char v13; // r9
  int Timeout; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+28h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER v18; // [rsp+A8h] [rbp+20h] BYREF

  v18.QuadPart = -600000000LL;
  v5 = 0;
  result = KeWaitForSingleObject(Object, Executive, 0, 0, &v18);
  v10 = 1;
  while ( 1 )
  {
    v13 = result;
    if ( result != 258 )
      break;
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v5,
      a2,
      a3);
    LOBYTE(v11) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqds(
        WPP_GLOBAL_Control->AttachedDevice,
        v11,
        v12,
        a3[84],
        2,
        2,
        71,
        (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
        *a3,
        (char)KeGetCurrentThread(),
        v5,
        (__int64)a2);
    }
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v18);
  }
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (result = HIDWORD(WPP_GLOBAL_Control->Timer), (result & 2) == 0)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = v10;
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      return WPP_RECORDER_AND_TRACE_SF_qdqs(
               WPP_GLOBAL_Control->AttachedDevice,
               v8,
               v9,
               a3[84],
               Timeout,
               v15,
               v16,
               v17,
               *a3,
               v13,
               (char)KeGetCurrentThread(),
               (__int64)a2);
    }
  }
  return result;
}
