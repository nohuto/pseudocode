/*
 * XREFs of NtfsSetStorageReserveIdInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     McTemplateU0ppwwpidw_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsChangeStorageReserveId
 *     NtfsEffectiveMode
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(__int64 a1, PIRP a2, __int64 a3, __int64 a4)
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
  ULONG Length; // ecx
  unsigned int v19; // edi
  unsigned int v20; // r8d
  signed int *p_Type; // rbx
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
      {
        v11 = 0;
      }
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
    {
      return 3221225506LL;
    }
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
        {
          v16 = 0;
        }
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
      {
        return 3221225506LL;
      }
      v12 = 4525387;
      goto LABEL_22;
    }
  }
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length < 4 )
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
  p_Type = (signed int *)&a2->AssociatedIrp.MasterIrp->Type;
  v22 = *p_Type;
  if ( (unsigned int)*p_Type > 0xF )
  {
    v19 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4525402;
      goto LABEL_36;
    }
    return v19;
  }
  if ( Length < 8 )
  {
    v23 = 0;
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v22, v23);
  }
  v23 = p_Type[1];
  if ( (v23 & 0xFFFFFFF0) == 0 )
  {
    return NtfsChangeStorageReserveId(a1, a2, a3, a4, v22, v23);
  }
  v19 = -1073741637;
  if ( NtfsStatusDebugFlags )
  {
    v20 = 4525414;
    goto LABEL_36;
  }
  return v19;
}
