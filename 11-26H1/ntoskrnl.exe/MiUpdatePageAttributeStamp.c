/*
 * XREFs of MiUpdatePageAttributeStamp
 * Callers:
 *     MiCopyHeaderIfResident
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAcquirePageListLock
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiReleasePageListLock
 */

void __fastcall MiUpdatePageAttributeStamp(unsigned __int64 a1)
{
  __int64 v2; // rsi
  int PfnSlabType; // eax
  char v4; // r8
  int v5; // ebp
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  signed __int32 v11[8]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v12[112]; // [rsp+30h] [rbp-98h] BYREF

  memset_0(v12, 0, 0x68uLL);
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    v2 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    PfnSlabType = MiGetPfnSlabType(a1);
    v5 = PfnSlabType;
    if ( (v4 & 7) == 2 )
    {
      if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
      {
        _InterlockedOr(v11, 0);
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        return;
      }
      if ( PfnSlabType < 9 && (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(a1, PfnSlabType, 0);
LABEL_25:
        v9 = SlabAllocatorRepurposedStandbyList;
        goto LABEL_10;
      }
      v6 = *(_DWORD *)(a1 + 32);
      if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0
        || (*(_DWORD *)(a1 + 32) & 0x8000000) != 0
        && (a1 < 0xFFFFDE0000000000uLL
         || a1 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         || MiIsDecayPfn((__int64)(a1 + 0x220000000000LL) / 48)
         || (v6 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a1) == 9) )
      {
        v7 = 5;
      }
      else
      {
        v7 = HIBYTE(v6) & 7;
      }
      v8 = 88LL * v7 + 3648;
    }
    else
    {
      v9 = *(_QWORD *)(v2 + 8LL * (v4 & 7) + 7520);
      if ( *(_DWORD *)(v9 + 28) != 3 )
      {
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiDetermineModifiedPageListHead(a1, v2, 0);
        goto LABEL_25;
      }
      v8 = 88LL * (unsigned int)MiPageToNode((a1 + 0x220000000000LL) / 0x30) + 6016;
    }
    v9 = v2 + v8;
LABEL_10:
    MiAcquirePageListLock(v9, (__int64 *)a1, v5, 1, v12);
    _InterlockedOr(v11, 0);
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    MiReleasePageListLock(v9, (__int64)v12);
  }
}
