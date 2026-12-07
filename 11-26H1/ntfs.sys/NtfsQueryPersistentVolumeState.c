/*
 * XREFs of NtfsQueryPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVolumeInformation
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // r14
  unsigned int *v7; // rbx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int16 v10; // r15
  __int16 v11; // cx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v27; // r8d
  __int16 v28; // [rsp+78h] [rbp+10h] BYREF
  __int64 v29; // [rsp+80h] [rbp+18h]

  v28 = 0;
  v4 = a2[23];
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 24LL);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 192);
  }
  else
  {
    v6 = 0LL;
  }
  v29 = v6;
  v7 = (unsigned int *)a2[3];
  if ( *(_DWORD *)(v4 + 16) >= 0x10u && *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( v7[2] != 1 )
    {
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126D3Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v27 = 1207612;
        goto LABEL_54;
      }
      return v8;
    }
    NtfsAcquireSharedVcb(a1, v6, 1);
    if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
    {
      if ( (v7[1] & 0x1D7F) != 0 )
      {
        v10 = *((_WORD *)v7 + 2);
        *(_OWORD *)v7 = 0LL;
        NtfsGetVolumeInformation(a1, v6, 0LL, &v28);
        v11 = v28;
        if ( (v10 & 1) != 0 )
        {
          v12 = *v7;
          if ( (v28 & 0x80u) == 0 )
          {
            v13 = v12 & 0xFFFFFFFE;
          }
          else
          {
            v13 = v12 | 1;
          }
          *v7 = v13;
        }
        if ( (v10 & 2) != 0 )
        {
          v14 = *v7;
          if ( (v11 & 0x800) != 0 )
          {
            v15 = v14 | 2;
          }
          else
          {
            v15 = v14 & 0xFFFFFFFD;
          }
          *v7 = v15;
        }
        if ( (v10 & 0x10) != 0 )
        {
          v16 = *v7;
          if ( (v11 & 0x2000) != 0 )
          {
            v17 = v16 | 0x10;
          }
          else
          {
            v17 = v16 & 0xFFFFFFEF;
          }
          *v7 = v17;
        }
        if ( (v10 & 0x100) != 0 )
        {
          v18 = *v7;
          if ( (v11 & 0x400) != 0 )
          {
            v19 = v18 | 0x100;
          }
          else
          {
            v19 = v18 & 0xFFFFFEFF;
          }
          *v7 = v19;
        }
        if ( (v10 & 0x400) != 0 )
        {
          v20 = *v7;
          if ( (v11 & 0x4000) != 0 )
          {
            v21 = v20 | 0x400;
          }
          else
          {
            v21 = v20 & 0xFFFFFBFF;
          }
          *v7 = v21;
        }
        if ( (v10 & 0x800) != 0 )
        {
          v22 = *v7;
          if ( v11 >= 0 )
          {
            v23 = v22 & 0xFFFFF7FF;
          }
          else
          {
            v23 = v22 | 0x800;
          }
          *v7 = v23;
        }
        if ( (v10 & 0x1000) != 0 )
        {
          v24 = *v7;
          if ( (v11 & 1) != 0 )
          {
            v25 = v24 | 0x1000;
          }
          else
          {
            v25 = v24 & 0xFFFFEFFF;
          }
          *v7 = v25;
        }
        a2[7] = 16LL;
        v8 = 0;
      }
      else
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1207639;
LABEL_10:
          NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
        }
      }
LABEL_49:
      NtfsReleaseVcb(a1, v6);
      if ( NtfsStatusDebugFlags && v8 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x126DCAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v8 )
      {
        v27 = 1207756;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v27);
        return v8;
      }
      return v8;
    }
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_49;
    }
    v9 = 1207626;
    goto LABEL_10;
  }
  v8 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126D35u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 1207606;
    goto LABEL_54;
  }
  return v8;
}
