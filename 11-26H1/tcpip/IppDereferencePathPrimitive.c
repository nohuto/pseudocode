/*
 * XREFs of IppDereferencePathPrimitive @ 0x140059550
 * Callers:
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppDereferencePathPrimitive(unsigned __int16 *a1)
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

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    v7 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 40LL);
    v8 = (_DWORD *)*((_QWORD *)a1 + 23);
    if ( v8 )
    {
      v11 = *((_DWORD *)a1 + 30);
      if ( v11 )
      {
        if ( !*((_BYTE *)a1 + 96) && !v8[33] && v11 > v8[34] )
          --v8[37];
        --*(_DWORD *)(*((_QWORD *)a1 + 23) + 140LL);
      }
      IppDereferenceRoute(*((volatile signed __int64 **)a1 + 23));
      *((_QWORD *)a1 + 23) = 0LL;
    }
    v9 = (volatile signed __int64 *)*((_QWORD *)a1 + 24);
    if ( v9 )
    {
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        IppDereferenceLocalAddress(v9);
      }
      else if ( *(_DWORD *)v9 == 1701736521 )
      {
        IppDereferenceNeighbor(v9);
      }
      *((_QWORD *)a1 + 24) = 0LL;
    }
    if ( *(_QWORD *)a1 )
      IppDereferenceLocalAddress(*(_QWORD *)a1);
    v10 = (void *)*((_QWORD *)a1 + 25);
    if ( v10 )
      ExFreePoolWithTag(v10, 0x676E7049u);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v10);
    v6 = *(_QWORD *)(v7 + 20160);
    if ( IsEnabledDeviceUsageNoInline )
      PplFreeToLookasideListProcessor(v6, a1, a1[104]);
    else
      PplFreeToLookasideList(v6, a1);
  }
}
