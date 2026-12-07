/*
 * XREFs of TppTimerpExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtTraceEvent
 *     TppWorkCallbackPrologRelease
 */

int __fastcall TppTimerpExecuteCallback(PTP_CALLBACK_INSTANCE Instance, __int64 a2)
{
  unsigned __int8 *v4; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v6; // rcx
  _DWORD *v7; // rcx
  unsigned __int8 *v8; // rcx
  struct _PEB *v9; // rax
  _DWORD *v10; // rcx
  _BYTE *v11; // rcx
  _DWORD *v12; // rcx
  unsigned __int8 *v13; // rcx
  _DWORD *ThreadPoolData; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r10
  _QWORD *v20; // r12
  __int64 v21; // rsi
  _DWORD *v22; // rcx
  _BYTE *v23; // rcx
  _DWORD *v24; // rcx
  _DWORD Fields[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int128 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _DWORD v34[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  _DWORD v42[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int64 v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+100h] [rbp+0h]

  v4 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 )
  {
    v29 = *(_QWORD *)(a2 - 56);
    v31 = *(_QWORD *)(a2 - 120);
    v32 = *(_QWORD *)(a2 - 112);
    v33 = *(_QWORD *)(a2 - 96);
    Fields[0] = 0;
    Fields[1] = 471924736;
    v27 = 0LL;
    v28 = 0LL;
    v30 = a2;
    v7 = NtCurrentPeb()->SharedData;
    if ( v7 && *v7 )
    {
      v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 902);
    }
    NtTraceEvent((HANDLE)*v8, 0x403u, 0x28u, Fields);
  }
  LODWORD(v9) = TppWorkCallbackPrologRelease(Instance, a2 - 200, 0);
  if ( (_DWORD)v9 )
  {
    v10 = NtCurrentPeb()->SharedData;
    if ( v10 && *v10 )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v11 )
    {
      v37 = *(_QWORD *)(a2 - 56);
      v39 = *(_QWORD *)(a2 - 120);
      v40 = *(_QWORD *)(a2 - 112);
      v41 = *(_QWORD *)(a2 - 96);
      v34[0] = 0;
      v34[1] = 471990272;
      v35 = 0LL;
      v36 = 0LL;
      v38 = a2;
      v12 = NtCurrentPeb()->SharedData;
      if ( v12 && *v12 )
      {
        v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v13 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v13, 0x402u, 0x28u, v34);
    }
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      v15 = *(_QWORD *)(a2 - 112);
      v16 = *(_QWORD *)(a2 - 120);
      v17 = ((unsigned __int8)ThreadPoolData[3] - 1) & 1;
      v18 = *(_QWORD *)(a2 - 96);
      ++*((_QWORD *)ThreadPoolData + 2);
      v19 = (unsigned int)v17;
      ThreadPoolData[3] = v17;
      v17 *= 32LL;
      v20 = (_QWORD *)((char *)ThreadPoolData + v17 + 32);
      *(_QWORD *)((char *)ThreadPoolData + v17 + 40) = v15;
      *v20 = v16;
      *(_QWORD *)((char *)ThreadPoolData + v17 + 48) = v18;
      v21 = (__int64)&ThreadPoolData[8 * v19 + 14];
      *(_QWORD *)v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v20 = 0LL;
      v21 = 24LL;
    }
    Instance->Callback = *(void **)(a2 - 120);
    Instance->Context = *(void **)(a2 - 112);
    (*(void (__fastcall **)(PTP_CALLBACK_INSTANCE, _QWORD, __int64))(a2 - 120))(
      Instance,
      *(_QWORD *)(a2 - 112),
      a2 - 200);
    v9 = NtCurrentPeb();
    v22 = v9->SharedData;
    if ( v22 && *v22 )
    {
      v9 = NtCurrentPeb();
      v23 = (char *)v9->SharedData + 556;
    }
    else
    {
      v23 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v23 )
    {
      v45 = *(_QWORD *)(a2 - 56);
      v47 = *(_QWORD *)(a2 - 120);
      v48 = *(_QWORD *)(a2 - 112);
      v49 = *(_QWORD *)(a2 - 96);
      v42[0] = 0;
      v42[1] = 472055808;
      v43 = 0LL;
      v44 = 0LL;
      v46 = a2;
      v24 = NtCurrentPeb()->SharedData;
      if ( v24 && *v24 )
      {
        v4 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      LODWORD(v9) = NtTraceEvent((HANDLE)*v4, 0x403u, 0x28u, v42);
    }
    if ( v20 )
    {
      v9 = *(struct _PEB **)v21;
      if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= *(_QWORD *)v21 )
      {
        *(_QWORD *)v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                       - SharedUserData.InterruptTimeBias
                       - (_QWORD)v9;
      }
    }
  }
  return (int)v9;
}
