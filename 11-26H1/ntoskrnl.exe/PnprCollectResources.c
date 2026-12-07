/*
 * XREFs of PnprCollectResources
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipForAllChildDeviceNodes
 */

__int64 __fastcall PnprCollectResources(__int64 *a1, _QWORD *a2)
{
  _DWORD *Pool2; // rax
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  PVOID *v8; // rsi
  int v9; // eax
  _DWORD *v10; // rax
  int v11; // edx
  int v12; // eax
  PVOID *v13; // rbx
  __int64 v14; // rax
  PVOID v15; // rax
  PVOID v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  unsigned __int64 v29; // rcx
  int v30; // eax
  PVOID *v31; // rax
  void *v32; // rcx
  void *v33; // rcx
  __int64 v35; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v36; // [rsp+28h] [rbp-18h]
  __int128 v37; // [rsp+30h] [rbp-10h] BYREF

  LOBYTE(v36) = 0;
  v35 = 0LL;
  v37 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'QpnP');
  a1[2] = (__int64)Pool2;
  if ( !Pool2 )
  {
    v5 = PnprContext;
    v6 = -1073741670;
    v7 = *(_DWORD *)(PnprContext + 33288);
    if ( !v7 )
    {
      v7 = 946;
    }
    *(_DWORD *)(PnprContext + 33288) = v7;
    v8 = (PVOID *)(a2 + 2);
    v9 = *(_DWORD *)(v5 + 33292);
    if ( !v9 )
    {
      v9 = 10;
    }
    goto LABEL_53;
  }
  Pool2[3] = 4;
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'QpnP');
  v8 = (PVOID *)(a2 + 2);
  a2[2] = v10;
  if ( !v10 )
  {
    v11 = 958;
LABEL_9:
    v5 = PnprContext;
    v6 = -1073741670;
    v12 = *(_DWORD *)(PnprContext + 33288);
    if ( !v12 )
    {
      v12 = v11;
    }
    *(_DWORD *)(PnprContext + 33288) = v12;
    v9 = *(_DWORD *)(v5 + 33292);
    if ( !v9 )
    {
      v9 = 10;
    }
    goto LABEL_53;
  }
  v10[3] = 4;
  v13 = (PVOID *)a1[2];
  *v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'QpnP');
  v14 = a1[2];
  if ( !*(_QWORD *)v14 )
  {
    v11 = 976;
    goto LABEL_9;
  }
  *(_DWORD *)(v14 + 8) = 32;
  v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'QpnP');
  a1[3] = (__int64)v15;
  if ( !v15 )
  {
    v11 = 994;
    goto LABEL_9;
  }
  v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'QpnP');
  a2[3] = v16;
  if ( !v16 )
  {
    v11 = 1005;
    goto LABEL_9;
  }
  *(_DWORD *)a1[3] = 4;
  *(_DWORD *)a2[3] = 4;
  *(_QWORD *)&v37 = PnprAddDeviceResources;
  *((_QWORD *)&v37 + 1) = &v35;
  v18 = *a1;
  v36 = a1;
  LOBYTE(v35) = 1;
  if ( v18 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 312) + 40LL);
  }
  else
  {
    v19 = 0LL;
  }
  v6 = PipForAllChildDeviceNodes(v19, v17, (__int64)&v37);
  if ( v6 < 0 )
  {
    v21 = PnprContext;
    v22 = *(_DWORD *)(PnprContext + 33288);
    if ( !v22 )
    {
      v22 = 1026;
    }
    *(_DWORD *)(PnprContext + 33288) = v22;
    v23 = *(_DWORD *)(v21 + 33292);
    if ( !v23 )
    {
      v23 = 1;
    }
    *(_DWORD *)(v21 + 33292) = v23;
    goto LABEL_54;
  }
  v24 = *a2;
  v36 = a2;
  LOBYTE(v35) = 0;
  if ( v24 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
  }
  else
  {
    v25 = 0LL;
  }
  v6 = PipForAllChildDeviceNodes(v25, v20, (__int64)&v37);
  if ( v6 >= 0 )
  {
    v27 = *(_DWORD *)(a1[2] + 16);
    if ( v27 || *(_DWORD *)(a1[3] + 4) )
    {
      v29 = *(_QWORD *)(a2[3] + 8LL);
      if ( (!v29 || *(_QWORD *)(a1[3] + 8) <= v29) && v27 <= *((_DWORD *)*v8 + 4) )
      {
        return (unsigned int)v6;
      }
      v5 = PnprContext;
      v30 = *(_DWORD *)(PnprContext + 33288);
      if ( !v30 )
      {
        v30 = 1058;
      }
      *(_DWORD *)(PnprContext + 33288) = v30;
      v9 = *(_DWORD *)(v5 + 33292);
      if ( !v9 )
      {
        v9 = 4;
      }
    }
    else
    {
      v5 = PnprContext;
      v28 = *(_DWORD *)(PnprContext + 33288);
      if ( !v28 )
      {
        v28 = 1049;
      }
      *(_DWORD *)(PnprContext + 33288) = v28;
      v9 = *(_DWORD *)(v5 + 33292);
      if ( !v9 )
      {
        v9 = 5;
      }
    }
    v6 = -1073741811;
  }
  else
  {
    v5 = PnprContext;
    v26 = *(_DWORD *)(PnprContext + 33288);
    if ( !v26 )
    {
      v26 = 1037;
    }
    *(_DWORD *)(PnprContext + 33288) = v26;
    v9 = *(_DWORD *)(v5 + 33292);
    if ( !v9 )
    {
      v9 = 1;
    }
  }
LABEL_53:
  *(_DWORD *)(v5 + 33292) = v9;
LABEL_54:
  v31 = (PVOID *)a1[2];
  if ( v31 )
  {
    if ( *v31 )
    {
      ExFreePoolWithTag(*v31, 'QpnP');
    }
    ExFreePoolWithTag((PVOID)a1[2], 'QpnP');
    a1[2] = 0LL;
  }
  v32 = (void *)a1[3];
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 'QpnP');
    a1[3] = 0LL;
  }
  if ( *v8 )
  {
    ExFreePoolWithTag(*v8, 'QpnP');
    *v8 = 0LL;
  }
  v33 = (void *)a2[3];
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 'QpnP');
    a2[3] = 0LL;
  }
  return (unsigned int)v6;
}
