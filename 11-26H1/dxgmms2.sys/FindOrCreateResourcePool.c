/*
 * XREFs of FindOrCreateResourcePool
 * Callers:
 *     ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     CompareResourcePoolByPartition
 *     CreateAndInitializeResourcePool
 */

__int64 __fastcall FindOrCreateResourcePool(
        struct VIDMM_PARTITION *a1,
        struct VIDMM_PARTITION *a2,
        struct VIDMM_RESOURCE_POOL **a3)
{
  struct VIDMM_RESOURCE_POOL *v6; // rbx
  int v7; // eax
  int v8; // ebx
  __int64 result; // rax
  unsigned __int64 v10[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF
  struct VIDMM_RESOURCE_POOL *v12; // [rsp+60h] [rbp+8h] BYREF

  v10[0] = (unsigned __int64)a1;
  v10[1] = (unsigned __int64)a2;
  v12 = 0LL;
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
    (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v11,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v6 = (struct VIDMM_RESOURCE_POOL *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
  if ( VIDMM_RESOURCE_POOL::_ResourcePoolTree )
  {
    do
    {
      v7 = CompareResourcePoolByPartition(v10, (__int64)v6);
      if ( v7 >= 0 )
      {
        if ( v7 <= 0 )
        {
          break;
        }
        v6 = (struct VIDMM_RESOURCE_POOL *)*((_QWORD *)v6 + 1);
      }
      else
      {
        v6 = *(struct VIDMM_RESOURCE_POOL **)v6;
      }
    }
    while ( v6 );
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 6);
LABEL_14:
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v11);
      result = 0LL;
      *a3 = v6;
      return result;
    }
  }
  WdLogSingleEntry2(4LL, (__int64)a1, (__int64)a2);
  WdLogGlobalForLineNumber = 1360;
  v8 = CreateAndInitializeResourcePool(a1, a2, (__int64 *)&v12);
  if ( v8 >= 0 )
  {
    v6 = v12;
    goto LABEL_14;
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v11);
  if ( v12 )
  {
    VidMmDereferenceResourcePool(v12);
  }
  return (unsigned int)v8;
}
