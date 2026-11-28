/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x18000D12C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000C098 (HidpFdoUpdateOpenCounts.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x18000D0D0 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x18001B9FC (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorOff @ 0x18001BAC0 (HidpFdoNotifyMonitorOff.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x18001D540 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x18001D7C8 (HidpFdoNotifySystemInputSuppression.c)
 *     HidpFdoNotifyMonitorDim @ 0x180026100 (HidpFdoNotifyMonitorDim.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWppDumpFdoPowerTracker @ 0x18000D624 (HidpWppDumpFdoPowerTracker.c)
 *     HidpWppDumpFdoPowerData @ 0x18000D6C0 (HidpWppDumpFdoPowerData.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x18000D95C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDLLDD @ 0x18000DF50 (WPP_RECORDER_AND_TRACE_SF_qLDDLLDD.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  char v3; // r12
  KIRQL v5; // cl
  KSPIN_LOCK *v6; // r8
  unsigned int v7; // edi
  int v8; // eax
  __int128 v9; // xmm0
  int v10; // esi
  __int128 v11; // xmm1
  int v12; // eax
  __m128i v13; // xmm0
  __int64 v14; // rbx
  unsigned int v15; // r14d
  int v16; // r14d
  unsigned int v17; // esi
  int v18; // edx
  int v19; // r8d
  __int64 result; // rax
  int v21; // r14d
  int v22; // eax
  int v23; // r14d
  int v24; // r14d
  int v25; // [rsp+20h] [rbp-99h]
  int v26; // [rsp+28h] [rbp-91h]
  int v27; // [rsp+30h] [rbp-89h]
  int v28; // [rsp+38h] [rbp-81h]
  __int128 v29; // [rsp+90h] [rbp-29h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-19h]
  __m128i v31; // [rsp+B0h] [rbp-9h]
  int v32; // [rsp+C0h] [rbp+7h]
  int v33; // [rsp+120h] [rbp+67h]
  KIRQL *v34; // [rsp+128h] [rbp+6Fh]
  __int64 v35; // [rsp+130h] [rbp+77h]

  v34 = a2;
  v2 = *(_DWORD *)(a1 + 1800);
  v3 = 1;
  if ( (v2 & 1) == 0 )
  {
    v5 = *a2;
    v6 = (KSPIN_LOCK *)(a1 + 1792);
    v7 = 0;
    v8 = v2 | 1;
    while ( 1 )
    {
      v9 = *(_OWORD *)(a1 + 1728);
      v10 = *(_DWORD *)(a1 + 248);
      v11 = *(_OWORD *)(a1 + 1744);
      *(_DWORD *)(a1 + 1800) = v8 & 0xFFFFFFFD;
      v12 = *(_DWORD *)(a1 + 1776);
      v29 = v9;
      v33 = v12;
      v13 = *(__m128i *)(a1 + 1760);
      v32 = v12;
      v30 = v11;
      v31 = v13;
      KeReleaseSpinLock(v6, v5);
      v14 = *(_QWORD *)(a1 + 1780);
      HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 672), &v29);
      v15 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
      if ( (v15 & 2) == 0 )
        break;
      if ( v10 == 1 )
      {
        if ( (BYTE12(v30) & 0x30) == 0x10 && (BYTE12(v30) & 2) == 0 )
        {
          v17 = HIDWORD(v29);
          v7 &= 0xFFFFFFFC;
          v21 = v15 & 1;
          if ( v21 )
            v17 = DWORD2(v29);
          v16 = (v21 ^ 1) + 2;
          goto LABEL_16;
        }
      }
      else if ( !v31.m128i_i32[3] )
      {
        v17 = DWORD1(v29);
        v7 &= 0xFFFFFFFC;
        v16 = 14;
        goto LABEL_16;
      }
      if ( SBYTE12(v30) < 0 && (v15 & 4) != 0 )
      {
        v17 = DWORD1(v29);
        v7 &= 0xFFFFFFFC;
        v16 = 12;
        goto LABEL_16;
      }
      if ( v33 == 1 )
      {
        v17 = DWORD1(v29);
        v7 &= 0xFFFFFFFC;
        v16 = 13;
        goto LABEL_16;
      }
      if ( (v15 & 4) != 0 )
      {
        v22 = (HIDWORD(v30) >> 4) & 3;
        if ( v22 == 1 || *(_BYTE *)(a1 + 2056) && v22 )
        {
          v17 = DWORD1(v29);
          v7 = v7 & 0xFFFFFFFC | 2;
          v16 = 4;
          goto LABEL_16;
        }
      }
      if ( (BYTE12(v30) & 1) != 0 )
      {
        v23 = (v15 >> 3) & 1;
        if ( v23 )
        {
          v17 = v30;
          v7 = v7 & 0xFFFFFFFC | 2;
        }
        else
        {
          v17 = HIDWORD(v14);
          v7 = v7 & 0xFFFFFFFC | 1;
        }
        v16 = (v23 ^ 1) + 5;
        goto LABEL_16;
      }
      if ( (BYTE12(v30) & 0x40) != 0 )
      {
        v24 = (v15 >> 4) & 1;
        if ( v24 )
        {
          v7 = v7 & 0xFFFFFFFC | 2;
          v17 = 0;
        }
        else
        {
          v17 = HIDWORD(v14);
          v7 = v7 & 0xFFFFFFFC | 1;
        }
        v16 = (v24 ^ 1) + 7;
        goto LABEL_16;
      }
      if ( (v15 & 0x10) != 0 && v31.m128i_i32[1] )
      {
        v17 = DWORD1(v30);
        v7 = v7 & 0xFFFFFFFC | 2;
        v16 = 15;
        goto LABEL_16;
      }
      if ( (BYTE12(v30) & 4) == 0 || (BYTE12(v30) & 8) == 0 || *(int *)(a1 + 340) <= 0 || *(int *)(a1 + 344) <= 0 )
      {
        v16 = 11;
        goto LABEL_15;
      }
      v17 = DWORD2(v30);
      v7 = v7 & 0xFFFFFFFC | 2;
      LODWORD(v35) = v7;
      if ( DWORD2(v30) )
      {
        v16 = 10;
      }
      else
      {
        v17 = v29;
        v16 = 9;
      }
LABEL_17:
      HIDWORD(v35) = v17;
      HidpWppDumpFdoPowerTracker(a1, *(_QWORD *)(a1 + 672));
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qLDDLLDD(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v19,
          *(_QWORD *)(a1 + 672),
          v25,
          v26,
          v27,
          v28,
          *(_QWORD *)a1,
          v16,
          v14 & 1,
          v7 & 1,
          SBYTE4(v14),
          v17,
          (v14 & 2) != 0,
          (v7 & 2) != 0);
      }
      _InterlockedExchange((volatile __int32 *)(a1 + 1808), v16);
      *(_QWORD *)(a1 + 1780) = v35;
      if ( (v7 & 1) == (v14 & 1) )
      {
        if ( (((unsigned __int8)v7 ^ (unsigned __int8)v14) & 2) == 0 )
          goto LABEL_32;
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u);
      }
      else if ( (v7 & 1) != 0 )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u);
LABEL_32:
        if ( v17 != HIDWORD(v14) )
          HidpFdoPoFxUpdateIdleTimeout(a1, v17);
        goto LABEL_27;
      }
      if ( v17 != HIDWORD(v14) )
        HidpFdoPoFxUpdateIdleTimeout(a1, v17);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2);
LABEL_27:
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
      v6 = (KSPIN_LOCK *)(a1 + 1792);
      *v34 = v5;
      v8 = *(_DWORD *)(a1 + 1800);
      if ( (v8 & 2) == 0 )
      {
        result = v8 & 0xFFFFFFFE;
        *(_DWORD *)(a1 + 1800) = result;
        return result;
      }
    }
    v16 = 1;
LABEL_15:
    v17 = HIDWORD(v14);
    v7 = v7 & 0xFFFFFFFC | 1;
LABEL_16:
    LODWORD(v35) = v7;
    goto LABEL_17;
  }
  *(_DWORD *)(a1 + 1800) = v2 | 2;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v3 = 0;
  }
  result = (__int64)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = v3;
    return WPP_RECORDER_AND_TRACE_SF_q(
             WPP_GLOBAL_Control->AttachedDevice,
             (_DWORD)a2,
             WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
             *(_QWORD *)(a1 + 672),
             4,
             9,
             41,
             (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
             *(_QWORD *)a1);
  }
  return result;
}
