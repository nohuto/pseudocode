/*
 * XREFs of ?ReleaseSessionGdiViewId@DXGSESSIONDATA@@QEAAXKE@Z
 * Callers:
 *     DxgkReleaseGdiViewId
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

void __fastcall DXGSESSIONDATA::ReleaseSessionGdiViewId(DXGSESSIONDATA *this, signed __int32 a2, char a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  _BYTE v11[56]; // [rsp+50h] [rbp-38h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGSESSIONDATA *)((char *)this + 19120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  v6 = 0LL;
  v7 = *((_DWORD *)this + 4792) + *((_DWORD *)this + 4793);
  if ( !v7 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 2398) + 4 * v6) == a2 )
    {
      break;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < v7 );
  if ( (unsigned int)v6 >= v7 )
  {
LABEL_5:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4997;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i < m_NumSessionViewIds + m_NumPendingSessionViewIds",
      4997LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = *((_DWORD *)this + 4792);
  v9 = *((_DWORD *)this + 4793);
  if ( (unsigned int)v6 < v9 + v8 )
  {
    v10 = v9 + v8 - 1;
    if ( (unsigned int)v6 >= v8 )
    {
      *((_DWORD *)this + 4793) = --v9;
    }
    else
    {
      *((_DWORD *)this + 4792) = --v8;
    }
    if ( (unsigned int)v6 < v10 )
    {
      memmove(
        (void *)(*((_QWORD *)this + 2398) + 4 * v6),
        (const void *)(*((_QWORD *)this + 2398) + 4LL * (unsigned int)(v6 + 1)),
        4LL * (v8 + v9 - (_DWORD)v6));
    }
  }
  if ( a3 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)&DXGSESSIONDATA::s_GlobalGdiViewId, a2 - 1, a2);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
}
