/*
 * XREFs of SfnINOUTNCCALCSIZE
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3559886139__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINOUTNCCALCSIZE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // rsi
  unsigned int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm6
  __int64 v19; // xmm7_8
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int Count; // eax
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int128 *v27; // rbx
  bool v28; // zf
  __int64 v29; // rax
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm4
  __m128d v33; // xmm5
  int v35; // [rsp+30h] [rbp-1D8h] BYREF
  _QWORD Destination[7]; // [rsp+38h] [rbp-1D0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-198h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-190h] BYREF
  volatile void *Address; // [rsp+88h] [rbp-180h]
  __int64 v40; // [rsp+90h] [rbp-178h]
  __int128 v41; // [rsp+A0h] [rbp-168h]
  volatile void *v42; // [rsp+B0h] [rbp-158h]
  _BYTE v43[48]; // [rsp+F0h] [rbp-118h]
  __int64 v44; // [rsp+120h] [rbp-E8h] BYREF
  int v45; // [rsp+128h] [rbp-E0h]
  __int64 v46; // [rsp+130h] [rbp-D8h]
  __int64 v47; // [rsp+138h] [rbp-D0h]
  __int64 v48; // [rsp+140h] [rbp-C8h]
  __int128 v49; // [rsp+148h] [rbp-C0h]
  __int128 v50; // [rsp+158h] [rbp-B0h]
  __int128 v51; // [rsp+168h] [rbp-A0h]
  __int128 *v52; // [rsp+178h] [rbp-90h]
  __int128 v53; // [rsp+180h] [rbp-88h]
  __int128 v54; // [rsp+190h] [rbp-78h]
  __int64 v55; // [rsp+1A0h] [rbp-68h]

  Source = 0LL;
  v35 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 63);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 136;
  memset_0(&v44, 0, 0x88uLL);
  v44 = v14;
  v45 = a2;
  v46 = a3;
  v47 = a5;
  v48 = a6;
  v49 = *a4;
  if ( a3 )
  {
    v50 = a4[1];
    v51 = a4[2];
    v52 = (__int128 *)*((_QWORD *)a4 + 6);
    *((_DWORD *)v52 + 9) = 0;
    v53 = *v52;
    v54 = v52[1];
    v55 = *((_QWORD *)v52 + 4);
    v52 = 0LL;
  }
  else
  {
    v15 = 56;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 64);
  v18 = *(_OWORD *)(v17 + 64);
  v19 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v14;
  v20 = 0LL;
  if ( a1 )
  {
    v20 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v21;
  Count = AtomicExecutionCheck::GetCount(v21, v16);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(21LL);
  v23 = KeUserModeCallback(21LL, (__int64)&v44, v15, (__int64)&Source, (__int64)&v35);
  EtwTraceEndCallback(21LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v25 + 64) = v18;
  *(_QWORD *)(v25 + 80) = v19;
  if ( v23 < 0 || v35 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v26 = Destination[0];
  v40 = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(BugCheckParameter3, Source, 0x18uLL);
    v41 = *(_OWORD *)BugCheckParameter3;
    v42 = Address;
    v27 = (__int128 *)Address;
    ProbeForRead(Address, 0x60uLL, 4u);
    if ( a3 )
    {
      v28 = (unsigned int)Feature_3559886139__private_IsEnabledDeviceUsageNoInline() == 0;
      v29 = *((_QWORD *)a4 + 6);
      if ( v28 )
      {
        *a4 = *v27;
        a4[1] = v27[1];
        a4[2] = v27[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v27 + 6);
        *(_OWORD *)v29 = *(__int128 *)((char *)v27 + 56);
        *(_OWORD *)(v29 + 16) = *(__int128 *)((char *)v27 + 72);
        *(_QWORD *)(v29 + 32) = *((_QWORD *)v27 + 11);
      }
      else
      {
        v30 = *v27;
        v31 = v27[1];
        v32 = v27[2];
        *(_OWORD *)v43 = v27[3];
        *(_OWORD *)&v43[16] = v27[4];
        *(_OWORD *)&v43[32] = v27[5];
        v33 = *(__m128d *)&v43[32];
        *a4 = v30;
        a4[1] = v31;
        a4[2] = v32;
        *(_OWORD *)v29 = *(_OWORD *)&v43[8];
        *(_OWORD *)(v29 + 16) = *(_OWORD *)&v43[24];
        *(_QWORD *)(v29 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v33, v33);
      }
      *((_QWORD *)a4 + 6) = v29;
    }
    else
    {
      *a4 = *v27;
    }
  }
  return v26;
}
