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
        int a8)
{
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 result; // rax
  unsigned __int64 v16; // rsi
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v18; // rbx
  int v19; // r14d
  int v20; // eax
  bool v21; // zf
  __int16 v22; // ax
  unsigned int SessionId; // eax
  void *v24; // rcx
  PVOID P[5]; // [rsp+20h] [rbp-E0h] BYREF
  int v26; // [rsp+48h] [rbp-B8h]
  int v27; // [rsp+4Ch] [rbp-B4h]
  int v28; // [rsp+54h] [rbp-ACh]
  int v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  unsigned __int64 v32[22]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(P, 0, 0xF0uLL);
  v27 = a6;
  v26 = a7;
  v31 = a8;
  v30 = *a3;
  P[4] = a1;
  P[1] = (PVOID)a2;
  P[3] = a4;
  P[2] = a5;
  result = MiInitializeImageMapParameters((__int64)P, v12, v13, v14);
  if ( (int)result >= 0 )
  {
    v16 = *(_QWORD *)(a2 + 88);
    MiCheckPurgeAndUpMapCount((__int64)a1);
    if ( (int)MiAllocateImageVad((__int64)P) < 0 )
    {
      MiDereferenceControlArea((unsigned __int64)a1);
      return 3221225626LL;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v18 = P[0];
      v29 |= 0x20u;
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, v16);
      v19 = MiSelectImageMapAddress((__int64)P);
      if ( v19 < 0 || (v20 = MiInitializeImageVad((__int64)P), v19 = v20, v20 < 0) )
      {
        v22 = v29;
        if ( (v29 & 0x200) != 0 )
        {
          SessionId = PsGetSessionIdEx(v16);
          MiDereferencePerSessionProtos((__int64 *)a1, SessionId);
          v22 = v29;
        }
        if ( (v22 & 0x400) != 0 )
        {
          MiReturnCrossPartitionControlAreaCharges((__int64)a1);
          v22 = v29;
        }
        if ( (v22 & 0x100) != 0 )
        {
          MiRemoveSharedCommitNode((__int64)a1, v16, 0);
        }
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v16);
        if ( (v29 & 0x80u) != 0 )
        {
          MiRemoveVadEvent((__int64)v18, v32);
        }
        if ( v18 )
        {
          MiReleaseVadEventBlocks((__int64)v18);
          v24 = (void *)v18[17];
          if ( v24 )
          {
            ObfDereferenceObjectWithTag(v24, 'cSmM');
          }
          ExFreePoolWithTag(v18, 0);
        }
        MiDereferenceControlArea((unsigned __int64)a1);
        return (unsigned int)v19;
      }
      else
      {
        v28 = v20;
        MiInsertVad((ULONG_PTR)v18, v16, 0);
        result = MiHandleInsertedImageVad((__int64)P);
        if ( (int)result >= 0 )
        {
          v21 = (v29 & 0x800) == 0;
          *a3 = v30;
          if ( v21 )
          {
            if ( a5 )
            {
              if ( (*(_BYTE *)(v16 + 368) & 1) == 0 )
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
