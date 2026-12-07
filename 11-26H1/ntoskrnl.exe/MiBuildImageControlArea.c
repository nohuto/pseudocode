/*
 * XREFs of MiBuildImageControlArea
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocateProtoPool
 *     MiFreeProtoPool
 *     MiLogCreateImageFileMapFailure
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 *     MiParseImageSectionHeaders
 *     MiSetControlAreaImageRange
 *     MiUpdateSystemProtoPtesTree
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiBuildImageControlArea(__int64 a1)
{
  __int64 v1; // r15
  unsigned __int64 v3; // rbx
  __int64 v4; // r13
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r12
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _QWORD *v11; // r14
  __int64 *ProtoPool; // rax
  __int64 *v13; // rdi
  __int64 v14; // rcx
  int v15; // eax
  _QWORD *v16; // rax
  _BYTE *v17; // r12
  bool v18; // al
  int v19; // eax
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  unsigned int i; // edx
  __int64 v30; // rax
  int v31; // ebx
  __int64 result; // rax
  unsigned __int64 v33; // rdx
  __int64 SubsectionPte; // rax
  __int64 v35; // rdx
  __int64 DemandZeroPte; // rax
  __int64 v37; // r8
  unsigned int v38; // edx
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int16 v43; // ax
  __int64 v44; // [rsp+30h] [rbp-38h] BYREF
  int v45; // [rsp+38h] [rbp-30h]
  int v46; // [rsp+3Ch] [rbp-2Ch]
  int v47; // [rsp+70h] [rbp+8h]
  _QWORD *v48; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 40);
  v46 = 0;
  if ( *(_DWORD *)(v1 + 12) < 0x1000u )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x40000) != 0 )
    {
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000004000LL) )
      {
        MiLogCreateImageFileMapFailure(v42, v41, *(_QWORD *)a1, *(unsigned int *)(v1 + 64), *(_DWORD *)(a1 + 156));
      }
      if ( qword_140F09BB8 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)a1, *(unsigned int *)(v1 + 64), *(unsigned int *)(a1 + 156));
      }
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 55;
      return 3221225595LL;
    }
    v43 = *(_WORD *)(a1 + 152);
    if ( v43 != 332 && v43 != -31132 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 56;
      return 3221225595LL;
    }
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  v4 = (*(_DWORD *)(v1 + 16) >> 12) + (unsigned int)((*(_DWORD *)(v1 + 16) & 0xFFF) != 0);
  if ( (_DWORD)v4 )
  {
    v47 = *(unsigned __int16 *)(a1 + 154);
    v5 = *(_DWORD *)(a1 + 12) & 4;
    v6 = (unsigned int)(v47 + 1);
    v7 = 1LL;
    if ( !v5 )
    {
      v7 = (unsigned int)v6;
    }
    v8 = 14 * v7;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
    PoolMm = ExAllocatePoolMm(64LL, v8 * 4 + 200, v5 != 0 ? 1631808845 : 1766026573, CurrentProcessorColor | 0x80000000);
    v11 = PoolMm;
    if ( !PoolMm )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 26;
      return 3221225626LL;
    }
    PoolMm[14] |= 0x20u;
    *((_QWORD *)PoolMm + 12) = &PoolMm[v8 + 32];
    v48 = &PoolMm[v8 + 32];
    *(_QWORD *)&PoolMm[v8 + 38] = *(_QWORD *)&PoolMm[v8 + 38] & 0xFFFFFFFFFFFFFFF8uLL | 2;
    ProtoPool = (__int64 *)MiAllocateProtoPool(274LL, 8 * v4, 1951624525LL);
    v13 = ProtoPool;
    if ( !ProtoPool )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 27;
      v31 = -1073741670;
      goto LABEL_38;
    }
    memset_0(ProtoPool, 0, 8 * v4);
    v15 = MmGetCurrentProcessorColor(v14);
    v16 = ExAllocatePoolMm(256LL, 152LL, 1734693709LL, v15 | 0x80000000);
    v17 = v16;
    if ( v16 )
    {
      v16[5] = 0LL;
      v16[8] = v13;
      *v16 = v11;
      *((_DWORD *)v16 + 2) = v4;
      v16[7] = v16 + 9;
      v16[3] = (unsigned __int64)(unsigned int)v4 << 12;
      *((_DWORD *)v16 + 34) = *(_DWORD *)(v1 + 24);
      *((_DWORD *)v16 + 35) = *(_DWORD *)(v1 + 16);
      *((_DWORD *)v16 + 36) = *(_DWORD *)(a1 + 156);
      *((_DWORD *)v16 + 32) = v3;
      v16[9] = *(_QWORD *)v1 + *(unsigned int *)(v1 + 28);
      v16[11] = *(_QWORD *)(v1 + 32);
      v16[12] = *(_QWORD *)(v1 + 40);
      *((_DWORD *)v16 + 26) = *(unsigned __int16 *)(v1 + 50);
      *((_WORD *)v16 + 55) = *(_WORD *)(v1 + 52);
      *((_WORD *)v16 + 54) = *(_WORD *)(v1 + 54);
      *((_WORD *)v16 + 56) = *(_WORD *)(v1 + 56);
      *((_WORD *)v16 + 57) = *(_WORD *)(v1 + 58);
      *((_WORD *)v16 + 59) = *(_WORD *)(v1 + 60);
      *((_DWORD *)v16 + 33) = *(_DWORD *)(v1 + 64);
      v18 = *(_DWORD *)(v1 + 68) || *(_DWORD *)(v1 + 28);
      v17[122] = v18;
      *((_WORD *)v17 + 58) = *(_WORD *)(a1 + 170);
      *((_WORD *)v17 + 60) = *(_WORD *)(a1 + 152);
      *((_DWORD *)v17 + 31) = *(_DWORD *)(v1 + 20);
      *v11 = v17;
      v11[2] = v11 + 1;
      v11[1] = v11 + 1;
      v11[14] = 1LL;
      v11[3] = 1LL;
      if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      {
        v11[6] = 1LL;
      }
      *((_DWORD *)v11 + 14) |= 0x82u;
      v45 = 0;
      v44 = -1LL;
      MiSetControlAreaImageRange((LONG *)v11, (__int64)&v44, 0);
      v19 = *((_DWORD *)v11 + 14);
      v20 = *(_DWORD *)(a1 + 24);
      v11[13] = 0LL;
      *((_DWORD *)v11 + 14) = v19 ^ (v19 ^ (v20 << 20)) & 0x7F00000;
      v17[14] = (*(_DWORD *)(v1 + 128) != 0 ? 0x20 : 0) | v17[14] & 0xDF;
      v11[16] = v11;
      *((_QWORD *)v17 + 4) = *(_QWORD *)v1;
      v11[17] = v13;
      if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        *((_DWORD *)v11 + 43) = v4;
        v33 = v3;
        if ( *(unsigned int *)(v1 + 16) <= v3 )
        {
          v33 = *(unsigned int *)(v1 + 16);
        }
        *((_DWORD *)v11 + 42) = v33 >> 9;
        v17[123] |= 8u;
        v17[122] = 1;
        *((_DWORD *)v11 + 40) = ((v33 & 0x1FF) << 20) | 0xE;
        SubsectionPte = MiMakeSubsectionPte((__int64)(v11 + 16));
        DemandZeroPte = MiMakeDemandZeroPte(7, v35, SubsectionPte);
        v38 = 0;
        v39 = v4;
        do
        {
          v40 = DemandZeroPte;
          if ( v38 < (unsigned int)v3 )
          {
            v40 = v37;
          }
          v38 += 4096;
          *v13++ = v40;
          --v39;
        }
        while ( v39 );
        v30 = 8 * v4;
        *((_QWORD *)v17 + 6) = (unsigned int)v4;
LABEL_21:
        v13 = (__int64 *)((char *)v13 - v30);
        v31 = MiParseImageSectionHeaders(a1, v11, v47, v4);
        if ( v31 >= 0 )
        {
          MiUpdateSystemProtoPtesTree(v48, 1);
          result = 0LL;
          *(_QWORD *)(a1 + 56) = v11;
          return result;
        }
        if ( !v13 )
        {
          goto LABEL_40;
        }
        goto LABEL_37;
      }
      v21 = *(unsigned int *)(v1 + 24);
      if ( (_DWORD)v21 )
      {
        v22 = *(unsigned int *)(v1 + 12);
        v23 = v21 + v22 - 1;
        if ( v23 <= (unsigned int)v21 )
        {
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 30;
        }
        else
        {
          v24 = ((-(int)v22 & v23 & 0xFFF) + 4095) >> 12;
          v25 = (~(v22 - 1) & (unsigned __int64)(v22 + v21 - 1)) >> 12;
          *((_DWORD *)v11 + 43) = v25 + v24;
          if ( (unsigned int)v25 + v24 <= (unsigned int)v4 )
          {
            LODWORD(v4) = v4 - (v25 + v24);
            *((_DWORD *)v11 + 42) = *(_DWORD *)(v1 + 24) >> 9;
            *((_DWORD *)v11 + 40) = ((*(_WORD *)(v1 + 24) & 0x1FF) << 20) | 2;
            v26 = MiMakeSubsectionPte((__int64)(v11 + 16));
            v28 = *((_DWORD *)v11 + 43);
            for ( i = 0; i < v28; ++i )
            {
              if ( v27 >= *(_DWORD *)(v1 + 24) )
              {
                *v13 = 0LL;
                ++*((_DWORD *)v11 + 45);
              }
              else
              {
                *v13 = v26;
              }
              v28 = *((_DWORD *)v11 + 43);
              v27 += 4096;
              ++v13;
            }
            v30 = 8LL * v28;
            goto LABEL_21;
          }
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 31;
        }
      }
      else
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 29;
      }
      v31 = -1073741701;
    }
    else
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 28;
      v31 = -1073741670;
    }
LABEL_37:
    MiFreeProtoPool(v13, 0LL);
    if ( !v17 )
    {
LABEL_38:
      ExFreePoolWithTag(v11, 0);
      return (unsigned int)v31;
    }
LABEL_40:
    ExFreePoolWithTag(v17, 0);
    goto LABEL_38;
  }
  return 3221225595LL;
}
