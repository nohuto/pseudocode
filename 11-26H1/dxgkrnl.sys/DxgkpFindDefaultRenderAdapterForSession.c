/*
 * XREFs of ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 * Callers:
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     DxgkGetAdapter
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCurrentConsoleSession@@YAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?UseHWGPUInRemoteSpecifiedSession@DXGSESSIONMGR@@QEAAJKPEAE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpFindDefaultRenderAdapterForSession(
        struct _LUID *a1,
        DXGADAPTER **a2,
        unsigned int *a3,
        bool *a4)
{
  unsigned __int8 v4; // di
  DXGSESSIONMGR *v9; // rcx
  struct DXGGLOBAL *v10; // rax
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-48h]
  _QWORD v15[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int8 v16; // [rsp+B8h] [rbp+50h] BYREF

  v4 = 1;
  v16 = 1;
  if ( a3 )
  {
    v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
    if ( v9 )
    {
      if ( (int)DXGSESSIONMGR::UseHWGPUInRemoteSpecifiedSession(v9, *a3, &v16) < 0 )
      {
        WdLogSingleEntry1(2LL, *a3);
        v14 = *a3;
        WdLogGlobalForLineNumber = 4801;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get remote GPU preference for session %u, default to hw GPU",
          v14,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v4 = v16;
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4806;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find session manager",
        4806LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( *a2 )
  {
    DXGADAPTER::ReleaseReference(*a2);
  }
  *a2 = 0LL;
  *a4 = v4 == 0;
  if ( !v4 )
  {
    goto LABEL_15;
  }
  if ( (v15[0] = a1, v15[1] = a2, !a1->LowPart) && !a1->HighPart
    || (v10 = DXGGLOBAL::GetGlobal(),
        DXGGLOBAL::IterateAdaptersWithCallback(
          (__int64)v10,
          (__int64 (__fastcall *)(_QWORD *, __int64))FindHWRenderAdapterByLuid,
          (__int64)v15,
          2),
        !*a2) )
  {
    WdLogSingleEntry2(4LL, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 4829;
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)Global,
      (__int64 (__fastcall *)(_QWORD *, __int64))FindFirstHWRenderAdapter,
      (__int64)v15,
      2);
    if ( !*a2 )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 4838;
      if ( !*a2 )
      {
LABEL_15:
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v15);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
        if ( IsCurrentConsoleSession() )
        {
          v12 = (struct DXGADAPTER *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
        }
        else
        {
          v12 = (struct DXGADAPTER *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 124);
        }
        DXGADAPTER_REFERENCE::Assign(a2, v12);
        if ( !*a2 )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 4860;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkGetAdapter(): BRD WARP is not available, returning 0x%I64x.",
            -1073741275LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
          return 3221226021LL;
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
      }
    }
  }
  return 0LL;
}
