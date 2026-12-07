/*
 * XREFs of ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 * Callers:
 *     ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 *     DxgkCheckOcclusion
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?DmmIsTargetNonStandard@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXGGLOBAL::IsWindowVisible(DXGGLOBAL *this, const struct tagRECT *const a2)
{
  char *v4; // rax
  unsigned int v5; // r15d
  char *v6; // rbx
  char v7; // di
  __int64 *v8; // r14
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  unsigned __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 *v17; // r12
  unsigned int i; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // r14
  __int64 v23; // r9
  LONG right; // ecx
  LONG left; // edx
  LONG bottom; // ecx
  LONG top; // edx
  __int64 v28; // rcx
  __int64 *v29; // [rsp+50h] [rbp-B0h]
  char *v30; // [rsp+58h] [rbp-A8h]
  DXGADAPTERLISTLOCK *v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-90h] BYREF
  char v33; // [rsp+80h] [rbp-80h]
  _BYTE v34[8]; // [rsp+90h] [rbp-70h] BYREF
  char v35[64]; // [rsp+98h] [rbp-68h] BYREF
  char v36[72]; // [rsp+D8h] [rbp-28h] BYREF

  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v31, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v31);
  v4 = (char *)this + 808;
  v5 = 0;
  v6 = (char *)*((_QWORD *)this + 101);
  v30 = v4;
  v7 = 1;
  while ( 2 )
  {
    if ( v6 == v4 || !v6 )
    {
      v7 = 0;
      goto LABEL_27;
    }
    v8 = *(__int64 **)v6;
    v29 = *(__int64 **)v6;
    _m_prefetchw(v6 + 24);
    v9 = *((_QWORD *)v6 + 3);
    do
    {
      if ( !v9 )
      {
        goto LABEL_13;
      }
      v10 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 3, v9 + 1, v9);
    }
    while ( v10 != v9 );
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, (struct DXGADAPTER *const)v6, 0LL);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v6);
    if ( !*((_QWORD *)v6 + 404) )
    {
      goto LABEL_10;
    }
    v32[1] = v6;
    _InterlockedAdd64((volatile signed __int64 *)v6 + 3, 1uLL);
    v32[0] = -1LL;
    KeEnterCriticalRegion();
    v11 = (unsigned __int64 *)(v6 + 136);
    ExAcquirePushLockSharedEx((PULONG_PTR)v6 + 17, 0);
    _InterlockedAdd((volatile signed __int32 *)v6 + 38, 1u);
    v14 = *((_DWORD *)v6 + 50);
    v33 = 1;
    if ( v14 != 1 )
    {
LABEL_9:
      _InterlockedDecrement((volatile signed __int32 *)v6 + 38);
      ExReleasePushLockSharedEx(v11, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v6);
      v8 = v29;
LABEL_10:
      if ( v34[1] )
      {
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v34);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v36);
      COREACCESS::~COREACCESS((COREACCESS *)v35);
LABEL_13:
      v4 = v30;
      v6 = (char *)v8;
      continue;
    }
    break;
  }
  v15 = *((_QWORD *)v6 + 404);
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2600;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pWindowClientRect != NULL", 2600LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a2->left == a2->right )
  {
    goto LABEL_25;
  }
  if ( a2->top == a2->bottom )
  {
    goto LABEL_25;
  }
  v16 = *((_QWORD *)DXGPROCESS::GetCurrent(v13, v12) + 11);
  if ( v16 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v16 + 240))(0LL, 0LL, 0LL) )
    {
      goto LABEL_25;
    }
  }
  v17 = (__int64 *)(v15 + 128);
  for ( i = 0; i < *(_DWORD *)(v15 + 96); ++i )
  {
    v17 = (__int64 *)(v15 + 128);
    v19 = 4024LL * i;
    v20 = *(_QWORD *)(v15 + 128);
    if ( *(_DWORD *)(v20 + v19 + 736) == 1 && *(_BYTE *)(v20 + v19 + 760) )
    {
      goto LABEL_25;
    }
  }
  while ( 1 )
  {
    if ( v5 >= *(_DWORD *)(v15 + 96) )
    {
      v11 = (unsigned __int64 *)(v6 + 136);
      v5 = 0;
      goto LABEL_9;
    }
    v22 = 4024LL * v5;
    if ( *(_BYTE *)(*v17 + v22 + 760)
      && DmmIsTargetNonStandard(*(struct DXGADAPTER **)(v15 + 16), *(_DWORD *)(*v17 + v22 + 1072)) )
    {
      goto LABEL_36;
    }
    v23 = *v17;
    right = a2->right;
    left = a2->left;
    if ( right >= *(_DWORD *)(*v17 + v22 + 636) )
    {
      right = *(_DWORD *)(*v17 + v22 + 636);
    }
    if ( left <= *(_DWORD *)(*v17 + v22 + 628) )
    {
      left = *(_DWORD *)(*v17 + v22 + 628);
    }
    if ( left >= right )
    {
      goto LABEL_36;
    }
    bottom = a2->bottom;
    top = a2->top;
    if ( bottom >= *(_DWORD *)(v23 + v22 + 640) )
    {
      bottom = *(_DWORD *)(v23 + v22 + 640);
    }
    if ( top <= *(_DWORD *)(v23 + v22 + 632) )
    {
      top = *(_DWORD *)(v23 + v22 + 632);
    }
    if ( top >= bottom )
    {
      goto LABEL_36;
    }
    if ( !*(_DWORD *)(v23 + v22 + 736)
      && (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v15, v5) )
    {
      break;
    }
    v28 = *v17;
    if ( a2->left >= *(_DWORD *)(*v17 + v22 + 628)
      && a2->right <= *(_DWORD *)(v28 + v22 + 636)
      && a2->top >= *(_DWORD *)(v28 + v22 + 632)
      && a2->bottom <= *(_DWORD *)(v28 + v22 + 640) )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      v7 = 0;
      goto LABEL_26;
    }
LABEL_36:
    ++v5;
    v17 = (__int64 *)(v15 + 128);
  }
  v11 = (unsigned __int64 *)(v6 + 136);
LABEL_25:
  _InterlockedDecrement((volatile signed __int32 *)v6 + 38);
  ExReleasePushLockSharedEx(v11, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v6);
LABEL_26:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
LABEL_27:
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v31);
  return v7;
}
