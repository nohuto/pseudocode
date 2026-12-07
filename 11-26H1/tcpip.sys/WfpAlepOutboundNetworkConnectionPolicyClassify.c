/*
 * XREFs of WfpAlepOutboundNetworkConnectionPolicyClassify
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepOutboundNetworkConnectionPolicyClassify(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rdx
  int v14; // eax
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  PVOID v17; // rdx
  UINT64 v18; // rcx
  PVOID writableLayerData; // [rsp+30h] [rbp-10h] BYREF
  UINT64 classifyHandle; // [rsp+38h] [rbp-8h] BYREF

  classifyHandle = 0LL;
  writableLayerData = 0LL;
  classifyOut->actionType = 8198;
  v8 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
  if ( v8 || (v8 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut)) != 0 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v9, "WFP_ERROR_NONE", v8);
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
    v12 = *(_QWORD *)(a5[7] + 72);
    do
    {
      v13 = *(_QWORD *)(v12 + 8);
      v14 = *(_DWORD *)(v13 + 24 * v11);
      switch ( v14 )
      {
        case 1:
          if ( *(_DWORD *)(v13 + 24 * v11 + 8) == 4 )
          {
            *((_QWORD *)writableLayerData + 32) = **(_QWORD **)(v13 + 24 * v11 + 16);
          }
          break;
        case 2:
          if ( *a1 == 85 )
          {
            if ( *(_DWORD *)(v13 + 24 * v11 + 8) == 3 )
            {
              *((_WORD *)writableLayerData + 64) = 2;
              if ( *((_WORD *)writableLayerData + 64) == 23 )
              {
                *(_OWORD *)((char *)writableLayerData + 136) = *(_OWORD *)(v13 + 24 * v11 + 16);
              }
              else
              {
                *((_DWORD *)writableLayerData + 33) = *(_DWORD *)(v13 + 24 * v11 + 16);
              }
            }
          }
          else if ( *a1 == 86 && *(_DWORD *)(v13 + 24 * v11 + 8) == 11 )
          {
            *((_WORD *)writableLayerData + 64) = 23;
            v15 = *(_OWORD **)(v13 + 24 * v11 + 16);
            if ( *((_WORD *)writableLayerData + 64) == 23 )
            {
              *(_OWORD *)((char *)writableLayerData + 136) = *v15;
            }
            else
            {
              *((_DWORD *)writableLayerData + 33) = *(_DWORD *)v15;
            }
          }
          break;
        case 0:
          if ( *a1 == 85 )
          {
            if ( *(_DWORD *)(v13 + 24 * v11 + 8) == 3 )
            {
              *(_WORD *)writableLayerData = 2;
              if ( *(_WORD *)writableLayerData == 23 )
              {
                *(_OWORD *)((char *)writableLayerData + 8) = *(_OWORD *)(v13 + 24 * v11 + 16);
              }
              else
              {
                *((_DWORD *)writableLayerData + 1) = *(_DWORD *)(v13 + 24 * v11 + 16);
              }
            }
          }
          else if ( *a1 == 86 && *(_DWORD *)(v13 + 24 * v11 + 8) == 11 )
          {
            *(_WORD *)writableLayerData = 23;
            v16 = *(_OWORD **)(v13 + 24 * v11 + 16);
            if ( *(_WORD *)writableLayerData == 23 )
            {
              *(_OWORD *)((char *)writableLayerData + 8) = *v16;
            }
            else
            {
              *((_DWORD *)writableLayerData + 1) = *(_DWORD *)v16;
            }
          }
          break;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < *(_DWORD *)v12 );
    v17 = writableLayerData;
    v18 = classifyHandle;
    classifyOut->actionType = 4098;
    FwpsApplyModifiedLayerData0(v18, v17, 0);
  }
  if ( classifyHandle )
  {
    FwpsReleaseClassifyHandle0(classifyHandle);
  }
  return v10;
}
