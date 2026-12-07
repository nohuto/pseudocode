/*
 * XREFs of TxfFsctlStartRm
 * Callers:
 *     TxfFsctl
 * Callees:
 *     McTemplateU0ppwwp_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfStartRm
 */

__int64 __fastcall TxfFsctlStartRm(_DWORD *a1, ULONGLONG a2, unsigned int a3, int *a4)
{
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  __int16 v12; // ax
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691267;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v7 = *((unsigned __int16 *)a4 + 20);
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691276;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691285;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v9 = (unsigned int)a4[8];
  if ( !(_DWORD)v9 || (v10 = *((unsigned __int16 *)a4 + 18), !(_WORD)v10) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691295;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (int)v9 + v10 < (unsigned int)v9 )
  {
    return 3221225621LL;
  }
  if ( v9 < v7 + 48 || a3 < (int)v9 + v10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691330;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v9 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691341;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v11 = *a4;
  if ( (*a4 & 0xFFFFC180) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691351;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x400) != 0 )
  {
    v12 = *((_WORD *)a4 + 19);
    if ( v12 != 1 && v12 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v8 = 2691364;
        goto LABEL_50;
      }
      return 3221225485LL;
    }
  }
  if ( (v11 & 0x18) == 0x18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691377;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x41) == 0x41 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691389;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (*a4 & 0x3000) == 0x3000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691401;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v13 = *(_QWORD *)(a2 + 96);
  v14 = *(_QWORD *)(a2 + 320);
  if ( v14 == *(_QWORD *)(v13 + 6248) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwp_EtwWriteTransfer(
        *(_QWORD *)(v13 + 248) + 32LL,
        *(unsigned __int16 *)(v13 + 7872) >> 1,
        KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x29115Eu);
    }
    return 3221225506LL;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL), 1u);
    started = TxfStartRm(a1, a2, a4, 0LL);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 24LL) + 912LL));
    return started;
  }
}
