/*
 * XREFs of NtfsPostProcessEncryptedCreate
 * Callers:
 *     NtfsFsdCreate
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsIsLinkDeleteable
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     SetFlagInterlocked
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, _FILE_OBJECT *a2, int a3, int a4)
{
  char v4; // r14
  char *FsContext; // rsi
  char v8; // al
  __int64 *v9; // rdi
  _QWORD *FsContext2; // r15
  __int64 v11; // rbp
  int v12; // r13d
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int *v15; // rsi
  char v16[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  bool v18; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return;
  }
  v4 = a3;
  FsContext = (char *)a2->FsContext;
  v8 = 1;
  v9 = (__int64 *)(FsContext + 184);
  if ( FsContext )
  {
    FsContext2 = a2->FsContext2;
    v11 = *v9;
  }
  else
  {
    FsContext2 = 0LL;
    v11 = 0LL;
  }
  if ( a4 )
  {
    v12 = a3 & 5;
    if ( (a3 & 5) == 0 )
    {
      if ( (a3 & 0x10000) == 0 )
      {
        if ( (a3 & 2) != 0 && (a3 & 0x20000) != 0 )
        {
          goto LABEL_15;
        }
        goto LABEL_22;
      }
      if ( (a3 & 2) == 0 )
      {
LABEL_22:
        if ( (a3 & 8) == 0 )
        {
          return;
        }
LABEL_15:
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        IoCancelFileOpen(a2->Vpb->DeviceObject, a2);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        return;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *v9, (__int64)FsContext, 0);
    if ( (*((_DWORD *)FsContext + 128) & 0x1010000) == 0 )
    {
      v13 = FsContext2[9];
      v14 = (*((_DWORD *)FsContext + 50) & 0x10000000) == 0;
      v17 = v13;
      if ( v14 )
      {
        if ( v13 )
        {
          if ( (*((_DWORD *)FsContext2 + 1) & 2) == 0 && !v12 )
          {
            SetFlagInterlocked((unsigned int *)FsContext + 50, 2u);
            a2->DeletePending = 1;
LABEL_20:
            NtfsReleaseFcbEx(a1, *v9, 0);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            IoCancelFileOpen(a2->Vpb->DeviceObject, a2);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v8 = 0;
            goto LABEL_5;
          }
          v15 = (unsigned int *)(v13 + 4);
          if ( (*(_DWORD *)(v13 + 4) & 1) == 0
            && ((*(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL) & 3) == 0
             || (*(_DWORD *)(*(_QWORD *)(v13 + 48) + 4LL) & 0x20) == 0)
            && NtfsIsLinkDeleteable(a1, *v9, v16, &v18) )
          {
            SetFlagInterlocked(v15, 1u);
            --*(_WORD *)(*v9 + 188);
            if ( (*(_BYTE *)(*(_QWORD *)(v17 + 192) + 65LL) & 3) != 0 )
            {
              *(_DWORD *)(*v9 + 4) |= 0x20u;
            }
            if ( *(_QWORD *)(a1 + 400) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL), 1u);
              --*(_DWORD *)(*(_QWORD *)(*v9 + 328) + 20LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL));
            }
            a2->DeletePending = 1;
          }
        }
      }
    }
    if ( v12 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      *(_DWORD *)(v11 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v11, 0);
    }
    goto LABEL_20;
  }
LABEL_5:
  if ( (v4 & 5) != 0 )
  {
    if ( v11 && v8 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      *(_DWORD *)(v11 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v11, 0);
    }
    else
    {
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    }
  }
}
