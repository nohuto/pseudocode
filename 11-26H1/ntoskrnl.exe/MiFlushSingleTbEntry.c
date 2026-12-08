/*
 * XREFs of MiFlushSingleTbEntry
 * Callers:
 *     MiAbortCombineScan
 *     MiChangePageAttribute
 *     MiCopyKstack
 *     MiCopyOnWriteUpdatePte
 *     MiDbgUnmapPhysicalAddress
 *     MiFillPhysicalPages
 *     MiFillPhysicalPagesWithPtes
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiInitializeBootShadowStackPage
 *     MiLargePageFault
 *     MiMakeProtoPoolReadOnly
 *     MiMakeTradeVaReadOnly
 *     MiMapSinglePage
 *     MiMarkBootGuardPage
 *     MiNoFaultFound
 *     MiPrepareToTradeUsingAccessedBit
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiReleaseFaultPte
 *     MiReleasePageFileInfo
 *     MiRelocateImagePfn
 *     MiShareValidPage
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiTradePageWritePte
 *     MiTradeStackPageFast
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateInPageEntries
 *     MiValidFault
 *     MiWsleFlush
 *     MiZeroAndConvertPage
 *     MiZeroPhysicalPage
 *     MmInvalidateDumpAddresses
 *     MmStealTopLevelPage
 *     MxCopyPage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiSystemVaTypeToVm
 *     qsort
 */

void __fastcall MiFlushSingleTbEntry(unsigned __int64 a1, int a2, int a3)
{
  unsigned __int64 i; // rax
  int v7; // ecx
  struct _LIST_ENTRY **v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r11
  struct _LIST_ENTRY **v11; // rdx
  int v12; // eax
  int v13; // ecx
  BOOL v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // r10
  unsigned int v17; // ecx
  unsigned __int64 v18; // rbx
  __int64 v19; // rdi
  int j; // esi
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r11
  unsigned __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // r9
  struct _LIST_ENTRY **v30; // [rsp+20h] [rbp-A9h] BYREF
  BOOL v31; // [rsp+28h] [rbp-A1h]
  int v32; // [rsp+2Ch] [rbp-9Dh]
  int v33; // [rsp+30h] [rbp-99h]
  int v34; // [rsp+34h] [rbp-95h]
  bool v35; // [rsp+38h] [rbp-91h]
  __int16 v36; // [rsp+39h] [rbp-90h]
  unsigned int v37; // [rsp+3Ch] [rbp-8Dh]
  __int64 v38; // [rsp+40h] [rbp-89h]
  _QWORD Base[21]; // [rsp+48h] [rbp-81h] BYREF

  memset_0(&v30, 0, 0xC8uLL);
  for ( i = a1; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  if ( i >= 0xFFFF800000000000uLL )
  {
    if ( i > qword_140E2E210 || i < qword_140E2E200 )
    {
      v7 = (unsigned __int8)byte_140E37E30[((i >> 39) & 0x1FF) - 256];
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = 1;
  }
  v8 = MiSystemVaTypeToVm(v7);
  v32 = 20;
  v34 = a3;
  v11 = (struct _LIST_ENTRY **)&unk_140E37580;
  if ( v8 )
  {
    v11 = v8;
  }
  v30 = v11;
  v12 = (a2 == -1) + 8;
  if ( a2 == 2 )
  {
    v12 = 12;
  }
  v33 = v12;
  v35 = ((_DWORD)v11[23] & 0x40) != 0;
  if ( ((_DWORD)v11[23] & 0xF) != 0 || v11 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v13 = v33;
    v14 = ((_DWORD)v11[23] & 0xF) == 0;
  }
  else
  {
    v14 = 0;
    v13 = v33 | 9;
  }
  v15 = 0;
  v31 = v14;
  v16 = 0LL;
  v36 = 0;
  v17 = v13 & 0xFFFFFFDB;
  v37 = 0;
  v38 = 0LL;
  v33 = v17;
  if ( a2 == 2 )
  {
    v17 |= 4u;
    v33 = v17;
  }
  v18 = a1 & 0xFFFFFFFFFFFFF000uLL;
  Base[0] = 0LL;
  v19 = 1LL;
  if ( !v14 && (v17 & 4) == 0 && v18 >= v9 && v18 <= v10 )
  {
    v17 |= 4u;
    v33 = v17;
  }
LABEL_16:
  for ( j = 0; ; j = 1 )
  {
    if ( v15 )
    {
      if ( (v17 & 2) == 0 )
      {
        v21 = v15 - 1;
        v22 = Base[v21];
        v23 = v21;
        if ( (v22 & 0xC00) == 0 )
        {
          v24 = Base[v21] & 0x3FFLL;
          if ( (v22 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v24 << 12) + 4096 == v18
            && v24 + v19 <= 0x3FF
            && v24 + v19 > v24 )
          {
            v28 = Base[v21];
LABEL_49:
            v38 = v19 + v16;
            Base[v23] = (v28 + v19) ^ (v28 ^ (v28 + v19)) & 0xFFFFFFFFFFFFFC00uLL;
            goto LABEL_38;
          }
        }
      }
      if ( (v17 & 2) == 0 )
      {
        v25 = Base[v15 - 1];
        v23 = v15 - 1;
        if ( (v25 & 0xC00) == 0 && (v25 & 0xFFFFFFFFFFFFF000uLL) == (v19 << 12) + v18 )
        {
          v29 = Base[v15 - 1] & 0x3FFLL;
          if ( v29 + v19 <= 0x3FF && v29 + v19 > v29 )
          {
            v28 = Base[v23] - (v19 << 12);
            goto LABEL_49;
          }
        }
      }
    }
    if ( v15 != v32 )
    {
      break;
    }
    if ( j )
    {
      if ( !(_BYTE)v36 )
      {
        LOBYTE(v36) = 1;
      }
      goto LABEL_38;
    }
    if ( (_BYTE)v36 )
    {
      goto LABEL_38;
    }
    qsort(Base, v15, 8uLL, MiTbFlushSort);
    MiCompressTbFlushList((__int64)&v30);
    v16 = v38;
    v15 = v37;
    LOBYTE(v17) = v33;
  }
  while ( v19 )
  {
    v26 = 1024LL;
    if ( (unsigned __int64)(v19 - 1) <= 0x3FF )
    {
      v26 = v19;
    }
    v27 = v18 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v26 - 1) & 0x3FF;
    v18 += v26 << 12;
    Base[v15] = v27;
    v15 = v37 + 1;
    v16 = v26 + v38;
    ++v37;
    v38 += v26;
    v19 -= v26;
    if ( v19 && v15 == v32 )
    {
      LOBYTE(v17) = v33;
      goto LABEL_16;
    }
  }
LABEL_38:
  MiFlushTbList((__int64)&v30);
}
