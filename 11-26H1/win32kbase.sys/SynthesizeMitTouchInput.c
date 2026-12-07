/*
 * XREFs of SynthesizeMitTouchInput
 * Callers:
 *     NtMITSynthesizeTouchInput
 * Callees:
 *     ?CreateInjectionDevice@@YAHXZ
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_N1@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ConvertPointCoordinates
 *     GreDeleteFastMutex
 *     HMValidateHandleNoSecure
 */

char __fastcall SynthesizeMitTouchInput(unsigned int *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // r15
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // r14
  char v14; // r12
  __int64 v15; // r13
  __int64 v16; // rsi
  unsigned int *v17; // rax
  char *v18; // rcx
  __int64 v19; // rbx
  __int128 v20; // xmm6
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int64 v24; // rax
  __int64 v25; // rcx
  struct tagTHREADINFO *v26; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  bool v36; // di
  PERESOURCE *v37; // rsi
  char v38; // bl
  __int64 v39; // rcx
  __int64 v40; // rax
  __int128 v42; // [rsp+30h] [rbp-50h] BYREF
  void (__fastcall *v43)(char *); // [rsp+40h] [rbp-40h]
  __int128 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+60h] [rbp-20h]
  __int64 v46; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v47; // [rsp+C8h] [rbp+48h]

  if ( !*a1 || *a1 > 0xA )
  {
    return 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20456) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    LOBYTE(v6) = 19;
    if ( !HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 20496), v6) )
    {
      *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20456) = 0LL;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20456) && !(unsigned int)CreateInjectionDevice(v8, v7) )
  {
    return 0;
  }
  v9 = Win32AllocPoolWithQuotaZInitImpl(v8, 0xF0uLL, 2054452053LL);
  v10 = (char *)Win32AllocPoolWithQuotaZInitImpl(*a1, 192LL * *a1, 2054452053LL);
  v13 = v10;
  if ( v9 && v10 )
  {
    v9[29] = v10;
    v14 = 1;
    v15 = 0LL;
    v9[4] = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20456);
    *((_DWORD *)v9 + 48) = 1;
    v9[6] = *((_QWORD *)a1 + 12);
    *((_DWORD *)v9 + 7) = 0;
    *((_DWORD *)v9 + 6) = *a1;
    if ( *a1 )
    {
      while ( 1 )
      {
        v46 = 0LL;
        v16 = 192 * v15;
        v47 = 144 * v15;
        v17 = &a1[36 * v15];
        v18 = &v13[v16];
        *((_OWORD *)v18 + 1) = *((_OWORD *)v17 + 1);
        *((_OWORD *)v18 + 2) = *((_OWORD *)v17 + 2);
        *((_OWORD *)v18 + 3) = *((_OWORD *)v17 + 3);
        *((_OWORD *)v18 + 4) = *((_OWORD *)v17 + 4);
        *((_OWORD *)v18 + 5) = *((_OWORD *)v17 + 5);
        *((_OWORD *)v18 + 6) = *((_OWORD *)v17 + 6);
        *((_OWORD *)v18 + 7) = *((_OWORD *)v17 + 7);
        *((_OWORD *)v18 + 8) = *((_OWORD *)v17 + 8);
        *((_OWORD *)v18 + 9) = *((_OWORD *)v17 + 9);
        v19 = *((_QWORD *)v17 + 8);
        *(_QWORD *)&v13[v16 + 48] = v19;
        v20 = *(_OWORD *)(W32GetUserSessionState(&v13[192 * v15], 144 * v15) + 20464);
        v23 = *(_OWORD *)(W32GetUserSessionState(v22, v21) + 20480);
        v42 = v20;
        v44 = v23;
        if ( !(unsigned int)ConvertPointCoordinates(v19, &v44, (int *)&v42, &v46) )
        {
          break;
        }
        v24 = v46;
        v15 = (unsigned int)(v15 + 1);
        v25 = v47;
        *(_QWORD *)&v13[v16 + 56] = v46;
        *(_QWORD *)&v13[v16 + 72] = v24;
        *(_QWORD *)&v13[v16 + 32] = v9[4];
        *(_DWORD *)&v13[v16 + 80] = *(unsigned int *)((char *)a1 + v25 + 80);
        *(_QWORD *)&v13[v16 + 96] = *(_QWORD *)((char *)a1 + v25 + 96);
        *(_WORD *)&v13[v16 + 8] = *(_WORD *)((char *)a1 + v25 + 20);
        *(_DWORD *)&v13[v16 + 20] = 0;
        if ( (unsigned int)v15 >= *a1 )
        {
          goto LABEL_13;
        }
      }
      v14 = 0;
    }
    else
    {
LABEL_13:
      PtiCurrent();
      v26 = PtiCurrent();
      *(_QWORD *)&v42 = *((_QWORD *)v26 + 47);
      *((_QWORD *)v26 + 47) = &v42;
      *((_QWORD *)&v42 + 1) = v9;
      v43 = GreDeleteFastMutex;
      v27 = PtiCurrent();
      *(_QWORD *)&v44 = *((_QWORD *)v27 + 47);
      *((_QWORD *)v27 + 47) = &v44;
      *((_QWORD *)&v44 + 1) = v13;
      v45 = (__int64)GreDeleteFastMutex;
      v29 = W32GetUserSessionState(&v44, v28);
      LOBYTE(v30) = 19;
      v31 = HMValidateHandleNoSecure(*(_QWORD *)(v29 + 20496), v30);
      InputTraceLogging::RIM::InjectInput(v31, 0, 1);
      v34 = W32GetUserSessionState(v33, v32);
      v35 = a1[1];
      v36 = a1[2] != 0;
      v37 = *(PERESOURCE **)(v34 + 3248);
      v38 = (_DWORD)v35 != 0;
      v40 = W32GetUserSessionState(v39, v35);
      CTouchProcessor::ProcessInjectedInput(v37, *(_QWORD *)(v40 + 20456), (struct RIMCOMPLETEFRAME *)v9, v38, v36);
      *((_QWORD *)PtiCurrent() + 47) = v44;
      v45 = -1LL;
      *((_QWORD *)PtiCurrent() + 47) = v42;
    }
    goto LABEL_16;
  }
  v14 = 0;
  if ( v9 )
  {
LABEL_16:
    GreDeleteFastMutex((char *)v9);
  }
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
  }
  return v14;
}
