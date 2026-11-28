/*
 * XREFs of NtfsQueryInformationForQueryOpen @ 0x1401AD350
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsQueryStatBasicInfo @ 0x1401F8A04 (NtfsQueryStatBasicInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForQueryOpen(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rax
  int v5; // r8d
  __int64 v6; // rsi
  unsigned int v9; // r14d
  __int64 result; // rax
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  _DWORD *v14; // r12
  __int64 v15; // r15
  unsigned int v16; // edi
  __int64 v17; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(unsigned int **)(a3 + 144);
  v5 = *(_DWORD *)(a3 + 152);
  v6 = 0LL;
  v9 = *v3;
  LODWORD(v17) = *v3;
  if ( v5 == 34 )
  {
    NtfsFillNetworkOpenInfo(a1, a3, 0, *(_QWORD *)(a3 + 136), *(_QWORD *)(a3 + 104), 0LL);
    *(_QWORD *)(a2 + 56) = 56LL;
    **(_DWORD **)(a3 + 144) = 56;
    return 0LL;
  }
  v11 = v5 - 68;
  if ( !v11 )
  {
    NtfsQueryStatInfo(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL,
      0LL,
      *(_QWORD *)(a3 + 104),
      *(_QWORD **)(a3 + 136),
      &v17,
      0LL,
      1);
    *(_QWORD *)(a2 + 56) = 72LL;
    result = 0LL;
    **(_DWORD **)(a3 + 144) = 72;
    return result;
  }
  v12 = v11 - 2;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = *(_DWORD **)(a3 + 136);
      v15 = *(_QWORD *)(a3 + 104);
      if ( v9 < 4 )
      {
        v16 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0EAAu);
      }
      else
      {
        if ( !(unsigned __int8)NtfsEffectiveMode(a2) || (*(_DWORD *)(a3 + 44) & 0x80u) != 0 )
        {
          *v14 = 0;
          if ( (*(_WORD *)v15 == 1795 || *(_WORD *)v15 == 1796)
            && (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 16LL) & 0x400) != 0 )
          {
            *v14 = 1;
          }
          v16 = 0;
          **(_DWORD **)(a3 + 144) -= v9 - 4;
          v6 = **(unsigned int **)(a3 + 144);
          goto LABEL_17;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(v15 + 264) >> 1,
            &fileinfo_c3763,
            KeGetCurrentThread());
        }
        v16 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0EC5u);
      }
      **(_DWORD **)(a3 + 144) = 0;
LABEL_17:
      *(_QWORD *)(a2 + 56) = v6;
      return v16;
    }
    if ( v13 == 6 )
    {
      result = NtfsQueryStatBasicInfo(a1, 0LL, *(_QWORD *)(a3 + 104), *(_QWORD *)(a3 + 136), &v17, 0LL);
      if ( (int)result >= 0 )
      {
        *(_QWORD *)(a2 + 56) = 104LL;
        **(_DWORD **)(a3 + 144) = 104;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A21u);
      return 3221225485LL;
    }
  }
  else
  {
    result = NtfsQueryStatLxInfo(
               a1,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL,
               0LL,
               *(_QWORD *)(a3 + 104),
               *(_QWORD **)(a3 + 136),
               &v17,
               0LL);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a2 + 56) = 96LL;
      **(_DWORD **)(a3 + 144) = 96;
    }
  }
  return result;
}
