/*
 * XREFs of ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x1804B7270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804BF9E4 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  char v2; // al
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v2 = *((_BYTE *)this + 36);
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
    return 0LL;
  result = 2147483662LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x67u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      -2147483634);
    return 2147483662LL;
  }
  return result;
}
