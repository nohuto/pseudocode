/*
 * XREFs of RtlLocateExtendedFeature2
 * Callers:
 *     KeVerifyContextXStateCetU
 *     RtlLocateExtendedFeature
 * Callees:
 *     <none>
 */

PVOID RtlLocateExtendedFeature2(PCONTEXT_EX ContextEx, ULONG FeatureId, XSTATE_CONFIGURATION *XState, PULONG Length)
{
  __int64 v5; // rbx
  unsigned int ControlFlags; // esi
  __int64 Offset; // rdi
  char *v8; // r8
  __int64 v9; // r11
  unsigned __int64 AlignedFeatures; // rsi
  unsigned int v11; // ecx
  ULONG v13; // edi
  __int64 v14; // r9
  ULONG Size; // eax

  if ( FeatureId - 2 > 0x3D )
  {
    return 0LL;
  }
  v5 = 1LL << FeatureId;
  if ( ((XState->EnabledFeatures | XState->EnabledUserVisibleSupervisorFeatures) & (1LL << FeatureId)) == 0 )
  {
    return 0LL;
  }
  ControlFlags = XState->ControlFlags;
  if ( (ControlFlags & 0xFFFFFFF8) != 0 )
  {
    return 0LL;
  }
  Offset = ContextEx->XState.Offset;
  if ( ContextEx->All.Offset > (int)Offset )
  {
    return 0LL;
  }
  if ( (signed int)(ContextEx->All.Offset + ContextEx->All.Length) < (signed int)(Offset + ContextEx->XState.Length) )
  {
    return 0LL;
  }
  v8 = (char *)ContextEx + Offset;
  if ( !(PCONTEXT_EX)((char *)ContextEx + Offset) )
  {
    return 0LL;
  }
  if ( Length )
  {
    if ( (ControlFlags & 2) != 0 )
    {
      Size = XState->AllFeatures[FeatureId];
    }
    else
    {
      Size = XState->Features[FeatureId].Size;
    }
    *Length = Size;
  }
  if ( (XState->ControlFlags & 2) == 0 )
  {
    return &v8[XState->Features[FeatureId].Offset - 512];
  }
  v9 = *((_QWORD *)v8 + 1);
  if ( (v5 & v9) == 0 )
  {
    return 0LL;
  }
  AlignedFeatures = XState->AlignedFeatures;
  v11 = 576;
  if ( FeatureId > 2 )
  {
    v13 = 2;
    v14 = 4LL;
    do
    {
      if ( (v14 & v9) != 0 )
      {
        if ( (v14 & AlignedFeatures) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += XState->AllFeatures[v13];
      }
      ++v13;
      v14 = __ROL8__(v14, 1);
    }
    while ( v13 < FeatureId );
  }
  if ( (v5 & AlignedFeatures) != 0 )
  {
    v11 = (v11 + 63) & 0xFFFFFFC0;
  }
  return &v8[v11 - 512];
}
