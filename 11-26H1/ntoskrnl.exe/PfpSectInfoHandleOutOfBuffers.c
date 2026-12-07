/*
 * XREFs of PfpSectInfoHandleOutOfBuffers
 * Callers:
 *     <none>
 * Callees:
 *     PfFbBufferListAllocateTemporary
 */

__int64 __fastcall PfpSectInfoHandleOutOfBuffers(__int64 a1, _SLIST_ENTRY *a2)
{
  return PfFbBufferListAllocateTemporary(a2, 0x4000);
}
