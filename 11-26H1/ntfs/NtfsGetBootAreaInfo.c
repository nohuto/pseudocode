/*
 * XREFs of NtfsGetBootAreaInfo @ 0x14028D0B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _QWORD *a2)
{
  char v4; // r15
  __int64 v5; // rax
  unsigned int v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned int v19; // r8d

  v4 = 0;
  v5 = a2[23];
  v6 = *(_DWORD *)(v5 + 8);
  v7 = a2[3];
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v9 = *(_QWORD *)(v9 + 192);
    if ( !v10 )
      goto LABEL_6;
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
LABEL_6:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12219Bu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1188252;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    return v12;
  }
  if ( v6 >= 0x18 )
  {
    v15 = *(unsigned __int16 *)(v10 + 104);
    if ( (v15 & 0x200) != 0 )
    {
      NtfsAcquireSharedVcb(a1, v9, 1);
      v4 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        *(_DWORD *)v7 = 2;
        *(_QWORD *)(v7 + 8) = 0LL;
        *(_QWORD *)(v7 + 16) = *(_QWORD *)(v9 + 432) - 1LL;
        a2[7] = 24LL;
        v12 = 0;
      }
      else
      {
        v12 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1188293;
          goto LABEL_28;
        }
      }
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v16 = *(_QWORD *)(v9 + 248);
        v17 = *(unsigned __int16 *)(v16 + 6);
        if ( v17 > 0x40 || (v17 & 1) != 0 )
          v18 = 0;
        else
          v18 = *(_WORD *)(v16 + 6);
        McTemplateU0ppwwd_EtwWriteTransfer(
          v18 >> 1,
          &fsctrl_c8621,
          KeGetCurrentThread(),
          v9,
          *(unsigned __int16 *)(v9 + 7872) >> 1,
          *(_QWORD *)(v9 + 7880),
          v18 >> 1,
          v16 + 32,
          v15);
      }
      v12 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1188280;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v19);
      }
    }
    if ( v4 )
      NtfsReleaseVcb(a1, v9);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1221EBu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags && v12 )
    {
      v13 = 1188333;
      goto LABEL_10;
    }
    return v12;
  }
  v12 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1221A1u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1188258;
    goto LABEL_10;
  }
  return v12;
}
