/*
 * XREFs of NtfsRemoveDataAttributes
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

void __fastcall NtfsRemoveDataAttributes(
        _DWORD *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  char v10; // al
  __int64 v11; // rcx
  int *v12; // r15
  __int64 v13; // rsi
  char v14; // r12
  __int16 *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  signed int v20; // eax
  int v21; // esi
  __int64 v22; // rsi
  __int64 v23; // r8
  __int64 v24; // r9
  _DWORD *v25; // rax
  int v26; // r8d
  signed __int64 v27; // rcx
  int v28; // edx
  signed __int64 v29; // r9
  signed __int64 v30; // r8
  int v31; // ecx
  __int64 v32; // rdx
  int *v33; // rdx
  int v34; // ecx
  SECTION_OBJECT_POINTERS *v35; // rcx
  int v36; // [rsp+20h] [rbp-118h]
  size_t v37; // [rsp+38h] [rbp-100h]
  int v38; // [rsp+74h] [rbp-C4h] BYREF
  __int64 v39; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-B8h]
  UNICODE_STRING v41; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v42[3]; // [rsp+98h] [rbp-A0h] BYREF
  int *v43[12]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v43, 0, 0x58uLL);
  v41 = 0LL;
  if ( a1[7] )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseQuotaControlIfOwned((__int64)a1);
  }
  v10 = NtfsLookupInFileRecord((__int64)a1, (__int64)a3, &a3[1], 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
  while ( v10 )
  {
    v12 = v43[0];
    if ( *((_BYTE *)v43[0] + 9) )
    {
      v13 = 0LL;
      v40 = 0LL;
      v14 = 0;
      v41.Buffer = (PWCH)((char *)v43[0] + *((unsigned __int16 *)v43[0] + 5));
      v41.Length = 2 * *((unsigned __int8 *)v43[0] + 9);
      v41.MaximumLength = v41.Length;
      v15 = NtfsCreateScb((__int64)a1, (__int64)a3, 128, &v41, 0, 0LL, 0LL);
      v17 = (__int64)v15;
      v42[1] = v15;
      if ( !*(_QWORD *)(a2 + 184)
        || (v18 = *((_QWORD *)v15 + 66)) != 0
        && (v13 = TxfCurrentWritableVersion(v18, 0, 1), (v40 = v13) != 0)
        && ((v19 = *(_QWORD *)(v17 + 528), *(_DWORD *)(v19 + 36))
         || (*(_DWORD *)(v13 + 8) & 4) != 0
         || (*(_DWORD *)(v19 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v17 + 208) )
        {
          SetFlagInterlocked((unsigned int *)(v17 + 200), 2u);
        }
      }
      else
      {
        TxfOpenFileProcessing((__int64)a1, (__int64)a3, v17, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute((__int64)a1, v17, v43, 1);
        v14 = 1;
      }
      if ( v13 )
      {
        TxfDereferenceTxfVscb((volatile signed __int32 *)v13, 0, v16, 0);
      }
      if ( !*(_DWORD *)(v17 + 208) || v14 )
      {
        if ( _bittest16((const signed __int16 *)v12 + 6, 0xEu) )
        {
          if ( qword_1400999A0 )
          {
            v42[0] = 0LL;
            v38 = 0;
            if ( (int)qword_1400999A0(a1, a3, v17 + 264, &v38, v42) >= 0 && (unsigned int)(v38 - 1) <= 1 )
            {
              if ( !qword_1400999B0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0xA46E5u);
                }
                NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 673509LL);
              }
              v20 = qword_1400999B0(a1, a3);
              v21 = v20;
              if ( v20 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v20 < 0xFFFFFFED
                  && v20 != -1073741802
                  && v20 != -1073741807
                  && (unsigned int)(v20 + 2147483643) > 1
                  && v20 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)a1, v20, 0xA46DDu);
                }
                NtfsRaiseStatusInternal((__int64)a1, v21, 0, 0, 673501LL);
              }
            }
          }
        }
        v22 = *((_WORD *)v12 + 6) >> 15;
        NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 15, v43);
        if ( v14 )
        {
          v39 = 0LL;
          v39 = TxfWriteAttributeLogRecord(
                  (__int64)a1,
                  a3,
                  *(_DWORD *)(v17 + 256),
                  (unsigned __int16 *)(v17 + 264),
                  0LL,
                  0,
                  0,
                  0,
                  16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v23,
            v24,
            v36,
            0,
            (a3->HighPart & 0x100000) == 0,
            &v39,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (_BYTE)v22 && !NtfsIsSparseStreamRemaining((__int64)a1, (__int64)a3) )
        {
          v25 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a3, 1);
          v26 = ~v25[11] & 0x200;
          v25[11] |= v26;
          v25[10] |= v26 & a3[22].LowPart;
          v25[1] |= 0x10u;
          a3[22].LowPart &= ~0x200u;
          a3[23].LowPart |= 4u;
          NtfsUpdateStandardInformation((__int64)a1, (__int64)a3, 0LL);
          NtfsPostUsnChangeWithOverrideOption((__int64)a1, v17, 0x8000, 0, 0LL, 0LL, 0LL);
        }
        NtfsCheckpointCurrentTransaction((__int64)a1);
        NtfsReleaseQuotaControlIfOwned((__int64)a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v17 + 264) && *(_DWORD *)(v17 + 256) == 128 )
        {
          NtfsReportDirNotify(
            (__int64)a1,
            a4,
            a3[12].QuadPart,
            (unsigned __int16 *)(a5 + 88),
            a6,
            v17 + 264,
            512,
            7,
            0LL,
            0LL);
        }
        if ( *(_BYTE *)(v17 + 460) || (*(_DWORD *)(v17 + 512) & 1) != 0 )
        {
          *(_QWORD *)(v17 + 464) = 0LL;
        }
        if ( (*(_DWORD *)(v17 + 200) & 0x20000) != 0 && *(__int64 *)(v17 + 24) > 0 && *(__int64 *)(v17 + 464) > 0 )
        {
          *(_QWORD *)(v17 + 464) = 0LL;
        }
        *(_QWORD *)(v17 + 24) = 0LL;
        if ( (*(_DWORD *)(v17 + 200) & 0x20000) != 0 && *(__int64 *)(v17 + 32) < 0 )
        {
          v27 = 0LL;
          if ( *(__int64 *)(v17 + 464) <= 0 )
          {
            v27 = *(_QWORD *)(v17 + 464);
          }
          if ( v27 > *(_QWORD *)(v17 + 40) )
          {
            v28 = *(_DWORD *)(v17 + 200);
            if ( (v28 & 0x20000) == 0 )
            {
              goto LABEL_65;
            }
            v29 = *(_QWORD *)(v17 + 464);
            if ( v29 < v27 )
            {
              goto LABEL_64;
            }
            if ( *(_QWORD *)(v17 + 40) <= v27 )
            {
              goto LABEL_65;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v17 + 288) + 16LL) || v27 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_64:
              *(_QWORD *)(v17 + 464) = v27;
            }
            else
            {
              v30 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v30 < v29 )
              {
                *(_QWORD *)(v17 + 464) = v30;
              }
            }
LABEL_65:
            *(_QWORD *)(v17 + 40) = v27;
          }
        }
        *(_QWORD *)(v17 + 32) = 0LL;
        v31 = *(_DWORD *)(v17 + 200);
        if ( (v31 & 0x20000) != 0 )
        {
          v32 = *(_QWORD *)(v17 + 464);
          if ( v32 < 0 || *(__int64 *)(v17 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v17 + 288) + 16LL) || v32 > 0) )
          {
            *(_QWORD *)(v17 + 464) = 0LL;
          }
        }
        *(_QWORD *)(v17 + 40) = 0LL;
        *(_DWORD *)(v17 + 256) = 0;
        v33 = (int *)(v17 + 512);
        v34 = *(_DWORD *)(v17 + 512);
        if ( v14 )
        {
          *v33 = v34 | 0x200000;
          *(_DWORD *)(*(_QWORD *)(v17 + 528) + 24LL) |= 2u;
        }
        else
        {
          *v33 = v34 | 0x40;
        }
        v35 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v17 + 288) + 16LL);
        if ( v35->DataSectionObject )
        {
          MmForceSectionClosed(v35, 1u);
        }
      }
    }
    if ( v43[5] )
    {
      LODWORD(v37) = 0;
      v10 = NtfsLookupExternalAttribute((__int64)a1, (__int64)a3, 0x80u, 0LL, 0LL, 0, 0LL, v37, (__int64)v43);
    }
    else
    {
      v10 = NtfsLookupInFileRecord((__int64)a1, (__int64)a3, 0LL, 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
    }
  }
  NtfsCleanupAttributeContext(v11, v43);
}
