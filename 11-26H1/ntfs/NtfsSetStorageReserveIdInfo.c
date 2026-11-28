/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x14022CE90
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidw_EtwWriteTransfer @ 0x14004FD68 (McTemplateU0ppwwpidw_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // r11
  unsigned __int16 *v10; // r9
  unsigned __int16 v11; // ax
  unsigned int v12; // r8d
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // r11
  unsigned __int16 v16; // ax
  unsigned int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // r8d
  signed int *v21; // rbx
  signed int v22; // eax
  int v23; // ebx
  unsigned int v24; // [rsp+30h] [rbp-58h]
  unsigned int v25; // [rsp+50h] [rbp-38h]
  unsigned int v26; // [rsp+58h] [rbp-30h]

  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 96);
      v9 = *(_QWORD *)(v8 + 248);
      v10 = (unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0));
      v11 = *(_WORD *)(v9 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      v26 = *v10 >> 1;
      v24 = v11 >> 1;
      McTemplateU0ppwwpidw_EtwWriteTransfer(
        v26,
        v24,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v24,
        v9 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 4),
        v26,
        *((_QWORD *)v10 + 1));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v12 = 4525362;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v12);
    return 3221225506LL;
  }
  if ( NtfsEffectiveMode(a2) == 1 )
  {
    v13 = *(unsigned __int16 *)(a4 + 104);
    if ( (v13 & 0x312) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(a3 + 96);
        v15 = *(_QWORD *)(v14 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
          v16 = 0;
        v25 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          v25,
          &srsup_c3388,
          KeGetCurrentThread(),
          v14,
          *(unsigned __int16 *)(v14 + 7872) >> 1,
          *(_QWORD *)(v14 + 7880),
          v16 >> 1,
          v15 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v25,
          *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
          a4 != 0 ? v13 : 0);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v12 = 4525387;
      goto LABEL_22;
    }
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v18 < 4 )
  {
    v19 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4525394;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      return v19;
    }
    return v19;
  }
  v21 = *(signed int **)(a2 + 24);
  v22 = *v21;
  if ( (unsigned int)*v21 > 0xF )
  {
    v19 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4525402;
      goto LABEL_36;
    }
    return v19;
  }
  if ( v18 < 8 )
  {
    v23 = 0;
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v22, v23);
  }
  v23 = v21[1];
  if ( (v23 & 0xFFFFFFF0) == 0 )
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v22, v23);
  v19 = -1073741637;
  if ( NtfsStatusDebugFlags )
  {
    v20 = 4525414;
    goto LABEL_36;
  }
  return v19;
}
