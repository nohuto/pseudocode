/*
 * XREFs of TxfFsctlStartRm @ 0x140101AA4
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwp_EtwWriteTransfer @ 0x140053960 (McTemplateU0ppwwp_EtwWriteTransfer.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned __int64 v8; // rcx
  int v9; // eax
  int v10; // ecx
  __int16 v11; // ax
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691267;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v6 = *((unsigned __int16 *)a4 + 20);
  if ( a3 < (unsigned __int64)(v6 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691276;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691285;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v8 = (unsigned int)a4[8];
  if ( !(_DWORD)v8 || (v9 = *((unsigned __int16 *)a4 + 18), !(_WORD)v9) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691295;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (int)v8 + v9 < (unsigned int)v8 )
    return 3221225621LL;
  if ( v8 < v6 + 48 || a3 < (int)v8 + v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691330;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v8 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691341;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v10 = *a4;
  if ( (*a4 & 0xFFFFC180) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691351;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v10 & 0x400) != 0 )
  {
    v11 = *((_WORD *)a4 + 19);
    if ( v11 != 1 && v11 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2691364;
        goto LABEL_50;
      }
      return 3221225485LL;
    }
  }
  if ( (v10 & 0x18) == 0x18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691377;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (v10 & 0x41) == 0x41 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691389;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  if ( (*a4 & 0x3000) == 0x3000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2691401;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(a2 + 96);
  v13 = *(_QWORD *)(a2 + 320);
  if ( v13 == *(_QWORD *)(v12 + 6248) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwp_EtwWriteTransfer(
        *(_QWORD *)(v12 + 248) + 32LL,
        *(unsigned __int16 *)(v12 + 7872) >> 1,
        KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x29115Eu);
    return 3221225506LL;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
    started = TxfStartRm(a1);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 24LL) + 912LL));
    return started;
  }
}
