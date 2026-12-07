/*
 * XREFs of NtOfsSetLength
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtOfsPutData
 *     SetEfsData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsPostRestartUsnJournal
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  _DWORD *v8; // r13
  __int64 v9; // r9
  _CC_FILE_SIZES *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  char v13; // bl
  __int64 v14; // rbx
  unsigned int v15; // r8d
  __int64 v16; // rdx
  signed __int64 v17; // r10
  signed __int64 v18; // r11
  __int64 v19; // rdx
  _CC_FILE_SIZES *v20; // rbx
  signed __int64 v21; // r9
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // ecx
  __int64 v26; // r8
  int v27; // r10d
  _FILE_OBJECT *v28; // r15
  __int64 *v29; // r11
  __int64 *v30; // r9
  __int64 v31; // rax
  signed __int64 v32; // r10
  signed __int64 v33; // r11
  __int64 v34; // rdx
  signed __int64 v35; // r10
  signed __int64 v36; // r8
  __int128 v37; // xmm1
  __int64 v38; // rcx
  _CC_FILE_SIZES *v39; // r8
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v41; // [rsp+28h] [rbp-100h]
  char v42; // [rsp+30h] [rbp-F8h]
  char v43; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v44; // [rsp+60h] [rbp-C8h]
  PVOID v45[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+E0h] [rbp-48h]

  memset(v45, 0, 0x58uLL);
  v44 = *(_FILE_OBJECT **)(a2 + 280);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(a2 + 192);
  v43 = 0;
  if ( !v44 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  }
  v8 = (_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v43 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v45)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002C02B8LL,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9002C02B8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C02B8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2884280LL);
    }
    if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 192) + 360LL) )
    {
      NtfsConvertToNonresident(a1, v6, (_DWORD *)v45[0], 0, v45);
      goto LABEL_11;
    }
    v15 = *(_DWORD *)(a2 + 32);
    if ( (unsigned int)a3 <= v15 )
    {
      v15 = a3;
    }
    LODWORD(Length) = a3 - v15;
    NtfsChangeAttributeValue(a1, v6, v15, 0, Length, 1, 0, 0, 0, v45);
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    {
      goto LABEL_32;
    }
    v16 = *(_QWORD *)(a2 + 464);
    if ( a3 < v16 )
    {
      v16 = a3;
    }
    if ( v16 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_32:
      *(_QWORD *)(a2 + 32) = a3;
      if ( (*v8 & 8) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(a2 + 200), 4u);
        v20 = (_CC_FILE_SIZES *)(a2 + 24);
        goto LABEL_49;
      }
      v19 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
      if ( (*v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v19 && *(_QWORD *)(a2 + 464) > v19 )
      {
        *(_QWORD *)(a2 + 464) = v19;
      }
      v20 = (_CC_FILE_SIZES *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v19;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_47:
        *(_QWORD *)(a2 + 472) = v20->AllocationSize.QuadPart;
LABEL_49:
        FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        NtfsSetCcFileSizes(v44, a2, v20);
        v23 = *(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL);
        *(_QWORD *)(v23 + 40) = a3;
        goto LABEL_102;
      }
      if ( (*v8 & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(a2 + 464);
        if ( v21 < a3 )
        {
LABEL_45:
          *(_QWORD *)(a2 + 464) = a3;
          goto LABEL_46;
        }
        if ( *(_QWORD *)(a2 + 40) > a3 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v22 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v21 )
            {
              *(_QWORD *)(a2 + 464) = v22;
            }
            goto LABEL_46;
          }
          goto LABEL_45;
        }
      }
LABEL_46:
      *(_QWORD *)(a2 + 40) = a3;
      goto LABEL_47;
    }
    if ( (*v8 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(a2 + 464);
      if ( v17 < v16 )
      {
LABEL_30:
        *(_QWORD *)(a2 + 464) = v16;
        goto LABEL_31;
      }
      if ( *(_QWORD *)(a2 + 40) > v16 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v18 < v17 )
            {
              *(_QWORD *)(a2 + 464) = v18;
            }
          }
          goto LABEL_31;
        }
        goto LABEL_30;
      }
    }
LABEL_31:
    *(_QWORD *)(a2 + 40) = v16;
    goto LABEL_32;
  }
LABEL_11:
  v10 = (_CC_FILE_SIZES *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( a3 > v11 )
  {
    v12 = a3;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 8032), 1u);
      v13 = *(_BYTE *)(v7 + 8008);
      ExReleaseResourceLite((PERESOURCE)(v7 + 8032));
      if ( (v13 & 1) != 0 )
      {
        v14 = *(_QWORD *)(v7 + 1904);
      }
      else
      {
        v14 = (unsigned int)(*(_DWORD *)(v7 + 356) << 7);
      }
      if ( v14 > *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2) )
      {
        v14 = *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2);
      }
      if ( v14 > *(_QWORD *)(v7 + 1904) )
      {
        v14 = *(_QWORD *)(v7 + 1904);
      }
      v24 = *(_QWORD *)(a2 + 24) + v14;
      if ( v24 < a3 )
      {
        v24 = a3;
      }
      if ( v24 > *(_QWORD *)(v7 + 7784) )
      {
        NtfsPostRestartUsnJournal(a1, v7);
      }
      if ( v24 > *(_QWORD *)(v7 + 7776) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0380u);
        }
        NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 184), v24, 2884480LL, v41, v42);
      }
      v25 = *(_DWORD *)(a2 + 452);
      v26 = v24 + v25 - 1;
      v10 = (_CC_FILE_SIZES *)(a2 + 24);
      v11 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v27 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_69:
        v28 = v44;
        NtfsAddAllocation(
          a1,
          (v12 + *(unsigned int *)(*(_QWORD *)(a2 + 192) + 480LL) - v11) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL),
          v27,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
        v29 = (__int64 *)(a2 + 40);
        goto LABEL_84;
      }
      v25 = *(_DWORD *)(a2 + 452);
      if ( !v25 )
      {
LABEL_68:
        v27 = 0;
        goto LABEL_69;
      }
      v26 = a3 + v25 - 1;
    }
    v12 = -v25 & (unsigned __int64)v26;
    goto LABEL_68;
  }
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v30 = (__int64 *)(a2 + 40);
  v31 = *(_QWORD *)(a2 + 40);
  if ( a3 < v31 && v31 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*v8 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 464);
      if ( v32 < a3 )
      {
LABEL_79:
        *(_QWORD *)(a2 + 464) = a3;
        goto LABEL_80;
      }
      if ( *v30 > a3 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v32 )
          {
            *(_QWORD *)(a2 + 464) = v33;
          }
          goto LABEL_80;
        }
        goto LABEL_79;
      }
    }
LABEL_80:
    *v30 = a3;
  }
  v29 = (__int64 *)(a2 + 40);
  v28 = v44;
  if ( *(_BYTE *)(a2 + 460) && a3 < *(_QWORD *)(a2 + 464) )
  {
    *(_QWORD *)(a2 + 464) = a3;
  }
LABEL_84:
  if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
  {
    goto LABEL_98;
  }
  v34 = *(_QWORD *)(a2 + 464);
  if ( a3 < v34 )
  {
    v34 = a3;
  }
  if ( v34 <= *v29 )
  {
    goto LABEL_98;
  }
  if ( (*v8 & 0x20000) != 0 )
  {
    v35 = *(_QWORD *)(a2 + 464);
    if ( v35 < v34 )
    {
LABEL_96:
      *(_QWORD *)(a2 + 464) = v34;
      goto LABEL_97;
    }
    if ( *v29 > v34 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v34 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v36 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v36 < v35 )
        {
          *(_QWORD *)(a2 + 464) = v36;
        }
        goto LABEL_97;
      }
      goto LABEL_96;
    }
  }
LABEL_97:
  *v29 = v34;
LABEL_98:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
  {
    v37 = *(_OWORD *)&v10->AllocationSize.LowPart;
    v46 = v37;
    ValidDataLength = v10->ValidDataLength;
    v38 = *(_QWORD *)(a2 + 192);
    *(_QWORD *)&v46 = v37 - *(_QWORD *)(v38 + 1952);
    *((_QWORD *)&v46 + 1) = *((_QWORD *)&v37 + 1) - *(_QWORD *)(v38 + 1952);
    v39 = (_CC_FILE_SIZES *)&v46;
  }
  else
  {
    v39 = v10;
  }
  NtfsSetCcFileSizes(v28, a2, v39);
LABEL_102:
  if ( v43 )
  {
    NtfsCleanupAttributeContext(v23, v45);
  }
}
