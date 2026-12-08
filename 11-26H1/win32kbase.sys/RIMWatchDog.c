/*
 * XREFs of RIMWatchDog
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _tlgKeywordOn
 *     RIMArmWatchDog
 *     RIMDisArmWatchDog
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 *     WPP_RECORDER_AND_TRACE_SF_qqqDqSq
 */

void __fastcall RIMWatchDog(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // r8
  int v13; // r15d
  _QWORD *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 i; // rdi
  char v22; // r12
  __int64 v23; // rax
  __int64 v24; // r9
  char v25; // r15
  char v26; // r12
  __int64 v27; // rax
  __int64 v28; // r9
  char v29; // al
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-69h]
  __int64 v32; // [rsp+28h] [rbp-61h]
  __int64 v33; // [rsp+30h] [rbp-59h]
  __int64 v34; // [rsp+38h] [rbp-51h]
  _QWORD *v35; // [rsp+80h] [rbp-9h]
  __int64 v36; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v37[10]; // [rsp+90h] [rbp+7h] BYREF
  int v38; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v39; // [rsp+F8h] [rbp+6Fh] BYREF
  int v40; // [rsp+100h] [rbp+77h]
  __int64 v41; // [rsp+108h] [rbp+7Fh] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v6 = W32GetUserSessionState(v5, v4);
  RIMLockExclusive((PULONG_PTR)(v6 + 80));
  v9 = (_QWORD *)(W32GetUserSessionState(v8, v7) + 112);
  v35 = v9;
  v13 = 0;
  v40 = 0;
  v14 = (_QWORD *)*v9;
  if ( (_QWORD *)*v9 == v9 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( *((_DWORD *)v14 + 224) )
    {
      if ( v14[113]
        && !*((_BYTE *)v14 + 65)
        && !*((_BYTE *)v14 + 64)
        && (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v14[113]) > v14[114]
        && !PsGetProcessDebugPort(v14[2]) )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v25 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_qqqD(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 20504),
            v31,
            v32,
            0xFu,
            (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
        }
        if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
        {
          v38 = *((_DWORD *)v14 + 17);
          v39 = v14[3];
          v41 = v14[2];
          v36 = v14[7];
          v37[0] = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)v11,
            byte_140286512,
            v12,
            v28,
            (__int64)v37,
            (__int64)&v36,
            (__int64)&v41,
            (__int64)&v39,
            (__int64)&v38);
        }
        v13 = v40;
      }
      if ( !v14[111] || *((_BYTE *)v14 + 65) || *((_BYTE *)v14 + 64) || *((_BYTE *)v14 + 760) )
      {
        *((_DWORD *)v14 + 224) = 0;
      }
      else
      {
        v13 = 1;
        v40 = 1;
        if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v14[111]) > v14[110] )
        {
          *((_DWORD *)v14 + 224) = 0;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v13) = 0;
          }
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
            WPP_RECORDER_AND_TRACE_SF_qqqD(
              WPP_GLOBAL_Control->Logger,
              v13,
              v22,
              *(void **)(v23 + 20504),
              v31,
              v32,
              0x10u,
              (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
          }
          if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
          {
            v38 = *((_DWORD *)v14 + 17);
            v39 = v14[3];
            v41 = v14[2];
            v37[0] = v14[7];
            v36 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              (__int64)v11,
              byte_1402864CA,
              v12,
              v24,
              (__int64)&v36,
              (__int64)v37,
              (__int64)&v41,
              (__int64)&v39,
              (__int64)&v38);
          }
          v13 = v40;
        }
      }
      for ( i = v14[51]; ; i = *(_QWORD *)(i + 40) )
      {
        v41 = i;
        if ( !i )
        {
          break;
        }
        if ( *(_DWORD *)(i + 352) )
        {
          if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(i + 344)) <= v14[114] )
          {
            v13 = 1;
            v40 = 1;
            *((_DWORD *)v14 + 224) = 1;
          }
          else
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v29 = 0;
            }
            LOBYTE(v38) = v29;
            LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            LOBYTE(v39) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(v11, v10);
              i = v41;
              WPP_RECORDER_AND_TRACE_SF_qqqDqSq(
                WPP_GLOBAL_Control->Logger,
                v38,
                v39,
                *(void **)(v30 + 20504),
                v31,
                v32,
                v33,
                v34);
              v13 = v40;
            }
          }
        }
      }
      v9 = v35;
    }
    v14 = (_QWORD *)*v14;
  }
  while ( v14 != v9 );
  if ( v13 )
  {
    RIMArmWatchDog((__int64)v11, v10, v12);
  }
  else
  {
LABEL_5:
    RIMDisArmWatchDog((__int64)v11, v10, v12);
  }
  v17 = W32GetUserSessionState(v16, v15);
  RIMUnlockExclusive((unsigned __int64 *)(v17 + 80));
  v20 = W32GetUserSessionState(v19, v18);
  RIMUnlockExclusive((unsigned __int64 *)(v20 + 48));
}
