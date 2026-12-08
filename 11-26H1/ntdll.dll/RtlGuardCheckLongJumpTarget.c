/*
 * XREFs of RtlGuardCheckLongJumpTarget
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     bsearch_s
 *     RtlAcquireSRWLockShared
 *     RtlFailFast2
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockShared
 */

NTSTATUS RtlGuardCheckLongJumpTarget(PVOID PcValue, BOOL IsFastFail, PBOOL IsLongJumpTarget)
{
  bool v4; // bp
  PVOID v6; // rdi
  unsigned int *v7; // rax
  unsigned int *v8; // rdx
  unsigned int v9; // eax
  char v10; // al
  rsize_t v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdi
  int Key; // [rsp+30h] [rbp-48h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp-40h] BYREF
  PVOID BaseOfImage[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  ULONG Size; // [rsp+98h] [rbp+20h] BYREF

  v4 = IsFastFail;
  Key = 0;
  if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
  {
    v6 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
    v18 = 0LL;
    *(_OWORD *)BaseOfImage = 0LL;
    if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_1801DD450 + 1)
      || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                    + (unsigned __int64)(unsigned int)qword_1801DD460 )
    {
      RtlpxLookupFunctionTable(PcValue, (__int64)BaseOfImage);
      v6 = BaseOfImage[1];
    }
    if ( v6 )
    {
      Size = 0;
      OutHeaders = 0LL;
      RtlImageNtHeaderEx(1u, v6, 0LL, &OutHeaders);
      v7 = (unsigned int *)RtlImageDirectoryEntryToData(v6, 1u, 0xAu, &Size);
      v8 = v7;
      if ( v7 )
      {
        if ( Size )
        {
          v9 = *v7;
          if ( Size == v9 && OutHeaders->FileHeader.Machine == 0x8664 && v9 >= 0xC0 && (v8[36] & 0x10000) != 0 )
          {
            Key = (_DWORD)PcValue - (_DWORD)v6;
            v12 = *((_QWORD *)v8 + 23);
            if ( !v12 || !bsearch_s(&Key, *((const void **)v8 + 22), v12, (v8[36] >> 28) + 4, RtlpTargetCompare, 0LL) )
            {
              goto LABEL_24;
            }
          }
        }
      }
    }
    else
    {
      if ( !RtlpProtectedPolicies )
      {
        goto LABEL_24;
      }
      RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
      v13 = bsearch(
              &unk_18017C938,
              RtlpProtectedPolicies,
              (unsigned int)RtlpProtectedPoliciesActiveCount,
              0x18uLL,
              RtlpCompareProtectedPolicyEntry);
      if ( !v13 )
      {
        RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
        goto LABEL_24;
      }
      v14 = v13[2];
      RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
      if ( !v14 )
      {
LABEL_24:
        v10 = 0;
        if ( !v4 )
        {
          RtlFailFast2(0x26u, (__int64)PcValue);
        }
        goto LABEL_10;
      }
    }
    v10 = 1;
LABEL_10:
    if ( IsLongJumpTarget )
    {
      *(_BYTE *)IsLongJumpTarget = v10;
    }
    return 0;
  }
  if ( IsLongJumpTarget )
  {
    *(_BYTE *)IsLongJumpTarget = 1;
  }
  return 0;
}
