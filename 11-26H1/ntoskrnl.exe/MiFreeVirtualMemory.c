/*
 * XREFs of MiFreeVirtualMemory
 * Callers:
 *     MmCommitDecommitSecuredMemory
 *     MmFreeVirtualMemory
 * Callees:
 *     MiCheckSecuredVad
 *     MiDecommitEnclavePages
 *     MiDecommitRegion
 *     MiDeleteEmptyPageTables
 *     MiFreeVadRange
 *     MiGetVadPageSize
 *     MiLocateLockedVadEvent
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     PerfInfoLogVirtualFree
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiFreeVirtualMemory(
        ULONG_PTR a1,
        ULONG_PTR a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        char a9,
        PVOID P,
        __int64 a11)
{
  unsigned __int64 v11; // r12
  unsigned __int64 *v12; // rbx
  unsigned __int64 v13; // r13
  unsigned __int64 *v15; // rbp
  unsigned __int64 v16; // r12
  int v17; // r8d
  unsigned __int64 v18; // r13
  int v19; // r15d
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rsi
  unsigned int VadFlags; // eax
  __int64 v23; // rcx
  int v24; // r8d
  int v25; // r9d
  int v26; // r10d
  __int64 v27; // r11
  unsigned int v28; // ebx
  int v29; // ebp
  int v30; // edx
  __int64 *v31; // r13
  int v32; // r15d
  int v34; // eax
  __int64 v35; // rsi
  __int64 *v36; // r15
  unsigned __int64 v37; // rdi
  int v38; // ebx
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // r10
  unsigned __int64 v41; // r8
  int v42; // eax
  int v43; // [rsp+40h] [rbp-58h]
  int v44; // [rsp+44h] [rbp-54h]
  int v46; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 *v47; // [rsp+B0h] [rbp+18h]
  unsigned __int64 *v48; // [rsp+B8h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v11 = *a3;
  v12 = a3;
  v13 = *a4;
  v15 = a4;
  LOBYTE(v46) = 0;
  v16 = v11 >> 12;
  v17 = a6 & 0x8000;
  v18 = v13 >> 12;
  v43 = v17;
  v44 = a7 & 0x4000000;
  v19 = a8 & 1;
  a8 = v19;
  while ( 1 )
  {
    v20 = *(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
    v21 = *(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32);
    if ( a5
      || (v18 = *(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32),
          *v15 = (v21 << 12) | 0xFFF,
          !v17) )
    {
      if ( v16 < v20 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      if ( v16 != v20 )
      {
        goto LABEL_23;
      }
      *v12 = v20 << 12;
    }
    if ( v16 > v21 || v18 < v20 || v18 > v21 )
    {
LABEL_34:
      v32 = -1073741798;
      goto LABEL_24;
    }
    VadFlags = MiReadVadFlags(a2);
    v28 = VadFlags;
    v29 = VadFlags & 0x80000;
    if ( v30 )
    {
      if ( v29 || (VadFlags & 0x1C) != 0 || v16 == v20 && v18 == v21 )
      {
LABEL_35:
        v32 = -1073741797;
        goto LABEL_24;
      }
    }
    else if ( !v29 || (VadFlags & 0x1C) == 4 )
    {
      goto LABEL_35;
    }
    if ( v25
      && (!MiLocateLockedVadEvent(v23, 0x80u)
       && (*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) != 0x7FFFFFFFDLL
       || v18 == v21
       && (*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) == 0x7FFFFFFFDLL
       && v16 == v20)
      || v26 && (v28 & 0x1080000) != 0x1080000 )
    {
      v32 = -1073741800;
      goto LABEL_24;
    }
    if ( (v28 & 2) != 0 && !v26 )
    {
      if ( v24 )
      {
        if ( (*(_DWORD *)(a1 + 500) & 0x20) != 0 )
        {
          goto LABEL_30;
        }
        v40 = v20 << 12;
        v41 = (*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32))
            - (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32));
      }
      else
      {
        v41 = v18 - v16;
        v40 = *v47;
      }
      v32 = MiCheckSecuredVad(a2, v40, (v41 << 12) + 4096, 0x55u, a9, a11);
      if ( v32 < 0 )
      {
        goto LABEL_24;
      }
      v24 = v43;
      v25 = v44;
      v27 = a5;
      v19 = a8;
    }
    if ( !v24 )
    {
      break;
    }
LABEL_30:
    if ( v19 && (*(_DWORD *)(a1 + 1532) & 0x100) != 0 && (v16 != v20 || v18 != v21) )
    {
      v32 = -1073741558;
      goto LABEL_24;
    }
    v34 = MiFreeVadRange(a2, &v46, v16, v18, a1, v25 != 0, (char *)P);
    v32 = v34;
    if ( v34 >= 0 )
    {
      return 0LL;
    }
    if ( v34 != -1073741267 )
    {
      goto LABEL_24;
    }
    v17 = v43;
    v19 = a8;
    v12 = v47;
    v15 = v48;
  }
  if ( (v28 & 0x880000) != 0x880000 )
  {
    v31 = (__int64 *)v48;
    goto LABEL_16;
  }
  if ( !v27 )
  {
    v32 = -1073741664;
    goto LABEL_24;
  }
  v31 = (__int64 *)v48;
  v39 = *v48 - *v47;
  v42 = MiDecommitEnclavePages(a1, a2, *v47, v39 + 1, a7);
  v32 = v42;
  if ( v42 != -1073741802 )
  {
    if ( v42 < 0 )
    {
      goto LABEL_24;
    }
    MiUnlockAndDereferenceVad(a2);
    v36 = (__int64 *)v47;
LABEL_38:
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
    {
      PerfInfoLogVirtualFree(*v36, v39 + 1, a1, a6);
    }
    return 0LL;
  }
LABEL_16:
  if ( (v28 & 0x1C) == 0xC )
  {
    v32 = -1073741664;
    goto LABEL_24;
  }
  if ( v29 )
  {
    if ( (v28 & 0x200000) != 0 )
    {
      if ( a5 && ((*v47 | (*v31 + 1)) & ((MiGetVadPageSize(v28) << 12) - 1)) != 0 )
      {
        v32 = -1073741664;
        goto LABEL_24;
      }
    }
    else if ( (v28 & 0x40000) != 0 )
    {
      v32 = -1073741664;
      goto LABEL_24;
    }
  }
  if ( (*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    v32 = -1073741664;
    goto LABEL_24;
  }
  if ( a5 )
  {
LABEL_36:
    v35 = *v31;
    v36 = (__int64 *)v47;
    v37 = *v47;
    v38 = MiDecommitRegion(a2, *v47, *v31);
    v39 = v35 - v37;
    MiUnlockAndDereferenceVad(a2);
    if ( v38 )
    {
      MiDeleteEmptyPageTables(*v36, *v31, 0);
    }
    goto LABEL_38;
  }
  if ( v16 == v20 )
  {
    *v31 = ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF;
    goto LABEL_36;
  }
LABEL_23:
  v32 = -1073741665;
LABEL_24:
  MiUnlockAndDereferenceVad(a2);
  if ( (_BYTE)v46 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)KeGetCurrentThread(), a1);
  }
  return (unsigned int)v32;
}
