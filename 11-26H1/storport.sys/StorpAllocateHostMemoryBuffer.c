/*
 * XREFs of StorpAllocateHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitHostMemoryBuffer
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zdqqqqqqqqq_EtwWriteTransfer
 *     MiniportGetNvmeAdapter
 *     RaidAllocatePool
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpAllocateHostMemoryBuffer(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        __int64 a8,
        __int64 a9,
        unsigned int *a10)
{
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // r15
  __int64 v13; // r13
  unsigned __int64 v14; // r12
  unsigned int *v15; // rsi
  __int64 NvmeAdapter; // rax
  char v17; // dl
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r11
  char v22; // di
  bool v23; // zf
  unsigned int v24; // ebx
  __int64 RaidAdapter; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  SIZE_T v31; // r14
  __int64 v32; // r9
  _QWORD *Pool; // rax
  unsigned int *v34; // rbp
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD); // r10
  __int64 v37; // rax
  __int64 *v38; // rcx
  PMDL PagesForMdl; // rax
  PMDL v40; // rax
  __int64 ByteCount; // rdx
  __int64 v42; // r9
  unsigned int v43; // r8d
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  SIZE_T v47; // rax
  _MDL *v48; // rcx
  unsigned int *v49; // rbx
  __int64 v50; // rax
  int *Flags; // [rsp+28h] [rbp-D0h]
  int v53; // [rsp+40h] [rbp-B8h]
  unsigned int v54; // [rsp+70h] [rbp-88h]
  unsigned __int64 v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h]
  __int64 v57; // [rsp+88h] [rbp-70h]
  int v58; // [rsp+90h] [rbp-68h] BYREF
  PMDL *v59; // [rsp+98h] [rbp-60h]
  __int64 *v60; // [rsp+A0h] [rbp-58h]
  _QWORD *v61; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v62; // [rsp+B0h] [rbp-48h]
  unsigned int v63; // [rsp+100h] [rbp+8h]
  char v65; // [rsp+110h] [rbp+18h]

  v65 = a3;
  v10 = *(_DWORD **)(a1 - 16);
  v58 = 0;
  v11 = a3;
  v55 = 0LL;
  v12 = 0LL;
  v63 = 0;
  v56 = 0LL;
  v13 = 0LL;
  LOBYTE(v14) = 0;
  v15 = 0LL;
  if ( (v10[62] & 1) != 0 )
  {
    NvmeAdapter = MiniportGetNvmeAdapter(v10);
    v13 = NvmeAdapter;
    if ( !NvmeAdapter )
    {
LABEL_3:
      v22 = 2;
LABEL_78:
      v24 = -1056964602;
      goto LABEL_79;
    }
    v23 = *(_QWORD *)(NvmeAdapter + 1424) == 0LL;
  }
  else
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v10);
    v12 = RaidAdapter;
    if ( !RaidAdapter )
    {
      goto LABEL_3;
    }
    v23 = *(_QWORD *)(RaidAdapter + 5664) == 0LL;
  }
  if ( !v23 )
  {
    v24 = -1056964607;
    v22 = v17;
    goto LABEL_79;
  }
  v26 = 4096LL;
  if ( v21 )
  {
    v26 = v21;
  }
  v62 = v26;
  if ( v11 < v26 )
  {
    goto LABEL_3;
  }
  if ( ((v11 | v26) & 0xFFF) != 0 || 0x1000 % a5 )
  {
    v22 = 3;
    goto LABEL_78;
  }
  if ( !a10 || (v27 = *a10, (v54 = *a10) == 0) || a8 )
  {
    LOBYTE(v21) = a2;
    v22 = 2;
    goto LABEL_78;
  }
  switch ( HmbAllocationPolicy )
  {
    case 1:
      v28 = v26;
      break;
    case 2:
      v28 = v11;
      break;
    case 3:
      v28 = (v19 / 0x3E8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v28 >= v26 )
      {
        if ( v28 > v11 )
        {
          v28 = v11;
        }
      }
      else
      {
        v28 = v26;
      }
      v27 = *a10;
      break;
    default:
      v24 = -1056964606;
      v22 = 4;
      goto LABEL_22;
  }
  v14 = (unsigned int)HmbMaximumSize;
  if ( v28 <= (unsigned int)HmbMaximumSize )
  {
    v14 = v28;
  }
  if ( v12 )
  {
    v29 = *(_QWORD *)(v12 + 896);
  }
  else
  {
    v54 = v27;
    if ( !v13 )
    {
      v30 = 0LL;
      v57 = 0LL;
      goto LABEL_38;
    }
    v29 = *(_QWORD *)(v13 + 1160);
  }
  v57 = v29;
  v30 = v29;
LABEL_38:
  v31 = v14;
  while ( v31 >= 0x1000 && v20 < v14 )
  {
    v32 = v12;
    if ( !v12 )
    {
      v32 = v13;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x28uLL, 0x45416152u, *(void **)(v32 + 8));
    v34 = (unsigned int *)Pool;
    if ( !Pool )
    {
      v18 = v63;
      v20 = v55;
      break;
    }
    v35 = *(_QWORD *)(v30 + 8);
    v59 = (PMDL *)(Pool + 1);
    v60 = Pool + 3;
    v61 = Pool + 2;
    v36 = *(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD))(v35 + 272);
    if ( v36 )
    {
      Flags = &v58;
      v37 = v36(v30, &LowAddress, &HighAddress, (unsigned int)v31, 0);
      v38 = v60;
      *v60 = v37;
    }
    else
    {
      PagesForMdl = MmAllocatePagesForMdlEx(LowAddress, HighAddress, 0LL, v31, MmNonCached, 0x20u);
      *v59 = PagesForMdl;
      v38 = v60;
    }
    v20 = v55;
    v40 = *v59;
    if ( *v59 )
    {
      ByteCount = v40->ByteCount;
      v42 = a9;
      v43 = v63;
      v44 = 2LL * v63;
      v20 = ByteCount + v55;
      *(_QWORD *)(a9 + 8 * v44) = (__int64)v40[1].Next << 12;
      *(_DWORD *)(v42 + 8 * v44 + 8) = ByteCount;
LABEL_49:
      v18 = v43 + 1;
      v55 = v20;
      v63 = v18;
      if ( v15 )
      {
        *v56 = v34;
      }
      else
      {
        v15 = v34;
      }
      v56 = v34;
      goto LABEL_56;
    }
    if ( *v38 )
    {
      v45 = a9;
      v43 = v63;
      v46 = 2LL * v63;
      v20 = v31 + v55;
      *(_QWORD *)(a9 + 8 * v46) = *v61;
      *(_DWORD *)(v45 + 8 * v46 + 8) = v31;
      *((_QWORD *)v34 + 4) = v31;
      goto LABEL_49;
    }
    v18 = v63;
    v31 -= 4096LL;
LABEL_56:
    v47 = v14 - v20;
    if ( v31 <= v14 - v20 )
    {
      v47 = v31;
    }
    v31 = v47;
    if ( (unsigned int)v18 >= v54 )
    {
      break;
    }
  }
  v22 = 0;
  if ( !(_DWORD)v18 )
  {
LABEL_75:
    v24 = -1056964605;
    v22 = 5;
    goto LABEL_76;
  }
  if ( v20 < v62 )
  {
    if ( v15 )
    {
      do
      {
        v48 = (_MDL *)*((_QWORD *)v15 + 1);
        v49 = *(unsigned int **)v15;
        if ( v48 )
        {
          MmFreePagesFromMdl(v48);
          ExFreePoolWithTag(*((PVOID *)v15 + 1), 0);
        }
        if ( *((_QWORD *)v15 + 3) )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v57 + 8) + 24LL))(
            v57,
            v15[8],
            *((_QWORD *)v15 + 2));
        }
        ExFreePoolWithTag(v15, 0);
        v15 = v49;
      }
      while ( v49 );
      v18 = v63;
      LOBYTE(v20) = v55;
    }
    goto LABEL_75;
  }
  if ( v12 )
  {
    *(_QWORD *)(v12 + 5664) = v15;
  }
  else if ( v13 )
  {
    *(_QWORD *)(v13 + 1424) = v15;
  }
  v24 = 0;
  *a10 = v18;
LABEL_76:
  LOBYTE(v11) = v65;
LABEL_22:
  LOBYTE(v21) = a2;
LABEL_79:
  if ( byte_1401784B4 < 0 )
  {
    v50 = v12;
    if ( v12 )
    {
      v13 = v12;
    }
    else
    {
      v50 = v13;
    }
    McTemplateK0zdqqqqqqqqq_EtwWriteTransfer(
      *(unsigned int *)(v50 + 56),
      v24 == 0,
      v18,
      *(const wchar_t **)(v13 + 48),
      *(_DWORD *)(v50 + 56),
      (int)Flags,
      v21,
      v11,
      v53,
      v14,
      v20,
      v18,
      v24 == 0,
      v22);
  }
  return v24;
}
