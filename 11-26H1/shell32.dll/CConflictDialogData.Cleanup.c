/*
 * XREFs of ?Cleanup@CConflictDialogData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  char v2; // al
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  }
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((__int64)this - 8, 2, 0);
  v2 = *((_BYTE *)this + 36);
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    return 0LL;
  }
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
