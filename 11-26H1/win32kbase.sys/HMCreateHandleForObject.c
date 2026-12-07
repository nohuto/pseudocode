/*
 * XREFs of HMCreateHandleForObject
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     EtwTraceUserCreateHandle
 *     HMHandleFromIndex
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall HMCreateHandleForObject(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *UserSessionState; // rbp
  __int64 v8; // r8
  __int64 *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int EtwUserHandleType; // eax
  __int64 result; // rax
  __int64 v39; // rbx

  v3 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  if ( v3 != 19 && v3 != 22 || !a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v9 = UserSessionState + 2609;
    if ( UserSessionState[2609] )
    {
      break;
    }
    v9 = UserSessionState + 2608;
    if ( UserSessionState[2608] )
    {
      break;
    }
    if ( !(unsigned int)HMGrowHandleTable(v6, v5, v8) )
    {
      return 0LL;
    }
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = *v9;
  v11 = UserSessionState[2632] + 32 * *v9;
  v12 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v8) + 21000);
  *v9 = *(_QWORD *)(v12 + 40 * v10);
  if ( (unsigned int)v10 > *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 20984) )
  {
    *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 20984) = v10;
  }
  *(_BYTE *)(v11 + 24) = v3;
  *(_QWORD *)(v12 + 40 * v10) = a1;
  *(_QWORD *)(v12 + 40 * v10 + 24) = 0LL;
  *(_QWORD *)(v12 + 40 * v10 + 32) = _InterlockedIncrement64(&HandleSequenceNumber);
  *(_QWORD *)a1 = HMHandleFromIndex(v10, v16, v18);
  v22 = W32GetUserSessionState(v20, v19, v21);
  ++*(_DWORD *)(v22 + 20988);
  v26 = *(_DWORD *)(W32GetUserSessionState(v24, v23, v25) + 20988);
  if ( v26 > *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 20992) )
  {
    v33 = *(_DWORD *)(W32GetUserSessionState(v31, v30, v32) + 20988);
    *(_DWORD *)(W32GetUserSessionState(v35, v34, v36) + 20992) = v33;
  }
  EtwUserHandleType = GetEtwUserHandleType(v3);
  EtwTraceUserCreateHandle(*(_QWORD *)a1, EtwUserHandleType, 0);
  if ( v3 == 19 )
  {
    RawInputManagerDeviceObjectReference(*(void **)(a1 + 32));
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 16);
    RawInputManagerDeviceObjectReference(*(void **)(v39 + 32));
    _InterlockedAdd((volatile signed __int32 *)(v39 + 8), 1u);
  }
  result = *(_QWORD *)(v12 + 40 * v10);
  *(_QWORD *)(v12 + 40 * v10 + 16) = 0LL;
  return result;
}
