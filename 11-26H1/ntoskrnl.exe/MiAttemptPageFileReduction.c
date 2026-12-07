/*
 * XREFs of MiAttemptPageFileReduction
 * Callers:
 *     MiHandlePageFileSizeChanges
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoSetInformation
 *     memset_0
 *     MiExcessCommitExists
 *     MiGetPageFileResizeCandidates
 *     MiQueueSyncModifiedWriterApc
 */

int __fastcall MiAttemptPageFileReduction(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // al
  KIRQL v4; // al
  LONG *v5; // rcx
  unsigned __int64 v6; // rax
  __int64 i; // rbx
  __int64 v8; // rcx
  unsigned __int64 FileInformation; // [rsp+30h] [rbp-D0h] BYREF
  int v11[24]; // [rsp+40h] [rbp-C0h] BYREF
  int Object[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v13[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v14; // [rsp+C0h] [rbp-40h]
  int v15; // [rsp+C4h] [rbp-3Ch]
  __int64 v16; // [rsp+C8h] [rbp-38h]
  _DWORD v17[16]; // [rsp+D0h] [rbp-30h]

  FileInformation = 0LL;
  memset_0(v11, 0, 0x58uLL);
  memset_0(Object, 0, 0x70uLL);
  v2 = *(_QWORD *)(a1 + 24);
  v13[1] = v13;
  v13[0] = v13;
  v3 = *(_BYTE *)(a1 + 87);
  BYTE2(Object[0]) = 6;
  Object[1] = 0;
  v13[2] = v2;
  if ( (v3 & 0x10) != 0 )
  {
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 2112));
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = (LONG *)(v2 + 2112);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v4);
    }
    v6 = MiExcessCommitExists(*(_QWORD *)(v2 + 23104), *(_QWORD *)(v2 + 23448));
    if ( !v6 )
    {
      return v6;
    }
    LODWORD(v6) = MiGetPageFileResizeCandidates(v2, v6, 0, 0LL);
    if ( !(_DWORD)v6 )
    {
      return v6;
    }
    v14 = 16;
  }
  else if ( v3 >= 0 )
  {
    v14 = *(unsigned __int8 *)(a1 + 84);
    v15 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    v16 = a1;
  }
  MiQueueSyncModifiedWriterApc(v2, (__int64)v11, (__int64)MiAttemptPageFileReductionApc, (__int64)Object, Object);
  for ( i = 0LL; i != 16; ++i )
  {
    v6 = (unsigned int)v17[i];
    if ( (_DWORD)v6 )
    {
      v8 = *(_QWORD *)(v2 + 8 * i + 22304);
      FileInformation = v6 << 12;
      LODWORD(v6) = IoSetInformation(*(PFILE_OBJECT *)(v8 + 24), FileAllocationInformation, 8u, &FileInformation);
      if ( (int)v6 <= -1 )
      {
        _InterlockedIncrement(&dword_140E363A4);
        dword_140E363A8 = v6;
      }
    }
  }
  return v6;
}
