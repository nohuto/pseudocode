/*
 * XREFs of NtfsSetObjectId @ 0x140275360
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x14003E690 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r12
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // r8d

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x3500E2u);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_49;
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_QWORD *)(v6 + 184);
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
  if ( v8 && ((v11 = *(unsigned __int8 *)(v8 + 88), v11 == 2) || v11 == 3) && *(_DWORD *)(v4 + 16) == 64 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    {
      v12 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3500F9u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473658;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    else if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
      {
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350110u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 3473681;
          goto LABEL_53;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 272) = *(_DWORD *)(v8 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v12 = NtfsSetObjectIdInternal(a1, v9, v7, *(_OWORD **)(a2 + 24), 0);
          if ( v12 >= 0 )
            NtfsUpdateFileTimestampsForChange(v9, v8, 0);
          NtfsCleanupTransaction(a1, v12, 0);
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v8 + 104),
              &objidsup_c309,
              KeGetCurrentThread());
          }
          v12 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x350145u);
        }
        if ( NtfsStatusDebugFlags
          && v12
          && v12 != 294
          && (unsigned int)(v12 - 298) > 1
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != 259
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v12, 0x350149u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, v12 >= 0);
      }
    }
    else
    {
      v12 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350104u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473669;
        goto LABEL_53;
      }
    }
  }
  else
  {
LABEL_49:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3500EFu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3473648;
      goto LABEL_53;
    }
  }
  return (unsigned int)v12;
}
