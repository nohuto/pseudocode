/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x140258A64
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v14; // r10
  unsigned __int16 v15; // cx

  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)a2[3];
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v8 = *(_QWORD *)(v8 + 192);
    if ( !v9 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
LABEL_6:
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122415u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1188886;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( v5 >= 8 )
  {
    if ( (*(_WORD *)(v9 + 104) & 0x200) != 0 )
    {
      NtfsAcquireSharedVcb(a1, v8, 1);
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        *v6 = 0LL;
        a2[7] = 8LL;
        v11 = 0;
      }
      else
      {
        v11 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12243Bu);
      }
      NtfsReleaseVcb(a1, v8);
      if ( NtfsStatusDebugFlags && v11 )
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x12244Eu);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v11 )
      {
        v12 = 1188944;
        goto LABEL_10;
      }
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v8 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v15 >> 1,
          &fsctrl_c9249,
          KeGetCurrentThread(),
          v8,
          *(unsigned __int16 *)(v8 + 7872) >> 1,
          *(_QWORD *)(v8 + 7880),
          v15 >> 1,
          v14 + 32,
          *(unsigned __int16 *)(v9 + 104));
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12242Cu);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1188909;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12241Bu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1188892;
      goto LABEL_10;
    }
  }
  return v11;
}
