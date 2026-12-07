/*
 * XREFs of PartitionRotateCopyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmRotateCopyCallback@@YAJPEAU_MDL@@0PEAX@Z
 *     AllowHardwareAcceleratedTransfer
 */

__int64 __fastcall PartitionRotateCopyCallback(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _MDL *v3; // rdx
  __int64 v4; // r8
  struct _MDL *v5; // r9

  if ( AllowHardwareAcceleratedTransfer(*a3) )
  {
    return VidMmRotateCopyCallback(v5, v3, (char *)v4);
  }
  *(_QWORD *)(v4 + 56) += v5->ByteCount;
  return 3221225473LL;
}
