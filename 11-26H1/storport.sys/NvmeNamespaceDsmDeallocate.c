/*
 * XREFs of NvmeNamespaceDsmDeallocate
 * Callers:
 *     NvmeNamespaceDataSetManagementIoctl
 * Callees:
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeNamespaceIsDeallocateSupported
 */

__int64 __fastcall NvmeNamespaceDsmDeallocate(__int64 a1)
{
  unsigned int v2; // r15d
  _IRP *v3; // r13
  __int64 v4; // rcx
  _DWORD *v5; // r8
  _OWORD *v7; // r11
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // r14d
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  unsigned __int64 v14; // rdi
  _QWORD *v15; // r11
  unsigned int v16; // edi
  unsigned int v17; // r8d
  unsigned __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned __int64 v20; // r11
  int DmaBuffer; // esi
  unsigned int v22; // eax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r12
  _SLIST_HEADER *v25; // rcx
  _IRP *v26; // rdx
  char v27; // al
  char v28; // cl
  unsigned int v29; // r9d
  unsigned __int16 v30; // r8
  unsigned __int64 v31; // r15
  __int64 v32; // r10
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  _DWORD *v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned int v38; // r9d
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // r8
  char v43; // [rsp+30h] [rbp-39h]
  char v44; // [rsp+31h] [rbp-38h]
  int v45; // [rsp+34h] [rbp-35h]
  unsigned int v46; // [rsp+34h] [rbp-35h]
  PHYSICAL_ADDRESS *ExtendedCommand; // [rsp+38h] [rbp-31h]
  unsigned int Size; // [rsp+40h] [rbp-29h]
  int Size_4; // [rsp+44h] [rbp-25h]
  __int128 v50; // [rsp+48h] [rbp-21h] BYREF
  int v51; // [rsp+58h] [rbp-11h]
  _OWORD *v52; // [rsp+60h] [rbp-9h]
  __int64 v53; // [rsp+68h] [rbp-1h]
  void *v54; // [rsp+70h] [rbp+7h]
  _OWORD v55[4]; // [rsp+78h] [rbp+Fh] BYREF

  v55[0] = 0LL;
  v2 = 0;
  v3 = 0LL;
  v45 = 1;
  v50 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( (v5[2] & 1) != 0 )
  {
    v7 = v55;
    v8 = 1LL;
    *((_QWORD *)&v55[0] + 1) = *(_QWORD *)(v4 + 424) * *(unsigned int *)(v4 + 64);
    v52 = v55;
    Size_4 = 1;
  }
  else
  {
    v7 = (_OWORD *)((char *)v5 + (unsigned int)v5[5]);
    v8 = v5[6] >> 4;
    v17 = 0;
    Size_4 = v8;
    v52 = v7;
    while ( v17 < (unsigned int)v8 )
    {
      v18 = *(unsigned int *)(a1 + 64);
      v19 = *(_QWORD *)&v7[v17];
      if ( v19 % (__int64)v18
        || (v20 = *((_QWORD *)&v7[v17] + 1), v20 % v18)
        || !v20
        || v20 + v19 > *(_QWORD *)(a1 + 424) * v18 )
      {
        DmaBuffer = -1073741811;
        goto LABEL_78;
      }
      v7 = v52;
      ++v17;
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(v9 + 600);
  if ( !v10 || (v11 = *(_DWORD *)(v10 + 4)) == 0 )
  {
    v11 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 84);
    if ( v12 )
    {
      if ( v11 >= v12 )
      {
        v11 -= v11 % v12;
      }
    }
  }
  v13 = 0;
  if ( (_DWORD)v8 )
  {
    v14 = *(unsigned int *)(a1 + 64);
    v15 = (_QWORD *)v7 + 1;
    do
    {
      if ( *v15 / v14 )
      {
        v13 += (*v15 / v14 - 1) / v11 + 1;
      }
      v15 += 2;
      --v8;
    }
    while ( v8 );
  }
  if ( v10 && *(_BYTE *)(v10 + 3) )
  {
    v16 = *(unsigned __int8 *)(v10 + 3);
  }
  else
  {
    v22 = *(_DWORD *)(v9 + 620);
    v16 = 256;
    if ( v22 )
    {
      v16 = v22 >> 4;
      if ( v22 >> 4 > 0x100 )
      {
        v16 = 256;
      }
    }
  }
  if ( v13 < v16 )
  {
    v16 = v13;
  }
  if ( v10 && (v23 = *(_QWORD *)(v10 + 8)) != 0 )
  {
    v24 = 0xFFFFFFFFLL;
    if ( v23 < 0xFFFFFFFF )
    {
      v24 = *(_QWORD *)(v10 + 8);
    }
  }
  else
  {
    v24 = (0x40000000u / *(_DWORD *)(a1 + 64)) << 6;
  }
  while ( 1 )
  {
    v2 = 16 * v16;
    Size = 16 * v16;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v16, v10, (void **)&v50, (_QWORD *)&v50 + 1, 0);
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v45 )
    {
      goto LABEL_78;
    }
    --v45;
    v16 >>= 1;
  }
  v25 = *(_SLIST_HEADER **)(a1 + 16);
  v54 = (void *)v50;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v25);
  v26 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    DmaBuffer = -1073741670;
    v3 = 0LL;
    goto LABEL_78;
  }
  v27 = 0;
  v46 = 0;
  v28 = 1;
  v53 = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  while ( !v27 )
  {
    if ( v28 )
    {
      v33 = v29++;
      v46 = v29;
      v32 = *(_QWORD *)&v52[v33];
      v3 = (_IRP *)*((_QWORD *)&v52[v33] + 1);
      v53 = v32;
    }
    if ( v3 )
    {
      while ( v30 < v16 )
      {
        if ( v31 >= v24 )
        {
          v26 = (_IRP *)ExtendedCommand;
          goto LABEL_59;
        }
        v34 = v11;
        if ( (unsigned __int64)v3 / *(unsigned int *)(a1 + 64) <= v11 )
        {
          v34 = (unsigned __int64)v3 / *(unsigned int *)(a1 + 64);
        }
        if ( v34 + v31 > v24 )
        {
          v34 = v24 - v31;
        }
        v35 = v54;
        v31 += v34;
        v36 = 2LL * v30;
        *((_QWORD *)v54 + v36 + 1) = v32 / *(unsigned int *)(a1 + 64);
        v35[2 * v36 + 1] = v34;
        v37 = v34 * *(unsigned int *)(a1 + 64);
        v32 += v37;
        v3 = (_IRP *)((char *)v3 - v37);
        v27 = 1;
        v53 = v32;
        ++v30;
        if ( !v3 )
        {
          v26 = (_IRP *)ExtendedCommand;
          goto LABEL_60;
        }
      }
      v26 = (_IRP *)ExtendedCommand;
LABEL_64:
      v28 = 0;
      v44 = 0;
LABEL_65:
      v27 = 0;
      goto LABEL_66;
    }
LABEL_59:
    v27 = 1;
LABEL_60:
    if ( v3 )
    {
      goto LABEL_64;
    }
    v28 = 1;
    v44 = 1;
    if ( v29 != Size_4 )
    {
      goto LABEL_65;
    }
LABEL_66:
    v43 = v27;
    if ( v30 == v16 || v31 == v24 || v27 )
    {
      v2 = 16 * v16;
      v38 = 16 * v30;
      if ( v38 > Size )
      {
        DmaBuffer = -1073741789;
        goto LABEL_77;
      }
      v39 = *(_QWORD *)&v26->Type;
      v40 = *(_DWORD *)(a1 + 56);
      *(_DWORD *)(v39 + 4140) |= 4u;
      *(_BYTE *)(v39 + 4096) = 9;
      *(_DWORD *)(v39 + 4100) = v40;
      *(_BYTE *)(v39 + 4136) = v30 - 1;
      *(_QWORD *)(v39 + 4120) = *((_QWORD *)&v50 + 1);
      *(_DWORD *)(*(_QWORD *)&v26->Type + 4256LL) &= ~1u;
      *(_DWORD *)(*(_QWORD *)&v26->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&v26->Type + 4256LL) |= 2u;
      *(_QWORD *)(*(_QWORD *)&v26->Type + 4184LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)&v26->Type + 4192LL) = NvmeControllerCommandCompletion;
      *(_QWORD *)(*(_QWORD *)&v26->Type + 4200LL) = v26;
      *(_OWORD *)(*(_QWORD *)&v26->Type + 4160LL) = v50;
      *(_DWORD *)(*(_QWORD *)&v26->Type + 4248LL) = v38;
      v41 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
      if ( v41 && (*(_DWORD *)(v41 + 24) & 0x10000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)&v26->Type + 4256LL) |= 0x100u;
      }
      DmaBuffer = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v26, 0);
      if ( DmaBuffer < 0 )
      {
        goto LABEL_77;
      }
      v31 = 0LL;
      v51 = 0;
      memset_0(v54, 0, Size);
      v30 = v51;
      v26 = (_IRP *)ExtendedCommand;
      v27 = v43;
      v28 = v44;
      v32 = v53;
    }
    v29 = v46;
  }
  v2 = 16 * v16;
LABEL_77:
  v3 = (_IRP *)ExtendedCommand;
LABEL_78:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), v3);
  if ( (_QWORD)v50 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v2, v42, v50, *((__int64 *)&v50 + 1));
  }
  return (unsigned int)DmaBuffer;
}
