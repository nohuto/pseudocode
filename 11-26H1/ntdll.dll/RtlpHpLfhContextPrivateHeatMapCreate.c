/*
 * XREFs of RtlpHpLfhContextPrivateHeatMapCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 */

unsigned __int64 __fastcall RtlpHpLfhContextPrivateHeatMapCreate(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  void *v5; // rax
  unsigned __int64 v6; // rsi

  if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    return a1 + 192;
  }
  v5 = (void *)RtlpHpLfhContextMetadataAllocate((_RTL_SRWLOCK *)a1, 1);
  v6 = (unsigned __int64)v5;
  if ( !v5 )
  {
    return a1 + 192;
  }
  memset_thunk_772440563353939046(v5, 0, 0x100uLL);
  *(_DWORD *)(v6 + 252) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
  WORD1(a2) = (v6 - a1) >> 6;
  if ( (int)RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), (void *)a2) >= 0 )
  {
    return v6;
  }
  v3 = a1 + 192;
  RtlpHpLfhContextMetadataFree((_RTL_SRWLOCK *)a1, v6, 1);
  return v3;
}
