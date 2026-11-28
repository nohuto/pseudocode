/*
 * XREFs of NtfsUnlockVolume @ 0x140289F54
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(_DWORD *a1, __int64 a2)
{
  _FILE_OBJECT *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  int v9; // r9d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax

  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *((_QWORD *)v4 + 3);
  if ( !v5 )
  {
    v6 = 0LL;
    goto LABEL_24;
  }
  v5 = *(_QWORD *)(v5 + 192);
  v6 = *((_QWORD *)v4 + 4);
  v7 = *(_DWORD *)(v5 + 4);
  if ( (v7 & 1) != 0 )
  {
    if ( !v6 )
      goto LABEL_24;
  }
  else if ( !v6 || *(_BYTE *)(v6 + 88) != 4 || (v7 & 2) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  if ( _bittest16((const signed __int16 *)(v6 + 104), 9u) )
  {
    v8 = NtfsUnlockVolumeInternal(a1, v5, v6);
    if ( v8 >= 0 )
      FsRtlNotifyVolumeEvent(v4, 5u);
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && (unsigned int)(v8 - 298) > 1
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741807
      && v8 != 259
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v8, 0x120DF2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0, v8 >= 0);
    return (unsigned int)v8;
  }
LABEL_24:
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( v6 )
      v9 = *(unsigned __int16 *)(v6 + 104);
    else
      v9 = 0;
    v10 = *(_QWORD *)(v5 + 248);
    v11 = *(_WORD *)(v10 + 6);
    if ( v11 > 0x40u || (v11 & 1) != 0 )
      v11 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v10 + 32,
      &fsctrl_c3543,
      KeGetCurrentThread(),
      v5,
      *(unsigned __int16 *)(v5 + 7872) >> 1,
      *(_QWORD *)(v5 + 7880),
      v11 >> 1,
      v10 + 32,
      v9);
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x120DE2u);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120DE3u);
  return (unsigned int)v8;
}
