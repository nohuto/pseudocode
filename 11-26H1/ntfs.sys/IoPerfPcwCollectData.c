/*
 * XREFs of ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback
 * Callees:
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z
 */

__int64 __fastcall IoPerfPcwCollectData(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  ExAcquireResourceExclusiveLite(&stru_140098A30, 1u);
  if ( a1->InstanceId == -1 )
  {
    v2 = IoPerfPcwCollectAllInstances(a1);
  }
  else
  {
    v2 = IoPerfPcwCollectOneInstance(a1);
  }
  v3 = v2;
  ExReleaseResourceLite(&stru_140098A30);
  return v3;
}
