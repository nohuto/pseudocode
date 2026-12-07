/*
 * XREFs of FindOrCreatePartition
 * Callers:
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     CompareVidMmPartitionByEPartition
 *     CreateAndInitializePartition
 */

__int64 __fastcall FindOrCreatePartition(PVOID Object, int a2, struct VIDMM_PARTITION **a3)
{
  struct VIDMM_PARTITION *v6; // rbx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF
  struct VIDMM_PARTITION *v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
    (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v11,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v6 = (struct VIDMM_PARTITION *)VIDMM_PARTITION::_PartitionTree;
  if ( VIDMM_PARTITION::_PartitionTree )
  {
    do
    {
      v7 = CompareVidMmPartitionByEPartition((unsigned __int64)Object, (__int64)v6);
      if ( v7 >= 0 )
      {
        if ( v7 <= 0 )
        {
          break;
        }
        v6 = (struct VIDMM_PARTITION *)*((_QWORD *)v6 + 1);
      }
      else
      {
        v6 = *(struct VIDMM_PARTITION **)v6;
      }
    }
    while ( v6 );
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 25);
LABEL_14:
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v11);
      result = 0LL;
      *a3 = v6;
      return result;
    }
  }
  WdLogSingleEntry1(4LL, (__int64)Object);
  WdLogGlobalForLineNumber = 1274;
  v8 = CreateAndInitializePartition(Object, a2, (__int64 *)&v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v6 = v12;
    goto LABEL_14;
  }
  WdLogSingleEntry1(3LL, v8);
  WdLogGlobalForLineNumber = 1283;
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v11);
  if ( v12 )
  {
    VidMmDereferencePartition(v12);
  }
  return v9;
}
