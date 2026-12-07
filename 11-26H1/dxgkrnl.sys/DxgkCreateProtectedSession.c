/*
 * XREFs of DxgkCreateProtectedSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?CreateProtectedSession@ADAPTER_DISPLAY@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1IPEAPEAVDXGPROTECTEDSESSION@@@Z
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreateProtectedSession(char *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int v7; // eax
  struct DXGDEVICE *v8; // r14
  volatile signed __int32 *v9; // r15
  int v10; // esi
  __int64 v11; // rax
  const wchar_t *v12; // r9
  struct DXGDEVICE *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // r9
  struct DXGGLOBAL *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned int v22; // ecx
  int v23; // ecx
  __int64 v24; // rsi
  __int64 v25; // rsi
  const wchar_t *v26; // r9
  __int64 v27; // r8
  unsigned __int64 v28; // rsi
  unsigned __int64 *v29; // r15
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // r8
  unsigned int v33; // edx
  __int64 v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // r8
  PERESOURCE *Global; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  struct DXGDEVICE *v40; // [rsp+50h] [rbp-188h] BYREF
  char v41[8]; // [rsp+58h] [rbp-180h] BYREF
  int v42; // [rsp+60h] [rbp-178h] BYREF
  __int64 v43; // [rsp+68h] [rbp-170h]
  char v44; // [rsp+70h] [rbp-168h]
  __int128 Destination; // [rsp+78h] [rbp-160h] BYREF
  size_t Length[2]; // [rsp+88h] [rbp-150h]
  size_t Sourcea; // [rsp+98h] [rbp-140h] BYREF
  struct DXGPROCESS *v48; // [rsp+A0h] [rbp-138h]
  DXGPROTECTEDSESSION *v49; // [rsp+A8h] [rbp-130h] BYREF
  void *v50; // [rsp+B0h] [rbp-128h] BYREF
  void *v51; // [rsp+B8h] [rbp-120h] BYREF
  _BYTE v52[16]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v53[16]; // [rsp+D0h] [rbp-108h] BYREF
  PULONG_PTR PushLock; // [rsp+E0h] [rbp-F8h]
  __int64 v55; // [rsp+E8h] [rbp-F0h]
  char *v56; // [rsp+F0h] [rbp-E8h]
  char *v57; // [rsp+F8h] [rbp-E0h]
  _BYTE v58[160]; // [rsp+100h] [rbp-D8h] BYREF

  v56 = Source;
  v57 = Source;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 57;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      57LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2148;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2148);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2148);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v48 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 66;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_34:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v42);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)Length = 0LL;
  Sourcea = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x28uLL);
  HIDWORD(Sourcea) = 0;
  if ( !*((_QWORD *)&Destination + 1) )
  {
    if ( !LODWORD(Length[0]) )
    {
      goto LABEL_14;
    }
LABEL_13:
    WdLogSingleEntry3(3LL, *((__int64 *)&Destination + 1), LODWORD(Length[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 94;
    goto LABEL_34;
  }
  if ( !LODWORD(Length[0]) )
  {
    goto LABEL_13;
  }
LABEL_14:
  if ( LODWORD(Length[0]) > 0x2000000 )
  {
    WdLogSingleEntry3(3LL, LODWORD(Length[0]), 0x2000000LL, -1073741811LL);
    WdLogGlobalForLineNumber = 103;
    goto LABEL_34;
  }
  v7 = Sourcea;
  if ( !Length[1] )
  {
    if ( !(_DWORD)Sourcea )
    {
      goto LABEL_21;
    }
LABEL_20:
    WdLogSingleEntry3(3LL, Length[1], (unsigned int)Sourcea, -1073741811LL);
    WdLogGlobalForLineNumber = 113;
    goto LABEL_34;
  }
  if ( !(_DWORD)Sourcea )
  {
    goto LABEL_20;
  }
LABEL_21:
  if ( (unsigned int)Sourcea > 0x2000000 )
  {
    WdLogSingleEntry3(3LL, (unsigned int)Sourcea, 0x2000000LL, -1073741811LL);
    WdLogGlobalForLineNumber = 122;
    goto LABEL_34;
  }
  v50 = 0LL;
  v51 = 0LL;
  v8 = 0LL;
  v40 = 0LL;
  v9 = 0LL;
  v49 = 0LL;
  if ( LODWORD(Length[0]) )
  {
    v50 = operator new[](LODWORD(Length[0]), 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v50 )
    {
      v10 = -1073741801;
      WdLogSingleEntry2(6LL, LODWORD(Length[0]), -1073741801LL);
      WdLogGlobalForLineNumber = 144;
      v11 = LODWORD(Length[0]);
      v12 = L"Out of memory allocating 0x%I64x bytes for private driver data, returning 0x%I64x";
LABEL_26:
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v12, v11, -1073741801LL, 0LL, 0LL, 0LL);
LABEL_85:
      if ( v9 )
      {
        DXGPROTECTEDSESSION::DestroyProtectedSession((struct DXGPROTECTEDSESSION *)v9, HIDWORD(Sourcea));
        HIDWORD(Sourcea) = 0;
      }
      if ( v8 )
      {
        Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(Global, v8, 0);
      }
      if ( v50 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v50);
      }
      if ( v51 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v51);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v42);
      }
      return (unsigned int)v10;
    }
    RtlCopyFromUser(v50, *((volatile void **)&Destination + 1), LODWORD(Length[0]));
    v7 = Sourcea;
  }
  if ( v7 )
  {
    v51 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v51 )
    {
      v10 = -1073741801;
      WdLogSingleEntry2(6LL, (unsigned int)Sourcea, -1073741801LL);
      WdLogGlobalForLineNumber = 172;
      v11 = (unsigned int)Sourcea;
      v12 = L"Out of memory allocating 0x%I64x bytes for private runtime data, returning 0x%I64x";
      goto LABEL_26;
    }
    RtlCopyFromUser(v51, (volatile void *)Length[1], (unsigned int)Sourcea);
  }
  v40 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v41, Destination, Current, &v40);
  v13 = v40;
  if ( !v40 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 200;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v41);
    goto LABEL_34;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v52, v40);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v58, (__int64)v13, 1, v17, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v58, 0LL);
  if ( v10 < 0 )
  {
LABEL_39:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v52);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v41);
    goto LABEL_85;
  }
  v55 = *((_QWORD *)v13 + 237);
  if ( !v55 )
  {
    v10 = -1073741637;
    WdLogSingleEntry2(2LL, (__int64)v13, -1073741637LL);
    WdLogGlobalForLineNumber = 218;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"function is called on a render only device (0x%I64x), returning 0x%I64x.",
      (__int64)v13,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_39;
  }
  v18 = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53, v18, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v53);
  LODWORD(v40) = DWORD1(Destination);
  PushLock = (PULONG_PTR)((char *)v48 + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v48 + 31);
  v19 = ((unsigned int)v40 >> 6) & 0xFFFFFF;
  v20 = (__int64)v48;
  if ( v19 >= *((_DWORD *)v48 + 74) )
  {
    goto LABEL_48;
  }
  v21 = *((_QWORD *)v48 + 35);
  v22 = *(_DWORD *)(v21 + 16LL * v19 + 8);
  if ( (unsigned int)v40 >> 30 != ((v22 >> 5) & 3) )
  {
    goto LABEL_48;
  }
  if ( (v22 & 0x2000) != 0 )
  {
    goto LABEL_48;
  }
  v23 = v22 & 0x1F;
  if ( !v23 )
  {
    goto LABEL_48;
  }
  if ( v23 != 11 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v20 = (__int64)v48;
LABEL_48:
    v24 = 0LL;
    goto LABEL_49;
  }
  v24 = *(_QWORD *)(v21 + 16LL * v19);
LABEL_49:
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( !v24 )
  {
    v25 = (__int64)v48;
    WdLogSingleEntry2(2LL, (__int64)v48, DWORD1(Destination));
    WdLogGlobalForLineNumber = 240;
    v26 = L"Invalid sync object, process 0x%I64x, handle 0x%I64x";
LABEL_51:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v26, v25, DWORD1(Destination), 0LL, 0LL, 0LL);
LABEL_52:
    v10 = -1073741811;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53);
    goto LABEL_39;
  }
  v27 = *(_QWORD *)(v24 + 16);
  if ( (struct DXGDEVICE *)v27 != v13 )
  {
    WdLogSingleEntry3(2LL, DWORD1(Destination), v27, (__int64)v13);
    WdLogGlobalForLineNumber = 253;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%x object belongs to a different device 0x%p that 0x%p passed.",
      DWORD1(Destination),
      *(_QWORD *)(v24 + 16),
      (__int64)v13,
      0LL,
      0LL);
    goto LABEL_52;
  }
  v8 = *(struct DXGDEVICE **)(v24 + 32);
  v40 = v8;
  DXGSYNCOBJECT::AddReference(v8);
  if ( ((*((_DWORD *)v8 + 105) - 5) & 0xFFFFFFFD) != 0 )
  {
    v25 = (__int64)v48;
    WdLogSingleEntry2(2LL, (__int64)v48, DWORD1(Destination));
    WdLogGlobalForLineNumber = 278;
    v26 = L"not monitored/native fence object, process 0x%I64x, handle 0x%I64x";
    goto LABEL_51;
  }
  if ( (*((_DWORD *)v8 + 106) & 2) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 287;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Not NT shared Monitored/Native Fence: Protected session's sync object 0x%I64x does not use NT security sharing. Re"
       "turning 0x%I64x.",
      (__int64)v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_52;
  }
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53);
  v10 = ADAPTER_DISPLAY::CreateProtectedSession(
          *(DXGADAPTER ***)(v55 + 3232),
          &v40,
          &v50,
          Length[0],
          &v51,
          Sourcea,
          &v49);
  if ( v10 < 0 )
  {
    v9 = (volatile signed __int32 *)v49;
    if ( v49 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 305;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProtectedSession == NULL", 305LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v52);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v41);
    v8 = v40;
    goto LABEL_85;
  }
  v8 = v40;
  if ( v40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 312;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject == NULL", 312LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v50 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 313;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pKMPrivateDriverData == NULL", 313LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v51 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 314;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pKMPrivateRuntimeData == NULL", 314LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (volatile signed __int32 *)v49;
  v10 = DXGPROTECTEDSESSION::Open(v49, (unsigned int *)&Sourcea + 1);
  if ( v10 < 0 )
  {
    goto LABEL_39;
  }
  if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) <= 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 331;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"c > 0", 331LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !HIDWORD(Sourcea) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 337;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KMCreateProtectedSession.hHandle",
      337LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v52);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v41);
  RtlCopyToUser(v56 + 36, (char *)&Sourcea + 4, 4uLL);
  v28 = HIDWORD(Sourcea);
  v29 = PushLock;
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)PushLock);
  v30 = ((unsigned int)v28 >> 6) & 0xFFFFFF;
  v31 = (__int64)v48;
  if ( (unsigned int)v30 < *((_DWORD *)v48 + 74) )
  {
    v32 = *((_QWORD *)v48 + 35);
    v33 = *(_DWORD *)(v32 + 16 * v30 + 8);
    if ( (unsigned int)v28 >> 30 == ((v33 >> 5) & 3) && (v33 & 0x1F) != 0 )
    {
      v34 = 16 * ((v28 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v34 + v32 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v31 + 280) + v34 + 8) &= ~0x2000u;
    }
  }
  *(_QWORD *)(v31 + 256) = 0LL;
  ExReleasePushLockExclusiveEx(v29, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v42);
  }
  return 0LL;
}
