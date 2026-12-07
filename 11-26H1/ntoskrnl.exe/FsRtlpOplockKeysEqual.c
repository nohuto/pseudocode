/*
 * XREFs of FsRtlpOplockKeysEqual
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlOplockKeysEqual
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpBreakRHOplocksForNonCachedIo
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     IoGetOplockKeyContextEx
 */

char __fastcall FsRtlpOplockKeysEqual(struct _FILE_OBJECT *a1, struct _FILE_OBJECT *a2, char a3)
{
  _QWORD *FileObjectExtension; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int16 v10; // cx
  __int64 v12; // rbp
  POPLOCK_KEY_CONTEXT OplockKeyContext; // rax
  __int64 v14; // r8

  if ( !a1 )
  {
    return 0;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v12 = *((_QWORD *)a1->FsContext + 11);
    if ( !v12 )
    {
      return 0;
    }
    if ( !*(_QWORD *)(v12 + 136) )
    {
      return 0;
    }
    OplockKeyContext = IoGetOplockKeyContextEx(a1);
    if ( !OplockKeyContext )
    {
      return 0;
    }
    if ( (OplockKeyContext->Flags & 1) == 0 )
    {
      return 0;
    }
    v14 = *(_QWORD *)(v12 + 136);
    if ( OplockKeyContext->ParentOplockKey.Data1 != *(_DWORD *)v14
      || OplockKeyContext->ParentOplockKey.Data2 != *(_WORD *)(v14 + 4)
      || OplockKeyContext->ParentOplockKey.Data3 != *(_WORD *)(v14 + 6)
      || OplockKeyContext->ParentOplockKey.Data4[0] != *(_BYTE *)(v14 + 8)
      || OplockKeyContext->ParentOplockKey.Data4[1] != *(_BYTE *)(v14 + 9)
      || OplockKeyContext->ParentOplockKey.Data4[2] != *(_BYTE *)(v14 + 10)
      || OplockKeyContext->ParentOplockKey.Data4[3] != *(_BYTE *)(v14 + 11)
      || OplockKeyContext->ParentOplockKey.Data4[4] != *(_BYTE *)(v14 + 12)
      || OplockKeyContext->ParentOplockKey.Data4[5] != *(_BYTE *)(v14 + 13)
      || OplockKeyContext->ParentOplockKey.Data4[6] != *(_BYTE *)(v14 + 14)
      || OplockKeyContext->ParentOplockKey.Data4[7] != *(_BYTE *)(v14 + 15) )
    {
      return 0;
    }
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( a1 != a2 )
  {
    FileObjectExtension = a1->FileObjectExtension;
    if ( !FileObjectExtension || (v7 = FileObjectExtension[7]) == 0 || (*(_BYTE *)(v7 + 2) & 3) == 0 )
    {
      v7 = 0LL;
    }
    v8 = a2->FileObjectExtension;
    if ( !v8 || (v9 = v8[7]) == 0 || (*(_BYTE *)(v9 + 2) & 3) == 0 )
    {
      v9 = 0LL;
    }
    if ( !v7 || !v9 || (*(_BYTE *)(v9 + 2) & 2) == 0 )
    {
      return 0;
    }
    v10 = *(_WORD *)(v7 + 2);
    if ( (a3 & 0x10) != 0 )
    {
      if ( (v10 & 1) == 0
        || *(_DWORD *)(v7 + 4) != *(_DWORD *)(v9 + 20)
        || *(_WORD *)(v7 + 8) != *(_WORD *)(v9 + 24)
        || *(_WORD *)(v7 + 10) != *(_WORD *)(v9 + 26)
        || *(_BYTE *)(v7 + 12) != *(_BYTE *)(v9 + 28)
        || *(_BYTE *)(v7 + 13) != *(_BYTE *)(v9 + 29)
        || *(_BYTE *)(v7 + 14) != *(_BYTE *)(v9 + 30)
        || *(_BYTE *)(v7 + 15) != *(_BYTE *)(v9 + 31)
        || *(_BYTE *)(v7 + 16) != *(_BYTE *)(v9 + 32)
        || *(_BYTE *)(v7 + 17) != *(_BYTE *)(v9 + 33)
        || *(_BYTE *)(v7 + 18) != *(_BYTE *)(v9 + 34)
        || *(_BYTE *)(v7 + 19) != *(_BYTE *)(v9 + 35) )
      {
        return 0;
      }
    }
    else if ( (v10 & 2) == 0
           || *(_DWORD *)(v7 + 20) != *(_DWORD *)(v9 + 20)
           || *(_WORD *)(v7 + 24) != *(_WORD *)(v9 + 24)
           || *(_WORD *)(v7 + 26) != *(_WORD *)(v9 + 26)
           || *(_BYTE *)(v7 + 28) != *(_BYTE *)(v9 + 28)
           || *(_BYTE *)(v7 + 29) != *(_BYTE *)(v9 + 29)
           || *(_BYTE *)(v7 + 30) != *(_BYTE *)(v9 + 30)
           || *(_BYTE *)(v7 + 31) != *(_BYTE *)(v9 + 31)
           || *(_BYTE *)(v7 + 32) != *(_BYTE *)(v9 + 32)
           || *(_BYTE *)(v7 + 33) != *(_BYTE *)(v9 + 33)
           || *(_BYTE *)(v7 + 34) != *(_BYTE *)(v9 + 34)
           || *(_BYTE *)(v7 + 35) != *(_BYTE *)(v9 + 35) )
    {
      return 0;
    }
  }
  return 1;
}
