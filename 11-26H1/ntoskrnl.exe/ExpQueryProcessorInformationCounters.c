/*
 * XREFs of ExpQueryProcessorInformationCounters
 * Callers:
 *     ExProcessorCounterSetCallback
 * Callees:
 *     __security_check_cookie
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 */

__int64 __fastcall ExpQueryProcessorInformationCounters(__int64 a1, char a2, char a3, char a4, __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r13
  __int128 *v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 result; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-81h] BYREF
  __int128 v25; // [rsp+28h] [rbp-79h] BYREF
  __int128 v26; // [rsp+38h] [rbp-69h]
  __int128 v27; // [rsp+48h] [rbp-59h] BYREF
  __int128 v28; // [rsp+58h] [rbp-49h] BYREF
  __int128 v29; // [rsp+68h] [rbp-39h]
  __int128 v30; // [rsp+78h] [rbp-29h] BYREF
  __int128 v31; // [rsp+88h] [rbp-19h]
  __int128 v32; // [rsp+98h] [rbp-9h]

  ProcNumber.Group = *(unsigned __int8 *)(a1 + 208);
  ProcNumber.Number = *(_BYTE *)(a1 + 209);
  ProcNumber.Reserved = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    PoGetIdleTimes(&ProcNumber, (ULONGLONG *)&v30, (__int64)&v27);
    v21 = (unsigned int)v27;
    v22 = KeMaximumIncrement;
    v12 = *((_QWORD *)&v30 + 1);
    v15 = (unsigned int)v32;
    v11 = v31;
    v14 = DWORD1(v32);
    v10 = *((_QWORD *)&v31 + 1);
    v13 = DWORD2(v32);
    *(_QWORD *)(a5 + 120) = *((_QWORD *)&v27 + 1);
    *(_QWORD *)(a5 + 72) = v12;
    *(_QWORD *)a5 = v22 * (unsigned int)v21;
    v23 = DWORD1(v27) - v21;
    *(_QWORD *)(a5 + 96) = v15;
    *(_QWORD *)(a5 + 80) = v11;
    *(_QWORD *)(a5 + 104) = v14;
    *(_QWORD *)(a5 + 88) = v10;
    *(_QWORD *)(a5 + 112) = v13;
    v8 = v22 * v23;
    v9 = v22 * (v21 + *(unsigned int *)(a1 + 34540));
  }
  else
  {
    *(_QWORD *)a5 = 0LL;
    v8 = 0LL;
    *(_QWORD *)(a5 + 72) = 0LL;
    v9 = 0LL;
    *(_QWORD *)(a5 + 80) = 0LL;
    v10 = 0LL;
    *(_QWORD *)(a5 + 88) = 0LL;
    v11 = 0LL;
    *(_QWORD *)(a5 + 96) = 0LL;
    v12 = 0LL;
    *(_QWORD *)(a5 + 104) = 0LL;
    v13 = 0LL;
    *(_QWORD *)(a5 + 112) = 0LL;
    v14 = 0LL;
    *(_QWORD *)(a5 + 120) = 0LL;
    v15 = 0LL;
  }
  *(_QWORD *)(a5 + 8) = v9;
  *(_QWORD *)(a5 + 24) = v8;
  v16 = &v28;
  v17 = KeMaximumIncrement;
  v18 = KeMaximumIncrement * (unsigned __int64)*(unsigned int *)(a1 + 34504);
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  *(_QWORD *)(a5 + 16) = v18;
  *(_DWORD *)(a5 + 32) = *(_DWORD *)(a1 + 34496);
  v19 = v17 * *(unsigned int *)(a1 + 34512);
  v29 = 0LL;
  *(_QWORD *)(a5 + 48) = v19;
  *(_DWORD *)(a5 + 60) = *(_DWORD *)(a1 + 14556);
  *(_DWORD *)(a5 + 64) = *(_DWORD *)(a1 + 14636);
  *(_QWORD *)(a5 + 40) = v17 * *(unsigned int *)(a1 + 34508);
  *(_DWORD *)(a5 + 56) = *(_DWORD *)(a1 + 14660);
  *(_QWORD *)(a5 + 168) = v12 + v10 + v11;
  *(_QWORD *)(a5 + 176) = v15 + v13 + v14;
  if ( !a4 )
  {
    v16 = 0LL;
  }
  if ( a3 || v16 )
  {
    PoGetPerfStateAndParkingInfo(&ProcNumber, (__int64)&v25, (__int64)v16, 0LL);
  }
  *(_DWORD *)(a5 + 128) = BYTE13(v26);
  *(_QWORD *)(a5 + 132) = *(_QWORD *)((char *)&v25 + 4);
  *(_DWORD *)(a5 + 140) = v25;
  *(_QWORD *)(a5 + 184) = *(_QWORD *)((char *)&v26 + 4);
  *(_OWORD *)(a5 + 144) = v28;
  *(_QWORD *)(a5 + 160) = v29;
  result = *((_QWORD *)&v29 + 1);
  *(_QWORD *)(a5 + 192) = *((_QWORD *)&v29 + 1);
  return result;
}
