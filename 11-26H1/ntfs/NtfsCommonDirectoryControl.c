/*
 * XREFs of NtfsCommonDirectoryControl @ 0x14019F970
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNotifyChangeDirectory @ 0x14019E660 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(_DWORD *StartContext, _IRP *a2)
{
  __int64 v2; // r8
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // r10
  int v8; // eax
  int v9; // eax
  int v10; // edx
  unsigned int v12; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // r8d

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_13;
  v7 = *(_QWORD *)(v5 + 32);
  v8 = *(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL);
  if ( (v8 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v8 & 2) == 0) )
    NtfsRaiseStatusInternal((__int64)StartContext, 3221226094LL, 0LL, 0LL, 0LL);
  if ( v7 )
  {
    v9 = *(unsigned __int8 *)(v7 + 88);
    if ( v9 != 1 )
      goto LABEL_5;
LABEL_13:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD012Eu);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 852271;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    return 3221225485LL;
  }
  v9 = 5;
LABEL_5:
  v10 = *(unsigned __int8 *)(v2 + 1);
  if ( v10 == 1 )
  {
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) == 0 )
    {
      if ( v9 == 6 )
      {
        if ( (*(_DWORD *)(v6 + 512) & 4) != 0 )
          return (unsigned int)NtfsQueryViewIndex(
                                 StartContext,
                                 (__int64)a2,
                                 *(_QWORD *)(v6 + 192),
                                 v6,
                                 *(_QWORD *)(v5 + 32));
      }
      else if ( v9 == 3 && (*(_DWORD *)(v6 + 512) & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory((int)StartContext, *(_QWORD *)(v5 + 32));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD0169u);
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 852330;
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000008, 0xD0155u);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225480LL;
    v15 = 852310;
    goto LABEL_37;
  }
  if ( (unsigned int)(v10 - 2) < 2 )
  {
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) == 0 )
    {
      if ( (v9 == 6 || v9 == 3) && (*(_DWORD *)(v7 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(
                               (__int64)StartContext,
                               a2,
                               *(_QWORD *)(v6 + 192),
                               v6,
                               *(PVOID *)(v5 + 32));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD018Au);
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 852363;
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000008, 0xD017Bu);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225480LL;
    v15 = 852348;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v15);
    return 3221225480LL;
  }
  v12 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000010, 0xD0193u);
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, -1073741808, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v12;
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xD0194u);
  return 3221225488LL;
}
