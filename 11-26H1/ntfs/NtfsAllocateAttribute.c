/*
 * XREFs of NtfsAllocateAttribute @ 0x140163A74
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x14000FBF0 (NtfsSnapshotScbInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsAllocateClusters @ 0x140143800 (NtfsAllocateClusters.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v11; // rdi
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r8d
  __int64 *v17; // r12
  char v18; // r14
  int *v19; // rdx
  __int64 *v20; // rcx
  int v21; // eax
  int v22; // r8d
  __int64 *v23; // rdx
  __int64 *v24; // r9
  __int64 v25; // rcx
  signed __int64 v26; // r9
  signed __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rdi
  __int64 v31; // rsi
  char AttributeWithAllocation; // al
  __int64 v33; // rcx
  char v34; // si
  __int64 v36[12]; // [rsp+40h] [rbp-60h] BYREF
  char v37; // [rsp+A0h] [rbp+0h]
  char v38; // [rsp+A1h] [rbp+1h]
  unsigned int v39; // [rsp+A4h] [rbp+4h]
  __int64 v40; // [rsp+A8h] [rbp+8h] BYREF
  __int64 v41; // [rsp+B0h] [rbp+10h] BYREF
  __int64 v42; // [rsp+B8h] [rbp+18h]
  __int64 v43; // [rsp+C0h] [rbp+20h]

  v43 = a4;
  v39 = a3;
  v40 = 0LL;
  v11 = *(_QWORD *)(a2 + 184);
  v42 = v11;
  v41 = *(int *)(*(_QWORD *)(v11 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_9;
  v12 = *(_DWORD *)(a2 + 452);
  if ( v12 )
  {
    v13 = v12 - 1;
    v14 = -v12;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_9;
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 4808);
    if ( v16 >= 16 << *(_DWORD *)(v15 + 488) )
      v16 = 16 << *(_DWORD *)(v15 + 488);
    v13 = (int)(v16 - 1);
    v14 = -v16;
  }
  a8 = v14 & (a8 + v13);
LABEL_9:
  v17 = a9;
  if ( a9 )
  {
    v18 = 1;
    v37 = 1;
  }
  else
  {
    v37 = 0;
    v17 = v36;
    memset(v36, 0, 0x58uLL);
    v18 = 1;
  }
  v19 = (int *)(a2 + 200);
  if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
    goto LABEL_44;
  if ( *(_BYTE *)(a2 + 460) != 0 || (*(_BYTE *)(a2 + 512) & 1) != 0 )
    *(_QWORD *)(a2 + 464) = 0LL;
  v20 = (__int64 *)(a2 + 464);
  v21 = *v19;
  v22 = *v19;
  v23 = (__int64 *)(a2 + 464);
  if ( (v21 & 0x20000) != 0 && *(__int64 *)(a2 + 24) > 0 && *v20 > 0 )
  {
    if ( (v21 & 0x200) != 0 )
      v22 = *(_DWORD *)(a2 + 200);
    *v20 = 0LL;
    v23 = (__int64 *)(a2 + 464);
  }
  *(_QWORD *)(a2 + 24) = 0LL;
  v24 = v23;
  if ( (v22 & 0x20000) != 0 && *(__int64 *)(a2 + 32) < 0 )
  {
    v25 = 0LL;
    if ( *v23 <= 0 )
      v25 = *v23;
    if ( v25 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v26 = *v23;
        if ( *v23 < v25 )
        {
LABEL_34:
          *(_QWORD *)(a2 + 464) = v25;
          goto LABEL_35;
        }
        if ( *(_QWORD *)(a2 + 40) > v25 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
          {
            if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v27 < v26 )
                *(_QWORD *)(a2 + 464) = v27;
            }
            goto LABEL_35;
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      *(_QWORD *)(a2 + 40) = v25;
      v24 = (__int64 *)(a2 + 464);
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    if ( *v24 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || *v24 > 0) )
        *(_QWORD *)(a2 + 464) = 0LL;
    }
    else
    {
      *v24 = 0LL;
    }
  }
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_44:
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  SetFlagInterlocked((unsigned int *)(a2 + 200), 0x220u);
  v28 = *(_QWORD *)(v11 + 96);
  v29 = v39;
  if ( v11 == *(_QWORD *)(*(_QWORD *)(v28 + 48) + 184LL) && v39 == 32 )
  {
    a8 = 0x40000LL;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v28, &allocsup_c1693, a1, a2);
      v29 = v39;
    }
  }
  v30 = (a8 + *(unsigned int *)(*(_QWORD *)(v11 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
  v40 = v30;
  *(_QWORD *)(a2 + 472) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 496) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v36[10] = (__int64)&v40;
    LOBYTE(v36[9]) = 0;
    LOBYTE(v36[8]) = 0;
    LOBYTE(v36[7]) = 0;
    v36[6] = 0LL;
    v36[5] = v40;
    LOBYTE(v36[4]) = v29 != 128;
    v31 = v42;
    NtfsAllocateClusters(a1, *(_QWORD *)(v42 + 96), a2, 0LL, v29 != 128, v40, 0LL, 0, 0, 0, (__int64)&v40);
    v41 += v40 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 488LL);
  }
  else
  {
    v31 = v42;
  }
  if ( (*(_DWORD *)(a2 + 512) & 0x80u) != 0 && *(_QWORD *)(v31 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
  {
    LODWORD(v36[4]) = 1;
    NtfsUpdateFileQuota(a1, v31, &v41, a7);
  }
  LOBYTE(v36[6]) = v37;
  LOBYTE(v36[5]) = a7;
  LOWORD(v36[4]) = a5;
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v39, v43, v36[4], v36[5], v36[6], v17);
  v34 = AttributeWithAllocation;
  v38 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v40 < v30) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 280), a2, v40, v30 - v40, 0, 0LL);
    v40 = v30;
    v34 = 1;
    v38 = 1;
  }
  if ( !v37 )
    NtfsCleanupAttributeContext(v33, v17);
  if ( !v34 || v30 > v40 )
    return 0;
  return v18;
}
