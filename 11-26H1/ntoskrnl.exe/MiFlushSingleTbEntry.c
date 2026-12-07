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
  struct _LIST_ENTRY **v7; // rax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r11
  struct _LIST_ENTRY **v10; // rdx
  int v11; // eax
  int v12; // ecx
  BOOL v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // r10
  unsigned int v16; // ecx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  int j; // esi
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r11
  unsigned __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // r9
  struct _LIST_ENTRY **v29; // [rsp+20h] [rbp-A9h] BYREF
  BOOL v30; // [rsp+28h] [rbp-A1h]
  int v31; // [rsp+2Ch] [rbp-9Dh]
  int v32; // [rsp+30h] [rbp-99h]
  int v33; // [rsp+34h] [rbp-95h]
  bool v34; // [rsp+38h] [rbp-91h]
  __int16 v35; // [rsp+39h] [rbp-90h]
  unsigned int v36; // [rsp+3Ch] [rbp-8Dh]
  __int64 v37; // [rsp+40h] [rbp-89h]
  _QWORD Base[21]; // [rsp+48h] [rbp-81h] BYREF

  memset_0(&v29, 0, 0xC8uLL);
  for ( i = a1; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  if ( i >= 0xFFFF800000000000uLL && (i > qword_140E2E210 || i < qword_140E2E200) )
  {
    v7 = MiSystemVaTypeToVm((unsigned __int8)byte_140E37E30[((i >> 39) & 0x1FF) - 256]);
  }
  else
  {
    v7 = MiSystemVaTypeToVm(1);
  }
  v31 = 20;
  v33 = a3;
  v10 = (struct _LIST_ENTRY **)&unk_140E37580;
  if ( v7 )
  {
    v10 = v7;
  }
  v29 = v10;
  v11 = (a2 == -1) + 8;
  if ( a2 == 2 )
  {
    v11 = 12;
  }
  v32 = v11;
  v34 = ((_DWORD)v10[23] & 0x40) != 0;
  if ( ((_DWORD)v10[23] & 0xF) != 0 || v10 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v12 = v32;
    v13 = ((_DWORD)v10[23] & 0xF) == 0;
  }
  else
  {
    v13 = 0;
    v12 = v32 | 9;
  }
  v14 = 0;
  v30 = v13;
  v15 = 0LL;
  v35 = 0;
  v16 = v12 & 0xFFFFFFDB;
  v36 = 0;
  v37 = 0LL;
  v32 = v16;
  if ( a2 == 2 )
  {
    v16 |= 4u;
    v32 = v16;
  }
  v17 = a1 & 0xFFFFFFFFFFFFF000uLL;
  Base[0] = 0LL;
  v18 = 1LL;
  if ( !v13 && (v16 & 4) == 0 && v17 >= v8 && v17 <= v9 )
  {
    v16 |= 4u;
    v32 = v16;
  }
LABEL_16:
  for ( j = 0; ; j = 1 )
  {
    if ( v14 )
    {
      if ( (v16 & 2) == 0 )
      {
        v20 = v14 - 1;
        v21 = Base[v20];
        v22 = v20;
        if ( (v21 & 0xC00) == 0 )
        {
          v23 = Base[v20] & 0x3FFLL;
          if ( (v21 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v23 << 12) + 4096 == v17
            && v23 + v18 <= 0x3FF
            && v23 + v18 > v23 )
          {
            v27 = Base[v20];
LABEL_49:
            v37 = v18 + v15;
            Base[v22] = (v27 + v18) ^ (v27 ^ (v27 + v18)) & 0xFFFFFFFFFFFFFC00uLL;
            goto LABEL_38;
          }
        }
      }
      if ( (v16 & 2) == 0 )
      {
        v24 = Base[v14 - 1];
        v22 = v14 - 1;
        if ( (v24 & 0xC00) == 0 && (v24 & 0xFFFFFFFFFFFFF000uLL) == (v18 << 12) + v17 )
        {
          v28 = Base[v14 - 1] & 0x3FFLL;
          if ( v28 + v18 <= 0x3FF && v28 + v18 > v28 )
          {
            v27 = Base[v22] - (v18 << 12);
            goto LABEL_49;
          }
        }
      }
    }
    if ( v14 != v31 )
    {
      break;
    }
    if ( j )
    {
      if ( !(_BYTE)v35 )
      {
        LOBYTE(v35) = 1;
      }
      goto LABEL_38;
    }
    if ( (_BYTE)v35 )
    {
      goto LABEL_38;
    }
    qsort(Base, v14, 8uLL, MiTbFlushSort);
    MiCompressTbFlushList((__int64)&v29);
    v15 = v37;
    v14 = v36;
    LOBYTE(v16) = v32;
  }
  while ( v18 )
  {
    v25 = 1024LL;
    if ( (unsigned __int64)(v18 - 1) <= 0x3FF )
    {
      v25 = v18;
    }
    v26 = v17 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v25 - 1) & 0x3FF;
    v17 += v25 << 12;
    Base[v14] = v26;
    v14 = v36 + 1;
    v15 = v25 + v37;
    ++v36;
    v37 += v25;
    v18 -= v25;
    if ( v18 && v14 == v31 )
    {
      LOBYTE(v16) = v32;
      goto LABEL_16;
    }
  }
LABEL_38:
  MiFlushTbList((__int64)&v29);
}
