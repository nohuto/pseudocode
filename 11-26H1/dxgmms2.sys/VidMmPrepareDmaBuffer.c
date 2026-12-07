/*
 * XREFs of ?VidMmPrepareDmaBuffer@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_DMA_BUFFER@@IPEAIPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     VidSchiSubmitRenderCommand
 * Callees:
 *     _guard_dispatch_icall
 *     ReferenceAllocationForSubmission
 *     VerifyAllocationForSubmissionPhysical
 */

__int64 __fastcall VidMmPrepareDmaBuffer(
        const struct VIDMM_GLOBAL *a1,
        const struct VIDMM_DMA_BUFFER *a2,
        unsigned int a3,
        unsigned int *a4,
        union _LARGE_INTEGER *a5)
{
  _QWORD ***v5; // rax
  _QWORD **v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // r10
  __int64 v18; // rcx
  union _LARGE_INTEGER *v19; // rax
  int v20; // [rsp+60h] [rbp+18h] BYREF

  v5 = (_QWORD ***)*((_QWORD *)a2 + 7);
  if ( v5 )
  {
    v9 = *v5;
    v10 = *(_QWORD *)(*((_QWORD *)a1 + 5041) + 8LL * ((*(_DWORD *)(**v9 + 60LL) >> 2) & 0x3F));
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, union _LARGE_INTEGER *, _QWORD))(*(_QWORD *)v10 + 48LL))(
      v10,
      **v9,
      a4,
      a5,
      0LL);
  }
  else
  {
    v19 = a5;
    *a4 = 0;
    v11 = *((_QWORD *)a2 + 10);
    v19->QuadPart = v11;
  }
  v12 = *((_QWORD *)a2 + 13);
  v13 = 0LL;
  v14 = *((_QWORD *)a2 + 12);
  while ( (unsigned int)v13 < a3 )
  {
    v15 = *(_QWORD *)(v14 + 8 * v13);
    if ( v15 )
    {
      result = VerifyAllocationForSubmissionPhysical(v11, v15);
      if ( (int)result < 0 )
      {
        return result;
      }
      ReferenceAllocationForSubmission(
        ***(_QWORD ***)(v14 + 8 * v13),
        *(_QWORD ***)(v14 + 8 * v13),
        (*(_BYTE *)(v12 + 24 * v13 + 8) & 1) == 0);
      v18 = *(_QWORD *)(*((_QWORD *)a1 + 5041) + 8LL * ((*(_DWORD *)(v17 + 60) >> 2) & 0x3F));
      v20 = 0;
      (*(void (__fastcall **)(__int64, __int64, int *, __int64, _QWORD))(*(_QWORD *)v18 + 48LL))(
        v18,
        v17,
        &v20,
        v12 + 16 + 24 * v13,
        0LL);
      v11 = *(_DWORD *)(v12 + 24 * v13 + 8) & 0xFFFFFFC1 | (2 * (v20 & 0x1F));
      *(_DWORD *)(v12 + 24 * v13 + 8) = v11;
    }
    v13 = (unsigned int)(v13 + 1);
  }
  return 0LL;
}
