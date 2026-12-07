/*
 * XREFs of ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 * Callers:
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 */

void __fastcall DXGSHAREDRESOURCE::DestroyCoreAllocations(DXGSHAREDRESOURCE *this, void **a2, unsigned int a3)
{
  unsigned int v3; // r12d
  void **v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  char v10; // dl
  UINT v11; // r15d
  _QWORD *v12; // r9
  void *v13; // rcx
  UINT v14; // eax
  ADAPTER_RENDER *v15; // rcx
  const HANDLE *v16; // rax
  struct _KTHREAD **Global; // rax
  int v18; // ecx
  DXGPROCESS *v19; // rcx
  struct DXGPROCESS *Current; // rax
  int v21; // [rsp+40h] [rbp-150h]
  int v22; // [rsp+48h] [rbp-148h]
  int v23; // [rsp+50h] [rbp-140h]
  int v24; // [rsp+58h] [rbp-138h]
  int v25; // [rsp+60h] [rbp-130h]
  int v26; // [rsp+68h] [rbp-128h]
  int v27; // [rsp+70h] [rbp-120h]
  int v28; // [rsp+78h] [rbp-118h]
  int v29; // [rsp+88h] [rbp-108h]
  int v30; // [rsp+90h] [rbp-100h]
  int v31; // [rsp+98h] [rbp-F8h]
  int v32; // [rsp+A0h] [rbp-F0h]
  int v33; // [rsp+A8h] [rbp-E8h]
  int v34; // [rsp+B0h] [rbp-E0h]
  int v35; // [rsp+B8h] [rbp-D8h]
  int v36; // [rsp+C0h] [rbp-D0h]
  int v37; // [rsp+C8h] [rbp-C8h]
  int v38; // [rsp+D0h] [rbp-C0h]
  int v39; // [rsp+D8h] [rbp-B8h]
  int v40; // [rsp+E0h] [rbp-B0h]
  int v41; // [rsp+E8h] [rbp-A8h]
  _DXGKARG_DESTROYALLOCATION v42; // [rsp+110h] [rbp-80h] BYREF
  char v43; // [rsp+170h] [rbp-20h]
  void **v44; // [rsp+178h] [rbp-18h]

  v44 = a2;
  v3 = 0;
  v4 = a2;
  if ( !a2 || a3 < *((_DWORD *)this + 33) )
  {
    v4 = (void **)*((_QWORD *)this + 21);
    v44 = v4;
    if ( !v4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13129;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDestructionBuffer is NULL!",
        13129LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return;
    }
  }
  DXGPUSHLOCK::AcquireExclusive((DXGSHAREDRESOURCE *)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    if ( (*((_DWORD *)this + 3) & 8) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13137;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_NtSecuritySharing", 13137LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)this + 3) & 0x2000) != 0 )
    {
      Current = DXGPROCESS::GetCurrent(v7, v6);
      if ( Current )
      {
        v18 = *((_DWORD *)Current + 102);
        if ( (v18 & 0x180) != 0 )
        {
          if ( (v18 & 0x100) != 0 )
          {
            v19 = (DXGPROCESS *)*((_QWORD *)Current + 74);
          }
          else
          {
            v19 = (DXGPROCESS *)((unsigned __int64)Current & -(__int64)((v18 & 0x80u) != 0));
          }
          DXGPROCESS::FreeHandleSafe(v19, *((_DWORD *)this + 6));
        }
      }
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)&v42);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v42);
      Global = (struct _KTHREAD **)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::FreeHandle(Global, *((_DWORD *)this + 6));
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v42);
    }
    *((_DWORD *)this + 6) = 0;
  }
  if ( (*((_DWORD *)this + 3) & 8) != 0 && *((_DWORD *)this + 7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13162;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_hHostGlobalHandle", 13162LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (_QWORD *)*((_QWORD *)this + 17);
  v10 = 0;
  v11 = 0;
  v43 = 0;
  if ( !*((_DWORD *)this + 33) )
  {
    goto LABEL_7;
  }
  do
  {
    v12 = (_QWORD *)*((_QWORD *)this + 10);
    v8 = v12[2];
    if ( !*(_BYTE *)(v8 + 209) )
    {
      v8 = *(v9 - 5);
      if ( !v8 )
      {
        goto LABEL_13;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v12[95] + 8LL) + 120LL))(0LL, v12[96]);
      *(v9 - 5) = 0LL;
      goto LABEL_12;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
        (*((_DWORD *)v9 - 11) >> 21) & 0x3F,
        (const EVENT_DESCRIPTOR *)"\"",
        v8,
        0LL,
        0,
        v8,
        0,
        v9[8],
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        (_BYTE)v9 - 48,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35,
        v36,
        v37,
        v38,
        v39,
        v40,
        v41,
        (*((_DWORD *)v9 - 11) >> 21) & 0x3F,
        0,
        0LL);
LABEL_12:
      v10 = v43;
    }
LABEL_13:
    if ( (*((_BYTE *)v9 - 44) & 2) != 0 )
    {
      v10 = 1;
    }
    v43 = v10;
    v4[v3] = (void *)*(v9 - 4);
    if ( *(v9 - 4) )
    {
      if ( v11 != v3 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 13237;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NumDriverHandles == i", 13237LL, 0LL, 0LL, 0LL, 0LL);
        v10 = v43;
      }
      ++v11;
    }
    *(v9 - 4) = 0LL;
    ++v3;
    v9 = (_QWORD *)*v9;
  }
  while ( v3 < *((_DWORD *)this + 33) );
  v4 = v44;
  if ( v11 )
  {
LABEL_21:
    v13 = (void *)*((_QWORD *)this + 2);
    *(_QWORD *)(&v42.NumAllocations + 1) = 0LL;
    HIDWORD(v42.pAllocationList) = 0;
    LOBYTE(v8) = v10;
    v14 = v13 != 0LL;
    v42.hResource = v13;
    v15 = (ADAPTER_RENDER *)*((_QWORD *)this + 10);
    v42.Flags.Value = v14;
    v16 = 0LL;
    if ( v11 )
    {
      v16 = v4;
    }
    *((_DWORD *)&v42.Flags + 1) = 0;
    v42.pAllocationList = v16;
    v42.NumAllocations = v11;
    ADAPTER_RENDER::DdiDestroyAllocation(v15, &v42, v8);
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_24;
  }
LABEL_7:
  if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_21;
  }
LABEL_24:
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 5) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  KeLeaveCriticalRegion();
}
