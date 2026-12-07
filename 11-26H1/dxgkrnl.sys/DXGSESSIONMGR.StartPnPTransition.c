/*
 * XREFs of ?StartPnPTransition@DXGSESSIONMGR@@QEAAPEAXPEAX_KAEAU_GUID@@PEA_K@Z
 * Callers:
 *     DxgkStartPnPTransition
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 *     DxgkLogInternalTriageEvent
 */

char *__fastcall DXGSESSIONMGR::StartPnPTransition(
        DXGSESSIONMGR *this,
        char *a2,
        __int64 a3,
        struct _GUID *a4,
        unsigned __int64 *a5)
{
  char *v9; // rax
  __int64 v11; // rax
  DXGSESSIONMGR **v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rdi
  DXGSESSIONDATA *v17; // rcx
  DXGSESSIONDATA *v18; // rcx
  _BYTE v19[56]; // [rsp+50h] [rbp-38h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  if ( !a2 )
  {
    v9 = (char *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192));
    a2 = v9;
    if ( !v9 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 5689;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate a new PnP transition token.",
        5689LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
      return 0LL;
    }
    *(_QWORD *)v9 = 1349407855LL;
    *((_QWORD *)v9 + 5) = 0x300000000LL;
    v11 = qword_14016AD50 + 1;
    *((_WORD *)a2 + 36) = 0;
    *((_QWORD *)a2 + 6) = v11;
    qword_14016AD50 = v11;
    *((_QWORD *)a2 + 4) = a2 + 24;
    *((_QWORD *)a2 + 3) = a2 + 24;
    v12 = (DXGSESSIONMGR **)*((_QWORD *)this + 41);
    if ( *v12 != (DXGSESSIONMGR *)((char *)this + 320) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)a2 + 2) = v12;
    *((_QWORD *)a2 + 1) = (char *)this + 320;
    *v12 = (DXGSESSIONMGR *)(a2 + 8);
    *((_QWORD *)this + 41) = a2 + 8;
  }
  *(struct _GUID *)(a2 + 56) = *a4;
  if ( a3 != 0x300000000LL )
  {
    if ( a3 == 0x200000000LL )
    {
      v13 = *((_DWORD *)this + 36);
      a3 = 0x100000000LL;
      if ( v13 != -1 )
      {
        a3 = v13;
      }
    }
    v14 = *((_QWORD *)a2 + 5);
    if ( v14 == 0x300000000LL )
    {
      *((_QWORD *)a2 + 5) = a3;
    }
    else if ( v14 != a3 )
    {
      *((_QWORD *)a2 + 5) = 0x100000000LL;
    }
    v15 = *((_DWORD *)this + 20);
    if ( a3 == 0x100000000LL )
    {
      v16 = 0LL;
      if ( v15 )
      {
        do
        {
          v17 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v16);
          if ( v17 )
          {
            DXGSESSIONDATA::StartPnPTransitionOnSession(v17, (struct _PNP_TRANS_TOKEN *)a2);
          }
          v16 = (unsigned int)(v16 + 1);
        }
        while ( (unsigned int)v16 < *((_DWORD *)this + 20) );
      }
    }
    else if ( (unsigned int)a3 < v15 )
    {
      v18 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8LL * (unsigned int)a3);
      if ( v18 )
      {
        DXGSESSIONDATA::StartPnPTransitionOnSession(v18, (struct _PNP_TRANS_TOKEN *)a2);
      }
    }
  }
  if ( a5 )
  {
    *a5 = *((_QWORD *)a2 + 6);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  return a2;
}
