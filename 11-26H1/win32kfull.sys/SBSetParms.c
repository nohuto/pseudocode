/*
 * XREFs of ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 * Callers:
 *     xxxSetScrollBar
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dlDdddddl
 */

__int64 __fastcall SBSetParms(struct tagSBDATA *a1, unsigned __int64 nPos, int *a3, int *a4)
{
  UINT fMask; // r10d
  struct tagSCROLLINFO *v7; // r15
  char v9; // r8
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  UINT v13; // ecx
  UINT nPage; // eax
  unsigned int v15; // r9d
  int v16; // eax
  int v17; // ecx
  bool v18; // cf
  int v19; // eax
  int v20; // ecx
  UINT v21; // ecx
  __int64 UserSessionState; // rax
  __int64 v24; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+28h] [rbp-A0h]
  __int64 v26; // [rsp+30h] [rbp-98h]
  __int64 v27; // [rsp+38h] [rbp-90h]
  BOOL v28; // [rsp+90h] [rbp-38h]
  char v29; // [rsp+94h] [rbp-34h]
  char v30; // [rsp+D8h] [rbp+10h]

  fMask = *(_DWORD *)(nPos + 4);
  v28 = 0;
  v7 = (struct tagSCROLLINFO *)nPos;
  if ( (fMask & 0x1000) != 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  v9 = 1;
  v29 = 1;
  if ( (fMask & 1) != 0 )
  {
    v10 = *(_DWORD *)(nPos + 12);
    v11 = *(_DWORD *)(nPos + 8);
    nPos = v11 == v10;
    v28 = v11 == v10;
    if ( v11 > v10 )
    {
      v7->nMax = v11;
      v10 = v11;
    }
    if ( *(_DWORD *)a1 != v11 || *((_DWORD *)a1 + 1) != v10 )
    {
      *(_DWORD *)a1 = v11;
      *((_DWORD *)a1 + 1) = v7->nMax;
      fMask = v7->fMask;
      if ( (fMask & 2) == 0 )
      {
        fMask |= 2u;
        v7->fMask = fMask;
        v7->nPage = *((_DWORD *)a1 + 2);
      }
      if ( (fMask & 4) == 0 )
      {
        fMask |= 4u;
        v7->fMask = fMask;
        v7->nPos = *((_DWORD *)a1 + 3);
      }
      v28 = 1;
    }
  }
  if ( (fMask & 2) == 0 )
  {
    goto LABEL_14;
  }
  v12 = *(_DWORD *)a1 - *((_DWORD *)a1 + 1);
  if ( v12 < 0 )
  {
    v12 = *((_DWORD *)a1 + 1) - *(_DWORD *)a1;
  }
  v13 = v12 + 1;
  nPage = v7->nPage;
  if ( nPage > v13 )
  {
    v7->nPage = v13;
    nPage = v13;
  }
  if ( *((_DWORD *)a1 + 2) != nPage )
  {
    *((_DWORD *)a1 + 2) = nPage;
    fMask = v7->fMask;
    if ( (fMask & 4) == 0 )
    {
      fMask |= 4u;
      v7->fMask = fMask;
      v7->nPos = *((_DWORD *)a1 + 3);
    }
    v15 = 1;
    v28 = 1;
  }
  else
  {
LABEL_14:
    v15 = v28;
  }
  if ( (fMask & 4) != 0 )
  {
    v16 = *((_DWORD *)a1 + 2);
    v17 = v16 - 1;
    v18 = v16 != 0;
    v19 = *(_DWORD *)a1;
    v20 = *((_DWORD *)a1 + 1) - (v18 ? v17 : 0);
    nPos = (unsigned int)v7->nPos;
    if ( (int)nPos < *(_DWORD *)a1 )
    {
      v7->nPos = v19;
    }
    else
    {
      v19 = v7->nPos;
      if ( (int)nPos > v20 )
      {
        v7->nPos = v20;
        v19 = v20;
      }
    }
    if ( *((_DWORD *)a1 + 3) != v19 )
    {
      *((_DWORD *)a1 + 3) = v19;
      v15 = 1;
      v28 = 1;
    }
  }
  v21 = v7->fMask;
  if ( (v21 & 0x1000) == 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  if ( (v21 & 1) != 0 )
  {
    if ( *(_DWORD *)a1 == *((_DWORD *)a1 + 1) )
    {
      *a3 = 0;
      goto LABEL_26;
    }
  }
  else if ( (v21 & 2) == 0 )
  {
    goto LABEL_26;
  }
  *a3 = *((_DWORD *)a1 + 2) <= *((_DWORD *)a1 + 1) - *(_DWORD *)a1;
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
    v29 = 0;
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, nPos);
    WPP_RECORDER_AND_TRACE_SF_dlDdddddl(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(UserSessionState + 70528),
      v24,
      v25,
      v26,
      v27);
    return v28;
  }
  return v15;
}
