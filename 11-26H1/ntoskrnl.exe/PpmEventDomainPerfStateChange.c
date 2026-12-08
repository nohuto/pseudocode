/*
 * XREFs of PpmEventDomainPerfStateChange
 * Callers:
 *     PpmPerfApplyDomainState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAndGroupAffinityEx
 *     PpmFireWmiEvent
 */

void __fastcall PpmEventDomainPerfStateChange(__int64 a1)
{
  unsigned __int16 v2; // r8
  unsigned __int16 i; // di
  __int64 v4; // rax
  _GROUP_AFFINITY *v5; // rdx
  bool v6; // cf
  unsigned __int64 v7; // rcx
  BOOL v8; // eax
  unsigned __int16 v9; // r10
  unsigned int j; // r9d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int16 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  int *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  _BYTE v33[512]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v25 = 0;
  v22 = 0;
  if ( !*(_DWORD *)(a1 + 304) )
  {
    v23 = *(_DWORD *)(a1 + 872);
    v24 = *(_DWORD *)(a1 + 892);
    if ( WmiPerfStateDomainEventEnabled )
    {
      v26[0] = v23;
      v20 = *(_QWORD *)(a1 + 32);
      v21 = *(_QWORD *)(a1 + 16);
      v27 = v20;
      v26[2] = v24;
      v26[1] = 0;
      v26[3] = 0;
      PpmFireWmiEvent(v21 - 136, (__int128 *)&PPM_PERFSTATE_DOMAIN_CHANGE_GUID, 0x18u, v26);
    }
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_DOMAIN_PERF_STATE_CHANGE) )
    {
      v2 = 0;
      v22 = 0;
      for ( i = 0; i < 0x20u; ++i )
      {
        v4 = 16LL * v2;
        v5 = (_GROUP_AFFINITY *)&v33[v4];
        *(_QWORD *)&v33[v4 + 8] = 0LL;
        v6 = i < KeActiveProcessors.Count;
        *(_WORD *)&v33[v4 + 8] = i;
        if ( v6 )
        {
          v7 = KeActiveProcessors.Bitmap[i];
        }
        else
        {
          v7 = 0LL;
        }
        v5->Mask = v7;
        v8 = KeAndGroupAffinityEx((struct _KAFFINITY_EX *)(a1 + 24), v5, v5);
        v2 = v22;
        if ( v8 )
        {
          v2 = ++v22;
        }
      }
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v23;
      v29 = &v24;
      v30 = 4LL;
      v31 = &v22;
      v9 = 0;
      v32 = 2LL;
      for ( j = 3; v9 < v2; *((_QWORD *)&UserData.Size + v13) = 8LL )
      {
        v11 = 2LL * j;
        v12 = 16LL * v9++;
        *(&UserData.Ptr + v11) = (ULONGLONG)&v33[v12 + 8];
        *((_QWORD *)&UserData.Size + v11) = 2LL;
        v13 = j + 1;
        j += 2;
        v13 *= 2LL;
        *(&UserData.Ptr + v13) = (ULONGLONG)&v33[v12];
      }
      v14 = 2LL * j;
      *(&UserData.Ptr + v14) = a1 + 888;
      *((_QWORD *)&UserData.Size + v14) = 4LL;
      v15 = 2LL * (j + 1);
      *(&UserData.Ptr + v15) = a1 + 896;
      *((_QWORD *)&UserData.Size + v15) = 4LL;
      v16 = 2LL * (j + 2);
      *(&UserData.Ptr + v16) = a1 + 900;
      *((_QWORD *)&UserData.Size + v16) = 4LL;
      v17 = 2LL * (j + 3);
      *(&UserData.Ptr + v17) = a1 + 904;
      v18 = *(unsigned __int8 *)(a1 + 944);
      *((_QWORD *)&UserData.Size + v17) = 4LL;
      v19 = 2LL * (j + 4);
      v25 = v18;
      *(&UserData.Ptr + v19) = (ULONGLONG)&v25;
      *((_QWORD *)&UserData.Size + v19) = 4LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_DOMAIN_PERF_STATE_CHANGE, 0LL, 0, 0LL, 0LL, j + 5, &UserData);
    }
  }
}
