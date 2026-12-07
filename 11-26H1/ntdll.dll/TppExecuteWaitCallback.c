/*
 * XREFs of TppExecuteWaitCallback
 * Callers:
 *     TppExecuteWaitTimerCallback
 *     TppWaitCompletion
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddRefDll
 *     NtTraceEvent
 *     TppBarrierAdjust
 *     TppCleanupGroupMemberCallbackProlog
 *     TppWorkCallbackPrologRelease
 */

int __fastcall TppExecuteWaitCallback(_TP_CALLBACK_INSTANCE *a1, __int64 a2, unsigned int a3)
{
  void *v6; // rdi
  unsigned __int8 *v7; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  _DWORD *v10; // rcx
  unsigned __int8 *v11; // rcx
  _DWORD *ThreadPoolData; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r10
  _QWORD *v18; // r15
  __int64 v19; // rsi
  struct _PEB *v20; // rax
  _DWORD *v21; // rcx
  _BYTE *v22; // rcx
  _DWORD *v23; // rcx
  _DWORD Fields[2]; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-E0h]
  __int128 v27; // [rsp+40h] [rbp-D8h]
  __int64 v28; // [rsp+50h] [rbp-C8h]
  __int64 v29; // [rsp+58h] [rbp-C0h]
  __int64 v30; // [rsp+60h] [rbp-B8h]
  __int64 v31; // [rsp+68h] [rbp-B0h]
  __int64 v32; // [rsp+70h] [rbp-A8h]
  _DWORD v33[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v34; // [rsp+88h] [rbp-90h]
  __int128 v35; // [rsp+90h] [rbp-88h]
  __int64 v36; // [rsp+A0h] [rbp-78h]
  __int64 v37; // [rsp+A8h] [rbp-70h]
  __int64 v38; // [rsp+B0h] [rbp-68h]
  __int64 v39; // [rsp+B8h] [rbp-60h]
  __int64 v40; // [rsp+C0h] [rbp-58h]

  if ( a3 == 258 )
  {
    LODWORD(v20) = TppWorkCallbackPrologRelease(a1, a2, 0);
    if ( !(_DWORD)v20 )
    {
      return (int)v20;
    }
    goto LABEL_4;
  }
  v6 = *(void **)(a2 + 136);
  if ( !v6 )
  {
LABEL_3:
    TppCleanupGroupMemberCallbackProlog((__int64)a1, a2);
LABEL_4:
    v7 = (_BYTE *)(&SharedUserData + 902);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v9 )
    {
      v28 = *(_QWORD *)(a2 + 144);
      v29 = a2 + 392;
      v30 = *(_QWORD *)(a2 + 80);
      v31 = *(_QWORD *)(a2 + 88);
      v32 = *(_QWORD *)(a2 + 104);
      Fields[0] = 0;
      Fields[1] = 471990272;
      v26 = 0LL;
      v27 = 0LL;
      v10 = NtCurrentPeb()->SharedData;
      if ( v10 && *v10 )
      {
        v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v11 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v11, 0x402u, 0x28u, Fields);
    }
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      v13 = *(_QWORD *)(a2 + 88);
      v14 = *(_QWORD *)(a2 + 80);
      v15 = ((unsigned __int8)ThreadPoolData[3] - 1) & 1;
      v16 = *(_QWORD *)(a2 + 104);
      ++*((_QWORD *)ThreadPoolData + 2);
      v17 = (unsigned int)v15;
      ThreadPoolData[3] = v15;
      v15 *= 32LL;
      v18 = (_QWORD *)((char *)ThreadPoolData + v15 + 32);
      *(_QWORD *)((char *)ThreadPoolData + v15 + 40) = v13;
      *v18 = v14;
      *(_QWORD *)((char *)ThreadPoolData + v15 + 48) = v16;
      v19 = (__int64)&ThreadPoolData[8 * v17 + 14];
      *(_QWORD *)v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v18 = 0LL;
      v19 = 24LL;
    }
    a1->Callback = *(void **)(a2 + 80);
    a1->Context = *(void **)(a2 + 88);
    (*(void (__fastcall **)(_TP_CALLBACK_INSTANCE *, _QWORD, __int64, _QWORD))(a2 + 80))(
      a1,
      *(_QWORD *)(a2 + 88),
      a2,
      a3);
    v20 = NtCurrentPeb();
    v21 = v20->SharedData;
    if ( v21 && *v21 )
    {
      v20 = NtCurrentPeb();
      v22 = (char *)v20->SharedData + 556;
    }
    else
    {
      v22 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v22 )
    {
      v36 = *(_QWORD *)(a2 + 144);
      v37 = a2 + 392;
      v38 = *(_QWORD *)(a2 + 80);
      v39 = *(_QWORD *)(a2 + 88);
      v40 = *(_QWORD *)(a2 + 104);
      v33[0] = 0;
      v33[1] = 472055808;
      v34 = 0LL;
      v35 = 0LL;
      v23 = NtCurrentPeb()->SharedData;
      if ( v23 && *v23 )
      {
        v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      LODWORD(v20) = NtTraceEvent((HANDLE)*v7, 0x403u, 0x28u, v33);
    }
    if ( v18 )
    {
      v20 = *(struct _PEB **)v19;
      if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= *(_QWORD *)v19 )
      {
        *(_QWORD *)v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                       - SharedUserData.InterruptTimeBias
                       - (_QWORD)v20;
      }
    }
    return (int)v20;
  }
  if ( LdrAddRefDll(0, *(PVOID *)(a2 + 136)) >= 0 )
  {
    a1->CallbackEpilogFlags |= 0x100u;
    a1->RaceDll = v6;
    goto LABEL_3;
  }
  LODWORD(v20) = TppBarrierAdjust((volatile signed __int64 *)(a2 + 56), -1, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
  {
    LODWORD(v20) = (**(__int64 (__fastcall ***)(__int64))(a2 + 8))(a2);
  }
  return (int)v20;
}
