/*
 * XREFs of ??1VIDMM_PARTITION@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmDestroyPartition@@YAXPEAUVIDMM_PARTITION@@@Z
 */

void __fastcall VIDMM_PARTITION::~VIDMM_PARTITION(char **this)
{
  char *v2; // rcx
  char *v3; // rbx
  char *v4; // rcx

  if ( g_Feature_IntelligentCarveout )
  {
    VidMmDestroyPartition((struct VIDMM_PARTITION *)this);
  }
  else
  {
    if ( this[5] )
    {
      VIDMM_GLOBAL::DeInitializePartitionForAllAdapters((struct VIDMM_PARTITION *)this);
      v2 = this[5];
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
    v4 = this[3];
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
  }
}
