/*
 * XREFs of VidMmGetNextBuffersContractedSize
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmTrimDmaPool@@YAXPEAUVIDMM_DMA_POOL@@_N@Z
 *     NeedToBeTrimmed
 */

__int64 __fastcall VidMmGetNextBuffersContractedSize(struct VIDMM_DMA_POOL *a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 result; // rax

  if ( (*((_DWORD *)a1 + 9) & 1) == 0 && NeedToBeTrimmed((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    VidMmTrimDmaPool(a1, 0);
  }
  v8 = *((unsigned int *)a1 + 11);
  *((_DWORD *)a1 + 16) = *((_DWORD *)a1 + 14);
  *((_DWORD *)a1 + 19) = *((_DWORD *)a1 + 17);
  *((_DWORD *)a1 + 13) = v8;
  *a2 = v8;
  *a3 = *((_DWORD *)a1 + 14);
  result = *((unsigned int *)a1 + 17);
  *a4 = result;
  return result;
}
