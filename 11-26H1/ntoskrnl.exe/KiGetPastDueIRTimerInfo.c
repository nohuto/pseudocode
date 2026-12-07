/*
 * XREFs of KiGetPastDueIRTimerInfo
 * Callers:
 *     KeResumeClockTimerFromIdle
 *     KiGetNextTimerExpirationDueTime
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetPastDueIRTimerInfo(unsigned __int64 a1, char a2, _BYTE *a3, _BYTE *a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  unsigned int v6; // r11d
  bool v7; // dl
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // cl
  __int64 result; // rax

  v4 = 0LL;
  v5 = -1LL;
  v6 = 23;
  v7 = !a2 || !ExRestrictedStandbyResilientTimersEnabled;
  if ( ExRestrictedStandbyResilientTimersEnabled )
  {
    v5 = qword_140F27A60;
    v4 = (unsigned __int64)&unk_140F27A50;
    v6 = 6;
  }
  if ( v7 && qword_140F27A48 < v5 )
  {
    v6 = 5;
    v4 = (unsigned __int64)&unk_140F27A38;
    v5 = qword_140F27A48;
  }
  if ( a1 < v5 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v4 + 8);
  if ( (v8 & 1) != 0 )
  {
    if ( v8 == 1 )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = v8 ^ (v4 | 1);
    }
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 8);
  }
  v10 = v9 - (v6 >= 3 ? 0x18 : 0);
  *a3 = *(_BYTE *)(v10 - 22);
  v11 = *(_BYTE *)(v10 - 21);
  result = 1LL;
  *a4 = v11;
  return result;
}
