/*
 * XREFs of MdlInvariantPreProcessing1
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExAllocatePool2
 *     MdlInvariantFindMdlInfo
 *     MmMapLockedPagesSpecifyCache
 *     MmMdlPageContentsState
 *     RtlpComputeCrcInternal
 */

int __fastcall MdlInvariantPreProcessing1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 Pool2; // rax
  struct _MDL *v8; // rcx
  __int64 v9; // rcx
  ULONG_PTR v10; // rdi
  _QWORD *MdlInfo; // rbx
  __int64 v12; // r11
  char v13; // al
  ULONG_PTR v14; // r9
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int i; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  ULONG_PTR v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  ULONG_PTR v24; // rdx
  __int128 v26; // [rsp+40h] [rbp-58h]
  __int128 v27; // [rsp+50h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 168);
  LODWORD(Pool2) = 0;
  *(_WORD *)((char *)&v27 + 13) = 0;
  HIBYTE(v27) = 0;
  v8 = *(struct _MDL **)(v3 + 8);
  if ( !v8->Next )
  {
    LODWORD(Pool2) = KeGetCurrentIrql();
    if ( (unsigned __int8)Pool2 >= 2u || v8->ByteCount != -1 )
    {
      LODWORD(Pool2) = MmMdlPageContentsState(v8, MmMdlPageContentsQuery);
      if ( (_DWORD)Pool2 == 1 )
      {
        Pool2 = *(_QWORD *)(a1 + 168);
        v9 = *(_QWORD *)(Pool2 + 8);
        if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
        {
          v10 = *(_QWORD *)(v9 + 24);
        }
        else
        {
          Pool2 = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000020u);
          v10 = Pool2;
        }
        if ( v10 )
        {
          MdlInfo = MdlInvariantFindMdlInfo(a2, *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
          if ( MdlInfo )
          {
            v13 = *(_BYTE *)(v12 + 67);
            if ( v13 == *(_BYTE *)(v12 + 66) || *((_BYTE *)MdlInfo + 28) == v13 )
            {
              *(_OWORD *)MdlInfo = 0LL;
              *((_OWORD *)MdlInfo + 1) = 0LL;
              MdlInfo = 0LL;
              *(_QWORD *)(*(_QWORD *)(a2 + 224) + 16LL) = 0LL;
            }
          }
          v14 = *(_QWORD *)(a1 + 168);
          v15 = *(unsigned int *)(*(_QWORD *)(v14 + 8) + 40LL);
          if ( MdlInfo )
          {
            Pool2 = *((unsigned int *)MdlInfo + 6);
            if ( (_DWORD)Pool2 == (_DWORD)v15 )
            {
              v22 = *(unsigned int *)(*(_QWORD *)(v14 + 8) + 40LL);
            }
            else
            {
              v21 = MdlInfo[2];
              if ( v10 < v21 || (v22 = *(unsigned int *)(*(_QWORD *)(v14 + 8) + 40LL), Pool2 += v21, v10 + v15 > Pool2) )
              {
                LODWORD(Pool2) = CarReportRuleViolationFromNt(
                                   0xC4u,
                                   (*(_BYTE *)a3 != 4) + 4112LL,
                                   *(_QWORD *)(a3 + 40),
                                   v14,
                                   v10,
                                   14,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 8LL) + 24LL));
                return Pool2;
              }
            }
            if ( (MmVerifierData & 0x4000) != 0 )
            {
              Pool2 = RtlpComputeCrcInternal(v10, v22, 0LL, (__int64)&Crc64Ctrl);
              v23 = Pool2;
              if ( MdlInfo[1] != Pool2 )
              {
                if ( *(_BYTE *)a3 == 4 )
                {
                  v24 = 4112LL;
                }
                else
                {
                  LODWORD(Pool2) = *(_DWORD *)(a3 + 8);
                  if ( *(_DWORD *)(*(_QWORD *)(v3 + 184) + 8LL) != (_DWORD)Pool2 )
                  {
                    MdlInfo[1] = v23;
                    return Pool2;
                  }
                  v24 = 4113LL;
                }
                LODWORD(Pool2) = CarReportRuleViolationFromNt(
                                   0xC4u,
                                   v24,
                                   *(_QWORD *)(a3 + 40),
                                   *(_QWORD *)(a1 + 168),
                                   v10,
                                   14,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 8LL) + 24LL));
              }
            }
          }
          else
          {
            v16 = RtlpComputeCrcInternal(v10, (unsigned int)v15, 0LL, (__int64)&Crc64Ctrl);
            v17 = *(_QWORD *)(a1 + 168);
            *((_QWORD *)&v26 + 1) = v16;
            *(_QWORD *)&v27 = v10;
            *(_QWORD *)&v26 = *(_QWORD *)(v17 + 8);
            DWORD2(v27) = *(_DWORD *)(v26 + 40);
            BYTE12(v27) = *(_BYTE *)(v17 + 67);
            Pool2 = *(_QWORD *)(a2 + 224);
            if ( !Pool2 )
            {
              Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'mdlV');
              if ( !Pool2 )
              {
                return Pool2;
              }
              *(_DWORD *)Pool2 = 2;
              *(_QWORD *)(Pool2 + 8) = Pool2 + 24;
              *(_QWORD *)(a2 + 224) = Pool2;
            }
            for ( i = 0; i < *(_DWORD *)Pool2; ++i )
            {
              v19 = *(_QWORD *)(Pool2 + 8);
              v20 = 32LL * i;
              if ( !*(_QWORD *)(v19 + v20) )
              {
                *(_OWORD *)(v19 + 32LL * i) = v26;
                *(_OWORD *)(v19 + v20 + 16) = v27;
                return Pool2;
              }
            }
          }
        }
      }
    }
  }
  return Pool2;
}
