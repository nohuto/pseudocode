/*
 * XREFs of TppIopExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddRefDll
 *     LdrLockLoaderLock
 *     LdrUnlockLoaderLock
 *     NtTraceEvent
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCompleteThreadData
 */

void __fastcall TppIopExecuteCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID v7; // r14
  void *v8; // r12
  int v9; // esi
  int v10; // edi
  signed __int32 v11; // eax
  signed __int32 v12; // edx
  _DWORD *SharedData; // rcx
  unsigned __int8 *v14; // rdi
  _BYTE *v15; // rcx
  _DWORD *v16; // rcx
  unsigned __int8 *v17; // rcx
  _QWORD *ThreadPoolData; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r10
  _QWORD *v24; // rsi
  _DWORD *v25; // rcx
  _BYTE *v26; // rcx
  _DWORD *v27; // rcx
  PVOID Cookie; // [rsp+38h] [rbp-100h] BYREF
  __int64 v29; // [rsp+40h] [rbp-F8h]
  _DWORD Fields[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-E0h]
  __int128 v32; // [rsp+60h] [rbp-D8h]
  __int64 v33; // [rsp+70h] [rbp-C8h]
  __int64 v34; // [rsp+78h] [rbp-C0h]
  __int64 v35; // [rsp+80h] [rbp-B8h]
  __int64 v36; // [rsp+88h] [rbp-B0h]
  __int64 v37; // [rsp+90h] [rbp-A8h]
  _DWORD v38[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-90h]
  __int128 v40; // [rsp+B0h] [rbp-88h]
  __int64 v41; // [rsp+C0h] [rbp-78h]
  __int64 v42; // [rsp+C8h] [rbp-70h]
  __int64 v43; // [rsp+D0h] [rbp-68h]
  __int64 v44; // [rsp+D8h] [rbp-60h]
  __int64 v45; // [rsp+E0h] [rbp-58h]

  v29 = a4;
  v7 = 0LL;
  Cookie = 0LL;
  v8 = *(void **)(a2 - 64);
  v9 = 1;
  if ( v8 )
  {
    v10 = 1;
    LdrLockLoaderLock(0, 0LL, &Cookie);
    v7 = Cookie;
  }
  else
  {
    v10 = 0;
  }
  _m_prefetchw((const void *)(a2 + 80));
  v11 = *(_DWORD *)(a2 + 80);
  while ( v11 > 0 )
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 80), v11 - 1, v11);
    if ( v11 == v12 )
    {
      goto LABEL_6;
    }
  }
  v9 = 0;
LABEL_6:
  if ( v10 && v9 )
  {
    if ( LdrAddRefDll(0, v8) >= 0 )
    {
      *(_QWORD *)(a1 + 168) = v8;
      *(_DWORD *)(a1 + 144) |= 0x100u;
    }
    else
    {
      v9 = 0;
    }
  }
  if ( v10 )
  {
    LdrUnlockLoaderLock(0, v7);
  }
  if ( v9 )
  {
    TppCleanupGroupMemberCallbackProlog((_TP_CALLBACK_INSTANCE *)a1, a2 - 200);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 556;
      v14 = (_BYTE *)(&SharedUserData + 902);
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 902);
      v15 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v15 )
    {
      Fields[0] = 0;
      Fields[1] = 471990272;
      v31 = 0LL;
      v32 = 0LL;
      v33 = *(_QWORD *)(a2 - 56);
      v34 = a2;
      v35 = *(_QWORD *)(a2 - 120);
      v36 = *(_QWORD *)(a2 - 112);
      v37 = *(_QWORD *)(a2 - 96);
      v16 = NtCurrentPeb()->SharedData;
      if ( v16 && *v16 )
      {
        v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v17 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v17, 0x402u, 0x28u, Fields);
    }
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      v19 = *(_QWORD *)(a2 - 96);
      v20 = *(_QWORD *)(a2 - 112);
      v21 = *(_QWORD *)(a2 - 120);
      ++ThreadPoolData[2];
      v22 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      v23 = v22;
      *((_DWORD *)ThreadPoolData + 3) = v22;
      v22 *= 32LL;
      v24 = (_QWORD *)((char *)ThreadPoolData + v22 + 32);
      *v24 = v21;
      *(_QWORD *)((char *)ThreadPoolData + v22 + 40) = v20;
      *(_QWORD *)((char *)ThreadPoolData + v22 + 48) = v19;
      ThreadPoolData[4 * v23 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v24 = 0LL;
    }
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 - 120);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 - 112);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(a2 - 120))(
      a1,
      *(_QWORD *)(a2 - 112),
      a3,
      v29,
      a2 - 200);
    v25 = NtCurrentPeb()->SharedData;
    if ( v25 && *v25 )
    {
      v26 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v26 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v26 )
    {
      v38[0] = 0;
      v38[1] = 472055808;
      v39 = 0LL;
      v40 = 0LL;
      v41 = *(_QWORD *)(a2 - 56);
      v42 = a2;
      v43 = *(_QWORD *)(a2 - 120);
      v44 = *(_QWORD *)(a2 - 112);
      v45 = *(_QWORD *)(a2 - 96);
      v27 = NtCurrentPeb()->SharedData;
      if ( v27 )
      {
        if ( *v27 )
        {
          v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
        }
      }
      NtTraceEvent((HANDLE)*v14, 0x403u, 0x28u, v38);
    }
    TppCompleteThreadData((__int64)v24);
  }
  else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 - 200), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))(a2 - 192))(a2 - 200);
  }
}
