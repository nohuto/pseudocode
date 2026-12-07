/*
 * XREFs of IppCleanupForwardPathPrimitive
 * Callers:
 *     IppDereferenceForwardPath
 * Callees:
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     PplFreeToLookasideList
 *     PplFreeToLookasideListProcessor
 */

void __fastcall IppCleanupForwardPathPrimitive(__int64 a1)
{
  __int64 v1; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  bool v4; // zf
  __int64 v5; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  v4 = IsEnabledDeviceUsageNoInline == 0;
  v5 = *(_QWORD *)(v1 + 8);
  if ( v4 )
  {
    PplFreeToLookasideList(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20168LL), (void *)a1);
  }
  else
  {
    PplFreeToLookasideListProcessor(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20168LL),
      (void *)a1,
      *(unsigned __int16 *)(a1 + 120));
  }
  if ( *(_DWORD *)v1 == 1634496585 )
  {
    IppDereferenceLocalAddress(v1);
  }
  else if ( *(_DWORD *)v1 == 1701736521 )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)v1);
  }
}
