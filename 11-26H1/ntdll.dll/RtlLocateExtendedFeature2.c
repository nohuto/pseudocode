/*
 * XREFs of RtlLocateExtendedFeature2
 * Callers:
 *     RtlLocateExtendedFeature
 *     RtlpCopyContext
 *     RtlUnwindEx
 * Callees:
 *     <none>
 */

PVOID RtlLocateExtendedFeature2(PCONTEXT_EX ContextEx, ULONG FeatureId, XSTATE_CONFIGURATION *XState, PULONG Length)
{
  __int64 v4; // rbx
  __int64 v6; // r11
  unsigned int ControlFlags; // edi
  __int64 Offset; // r9
  char *v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 AlignedFeatures; // r10
  unsigned int v12; // r9d
  unsigned int v14; // esi
  __int64 v15; // rdi
  ULONG Size; // eax

  v4 = FeatureId;
  if ( FeatureId - 2 > 0x3D )
  {
    return 0LL;
  }
  v6 = 1LL << FeatureId;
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
  if ( (signed __int32)(ContextEx->All.Offset + ContextEx->All.Length) < (signed int)(Offset + ContextEx->XState.Length) )
  {
    return 0LL;
  }
  v9 = (char *)ContextEx + Offset;
  if ( !(PCONTEXT_EX)((char *)ContextEx + Offset) )
  {
    return 0LL;
  }
  if ( Length )
  {
    if ( (ControlFlags & 2) != 0 )
    {
      Size = XState->AllFeatures[v4];
    }
    else
    {
      Size = XState->Features[v4].Size;
    }
    *Length = Size;
  }
  if ( (XState->ControlFlags & 2) == 0 )
  {
    return &v9[XState->Features[v4].Offset - 512];
  }
  v10 = *((_QWORD *)v9 + 1);
  if ( (v6 & v10) == 0 )
  {
    return 0LL;
  }
  AlignedFeatures = XState->AlignedFeatures;
  v12 = 576;
  if ( (unsigned int)v4 > 2 )
  {
    v14 = 2;
    v15 = 4LL;
    do
    {
      if ( (v15 & v10) != 0 )
      {
        if ( (v15 & AlignedFeatures) != 0 )
        {
          v12 = (v12 + 63) & 0xFFFFFFC0;
        }
        v12 += XState->AllFeatures[v14];
      }
      ++v14;
      v15 = __ROL8__(v15, 1);
    }
    while ( v14 < (unsigned int)v4 );
  }
  if ( (v6 & AlignedFeatures) != 0 )
  {
    v12 = (v12 + 63) & 0xFFFFFFC0;
  }
  return &v9[v12 - 512];
}
