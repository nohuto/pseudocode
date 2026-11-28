/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1804BA280
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804BF9E4 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 44) )
  {
    v3 = CConflictDialogData::_ScheduleWorkItem(this, 0LL, a2);
    if ( v3 >= 0 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = -2147483634;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v5 = v3;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x62u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      a2,
      v5);
  }
  return (unsigned int)v3;
}
