/*
 * XREFs of NtfsDeleteObjectId @ 0x14022C8A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x14003E690 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // r11
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // r12
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r8d

  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v7 )
    {
LABEL_10:
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350606u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3474951;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
        return v12;
      }
      return v12;
    }
    v11 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
    goto LABEL_10;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    v12 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x350610u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3474961;
      goto LABEL_19;
    }
  }
  else if ( *(_QWORD *)(v8 + 160) )
  {
    if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350627u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3474984;
        goto LABEL_19;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 272) = *(_DWORD *)(v7 + 100);
      if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
      {
        v12 = NtfsDeleteObjectIdInternal(a1, v9, v8, 1);
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwpiwdd_EtwWriteTransfer(*(unsigned __int16 *)(v7 + 104), &objidsup_c1597, KeGetCurrentThread());
        }
        v12 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x35064Du);
      }
      if ( (v12 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForChange(v9, v7, 0);
      if ( v12 == -1073741072 )
        v12 = 0;
      if ( NtfsStatusDebugFlags
        && v12
        && v12 != 294
        && v12 - 298 > 1
        && v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 + 2147483643 > 1
        && v12 != -1073741807
        && v12 != 259
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x350668u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, (v12 & 0x80000000) == 0);
    }
  }
  else
  {
    v12 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x35061Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3474972;
      goto LABEL_19;
    }
  }
  return v12;
}
