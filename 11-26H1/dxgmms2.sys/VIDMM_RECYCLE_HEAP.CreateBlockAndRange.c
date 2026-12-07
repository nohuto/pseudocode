/*
 * XREFs of ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?CreateRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_RANGE@@PEAVVIDMM_RECYCLE_BLOCK@@_K1@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?GetSmallAllocationBlockSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     McTemplateK0pppppppqq_EtwWriteTransfer
 */

_QWORD *__fastcall VIDMM_RECYCLE_HEAP::CreateBlockAndRange(
        VIDMM_RECYCLE_HEAP_MGR **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  char v6; // dl
  unsigned __int64 SmallAllocationSize; // rax
  char v8; // dl
  VIDMM_RECYCLE_HEAP_MGR *v9; // rcx
  ULONG_PTR SmallAllocationBlockSize; // r10
  char v11; // r11
  __int64 *BlockForType; // rax
  __int64 v13; // rdi
  struct VIDMM_RECYCLE_RANGE *Range; // rbx
  int v16; // ecx
  __int64 v17; // r9
  __int64 v18; // rax
  _QWORD *Multirange; // rax
  __int64 v20; // r8
  _QWORD *v21; // rbp
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8

  v6 = *(_DWORD *)a1 == 5 || *(_DWORD *)a1 == 6;
  SmallAllocationSize = VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize((VIDMM_RECYCLE_HEAP_MGR *)a1, v6);
  if ( SmallAllocationSize > SmallAllocationBlockSize )
  {
    SmallAllocationBlockSize = VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationBlockSize(v9, v8);
  }
  BlockForType = (__int64 *)VIDMM_RECYCLE_HEAP::CreateBlockForType(v9, SmallAllocationBlockSize, v11, a5);
  v13 = (__int64)BlockForType;
  if ( !BlockForType )
  {
    return 0LL;
  }
  Range = VIDMM_RECYCLE_HEAP_MGR::CreateRange(
            a1[1],
            (struct VIDMM_RECYCLE_BLOCK *)BlockForType,
            BlockForType[5],
            BlockForType[6]);
  if ( !Range )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'((VIDMM_RECYCLE_BLOCK *)v13);
    return 0LL;
  }
  v16 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 3 || (unsigned int)(v16 - 4) <= 2 || (unsigned int)(v16 - 9) <= 1 )
  {
    *((_DWORD *)Range + 20) = 1;
  }
  *((_QWORD *)Range + 16) = v13 + 72;
  *((_QWORD *)Range + 15) = v13 + 72;
  v17 = *(_QWORD *)(v13 + 40);
  *(_QWORD *)(v13 + 72) = (char *)Range + 120;
  v18 = *(_QWORD *)(v13 + 48);
  *(_QWORD *)(v13 + 80) = (char *)Range + 120;
  Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange((__int64)a1[1], 0, v13, v17, v18);
  v21 = Multirange;
  if ( !Multirange )
  {
    VIDMM_RECYCLE_HEAP_MGR::DestroyRange((PLOOKASIDE_LIST_EX *)a1[1], Range, v20);
    return 0LL;
  }
  Multirange[8] = Range;
  Multirange[9] = Range;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(*(_QWORD **)(v13 + 32), 2, (__int64)Multirange);
  *((_QWORD *)Range + 17) = v21;
  if ( (byte_14008C2C2 & 0x40) != 0 )
  {
    McTemplateK0pppppppqq_EtwWriteTransfer(
      v23,
      v22,
      v24,
      *(_QWORD *)(*((_QWORD *)a1[1] + 1) + 16LL),
      Range,
      v13,
      *(_QWORD *)(v13 + 56),
      a1,
      *((_QWORD *)Range + 4),
      *((_QWORD *)Range + 5),
      *(_DWORD *)a1,
      *((_DWORD *)Range + 16));
  }
  return v21;
}
