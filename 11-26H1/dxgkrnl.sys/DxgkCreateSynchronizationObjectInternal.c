/*
 * XREFs of DxgkCreateSynchronizationObjectInternal
 * Callers:
 *     ?CreateSyncObject@CAdapter@@AEAAJU_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAI@Z
 * Callees:
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 */

__int64 __fastcall DxgkCreateSynchronizationObjectInternal(
        unsigned int a1,
        struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 *a2)
{
  return DxgkCreateSynchronizationObjectImpl(a2, a1, 0LL, 0LL, 0LL);
}
