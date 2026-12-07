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
  __int64 v23; // rdx
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rsi
  _OWORD *v28; // rbx
  bool v29; // zf
  __int64 v30; // rax
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm4
  __m128d v34; // xmm5
  int v36; // [rsp+30h] [rbp-1D8h] BYREF
  _QWORD Destination[7]; // [rsp+38h] [rbp-1D0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-198h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-190h] BYREF
  volatile void *Address; // [rsp+88h] [rbp-180h]
  __int64 v41; // [rsp+90h] [rbp-178h]
  __int128 v42; // [rsp+A0h] [rbp-168h]
  volatile void *v43; // [rsp+B0h] [rbp-158h]
  _BYTE v44[48]; // [rsp+F0h] [rbp-118h]
  __int64 v45; // [rsp+120h] [rbp-E8h] BYREF
  int v46; // [rsp+128h] [rbp-E0h]
  __int64 v47; // [rsp+130h] [rbp-D8h]
  __int64 v48; // [rsp+138h] [rbp-D0h]
  __int64 v49; // [rsp+140h] [rbp-C8h]
  __int128 v50; // [rsp+148h] [rbp-C0h]
  __int128 v51; // [rsp+158h] [rbp-B0h]
  __int128 v52; // [rsp+168h] [rbp-A0h]
  __int128 *v53; // [rsp+178h] [rbp-90h]
  __int128 v54; // [rsp+180h] [rbp-88h]
  __int128 v55; // [rsp+190h] [rbp-78h]
  __int64 v56; // [rsp+1A0h] [rbp-68h]

  Source = 0LL;
  v36 = 0;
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
  memset_0(&v45, 0, 0x88uLL);
  v45 = v14;
  v46 = a2;
  v47 = a3;
  v48 = a5;
  v49 = a6;
  v50 = *a4;
  if ( a3 )
  {
    v51 = a4[1];
    v52 = a4[2];
    v53 = (__int128 *)*((_QWORD *)a4 + 6);
    *((_DWORD *)v53 + 9) = 0;
    v54 = *v53;
    v55 = v53[1];
    v56 = *((_QWORD *)v53 + 4);
    v53 = 0LL;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v23);
  EtwTraceBeginCallback(21LL);
  v24 = KeUserModeCallback(21LL, (__int64)&v45, v15, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(21LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v26 + 64) = v18;
  *(_QWORD *)(v26 + 80) = v19;
  if ( v24 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v27 = Destination[0];
  v41 = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(BugCheckParameter3, Source, 0x18uLL);
    v42 = *(_OWORD *)BugCheckParameter3;
    v43 = Address;
    v28 = Address;
    ProbeForRead(Address, 0x60uLL, 4u);
    if ( a3 )
    {
      v29 = (unsigned int)Feature_3559886139__private_IsEnabledDeviceUsageNoInline() == 0;
      v30 = *((_QWORD *)a4 + 6);
      if ( v29 )
      {
        *a4 = *v28;
        a4[1] = v28[1];
        a4[2] = v28[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v28 + 6);
        *(_OWORD *)v30 = *(_OWORD *)((char *)v28 + 56);
        *(_OWORD *)(v30 + 16) = *(_OWORD *)((char *)v28 + 72);
        *(_QWORD *)(v30 + 32) = *((_QWORD *)v28 + 11);
      }
      else
      {
        v31 = *v28;
        v32 = v28[1];
        v33 = v28[2];
        *(_OWORD *)v44 = v28[3];
        *(_OWORD *)&v44[16] = v28[4];
        *(_OWORD *)&v44[32] = v28[5];
        v34 = *(__m128d *)&v44[32];
        *a4 = v31;
        a4[1] = v32;
        a4[2] = v33;
        *(_OWORD *)v30 = *(_OWORD *)&v44[8];
        *(_OWORD *)(v30 + 16) = *(_OWORD *)&v44[24];
        *(_QWORD *)(v30 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v34, v34);
      }
      *((_QWORD *)a4 + 6) = v30;
    }
    else
    {
      *a4 = *v28;
    }
  }
  return v27;
}
