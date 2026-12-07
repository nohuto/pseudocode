/*
 * XREFs of NtfsSetPurgeFailureMode
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetPurgeFailureMode(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // edx
  __int64 v11; // rdi
  int v12; // eax
  _DWORD *v13; // r15
  BOOLEAN v14; // r14
  int v15; // eax
  signed int v16; // edi
  int v17; // ecx
  int v18; // eax
  bool v19; // sf
  unsigned int v21; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    v11 = 0LL;
    if ( v8 )
    {
      v12 = *(unsigned __int8 *)(v8 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v11 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v12 = 1;
  }
  if ( v12 == 3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0x12888Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741638, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0x128890u);
    }
    return 3221225658LL;
  }
  else
  {
    if ( *(_BYTE *)(a2 + 64) || v12 != 2 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128895u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v16;
      }
      v21 = 1214614;
      goto LABEL_68;
    }
    if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00001A7, 0x12889Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741401, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x1288A0u);
      }
      return 3221225895LL;
    }
    else
    {
      v13 = *(_DWORD **)(a2 + 24);
      if ( *(_DWORD *)(v5 + 16) >= 4u )
      {
        if ( (*v13 & 3) == 0 )
        {
          v16 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1288AFu);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return (unsigned int)v16;
          }
          v21 = 1214640;
          goto LABEL_68;
        }
        if ( *(_QWORD *)(v9 + 112) )
        {
          v14 = 0;
          if ( *(_WORD *)v9 == 1794 )
          {
            v11 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v11 = *(_QWORD *)(v9 + 184);
          }
          do
          {
            if ( (*(_DWORD *)(v11 + 16) & 0x200) == 0
              || a1
              && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0
               || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL)) )
            {
              if ( v14 )
              {
                break;
              }
            }
            else
            {
              if ( v14 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 1432LL), Executive, 0, 0, 0LL);
            }
            v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
          }
          while ( v14 );
          v4 = 1;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
        if ( !v4 && *(_QWORD *)(v9 + 112) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
          NtfsAcquirePagingResourceExclusive(a1, v9, 1u);
          v4 = 1;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
        }
        v15 = *(_DWORD *)(v7 + 512);
        if ( (v15 & 0x10000) != 0 )
        {
          v16 = -1073741202;
        }
        else
        {
          v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v16, 0x1288DFu);
          }
        }
        else
        {
          v17 = *(_DWORD *)(v7 + 216);
          if ( (*v13 & 1) != 0 )
          {
            if ( v17 != -1 )
            {
              v18 = v17 + 1;
LABEL_26:
              *(_DWORD *)(v7 + 216) = v18;
              goto LABEL_48;
            }
            v16 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1288E7u);
            }
          }
          else
          {
            if ( v17 )
            {
              v18 = v17 - 1;
              goto LABEL_26;
            }
            v16 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1288F3u);
            }
          }
        }
LABEL_48:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
        if ( v4 )
        {
          if ( *(_WORD *)v9 != 1794 )
          {
            v9 = *(_QWORD *)(v9 + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = v16 < 0;
          if ( !v16 )
          {
LABEL_54:
            NtfsExtendedCompleteRequestInternal(a1, a2, v16, a2 != 0, !v19);
            if ( !NtfsStatusDebugFlags
              || !v16
              || v16 == 294
              || (unsigned int)(v16 - 298) <= 1
              || (unsigned int)(v16 + 2147483643) <= 1
              || v16 == 259 )
            {
              return (unsigned int)v16;
            }
            v21 = 1214731;
LABEL_68:
            NtfsStatusTraceAndDebugInternal(0LL, v16, v21);
            return (unsigned int)v16;
          }
          if ( v16 != 294 && (unsigned int)(v16 - 298) > 1 && (unsigned int)(v16 + 2147483643) > 1 && v16 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v16, 0x12890Au);
          }
        }
        v19 = v16 < 0;
        goto LABEL_54;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1288A8u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1288A9u);
      }
      return 3221225507LL;
    }
  }
}
