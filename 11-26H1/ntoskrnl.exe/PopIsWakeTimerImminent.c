/*
 * XREFs of PopIsWakeTimerImminent
 * Callers:
 *     PopDeferDoze
 * Callees:
 *     ExFreePoolWithTag
 *     ExGetNextWakeTime
 */

bool __fastcall PopIsWakeTimerImminent(
        unsigned __int64 a1,
        int a2,
        int a3,
        unsigned __int64 *a4,
        unsigned __int64 **a5)
{
  unsigned __int64 v6; // r15
  unsigned __int64 *v7; // rbx
  unsigned __int64 *v8; // r14
  __int64 v10; // r8
  bool v11; // si
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  char v15; // r8
  bool NextWakeTime; // al
  bool v17; // al
  unsigned __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 *v22; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int64 v25; // [rsp+B0h] [rbp+60h]

  v6 = -1LL;
  v7 = 0LL;
  v21 = -1LL;
  v8 = 0LL;
  v19 = -1LL;
  v22 = 0LL;
  v10 = qword_140F111F0;
  v11 = 0;
  *a5 = 0LL;
  v12 = a1;
  P = 0LL;
  v13 = -1LL;
  if ( v10 && PopDozeDeferralMaxSeconds )
  {
    v14 = v10 + 10000000LL * (unsigned int)PopDozeDeferralMaxSeconds;
    v15 = 1;
    v25 = v14;
    if ( a2 )
    {
      if ( a2 != 2 || PopSimulate < 0 )
      {
        v15 = 0;
      }
      NextWakeTime = ExGetNextWakeTime(v12, v14, v15, &v21, &v22);
      v6 = v21;
      v8 = v22;
      v15 = 1;
      v14 = v25;
      v12 = a1;
      v11 = NextWakeTime;
    }
    if ( !a3 )
    {
      goto LABEL_14;
    }
    if ( a3 != 2 || PopSimulate < 0 )
    {
      v15 = 0;
    }
    v17 = ExGetNextWakeTime(v12, v14, v15, &v19, (unsigned __int64 **)&P);
    v13 = v19;
    v7 = (unsigned __int64 *)P;
    if ( v17 )
    {
      v11 = 1;
    }
    else
    {
LABEL_14:
      if ( !v11 )
      {
        return v11;
      }
    }
    if ( v6 > v13 )
    {
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'SWrT');
      }
      *a5 = v7;
      *a4 = v13;
    }
    else
    {
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'SWrT');
      }
      *a5 = v8;
      *a4 = v6;
    }
  }
  return v11;
}
