/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C00A72C0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PCUNICODE_STRING *a5,
        unsigned int *a6,
        __int16 a7,
        _DWORD *a8,
        char *a9)
{
  int v9; // eax
  char v10; // r15
  int v13; // ecx
  char v14; // al
  unsigned int v15; // ecx
  _DWORD *v16; // r8
  unsigned int v17; // edx
  unsigned __int64 v18; // rcx
  __int64 v19; // r9

  v9 = *(unsigned __int8 *)(a2 + 19);
  v10 = 0;
  if ( a7 < 0 )
  {
    if ( *a6 == 160 )
    {
      if ( (*a5)->Length )
      {
        if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 792)) )
        {
          v10 = 1;
        }
        else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 668887);
          return 3221225485LL;
        }
      }
    }
    else if ( *a6 != 128 && (v9 & 0xFFFFFFFA) == 0 && v9 != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 668901);
      return 3221225506LL;
    }
  }
  v13 = *(_DWORD *)(a2 + 16);
  v14 = v13 & 1;
  if ( (v13 & 0x41) != 0 || (*a5)->Length )
  {
    v15 = *a6;
    if ( *a6 != 160 )
      goto LABEL_4;
LABEL_75:
    v14 = 1;
    goto LABEL_4;
  }
  v15 = *a6;
  if ( *a6 )
  {
    if ( v15 != 160 )
      goto LABEL_4;
    goto LABEL_75;
  }
  if ( a4 )
    v14 = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
  else
    v14 = 0;
LABEL_4:
  if ( v15 )
  {
    if ( v15 != 160 )
      goto LABEL_7;
  }
  else
  {
    if ( !v14 || (*a5)->Length )
    {
      *a6 = 128;
      goto LABEL_7;
    }
    *a6 = 160;
  }
  if ( !(*a5)->Length )
    v10 = 1;
LABEL_7:
  if ( v14 )
  {
    if ( *a6 == 160 && (v10 || a4 && (*(_DWORD *)(a4 + 48) & 0x20000000) != 0) )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
      {
        v16 = a8;
        *a8 |= 2u;
        goto LABEL_13;
      }
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741771, 669028);
        return 3221225525LL;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741565, 669032);
        return 3221225731LL;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741565, 669014);
    }
    return 3221225731LL;
  }
  v16 = a8;
  if ( *a6 == 128 )
  {
    if ( !(*a5)->Length )
      *a8 |= 2u;
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 669066);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741638, 669074);
    return 3221225658LL;
  }
LABEL_13:
  v17 = *a6;
  v18 = *a6 - 176;
  if ( (unsigned int)v18 <= 0x30 )
  {
    v19 = 0x1000000010001LL;
    if ( _bittest64(&v19, v18) )
      goto LABEL_78;
  }
  if ( v17 != 128 )
  {
    if ( v17 != 32 && v17 != 256 )
    {
      if ( v17 == 160 && v14 || v17 >= 0x1000 )
        goto LABEL_16;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 669115);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
LABEL_78:
    *v16 |= 0x2000u;
  }
LABEL_16:
  if ( (a7 & 8) == 0 )
  {
LABEL_17:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v14;
    return 0LL;
  }
  if ( v14 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    v14 = 1;
    *a6 = 160;
    goto LABEL_17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 669131);
  return 3221225523LL;
}
