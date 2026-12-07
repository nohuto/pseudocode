/*
 * XREFs of ?VidMmOpenAdapterOnAllResourcePools@@YAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     EnsureAdapterForResourcePool
 */

__int64 __fastcall VidMmOpenAdapterOnAllResourcePools(struct VIDMM_GLOBAL *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  int v4; // eax
  __int64 v5; // rsi
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *i; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v12,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v2 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
  v3 = 0LL;
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      LODWORD(v5) = 0;
      goto LABEL_15;
    }
    v4 = EnsureAdapterForResourcePool((__int64)v3, (__int64)a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      break;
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
  WdLogSingleEntry3(1LL, (__int64)a1, (__int64)v3, v4);
  WdLogGlobalForLineNumber = 1926;
  DxgkLogInternalTriageEvent(
    v10,
    0x40000LL,
    v11,
    (__int64)L"Failed to initialize adapter info for resource pool. VidMmGlobal=0x%p, ResourcePool=0x%p, Status=0x%.8x",
    (__int64)a1,
    (__int64)v3,
    v5,
    0LL);
LABEL_15:
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v12);
  return (unsigned int)v5;
}
