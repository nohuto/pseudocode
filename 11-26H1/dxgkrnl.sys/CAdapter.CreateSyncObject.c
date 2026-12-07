/*
 * XREFs of ?CreateSyncObject@CAdapter@@AEAAJU_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAI@Z
 * Callers:
 *     ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 * Callees:
 *     DxgkCreateSynchronizationObjectInternal
 *     memset
 */

__int64 __fastcall CAdapter::CreateSyncObject(__int64 a1, unsigned int a2, D3DKMT_HANDLE *a3)
{
  __int64 result; // rax
  struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 v7; // [rsp+20h] [rbp-68h] BYREF

  memset(&v7, 0, sizeof(v7));
  v7.hDevice = *(_DWORD *)(a1 + 44);
  v7.Info.Type = D3DDDI_FENCE;
  v7.Info.Flags.Value = 3;
  result = DxgkCreateSynchronizationObjectInternal(a2, &v7);
  *a3 = v7.hSyncObject;
  return result;
}
