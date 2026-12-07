/*
 * XREFs of ReferenceAllocationForSubmission
 * Callers:
 *     ?VidMmPrepareDmaBuffer@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_DMA_BUFFER@@IPEAIPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     <none>
 */

_BYTE **__fastcall ReferenceAllocationForSubmission(__int64 a1, _QWORD **a2, char a3)
{
  _BYTE **result; // rax
  _BYTE *v4; // rdx

  result = (_BYTE **)*a2;
  v4 = (_BYTE *)**a2;
  v4[46] = 1;
  if ( !a3 )
  {
    result = *(_BYTE ***)v4;
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 64LL) & 0x10) != 0 )
    {
      v4[47] = 1;
    }
  }
  return result;
}
