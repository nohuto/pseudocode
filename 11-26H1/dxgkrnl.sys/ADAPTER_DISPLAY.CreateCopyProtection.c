/*
 * XREFs of ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGCOPYPROTECTION@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCopyProtection(DXGADAPTER **this, unsigned int a2, int a3, unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _KTHREAD **Current; // rbp
  NTSTATUS v11; // eax
  unsigned int Data1; // r14d
  char *v13; // rsi
  char v14; // r9
  DXGADAPTER *v15; // r8
  char v16; // cl
  bool v17; // zf
  unsigned int v18; // eax
  char *v19; // rax
  struct DXGCOPYPROTECTION *v20; // rbx
  __int64 v21; // rax
  int v22; // esi
  struct DXGCOPYPROTECTION *v23; // rcx
  struct DXGCOPYPROTECTION **v24; // rdx
  _BYTE v26[16]; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-50h] BYREF

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5642;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 5642LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5643;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProtectionKey != NULL", 5643LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v9, v8);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5646;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 5646LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( Current[48] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5647;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pProcess->IsCopyProtectionMutexOwner()",
      5647LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a4 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (struct DXGFASTMUTEX *const)(this + 4), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
  _InterlockedAdd64((volatile signed __int64 *)this[2] + 3, 1uLL);
  Uuid = 0LL;
  while ( 1 )
  {
    v11 = ExUuidCreate(&Uuid);
    if ( v11 >= 0 )
    {
      break;
    }
    if ( v11 != STATUS_RETRY )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 5685;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ExUuidCreate failed, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_34;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  Data1 = Uuid.Data1;
  v13 = (char *)(this + 10);
  do
  {
    v14 = 1;
    v15 = this[10];
    while ( v15 != (DXGADAPTER *)v13 && v15 )
    {
      v16 = 0;
      v17 = *((_DWORD *)v15 + 12) == Data1;
      v15 = *(DXGADAPTER **)v15;
      if ( !v17 )
      {
        v16 = v14;
      }
      v18 = Data1 + 1;
      if ( !v17 )
      {
        v18 = Data1;
      }
      v14 = v16;
      Data1 = v18;
    }
  }
  while ( !v14 );
  v19 = (char *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v20 = (struct DXGCOPYPROTECTION *)v19;
  if ( v19 )
  {
    *((_QWORD *)v19 + 2) = this;
    *(_OWORD *)v19 = 0LL;
    *((_QWORD *)v19 + 5) = Current;
    *(_OWORD *)(v19 + 24) = 0LL;
    *((_DWORD *)v19 + 12) = Data1;
    *((_DWORD *)v19 + 13) = a2;
    *((_DWORD *)v19 + 14) = a3;
    v21 = *(_QWORD *)v13;
    if ( *(char **)(*(_QWORD *)v13 + 8LL) == v13 )
    {
      *(_QWORD *)v20 = v21;
      *((_QWORD *)v20 + 1) = v13;
      *(_QWORD *)(v21 + 8) = v20;
      *(_QWORD *)v13 = v20;
      v22 = ADAPTER_DISPLAY::SetCopyProtection(this, a2);
      if ( v22 >= 0 )
      {
        DXGPROCESS::AddCopyProtection(Current, v20);
        *a4 = Data1;
        goto LABEL_30;
      }
      v23 = *(struct DXGCOPYPROTECTION **)v20;
      if ( *(struct DXGCOPYPROTECTION **)(*(_QWORD *)v20 + 8LL) == v20 )
      {
        v24 = (struct DXGCOPYPROTECTION **)*((_QWORD *)v20 + 1);
        if ( *v24 == v20 )
        {
          *v24 = v23;
          *((_QWORD *)v23 + 1) = v24;
          DXGCOPYPROTECTION::`scalar deleting destructor'(v20);
          DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
LABEL_30:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
          return (unsigned int)v22;
        }
      }
    }
    __fastfail(3u);
  }
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 5729;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating DXGCOPYPROTECTION class, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_34:
  DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
  return 3221225495LL;
}
