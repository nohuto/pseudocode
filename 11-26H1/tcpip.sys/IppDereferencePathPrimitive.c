/*
 * XREFs of IppDereferencePathPrimitive
 * Callers:
 *     _IppDereferencePath
 *     InetLeavePathAf
 *     IppGetAllBestRouteParameters
 * Callees:
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     PplFreeToLookasideList
 *     PplFreeToLookasideListProcessor
 */

void __fastcall IppDereferencePathPrimitive(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  _DWORD *v8; // rax
  volatile signed __int64 *v9; // rcx
  void *v10; // rcx
  unsigned int v11; // ecx

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    v7 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 40LL);
    v8 = *(_DWORD **)(a1 + 184);
    if ( v8 )
    {
      v11 = *(_DWORD *)(a1 + 120);
      if ( v11 )
      {
        if ( !*(_BYTE *)(a1 + 96) && !v8[33] && v11 > v8[34] )
        {
          --v8[37];
        }
        --*(_DWORD *)(*(_QWORD *)(a1 + 184) + 140LL);
      }
      IppDereferenceRoute(*(volatile signed __int64 **)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    v9 = *(volatile signed __int64 **)(a1 + 192);
    if ( v9 )
    {
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v9);
      }
      else if ( *(_DWORD *)v9 == 1701736521 )
      {
        IppDereferenceNeighbor(v9);
      }
      *(_QWORD *)(a1 + 192) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)a1);
    }
    v10 = *(void **)(a1 + 200);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'gnpI');
    }
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    v6 = *(_QWORD *)(v7 + 20160);
    if ( IsEnabledDeviceUsageNoInline )
    {
      PplFreeToLookasideListProcessor(v6, (void *)a1, *(unsigned __int16 *)(a1 + 208));
    }
    else
    {
      PplFreeToLookasideList(v6, (void *)a1);
    }
  }
}
