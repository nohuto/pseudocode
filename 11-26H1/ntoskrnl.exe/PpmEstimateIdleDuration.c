/*
 * XREFs of PpmEstimateIdleDuration
 * Callers:
 *     PpmComputeIdleDurationHint
 *     PpmIdleSelectStates
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline
 *     KeEnumerateNextProcessor
 *     KeEstimateClockTickDuration
 *     KeGetPrcb
 *     memset_0
 *     PpmGetIdleConstrainedMask
 */

unsigned __int64 *__fastcall PpmEstimateIdleDuration(
        __int64 a1,
        int a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        int *a8,
        int *a9,
        unsigned int a10)
{
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  char v16; // dl
  int v17; // eax
  unsigned __int64 v18; // rsi
  int v19; // ebx
  int v20; // ecx
  ULONG v21; // eax
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  ULONG v24; // eax
  unsigned __int64 v25; // rbx
  __int64 Prcb; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 *result; // rax
  unsigned int v29; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+62h] [rbp-9Eh]
  __int16 v34; // [rsp+66h] [rbp-9Ah]
  unsigned __int64 *v35; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-78h] BYREF

  v36 = a6;
  v35 = a7;
  v33 = 0;
  v34 = 0;
  memset_0(&v37, 0, 0x108uLL);
  v14 = *(_QWORD *)(a1 + 35008);
  v15 = -1LL;
  v30 = 0LL;
  v29 = 0;
  v16 = *(_BYTE *)(v14 + 716);
  v17 = 0;
  *a9 = 0;
  if ( *(_BYTE *)(a1 + 33) )
  {
    v17 = 8;
    *a9 = 8;
  }
  if ( a2 )
  {
    *a9 = v17 | 4;
  }
  KeEstimateClockTickDuration(a1, v16, a2 != 0, a3, a2 == 2, a4, &v30, a8);
  v18 = v30;
  v19 = 1;
  if ( v30 >= a5 )
  {
    v18 = a5;
  }
  if ( !a2 )
  {
    v20 = *(_DWORD *)(a1 + 11812);
    if ( v20 )
    {
      v21 = KeMaximumIncrement / (v20 + 1);
      if ( !v21 )
      {
        v21 = 1;
      }
      v15 = v21;
      if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
      {
        if ( PpmIdleDynamicHintAdjustEnabled )
        {
          v22 = *(_DWORD *)(a1 + 11812);
          v23 = *(_DWORD *)(a1 + 34496) - *(_DWORD *)(a1 + 11808);
          if ( v23 > v22 + PpmIdleMaxUnexpectedInterrupt )
          {
            v24 = (KeMaximumIncrement - a10) / v23;
          }
          else
          {
            if ( v23 >= v22 )
            {
              v23 = *(_DWORD *)(a1 + 11812);
            }
            v24 = a10 / (v22 - v23 + 1);
            if ( v24 <= (unsigned int)v15 )
            {
              goto LABEL_20;
            }
          }
          v19 = 4097;
          v15 = v24;
        }
      }
    }
  }
LABEL_20:
  if ( v18 <= v15 )
  {
    v15 = v18;
  }
  else
  {
    if ( !(unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
    {
      v19 = 1;
    }
    *a9 |= v19;
  }
  v37 = 2097153LL;
  memset_0(&v38, 0, 0x100uLL);
  if ( PpmIdleDurationExpirationTimeout )
  {
    if ( *(_BYTE *)(a1 + 33) )
    {
      if ( PpmGetIdleConstrainedMask((unsigned __int16 *)&v37) )
      {
        v32 = 0;
        v25 = 0LL;
        v31[1] = v38;
        v31[0] = (unsigned __int16 *)&v37;
        if ( !(unsigned int)KeEnumerateNextProcessor(&v29, v31) )
        {
          do
          {
            Prcb = KeGetPrcb(v29);
            v27 = *(_QWORD *)(Prcb + 35072);
            if ( v27 != -1LL && v27 > v25 )
            {
              v25 = *(_QWORD *)(Prcb + 35072);
            }
          }
          while ( !(unsigned int)KeEnumerateNextProcessor(&v29, v31) );
          if ( v25 && v18 + a4 > v25 )
          {
            *a9 |= 0x2000u;
            if ( v25 > a4 )
            {
              v18 = (unsigned int)(v25 - a4);
            }
            else
            {
              v18 = 1LL;
            }
            if ( v18 < v15 )
            {
              v15 = v18;
            }
          }
        }
      }
    }
  }
  *v35 = v18;
  result = v36;
  *v36 = v15;
  return result;
}
