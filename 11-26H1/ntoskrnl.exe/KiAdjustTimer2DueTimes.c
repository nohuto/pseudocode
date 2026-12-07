/*
 * XREFs of KiAdjustTimer2DueTimes
 * Callers:
 *     KiAdjustTimerDueTimes
 * Callees:
 *     KiInsertTimer2
 *     KiRemoveTimer2
 *     KiRequestTimer2Expiration
 *     KiSendClockInterruptToTargetProcessor
 *     KiShouldActivateHRTimerClock
 *     RtlULongLongSub
 */

char __fastcall KiAdjustTimer2DueTimes(__int64 a1)
{
  int v1; // r14d
  _QWORD *v2; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r15
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  char v10; // al
  ULONGLONG v11; // rdx
  ULONGLONG *v12; // r8
  ULONGLONG v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // bl
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  char result; // al
  _QWORD *v22; // r8
  ULONGLONG v23; // rcx
  _QWORD *v24; // r8
  _QWORD v25[2]; // [rsp+20h] [rbp-10h] BYREF
  char v26; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  v26 = 0;
  v2 = v25;
  v25[1] = v25;
  v25[0] = v25;
  do
  {
    v4 = *((_QWORD *)&KiTimer2Collections + 3 * v1 + 1);
    if ( (v4 & 1) != 0 )
    {
      if ( v4 == 1 )
      {
        goto LABEL_30;
      }
      v5 = (_QWORD *)(v4 ^ (((unsigned __int64)&KiTimer2Collections + 24 * v1) | 1));
    }
    else
    {
      v5 = (_QWORD *)*((_QWORD *)&KiTimer2Collections + 3 * v1 + 1);
    }
    if ( v5 )
    {
      v6 = 0LL;
      if ( v1 >= 3 )
      {
        v6 = 24LL;
      }
      do
      {
        v7 = (_QWORD *)v5[1];
        v8 = &v5[v6 / 0xFFFFFFFFFFFFFFF8uLL];
        if ( v7 )
        {
          v5 = (_QWORD *)v5[1];
          if ( *v7 )
          {
            do
            {
              v5 = (_QWORD *)*v5;
            }
            while ( *v5 );
          }
        }
        else
        {
          do
          {
            v9 = v5;
            v5 = (_QWORD *)(v5[2] & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v5 && (_QWORD *)*v5 != v9 );
        }
        v10 = *((_BYTE *)v8 + 104);
        if ( v10 != *(_BYTE *)a1 && (v10 || (*((_BYTE *)v8 + 105) & 2) == 0) )
        {
          v2 = v8;
          KiRemoveTimer2((__int64)(v8 - 3));
          v11 = *(_QWORD *)(a1 + 24);
          v12 = v8 + 6;
          v13 = v8[6];
          if ( (v11 & 0x8000000000000000uLL) == 0LL )
          {
            if ( RtlULongLongSub(v13, v11, v12) )
            {
              *v22 = 0LL;
            }
            v23 = v8[7];
            if ( v23 != -1LL && RtlULongLongSub(v23, *(_QWORD *)(a1 + 24), v8 + 7) )
            {
              *v24 = 0LL;
            }
          }
          else
          {
            v14 = v13 - v11;
            if ( v13 >= v11 || v14 == -1 )
            {
              v14 = -2LL;
            }
            v15 = v8[7];
            *v12 = v14;
            if ( v15 != -1LL )
            {
              v17 = v15 - v11;
              if ( v15 >= v11 || v17 == -1 )
              {
                v17 = -2LL;
              }
              v8[7] = v17;
            }
          }
          v16 = v25[0];
          if ( *(_QWORD **)(v25[0] + 8LL) != v25 )
          {
            __fastfail(3u);
          }
          *v8 = v25[0];
          v8[1] = v25;
          *(_QWORD *)(v16 + 8) = v8;
          v25[0] = v8;
        }
      }
      while ( v5 );
    }
LABEL_30:
    ++v1;
  }
  while ( v1 < 7 );
  v18 = 0;
  if ( v2 != v25 )
  {
    do
    {
      v19 = (__int64)(v2 - 3);
      v2 = (_QWORD *)*v2;
      KiInsertTimer2(v19, 1, &v26);
      if ( v26 )
      {
        v18 = 1;
      }
    }
    while ( v2 != v25 );
    if ( v18 )
    {
      KiRequestTimer2Expiration();
    }
  }
  v20 = qword_140F279E8;
  if ( qword_140F27A00 < (unsigned __int64)qword_140F279E8 )
  {
    v20 = qword_140F27A00;
  }
  result = KiShouldActivateHRTimerClock(*(__int64 *)&SharedUserData.InterruptTime.LowPart, v20);
  if ( result )
  {
    return KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
  }
  return result;
}
