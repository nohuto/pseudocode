/*
 * XREFs of ?VidMmCloseAdapterOnAllResourcePools@@YAXPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?Clear@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAXXZ
 */

void __fastcall VidMmCloseAdapterOnAllResourcePools(struct VIDMM_GLOBAL *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *i; // rcx
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v9,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v2 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
  v3 = 0LL;
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
  }
  while ( v3 )
  {
    v4 = v3[4];
    v5 = 384LL * *(unsigned int *)(*((_QWORD *)a1 + 3) + 240LL);
    if ( *(_QWORD *)(v5 + v4 + 8) )
    {
      NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::Clear(v4 + v5 + 24);
      *(_QWORD *)(v5 + v4 + 8) = 0LL;
      *(_QWORD *)(v5 + v4) = 0LL;
    }
    v6 = (_QWORD **)v3[1];
    v7 = v3;
    if ( v6 )
    {
      v3 = (_QWORD *)v3[1];
      for ( i = *v6; i; i = (_QWORD *)*i )
      {
        v3 = i;
      }
    }
    else
    {
      while ( 1 )
      {
        v3 = (_QWORD *)(v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v3 || (_QWORD *)*v3 == v7 )
        {
          break;
        }
        v7 = v3;
      }
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v9);
}
