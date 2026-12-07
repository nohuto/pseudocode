/*
 * XREFs of PnprAddMemoryResources
 * Callers:
 *     PnprAddDeviceResources
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCmDecodeMemIoResource
 */

__int64 __fastcall PnprAddMemoryResources(__int64 a1, _DWORD **a2)
{
  _DWORD *v2; // rbx
  unsigned int *v4; // r13
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdi
  _DWORD *v9; // rsi
  _DWORD *v10; // rbp
  unsigned int v11; // r12d
  int v12; // r15d
  _DWORD *Pool2; // rax
  _DWORD *v14; // r15
  ULONGLONG v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  int v21; // [rsp+70h] [rbp+8h]
  ULONGLONG Start; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v2 = *a2;
  Start = 0LL;
  if ( a1 )
  {
    a1 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  v4 = *(unsigned int **)(a1 + 416);
  if ( !v4 )
  {
    v5 = PnprContext;
    v6 = *(_DWORD *)(PnprContext + 33288);
    if ( !v6 )
    {
      v6 = 598;
    }
    *(_DWORD *)(PnprContext + 33288) = v6;
    v7 = *(_DWORD *)(v5 + 33292);
    if ( !v7 )
    {
      v7 = 6;
    }
    LODWORD(v8) = 0;
    *(_DWORD *)(v5 + 33292) = v7;
    *a2 = v2;
    return (unsigned int)v8;
  }
  v9 = v2;
  v10 = v4 + 1;
  v11 = 0;
LABEL_10:
  v8 = 0LL;
  if ( v11 < *v4 )
  {
    while ( 1 )
    {
      if ( (unsigned int)v8 >= v10[3] )
      {
        v10 = (_DWORD *)((char *)v10 + (unsigned int)(v8 + 36));
        ++v11;
        goto LABEL_10;
      }
      v24 = 5 * v8;
      if ( ((LOBYTE(v10[5 * v8 + 4]) - 3) & 0xFB) == 0 )
      {
        v12 = v2[1];
        if ( v12 == *v2 )
        {
          v21 = v12 + 4;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * (v12 + 4) + 16), 'QpnP');
          v23 = Pool2;
          if ( !Pool2 )
          {
            v16 = PnprContext;
            LODWORD(v8) = -1073741670;
            v17 = *(_DWORD *)(PnprContext + 33288);
            if ( !v17 )
            {
              v17 = 638;
            }
            *(_DWORD *)(PnprContext + 33288) = v17;
            v18 = *(_DWORD *)(v16 + 33292);
            if ( !v18 )
            {
              v18 = 10;
            }
            *(_DWORD *)(v16 + 33292) = v18;
            *a2 = v9;
            if ( v2 != v9 )
            {
              v19 = v2;
              goto LABEL_29;
            }
            return (unsigned int)v8;
          }
          memmove(Pool2, v2, (unsigned int)(16 * v12 + 16));
          v14 = v23;
          *v23 = v21;
          if ( v2 != v9 )
          {
            ExFreePoolWithTag(v2, 'QpnP');
          }
          v2 = v14;
        }
        v15 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)&v10[v24 + 4], &Start);
        *(_QWORD *)&v2[4 * v2[1] + 4] = Start;
        *(_QWORD *)&v2[4 * v2[1] + 6] = v15;
        *((_QWORD *)v2 + 1) += v15;
        ++v2[1];
      }
      v8 = (unsigned int)(v8 + 1);
    }
  }
  *a2 = v2;
  if ( v2 != v9 )
  {
    v19 = v9;
LABEL_29:
    ExFreePoolWithTag(v19, 'QpnP');
  }
  return (unsigned int)v8;
}
