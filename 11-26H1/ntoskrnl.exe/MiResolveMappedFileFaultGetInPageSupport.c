/*
 * XREFs of MiResolveMappedFileFaultGetInPageSupport
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     MiAllocateInPageSupport
 *     MiFreeInPageSupportBlock
 *     MiGetAvailablePagesBelowPriority
 *     MiInitializeInPageSupportForGetExtents
 *     MiInitializePageColorBase
 *     MiSetInPagePrefetchPriority
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveMappedFileFaultGetInPageSupport(__int64 a1)
{
  __int64 *v1; // r15
  _QWORD *v2; // r14
  _QWORD *v3; // r13
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  _SLIST_ENTRY *v7; // rsi
  bool v8; // zf
  unsigned __int64 v9; // r9
  int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // edx
  int v14; // edx
  __int64 result; // rax
  int v16; // edx
  _BYTE *v17; // rdx

  v1 = (__int64 *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 8);
  v3 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 112);
  v7 = MiAllocateInPageSupport(
         (ULONG_PTR)v2,
         *(_DWORD *)(a1 + 88),
         (unsigned int *)(a1 + 136),
         (__int64 *)(a1 + 16),
         *(volatile signed __int64 **)(a1 + 176));
  if ( !v7 )
  {
    result = 3221225626LL;
LABEL_42:
    if ( v5 )
    {
      *(_BYTE *)(v5 + 1) = ((_DWORD)result == -1073741670) + 1;
    }
    return result;
  }
  if ( *v2 != v6
    || (v6 & 0x400) == 0
    && ((v17 = *(_BYTE **)(a1 + 40), (v17[34] & 0x20) == 0) || (*(_DWORD *)(*(_QWORD *)v17 + 156LL) & 0x80u) != 0) )
  {
    MiUnlockProtoPoolPage(*v1, 0x11u);
    MiFreeInPageSupportBlock(v7);
    result = 3221226548LL;
    goto LABEL_42;
  }
  v8 = *(_DWORD *)(a1 + 56) == 2;
  *(_QWORD *)(a1 + 128) = v7;
  if ( v8 )
  {
    MiUnlockProtoPoolPage(*v1, 0x11u);
    MiInitializeInPageSupportForGetExtents((__int64)v7, *(_QWORD *)(a1 + 96), (__int64)v2, v3);
    return 3221435187LL;
  }
  if ( v5 && *(_BYTE *)v5 == 1 )
  {
    MiSetInPagePrefetchPriority(v5, (__int64)v7);
  }
  v9 = v6 >> 5;
  v10 = 24;
  v11 = (v6 >> 5) & 0x1F;
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  if ( (_DWORD)v11 != 24 )
  {
    if ( (v12 & 0x3E) == 0x30 )
    {
      if ( (MEMORY[0x30] & 0x80000) != 0 )
      {
        v16 = MEMORY[0x30] >> 5;
      }
      else
      {
        v16 = *(_DWORD *)(MEMORY[0x50] + 32LL) >> 1;
      }
      v13 = v16 & 0x1F;
      if ( v13 == 24 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v13 = v12 >> 1;
    }
    v14 = v13 & 0x18;
    if ( v14 )
    {
      if ( v14 != 16 )
      {
        if ( v14 == 8 )
        {
          LODWORD(v11) = v9 & 7 | 8;
        }
        else if ( v14 == 24 )
        {
          LODWORD(v11) = (v6 >> 5) & 7 | 0x18;
        }
        goto LABEL_13;
      }
      goto LABEL_12;
    }
LABEL_10:
    if ( (v9 & 0x18) == 0x18 )
    {
      LODWORD(v11) = v9 & 7;
      goto LABEL_13;
    }
    if ( (v9 & 0x18) != 8 )
    {
LABEL_13:
      v10 = v11;
      goto LABEL_14;
    }
LABEL_12:
    LODWORD(v11) = v9 & 0x17;
    goto LABEL_13;
  }
LABEL_14:
  *(_DWORD *)(a1 + 84) = v10;
  MiInitializePageColorBase(v3[7], 3, *(_DWORD *)(a1 + 80), a1 + 152);
  if ( *(_DWORD *)(a1 + 56) == 1
    || (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 56LL) & 0x30000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 56LL) & 0x40020) == 32
    && (v6 & 0x400) != 0
    && !dword_140E36318
    && (!v5
     || *(_BYTE *)v5 != 1
     || MiGetAvailablePagesBelowPriority(*(_QWORD *)(a1 + 120), ((*(_DWORD *)(v5 + 80) >> 3) & 7u) + 1)) )
  {
    *(_BYTE *)(a1 + 144) = 1;
  }
  return 0LL;
}
