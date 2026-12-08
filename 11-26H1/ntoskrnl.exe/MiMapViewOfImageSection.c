/*
 * XREFs of MiMapViewOfImageSection
 * Callers:
 *     MiFinalizeLagePageImageMapping
 *     MiMapViewOfSection
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MiAllocateImageVad
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiDereferencePerSessionProtos
 *     MiHandleInsertedImageVad
 *     MiInitializeImageMapParameters
 *     MiInitializeImageVad
 *     MiInsertVad
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiRemoveVadEvent
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSelectImageMapAddress
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionIdEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfImageSection(
        void *a1,
        __int64 a2,
        __int64 *a3,
        void *a4,
        void *a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 result; // rax
  unsigned __int64 v17; // rsi
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v19; // rbx
  int v20; // r14d
  int v21; // eax
  bool v22; // zf
  __int16 v23; // ax
  unsigned int SessionId; // eax
  void *v25; // rcx
  PVOID P[5]; // [rsp+20h] [rbp-E0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h]
  int v28; // [rsp+4Ch] [rbp-B4h]
  int v29; // [rsp+54h] [rbp-ACh]
  int v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+70h] [rbp-90h]
  unsigned __int64 v33[22]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(P, 0, 0xF0uLL);
  v28 = a6;
  v27 = a7;
  v32 = a8;
  v31 = *a3;
  P[4] = a1;
  P[1] = (PVOID)a2;
  P[3] = a4;
  P[2] = a5;
  result = MiInitializeImageMapParameters((__int64)P, v13, v14, v15);
  if ( (int)result >= 0 )
  {
    v17 = *(_QWORD *)(a2 + 88);
    MiCheckPurgeAndUpMapCount((__int64)a1);
    if ( (int)MiAllocateImageVad((__int64)P) < 0 )
    {
      MiDereferenceControlArea((unsigned __int64)a1);
      return 3221225626LL;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v19 = P[0];
      v30 |= 0x20u;
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, v17);
      v20 = MiSelectImageMapAddress((__int64)P);
      if ( v20 < 0 || (v21 = MiInitializeImageVad((__int64)P), v20 = v21, v21 < 0) )
      {
        v23 = v30;
        if ( (v30 & 0x200) != 0 )
        {
          SessionId = PsGetSessionIdEx(v17);
          MiDereferencePerSessionProtos((__int64 *)a1, SessionId);
          v23 = v30;
        }
        if ( (v23 & 0x400) != 0 )
        {
          MiReturnCrossPartitionControlAreaCharges((__int64)a1);
          v23 = v30;
        }
        if ( (v23 & 0x100) != 0 )
        {
          MiRemoveSharedCommitNode((__int64)a1, v17, 0);
        }
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v17);
        if ( (v30 & 0x80u) != 0 )
        {
          MiRemoveVadEvent((__int64)v19, v33);
        }
        if ( v19 )
        {
          MiReleaseVadEventBlocks((__int64)v19);
          v25 = (void *)v19[17];
          if ( v25 )
          {
            ObfDereferenceObjectWithTag(v25, 'cSmM');
          }
          ExFreePoolWithTag(v19, 0);
        }
        MiDereferenceControlArea((unsigned __int64)a1);
        return (unsigned int)v20;
      }
      else
      {
        v29 = v21;
        MiInsertVad((ULONG_PTR)v19, v17, 0);
        result = MiHandleInsertedImageVad((__int64)P);
        if ( (int)result >= 0 )
        {
          v22 = (v30 & 0x800) == 0;
          *a3 = v31;
          if ( v22 )
          {
            if ( a5 )
            {
              if ( (*(_BYTE *)(v17 + 368) & 1) == 0 )
              {
                *(_DWORD *)(a2 + 56) |= 4u;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
