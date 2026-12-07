/*
 * XREFs of MiMapViewOfSection
 * Callers:
 *     AlpcpCreateView
 *     MiMapViewOfSectionExCommon
 *     MmMapViewOfSection
 *     NtMapViewOfSection
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiArbitraryCodeBlocked
 *     MiFinalizeLagePageImageMapping
 *     MiMakeProtectionMask
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiSectionControlArea
 *     MiUnmapViewOfSection
 *     MiValidateVadMetadataFlags
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiMapViewOfSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        int a6,
        int a7)
{
  unsigned __int64 *v8; // rbp
  unsigned __int64 v11; // rax
  __int64 v12; // r10
  __int64 *v13; // r8
  _KPROCESS *v14; // rax
  __int64 v15; // r13
  int v16; // r9d
  __int64 v17; // rsi
  int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r8
  unsigned __int64 *v26; // rax
  int v27; // ecx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rax
  int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // esi
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // r10d
  char ProtectionMask; // al
  int v38; // r9d
  int v39; // r8d
  struct _KTHREAD *CurrentThread; // rdx
  int v41; // r14d
  __int64 v42; // rcx
  int v43; // edi
  int v44; // r10d
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  unsigned __int64 v48; // rax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  volatile void *v52; // rbp
  int v53; // eax
  BOOLEAN v54; // al
  __int64 v55; // rdx
  volatile void *v56; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 *v57; // [rsp+48h] [rbp-80h]
  PRKPROCESS PROCESS; // [rsp+50h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-70h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v56 = (volatile void *)a4;
  v8 = a3;
  v57 = a3;
  v11 = MiSectionControlArea(a1);
  v12 = 0LL;
  v13 = (__int64 *)v11;
  if ( !a7 )
  {
    if ( a6 > 2 || a6 < 1 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v11 + 56) & 0x400) == 0 && *(_QWORD *)(a2 + 16) >= 0x10000uLL && (*(_WORD *)v8 || *(_WORD *)a5) )
    {
      return 3221226016LL;
    }
    if ( (*(_DWORD *)(a2 + 40) & 0x9F2BDFFF) != 0 )
    {
      return 3221225485LL;
    }
  }
  v14 = *(_KPROCESS **)(a2 + 88);
  v15 = (__int64)v13;
  v16 = *(_DWORD *)(a2 + 40);
  PROCESS = v14;
  if ( (v16 & 0x40000000) != 0 && !a7 && !v14[3].Padding[5] )
  {
    return 3221225485LL;
  }
  v17 = *v13;
  v18 = *(_DWORD *)(a2 + 44);
  if ( (v18 & 0xF0) != 0 || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 56) |= 8u;
  }
  if ( (v18 & 0x40000000) != 0 )
  {
    if ( (v18 & 0xF0) == 0 || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      return 3221225485LL;
    }
    v18 &= ~0x40000000u;
    *(_DWORD *)(a2 + 120) |= 2u;
    *(_DWORD *)(a2 + 44) = v18;
  }
  if ( (*(_DWORD *)(a2 + 120) & 8) != 0 && ((v18 & 0xF0) == 0 || (*(_DWORD *)(a1 + 56) & 0x20) != 0) )
  {
    return 3221225485LL;
  }
  v19 = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a1 + 56) & 0x20) == 0 )
  {
    ProtectionMask = MiMakeProtectionMask(*(_DWORD *)(a1 + 60) & 0xFFF);
    if ( (v39 | MmCompatibleProtectionMask[ProtectionMask & 7] | 0x700) != (MmCompatibleProtectionMask[ProtectionMask & 7] | 0x700) )
    {
      return 3221225550LL;
    }
    if ( (v38 & 0x840000) == 0
      && *(_WORD *)(a2 + 54) == (_WORD)v12
      && ((*(_DWORD *)(v15 + 56) & 0x400) == 0 || (v38 & 0x20002000) == 0) )
    {
      goto LABEL_11;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a2 + 72) || (v16 & 0x2000) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v16 & 0x20000000) != 0 )
  {
    if ( *a5
      || (MiFlags & 0x80000) != 0
      || (*(_DWORD *)(v15 + 56) & 0x20000) != 0
      || (v54 = SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a2 + 53)), v12 = 0LL, !v54) )
    {
      *(_DWORD *)(a2 + 40) &= ~0x20000000u;
    }
  }
LABEL_11:
  v20 = *(_QWORD *)(a2 + 24);
  v21 = v20 + *a5;
  if ( v21 < *a5 )
  {
    return 3221225503LL;
  }
  v22 = *(_QWORD *)(a1 + 48);
  if ( v21 > v22 && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
  {
    return 3221225503LL;
  }
  if ( !v20 )
  {
    *(_QWORD *)(a2 + 24) = v22 - *a5;
  }
  if ( (*(_DWORD *)(v15 + 56) & 0x400) != 0 )
  {
    if ( (*(_DWORD *)a5 & 0xFFF) != 0 )
    {
      if ( (*(_DWORD *)(a2 + 56) & 2) != 0 )
      {
        return 3221226016LL;
      }
      *(_DWORD *)a5 &= 0xFFFFF000;
    }
  }
  else
  {
    v45 = *(_QWORD *)(a2 + 16);
    if ( v45 > 0x10000 && *(_QWORD *)(v15 + 64) )
    {
      v45 = 0x10000LL;
    }
    v46 = *(unsigned int *)a5;
    v47 = v46 & (v45 - 1);
    if ( v47 )
    {
      if ( (*(_DWORD *)(a2 + 56) & 2) != 0 )
      {
        return 3221226016LL;
      }
      *(_DWORD *)a5 = v46 & -(int)v45;
      if ( (*(_DWORD *)(v15 + 56) & 0x20) == 0 )
      {
        v48 = *(_QWORD *)(a2 + 24);
        if ( v48 + v47 < v48 )
        {
          return 3221225503LL;
        }
        *(_QWORD *)(a2 + 24) = v48 + v47;
      }
    }
  }
  if ( *(_QWORD *)(a2 + 24) <= v12 )
  {
    return 3221225503LL;
  }
  v23 = *(_QWORD *)(a2 + 16);
  if ( ((v23 - 1) & *v8) == 0 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a2 + 56) & 2) != 0 )
  {
    return 3221226016LL;
  }
  *v8 &= -v23;
LABEL_19:
  v24 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = v24;
  if ( (v24 & 0xFFF) != 0 )
  {
    v25 = v24 + 4096 - (unsigned int)(v24 & 0xFFF);
    if ( v25 < v24 )
    {
      return 3221225503LL;
    }
    *(_QWORD *)(a2 + 24) = v25;
  }
  else
  {
    v25 = v24;
  }
  v26 = v8;
  v27 = *(_DWORD *)(a2 + 56) & 1;
  if ( !v27 )
  {
    v26 = (unsigned __int64 *)a2;
  }
  v28 = *v26;
  v29 = *(_QWORD *)(a2 + 8);
  if ( v28 > v29 )
  {
    return 3221225485LL;
  }
  if ( v29 - v28 + 1 < v25 )
  {
    return (unsigned int)(v27 != 0) - 1073741801;
  }
  if ( a4 > v24 && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
  {
    return 3221225485LL;
  }
  if ( v24 > *(_QWORD *)(a1 + 48) && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
  {
    return 3221225503LL;
  }
  v30 = *(_DWORD *)(a2 + 40);
  if ( (v30 & 0x2000) != 0 && (*(_DWORD *)(a1 + 60) & 0x44) == 0 )
  {
    return 3221225550LL;
  }
  if ( (v30 & 0x800000) != 0 && ((*(_DWORD *)(a1 + 56) & 0x20) == 0 || (v30 & 0x20000000) != 0)
    || (*(_DWORD *)(a2 + 60) & 0x4000000) != 0
    && ((*(_DWORD *)(v15 + 56) & 0x420) != 0
     || (v30 & 0xDFFFDFFF) != 0
     || !v27
     || *v8 != (*v8 & 0xFFFFFFFFFFFFF000uLL)
     || !v19) )
  {
    return 3221225485LL;
  }
  v31 = *(_DWORD *)(a2 + 44);
  if ( (*(_WORD *)(v17 + 12) & 0x2000) != 0 )
  {
    v31 = v31 & 0xFFFFF9FF | 0x200;
    *(_DWORD *)(a2 + 44) = v31;
  }
  if ( (*(_WORD *)(v17 + 12) & 0x1000) != 0 )
  {
    v31 = v31 & 0xFFFFF9FF | 0x400;
    *(_DWORD *)(a2 + 44) = v31;
  }
  v32 = MiMakeProtectionMask(v31);
  if ( v32 == -1 )
  {
    return 3221225541LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 1872LL) & 0x100) != 0
    && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      *(_DWORD *)(a2 + 40) &= ~0x20000000u;
    }
    else if ( (v32 & 2) != 0 && (*(_DWORD *)(a2 + 60) & 0x20000000) == 0 )
    {
      return MiArbitraryCodeBlocked(*(_QWORD *)(a2 + 96));
    }
  }
  v41 = v35;
  if ( *(PRKPROCESS *)(a2 + 96) != PROCESS )
  {
    KeStackAttachProcess(PROCESS, &ApcState);
    v41 = 1;
  }
  v43 = MiValidateVadMetadataFlags(a2, (__int64)CurrentThread, v33, v34);
  if ( v43 < 0 )
  {
    goto LABEL_46;
  }
  v49 = *(_DWORD *)(v15 + 56);
  if ( (v49 & 0x400) != 0 )
  {
    v50 = MiMapViewOfPhysicalSection(v42, v8, a5, v32);
  }
  else
  {
    if ( (v49 & 0x20) != 0 )
    {
      while ( 1 )
      {
        v51 = MiMapViewOfImageSection((void *)v15, a2, (__int64 *)&v56, a5, (void *)a1, a6, v32, v44, *v8);
        v52 = v56;
        v43 = v51;
        v53 = *(_DWORD *)(a2 + 40);
        if ( (v53 & 0x20000000) == 0 )
        {
          break;
        }
        v44 = 0;
        *(_DWORD *)(a2 + 40) = v53 & 0xDFFFFFFF;
        if ( v43 >= 0 )
        {
          if ( v43 == 1073741838 )
          {
            v55 = (__int64)v56;
          }
          else
          {
            if ( (int)MiFinalizeLagePageImageMapping((void *)v15, a2, v52, a5, (void *)a1, a6, v32) >= 0 )
            {
              v43 = 1073741827;
              goto LABEL_63;
            }
            v55 = (__int64)v52;
          }
          MiUnmapViewOfSection(PROCESS, v55, 0, 0);
          v44 = 0;
        }
        v8 = v57;
      }
      if ( v43 < 0 )
      {
        goto LABEL_46;
      }
LABEL_63:
      *v57 = (unsigned __int64)v52;
      goto LABEL_46;
    }
    v50 = MiMapViewOfDataSection(v15, a2, (__int64 *)v8, (__int64)a5, a1, a6, v32, (__int64)v56);
  }
  v43 = v50;
LABEL_46:
  if ( v41 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return (unsigned int)v43;
}
