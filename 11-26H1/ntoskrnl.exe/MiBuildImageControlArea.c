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
  __int64 v6; // rax
  __int64 v7; // r12
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _QWORD *v10; // r14
  __int64 *ProtoPool; // rax
  __int64 *v12; // rdi
  int v13; // eax
  _QWORD *v14; // rax
  _BYTE *v15; // r12
  bool v16; // al
  int v17; // eax
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned __int64 v23; // r8
  __int64 SubsectionPte; // rax
  unsigned int v25; // r9d
  unsigned int v26; // ecx
  unsigned int i; // edx
  __int64 v28; // rax
  int v29; // ebx
  __int64 result; // rax
  unsigned __int64 v31; // rdx
  __int64 DemandZeroPte; // rax
  __int64 v33; // r8
  unsigned int v34; // edx
  int v35; // r9d
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int16 v39; // ax
  __int64 v40; // [rsp+30h] [rbp-38h] BYREF
  int v41; // [rsp+38h] [rbp-30h]
  int v42; // [rsp+3Ch] [rbp-2Ch]
  int v43; // [rsp+70h] [rbp+8h]
  _QWORD *v44; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 40);
  v42 = 0;
  if ( *(_DWORD *)(v1 + 12) < 0x1000u )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x40000) != 0 )
    {
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000004000LL) )
      {
        MiLogCreateImageFileMapFailure(v38, v37, *(_QWORD *)a1, *(unsigned int *)(v1 + 64), *(_DWORD *)(a1 + 156));
      }
      if ( qword_140F09BB8 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)a1, *(unsigned int *)(v1 + 64), *(unsigned int *)(a1 + 156));
      }
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 55;
      return 3221225595LL;
    }
    v39 = *(_WORD *)(a1 + 152);
    if ( v39 != 332 && v39 != -31132 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 56;
      return 3221225595LL;
    }
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  v4 = (*(_DWORD *)(v1 + 16) >> 12) + (unsigned int)((*(_DWORD *)(v1 + 16) & 0xFFF) != 0);
  if ( (_DWORD)v4 )
  {
    v43 = *(unsigned __int16 *)(a1 + 154);
    v5 = *(_DWORD *)(a1 + 12) & 4;
    v6 = 1LL;
    if ( !v5 )
    {
      v6 = (unsigned int)(v43 + 1);
    }
    v7 = 14 * v6;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, v7 * 4 + 200, v5 != 0 ? 1631808845 : 1766026573, CurrentProcessorColor | 0x80000000);
    v10 = PoolMm;
    if ( !PoolMm )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 26;
      return 3221225626LL;
    }
    PoolMm[14] |= 0x20u;
    *((_QWORD *)PoolMm + 12) = &PoolMm[v7 + 32];
    v44 = &PoolMm[v7 + 32];
    *(_QWORD *)&PoolMm[v7 + 38] = *(_QWORD *)&PoolMm[v7 + 38] & 0xFFFFFFFFFFFFFFF8uLL | 2;
    ProtoPool = (__int64 *)MiAllocateProtoPool(274LL, 8 * v4, 1951624525LL);
    v12 = ProtoPool;
    if ( !ProtoPool )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 27;
      v29 = -1073741670;
      goto LABEL_38;
    }
    memset_0(ProtoPool, 0, 8 * v4);
    v13 = MmGetCurrentProcessorColor();
    v14 = ExAllocatePoolMm(256LL, 152LL, 1734693709LL, v13 | 0x80000000);
    v15 = v14;
    if ( v14 )
    {
      v14[5] = 0LL;
      v14[8] = v12;
      *v14 = v10;
      *((_DWORD *)v14 + 2) = v4;
      v14[7] = v14 + 9;
      v14[3] = (unsigned __int64)(unsigned int)v4 << 12;
      *((_DWORD *)v14 + 34) = *(_DWORD *)(v1 + 24);
      *((_DWORD *)v14 + 35) = *(_DWORD *)(v1 + 16);
      *((_DWORD *)v14 + 36) = *(_DWORD *)(a1 + 156);
      *((_DWORD *)v14 + 32) = v3;
      v14[9] = *(_QWORD *)v1 + *(unsigned int *)(v1 + 28);
      v14[11] = *(_QWORD *)(v1 + 32);
      v14[12] = *(_QWORD *)(v1 + 40);
      *((_DWORD *)v14 + 26) = *(unsigned __int16 *)(v1 + 50);
      *((_WORD *)v14 + 55) = *(_WORD *)(v1 + 52);
      *((_WORD *)v14 + 54) = *(_WORD *)(v1 + 54);
      *((_WORD *)v14 + 56) = *(_WORD *)(v1 + 56);
      *((_WORD *)v14 + 57) = *(_WORD *)(v1 + 58);
      *((_WORD *)v14 + 59) = *(_WORD *)(v1 + 60);
      *((_DWORD *)v14 + 33) = *(_DWORD *)(v1 + 64);
      v16 = *(_DWORD *)(v1 + 68) || *(_DWORD *)(v1 + 28);
      v15[122] = v16;
      *((_WORD *)v15 + 58) = *(_WORD *)(a1 + 170);
      *((_WORD *)v15 + 60) = *(_WORD *)(a1 + 152);
      *((_DWORD *)v15 + 31) = *(_DWORD *)(v1 + 20);
      *v10 = v15;
      v10[2] = v10 + 1;
      v10[1] = v10 + 1;
      v10[14] = 1LL;
      v10[3] = 1LL;
      if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      {
        v10[6] = 1LL;
      }
      *((_DWORD *)v10 + 14) |= 0x82u;
      v41 = 0;
      v40 = -1LL;
      MiSetControlAreaImageRange((LONG *)v10, (__int64)&v40, 0);
      v17 = *((_DWORD *)v10 + 14);
      v18 = *(_DWORD *)(a1 + 24);
      v10[13] = 0LL;
      *((_DWORD *)v10 + 14) = v17 ^ (v17 ^ (v18 << 20)) & 0x7F00000;
      v15[14] = (*(_DWORD *)(v1 + 128) != 0 ? 0x20 : 0) | v15[14] & 0xDF;
      v10[16] = v10;
      *((_QWORD *)v15 + 4) = *(_QWORD *)v1;
      v10[17] = v12;
      if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        *((_DWORD *)v10 + 43) = v4;
        v31 = v3;
        if ( *(unsigned int *)(v1 + 16) <= v3 )
        {
          v31 = *(unsigned int *)(v1 + 16);
        }
        *((_DWORD *)v10 + 42) = v31 >> 9;
        v15[123] |= 8u;
        v15[122] = 1;
        *((_DWORD *)v10 + 40) = ((v31 & 0x1FF) << 20) | 0xE;
        MiMakeSubsectionPte((__int64)(v10 + 16));
        DemandZeroPte = MiMakeDemandZeroPte(7);
        v34 = 0;
        v35 = v4;
        do
        {
          v36 = DemandZeroPte;
          if ( v34 < (unsigned int)v3 )
          {
            v36 = v33;
          }
          v34 += 4096;
          *v12++ = v36;
          --v35;
        }
        while ( v35 );
        v28 = 8 * v4;
        *((_QWORD *)v15 + 6) = (unsigned int)v4;
LABEL_21:
        v12 = (__int64 *)((char *)v12 - v28);
        v29 = MiParseImageSectionHeaders(a1, v10, v43, v4);
        if ( v29 >= 0 )
        {
          MiUpdateSystemProtoPtesTree(v44, 1);
          result = 0LL;
          *(_QWORD *)(a1 + 56) = v10;
          return result;
        }
        if ( !v12 )
        {
          goto LABEL_40;
        }
        goto LABEL_37;
      }
      v19 = *(unsigned int *)(v1 + 24);
      if ( (_DWORD)v19 )
      {
        v20 = *(unsigned int *)(v1 + 12);
        v21 = v19 + v20 - 1;
        if ( v21 <= (unsigned int)v19 )
        {
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 30;
        }
        else
        {
          v22 = ((-(int)v20 & v21 & 0xFFF) + 4095) >> 12;
          v23 = (~(v20 - 1) & (unsigned __int64)(v20 + v19 - 1)) >> 12;
          *((_DWORD *)v10 + 43) = v23 + v22;
          if ( (unsigned int)v23 + v22 <= (unsigned int)v4 )
          {
            LODWORD(v4) = v4 - (v23 + v22);
            *((_DWORD *)v10 + 42) = *(_DWORD *)(v1 + 24) >> 9;
            *((_DWORD *)v10 + 40) = ((*(_WORD *)(v1 + 24) & 0x1FF) << 20) | 2;
            SubsectionPte = MiMakeSubsectionPte((__int64)(v10 + 16));
            v26 = *((_DWORD *)v10 + 43);
            for ( i = 0; i < v26; ++i )
            {
              if ( v25 >= *(_DWORD *)(v1 + 24) )
              {
                *v12 = 0LL;
                ++*((_DWORD *)v10 + 45);
              }
              else
              {
                *v12 = SubsectionPte;
              }
              v26 = *((_DWORD *)v10 + 43);
              v25 += 4096;
              ++v12;
            }
            v28 = 8LL * v26;
            goto LABEL_21;
          }
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 31;
        }
      }
      else
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 29;
      }
      v29 = -1073741701;
    }
    else
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 28;
      v29 = -1073741670;
    }
LABEL_37:
    MiFreeProtoPool(v12, 0LL);
    if ( !v15 )
    {
LABEL_38:
      ExFreePoolWithTag(v10, 0);
      return (unsigned int)v29;
    }
LABEL_40:
    ExFreePoolWithTag(v15, 0);
    goto LABEL_38;
  }
  return 3221225595LL;
}
