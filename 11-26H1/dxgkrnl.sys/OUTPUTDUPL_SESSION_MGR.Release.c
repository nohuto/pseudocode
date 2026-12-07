/*
 * XREFs of ?Release@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 * Callers:
 *     ?ReleaseSessionReference@OUTPUTDUPL_CONTEXT@@AEAAXPEAVDXGSESSIONDATA@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?TriggerLowBoxActiveContextWNF@OUTPUTDUPL_SESSION_MGR@@AEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

void __fastcall OUTPUTDUPL_SESSION_MGR::Release(
        OUTPUTDUPL_SESSION_MGR *this,
        struct _EPROCESS *a2,
        struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *a3)
{
  LONGLONG v6; // rdx
  __int64 v7; // rsi
  unsigned int i; // eax
  __int64 v9; // rbx
  int v10; // ecx
  __int128 v11; // rtt
  unsigned int v12; // r8d
  __int64 j; // rcx
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (OUTPUTDUPL_SESSION_MGR *)((char *)this + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  v7 = **((_QWORD **)this + 7);
  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    v9 = 32LL * i;
    if ( a2 == *(struct _EPROCESS **)(v7 + v9 + 8) )
    {
      v10 = *(_DWORD *)(v7 + 32LL * i);
      if ( v10 )
      {
        *(_DWORD *)(v7 + 32LL * i) = v10 - 1;
        if ( v10 == 1 )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v11 = (__int64)(*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(v7 + v9 + 16));
          v6 = v11 % PerformanceFrequency.QuadPart;
          *(_DWORD *)(v7 + v9 + 24) += v11 / PerformanceFrequency.QuadPart;
        }
        break;
      }
    }
  }
  if ( a3 )
  {
    v12 = *((_DWORD *)this + 32);
    for ( j = 0LL; (unsigned int)j < v12; j = (unsigned int)(j + 1) )
    {
      v6 = 3 * j;
      if ( *((_QWORD *)this + 3 * j + 17) == *(_QWORD *)a3
        && *((_DWORD *)this + 6 * j + 38) == *((_DWORD *)a3 + 4)
        && *((_DWORD *)this + 6 * j + 36) == *((_DWORD *)a3 + 2)
        && *((_DWORD *)this + 6 * j + 37) == *((_DWORD *)a3 + 3) )
      {
        memmove(
          (char *)this + 24 * j + 136,
          (char *)this + 16 * (unsigned int)(j + 1) + 8 * (unsigned int)(j + 1) + 136,
          24LL * (v12 - (unsigned int)j - 1));
        --*((_DWORD *)this + 32);
        OUTPUTDUPL_SESSION_MGR::TriggerLowBoxActiveContextWNF(this);
        goto LABEL_18;
      }
    }
    WdLogSingleEntry0(1LL, v6);
    WdLogGlobalForLineNumber = 4372;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bFound", 4372LL, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_18:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
}
