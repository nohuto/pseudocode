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
  __int64 v5; // r9
  int v6; // ebp
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  signed __int32 v12[8]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v13[112]; // [rsp+30h] [rbp-98h] BYREF

  memset_0(v13, 0, 0x68uLL);
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    v2 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    PfnSlabType = MiGetPfnSlabType(a1);
    v6 = PfnSlabType;
    if ( (v4 & 7) == 2 )
    {
      if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
      {
        _InterlockedOr(v12, 0);
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        return;
      }
      if ( PfnSlabType < 9 && (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(
                                               a1,
                                               (unsigned int)PfnSlabType,
                                               0LL,
                                               v5);
LABEL_25:
        v10 = SlabAllocatorRepurposedStandbyList;
        goto LABEL_10;
      }
      v7 = *(_DWORD *)(a1 + 32);
      if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0
        || (*(_DWORD *)(a1 + 32) & 0x8000000) != 0
        && (a1 < 0xFFFFDE0000000000uLL
         || a1 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         || MiIsDecayPfn(
              (__int64)(a1 + 0x220000000000LL) / 48,
              (__int64)((unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         || (v7 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a1) == 9) )
      {
        v8 = 5;
      }
      else
      {
        v8 = HIBYTE(v7) & 7;
      }
      v9 = 88LL * v8 + 3648;
    }
    else
    {
      v10 = *(_QWORD *)(v2 + 8LL * (v4 & 7) + 7520);
      if ( *(_DWORD *)(v10 + 28) != 3 )
      {
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiDetermineModifiedPageListHead(a1, v2, 0);
        goto LABEL_25;
      }
      v9 = 88LL * (unsigned int)MiPageToNode((a1 + 0x220000000000LL) / 0x30) + 6016;
    }
    v10 = v2 + v9;
LABEL_10:
    MiAcquirePageListLock(v10, (__int64 *)a1, v6, 1, v13);
    _InterlockedOr(v12, 0);
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    MiReleasePageListLock(v10, (__int64)v13);
  }
}
