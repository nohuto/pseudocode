/*
 * XREFs of RaidLockContiguousPhysicalPages
 * Callers:
 *     RaUnitGetContiguousPhysicalAddressIoctl
 * Callees:
 *     McTemplateK0quuujjzssszpxqq_EtwWriteTransfer
 *     RaidAllocatePool
 *     WPP_SF_DqiLq
 *     WPP_SF_qqdqiqLq
 */

__int64 __fastcall RaidLockContiguousPhysicalPages(__int64 a1, PHYSICAL_ADDRESS a2, unsigned int a3)
{
  SIZE_T v3; // r15
  __int64 v6; // r14
  _SLIST_ENTRY *v7; // rdi
  unsigned int v8; // esi
  PVOID v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // r12
  __int64 v13; // rcx
  _MDL *Mdl; // rax
  _MDL *v16; // r14
  _SLIST_ENTRY *Pool; // rax
  __int64 Next; // r8
  unsigned int v19; // [rsp+28h] [rbp-D0h]
  void *v20; // [rsp+90h] [rbp-68h]
  __int64 v21; // [rsp+B8h] [rbp-40h]
  _SLIST_HEADER *ListHead; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v20 = *(void **)(a1 + 8);
  v21 = a1 + 24;
  v6 = *(_QWORD *)(a1 + 24) + 288LL;
  ListHead = (_SLIST_HEADER *)v6;
  v7 = 0LL;
  v8 = 0;
  v9 = MmMapIoSpace(a2, a3, MmCached);
  v12 = v9;
  if ( !v9 )
  {
    v8 = -1073741670;
LABEL_3:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DqiLq(WPP_GLOBAL_Control->Logger, v10, v11, v8, v6, a2.QuadPart, v3, v20);
    }
    goto LABEL_7;
  }
  Mdl = IoAllocateMdl(v9, v3, 0, 0, 0LL);
  v16 = Mdl;
  if ( !Mdl )
  {
LABEL_11:
    MmUnmapIoSpace(v12, v3);
    v8 = -1073741801;
    v6 = (__int64)ListHead;
    goto LABEL_3;
  }
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  Pool = (_SLIST_ENTRY *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x30uLL, 0x504C6152u, v20);
  v7 = Pool;
  if ( !Pool )
  {
    MmUnlockPages(v16);
    IoFreeMdl(v16);
    goto LABEL_11;
  }
  Pool[1].Next = (_SLIST_ENTRY *)v16;
  *((_QWORD *)&Pool[1].Next + 1) = v12;
  LODWORD(Pool[2].Next) = v3;
  ExpInterlockedPushEntrySList(ListHead, Pool);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    Next = (__int64)v7[1].Next;
    v19 = *(__int16 *)(Next + 10);
    WPP_SF_qqdqiqLq(
      WPP_GLOBAL_Control->Logger,
      v19,
      Next,
      v7,
      Next,
      v19,
      ListHead,
      a2.QuadPart,
      *((_QWORD *)&v7[1].Next + 1),
      LODWORD(v7[2].Next),
      v20);
  }
LABEL_7:
  if ( (byte_1401784B3 & 0x40) != 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)v21 + 4784LL);
    LOBYTE(v13) = *(_BYTE *)(a1 + 104);
    McTemplateK0quuujjzssszpxqq_EtwWriteTransfer(
      v13,
      a1 + 177,
      a1 + 168,
      *(_DWORD *)(*(_QWORD *)v21 + 56LL),
      v13,
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      a1 + 2104,
      *(_QWORD *)v21 + 5128LL,
      *(const wchar_t **)(*(_QWORD *)v21 + 4784LL),
      (const char *)(a1 + 168),
      (const char *)(a1 + 177),
      (const char *)(a1 + 242),
      *(const wchar_t **)(*(_QWORD *)v21 + 5144LL),
      *((_QWORD *)&v7[1].Next + 1),
      a2.QuadPart,
      (char)v7[2].Next,
      v8);
  }
  return v8;
}
