/*
 * XREFs of MiInitializeCopyOnWritePacket
 * Callers:
 *     MiCopyOnWrite
 * Callees:
 *     memset_0
 *     MiComputeFaultNode
 *     MiGetSystemRegionType
 *     MiGetWsleProtection
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReadPteShadow
 *     MiUnlockVadTree
 */

__int64 __fastcall MiInitializeCopyOnWritePacket(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3, int a4)
{
  char v5; // r14
  unsigned __int64 v6; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // edi
  _KPROCESS *Process; // rbp
  unsigned int SystemRegionType; // eax
  int v13; // ecx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 *v16; // rcx
  unsigned __int64 PteShadow; // rax
  char v18; // al
  int WsleProtection; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ecx
  _QWORD v25[27]; // [rsp+30h] [rbp-D8h] BYREF

  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  v5 = a4;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  *(_DWORD *)(a1 + 124) = a4;
  v8 = (v6 >> 12) & 0xFFFFFFFFFFLL;
  *(_QWORD *)(a1 + 32) = v8;
  v9 = 48 * v8 - 0x220000000000LL;
  v10 = 1;
  *(_QWORD *)(a1 + 40) = v9;
  if ( (v6 & 0x200) == 0 )
  {
    *(_DWORD *)a1 |= 1u;
  }
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v9 + 8) | 0x8000000000000000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)(a1 + 64) = Process;
  SystemRegionType = MiGetSystemRegionType(a2);
  *(_DWORD *)(a1 + 84) = 1;
  if ( SystemRegionType == 11 )
  {
    v21 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 72) = &unk_140E371C0;
    if ( *(__int64 *)(v21 + 8) > 0 && (*(_QWORD *)(v21 + 40) & 0x10000000000LL) == 0 )
    {
      *(_DWORD *)a1 |= 2u;
    }
  }
  else
  {
    if ( SystemRegionType <= 0xF )
    {
      v13 = 41216;
      if ( _bittest(&v13, SystemRegionType) )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, a2, *(_QWORD *)(a1 + 24), (int)(SystemRegionType << 16) | 2LL);
      }
    }
    if ( SystemRegionType == 5 )
    {
      *(_DWORD *)a1 |= 2u;
      v22 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 72) = &unk_140E37440;
      if ( *(__int64 *)(v22 + 8) <= 0 || (*(_QWORD *)(v22 + 40) & 0x10000000000LL) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, a2, *(_QWORD *)(a1 + 24), 0x50000uLL);
      }
    }
    else
    {
      if ( SystemRegionType == 4 )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, a2, *(_QWORD *)(a1 + 24), 0x40001uLL);
      }
      if ( Process[1].ActiveGroupPadding[0] )
      {
        return 3221226548LL;
      }
      v14 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 80) = 1LL;
      *(_QWORD *)(a1 + 72) = (char *)Process + 1024;
      if ( *(__int64 *)(v14 + 8) > 0 && (*(_QWORD *)(v14 + 40) & 0x10000000000LL) == 0 )
      {
        *(_DWORD *)a1 |= 2u;
      }
      memset_0(v25, 0, 0xA8uLL);
      v25[7] = *(_QWORD *)(a1 + 72);
      v25[0] = a2;
      *(_DWORD *)(a1 + 48) = MiComputeFaultNode((__int64)v25, 0LL, (struct _LIST_ENTRY **)(a1 + 104));
    }
  }
  v15 = *(_QWORD **)(a1 + 40);
  *(_QWORD *)(a1 + 96) = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 72) + 174LL));
  if ( (*v15 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x10u;
  }
  v16 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  PteShadow = *v16;
  if ( (unsigned __int64)v16 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v16 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v16, *v16);
  }
  *(_BYTE *)(a1 + 112) = HIBYTE(PteShadow) & 0xF | (16 * ((PteShadow >> 60) & 7));
  if ( (v5 & 1) == 0 && (HIBYTE(PteShadow) & 0xF) != 0xA )
  {
    if ( (HIBYTE(PteShadow) & 0xF) == 9 )
    {
      *(_BYTE *)(a1 + 112) = (16 * ((PteShadow >> 60) & 7)) | 0xA;
    }
    else if ( *(_DWORD *)(a1 + 80) != 1 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL) & 0x8000000) != 0 )
    {
      *(_BYTE *)(a1 + 112) = *(_BYTE *)(a1 + 112) & 0xF0 | 0xA;
    }
  }
  v18 = *(_BYTE *)(a1 + 112) & 0xF;
  if ( v18 == 10 )
  {
    goto LABEL_24;
  }
  if ( v18 == 8 )
  {
    *(_DWORD *)(a1 + 88) = 1;
  }
  WsleProtection = MiGetWsleProtection(a2, *(_BYTE *)(a1 + 112));
  if ( !WsleProtection )
  {
LABEL_24:
    WsleProtection = (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL) >> 5) & 0x1F;
  }
  if ( MmMakeProtectNotWriteCopy[WsleProtection] == 24 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
    {
      MiLockVadTree(1);
      *(_QWORD *)(a1 + 104) = MiLocateAddress(a2);
      MiUnlockVadTree(1, 0x11u);
    }
    v23 = *(_QWORD *)(a1 + 104);
    if ( v23 )
    {
      v24 = *(_DWORD *)(v23 + 48);
      if ( (v24 & 0x300) == 0x300 )
      {
        if ( (v24 & 0xE0) != 0 )
        {
          v10 = 25;
        }
      }
      else if ( (v24 & 0x300) == 0x100 )
      {
        v10 = 9;
      }
    }
  }
  else
  {
    v10 = MmMakeProtectNotWriteCopy[WsleProtection];
  }
  *(_DWORD *)(a1 + 116) = v10;
  return 0LL;
}
