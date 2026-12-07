/*
 * XREFs of ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 * Callers:
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 * Callees:
 *     PALLOCNOZ
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DrvProbeAndCaptureString(struct _UNICODE_STRING *a1, struct AUTO_FREE_STRING *a2)
{
  unsigned __int16 ULongFromUser; // r14
  volatile void *ULong64FromUser; // r15
  __int64 v6; // r8
  unsigned __int64 v7; // rax

  ULongFromUser = RtlReadULongFromUser((unsigned int *)&a1->Length);
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser(&a1->Buffer);
  v7 = PALLOCNOZ((unsigned int)ULongFromUser + 18, 1936876615LL, v6);
  *(_QWORD *)a2 = v7;
  if ( v7 )
  {
    *(_QWORD *)(v7 + 8) = v7 + 16;
    **(_WORD **)a2 = ULongFromUser;
    *(_WORD *)(*(_QWORD *)a2 + 2LL) = ULongFromUser + 2;
    if ( ULongFromUser )
    {
      RtlCopyFromUser(*(volatile void **)(*(_QWORD *)a2 + 8LL), ULong64FromUser, ULongFromUser);
    }
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 8LL) + 2 * ((unsigned __int64)ULongFromUser >> 1)) = 0;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(6LL, (__int64)a1, ULongFromUser);
    WdLogGlobalForLineNumber = 4058;
    return 3221225495LL;
  }
}
