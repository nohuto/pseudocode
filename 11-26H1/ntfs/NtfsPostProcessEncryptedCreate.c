/*
 * XREFs of NtfsPostProcessEncryptedCreate @ 0x1401FFDA0
 * Callers:
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsIsLinkDeleteable @ 0x14020B450 (NtfsIsLinkDeleteable.c)
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, __int64 a2, int a3, int a4)
{
  char v4; // r14
  __int64 v5; // rsi
  char v8; // al
  __int64 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbp
  int v12; // r13d
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int *v15; // rsi
  _BYTE v16[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  char v18; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v4 = a3;
  v5 = *(_QWORD *)(a2 + 24);
  v8 = 1;
  v9 = (__int64 *)(v5 + 184);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    v11 = *v9;
  }
  else
  {
    v10 = 0LL;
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
          goto LABEL_15;
        goto LABEL_22;
      }
      if ( (a3 & 2) == 0 )
      {
LABEL_22:
        if ( (a3 & 8) == 0 )
          return;
LABEL_15:
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        return;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *v9, v5, 0);
    if ( (*(_DWORD *)(v5 + 512) & 0x1010000) == 0 )
    {
      v13 = *(_QWORD *)(v10 + 72);
      v14 = (*(_DWORD *)(v5 + 200) & 0x10000000) == 0;
      v17 = v13;
      if ( v14 )
      {
        if ( v13 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 2) == 0 && !v12 )
          {
            SetFlagInterlocked((unsigned int *)(v5 + 200), 2u);
            *(_BYTE *)(a2 + 73) = 1;
LABEL_20:
            NtfsReleaseFcbEx(a1, *v9, 0);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v8 = 0;
            goto LABEL_5;
          }
          v15 = (unsigned int *)(v13 + 4);
          if ( (*(_DWORD *)(v13 + 4) & 1) == 0
            && ((*(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL) & 3) == 0
             || (*(_DWORD *)(*(_QWORD *)(v13 + 48) + 4LL) & 0x20) == 0)
            && (unsigned __int8)NtfsIsLinkDeleteable(a1, *v9, v16, &v18) )
          {
            SetFlagInterlocked(v15, 1u);
            --*(_WORD *)(*v9 + 188);
            if ( (*(_BYTE *)(*(_QWORD *)(v17 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*v9 + 4) |= 0x20u;
            if ( *(_QWORD *)(a1 + 400) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL), 1u);
              --*(_DWORD *)(*(_QWORD *)(*v9 + 328) + 20LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*v9 + 328) + 136LL));
            }
            *(_BYTE *)(a2 + 73) = 1;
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
