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
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  __int64 v14; // r8
  int v15; // r15d
  _QWORD *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 i; // rdi
  char v26; // r12
  __int64 v27; // rax
  __int64 v28; // r9
  char v29; // r15
  char v30; // r12
  __int64 v31; // rax
  __int64 v32; // r9
  char v33; // al
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-69h]
  __int64 v36; // [rsp+28h] [rbp-61h]
  __int64 v37; // [rsp+30h] [rbp-59h]
  __int64 v38; // [rsp+38h] [rbp-51h]
  _QWORD *v39; // [rsp+80h] [rbp-9h]
  __int64 v40; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v41[10]; // [rsp+90h] [rbp+7h] BYREF
  int v42; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v43; // [rsp+F8h] [rbp+6Fh] BYREF
  int v44; // [rsp+100h] [rbp+77h]
  __int64 v45; // [rsp+108h] [rbp+7Fh] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v7 = W32GetUserSessionState(v5, v4, v6);
  RIMLockExclusive((PULONG_PTR)(v7 + 80));
  v11 = (_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 112);
  v39 = v11;
  v15 = 0;
  v44 = 0;
  v16 = (_QWORD *)*v11;
  if ( (_QWORD *)*v11 == v11 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( *((_DWORD *)v16 + 224) )
    {
      if ( v16[113]
        && !*((_BYTE *)v16 + 65)
        && !*((_BYTE *)v16 + 64)
        && (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v16[113]) > v16[114]
        && !PsGetProcessDebugPort(v16[2]) )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v29 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v14);
          WPP_RECORDER_AND_TRACE_SF_qqqD(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(v31 + 20504),
            v35,
            v36,
            0xFu,
            (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
        }
        if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
        {
          v42 = *((_DWORD *)v16 + 17);
          v43 = v16[3];
          v45 = v16[2];
          v40 = v16[7];
          v41[0] = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)v13,
            byte_140286512,
            v14,
            v32,
            (__int64)v41,
            (__int64)&v40,
            (__int64)&v45,
            (__int64)&v43,
            (__int64)&v42);
        }
        v15 = v44;
      }
      if ( !v16[111] || *((_BYTE *)v16 + 65) || *((_BYTE *)v16 + 64) || *((_BYTE *)v16 + 760) )
      {
        *((_DWORD *)v16 + 224) = 0;
      }
      else
      {
        v15 = 1;
        v44 = 1;
        if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v16[111]) > v16[110] )
        {
          *((_DWORD *)v16 + 224) = 0;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v15) = 0;
          }
          v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v14);
            WPP_RECORDER_AND_TRACE_SF_qqqD(
              WPP_GLOBAL_Control->Logger,
              v15,
              v26,
              *(void **)(v27 + 20504),
              v35,
              v36,
              0x10u,
              (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
          }
          if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
          {
            v42 = *((_DWORD *)v16 + 17);
            v43 = v16[3];
            v45 = v16[2];
            v41[0] = v16[7];
            v40 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              (__int64)v13,
              byte_1402864CA,
              v14,
              v28,
              (__int64)&v40,
              (__int64)v41,
              (__int64)&v45,
              (__int64)&v43,
              (__int64)&v42);
          }
          v15 = v44;
        }
      }
      for ( i = v16[51]; ; i = *(_QWORD *)(i + 40) )
      {
        v45 = i;
        if ( !i )
        {
          break;
        }
        if ( *(_DWORD *)(i + 352) )
        {
          if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(i + 344)) <= v16[114] )
          {
            v15 = 1;
            v44 = 1;
            *((_DWORD *)v16 + 224) = 1;
          }
          else
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v33 = 0;
            }
            LOBYTE(v42) = v33;
            LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            LOBYTE(v43) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = W32GetUserSessionState(v13, v12, v14);
              i = v45;
              WPP_RECORDER_AND_TRACE_SF_qqqDqSq(
                WPP_GLOBAL_Control->Logger,
                v42,
                v43,
                *(void **)(v34 + 20504),
                v35,
                v36,
                v37,
                v38);
              v15 = v44;
            }
          }
        }
      }
      v11 = v39;
    }
    v16 = (_QWORD *)*v16;
  }
  while ( v16 != v11 );
  if ( v15 )
  {
    RIMArmWatchDog((__int64)v13, v12, v14);
  }
  else
  {
LABEL_5:
    RIMDisArmWatchDog((__int64)v13, v12, v14);
  }
  v20 = W32GetUserSessionState(v18, v17, v19);
  RIMUnlockExclusive((unsigned __int64 *)(v20 + 80));
  v24 = W32GetUserSessionState(v22, v21, v23);
  RIMUnlockExclusive((unsigned __int64 *)(v24 + 48));
}
