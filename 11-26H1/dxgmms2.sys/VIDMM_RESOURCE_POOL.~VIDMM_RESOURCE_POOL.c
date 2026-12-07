/*
 * XREFs of ??1VIDMM_RESOURCE_POOL@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_RESOURCE_POOL@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 */

void __fastcall VIDMM_RESOURCE_POOL::~VIDMM_RESOURCE_POOL(VIDMM_RESOURCE_POOL *this)
{
  char *v2; // rcx
  char *v3; // rbx
  const struct VIDMM_PARTITION *v4; // rcx
  const struct VIDMM_PARTITION *v5; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v6,
      (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v6);
    v2 = (char *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      v3 = v2 - 8;
      `vector destructor iterator'(
        v2,
        384LL,
        *((_QWORD *)v2 - 1),
        (void (__fastcall *)(char *))VIDMM_RESOURCE_POOL_ADAPTER_INFO::~VIDMM_RESOURCE_POOL_ADAPTER_INFO);
      operator delete(v3);
    }
  }
  v4 = (const struct VIDMM_PARTITION *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    VidMmDereferencePartition(v4);
  }
  v5 = (const struct VIDMM_PARTITION *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    VidMmDereferencePartition(v5);
  }
  RtlAvlRemoveNode((__int64)&VIDMM_RESOURCE_POOL::_ResourcePoolTree, (__int64)this);
}
