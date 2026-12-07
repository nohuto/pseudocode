/*
 * XREFs of BgpFwLibraryEnable
 * Callers:
 *     BgLibraryEnable
 *     BgpFwLibraryInitialize
 * Callees:
 *     MiUnmapContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 *     ResFwBackgroundTransition
 */

__int64 __fastcall BgpFwLibraryEnable(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // eax
  PHYSICAL_ADDRESS v5; // rbx
  SIZE_T v6; // rsi
  PVOID v7; // rax
  PVOID v8; // rax
  unsigned int v10; // eax

  v2 = dword_140EF4910 & 0xC00;
  if ( (dword_140EF4910 & 2) == 0 || v2 == 3072 )
  {
    if ( !*(_BYTE *)a1 || *(_BYTE *)(a1 + 1) )
    {
      if ( v2 == 3072 )
      {
LABEL_30:
        BgInternal = *(_OWORD *)a1;
        LODWORD(xmmword_140EF48B0) = *(_DWORD *)(a1 + 16);
        *(__int128 *)((char *)&xmmword_140EF48B0 + 4) = *(_OWORD *)(a1 + 20);
        HIDWORD(qword_140EF48C0) = *(_DWORD *)(a1 + 36);
        if ( (_DWORD)xmmword_140EF48B0 == 1 )
        {
          dword_140EF4910 |= 8u;
          LODWORD(xmmword_140EF48B0) = 5;
        }
        dword_140EF4910 |= 2u;
        return 0LL;
      }
    }
    else
    {
      if ( v2 == 3072 )
      {
        if ( !byte_140EF48C8
          || !byte_140EF48C9
          || *(_DWORD *)(a1 + 16) != dword_140EF48D8
          || *(_DWORD *)(a1 + 4) != dword_140EF48CC
          || *(_DWORD *)(a1 + 8) != dword_140EF48D0
          || *(_DWORD *)(a1 + 12) != dword_140EF48D4
          || *(_QWORD *)(a1 + 32) != MmGetPhysicalAddress(BaseAddress) )
        {
          return 3221225659LL;
        }
        *(_BYTE *)(a1 + 1) = 1;
        *(_QWORD *)(a1 + 32) = BaseAddress;
        goto LABEL_30;
      }
      v3 = *(_DWORD *)(a1 + 12);
      if ( ((*(_BYTE *)(a1 + 2) - 1) & 0xFD) != 0 )
      {
        v4 = *(_DWORD *)(a1 + 4) * v3;
      }
      else
      {
        v4 = *(_DWORD *)(a1 + 8) * v3;
      }
      v5 = *(PHYSICAL_ADDRESS *)(a1 + 32);
      v6 = ((*(_DWORD *)(a1 + 16) != 4) + 3LL) * v4;
      v7 = MmMapIoSpaceEx(v5, v6, 0x404u);
      *(_QWORD *)(a1 + 32) = v7;
      if ( !v7 )
      {
        v8 = MmMapIoSpaceEx(v5, v6, 0x204u);
        *(_QWORD *)(a1 + 32) = v8;
        if ( !v8 )
        {
          return 3221225626LL;
        }
      }
      *(_BYTE *)(a1 + 1) = 1;
      if ( byte_140EF48C8 && byte_140EF48C9 )
      {
        if ( ((byte_140EF48CA - 1) & 0xFD) != 0 )
        {
          v10 = dword_140EF48CC * dword_140EF48D4;
        }
        else
        {
          v10 = dword_140EF48D4 * dword_140EF48D0;
        }
        MiUnmapContiguousMemory((unsigned __int64)BaseAddress, ((dword_140EF48D8 != 4) + 3LL) * v10, 1);
      }
      byte_140EF48C8 = *(_BYTE *)a1;
      byte_140EF48C9 = *(_BYTE *)(a1 + 1);
      byte_140EF48CA = *(_BYTE *)(a1 + 2);
      byte_140EF48CB = *(_BYTE *)(a1 + 3);
      dword_140EF48CC = *(_DWORD *)(a1 + 4);
      dword_140EF48D0 = *(_DWORD *)(a1 + 8);
      dword_140EF48D4 = *(_DWORD *)(a1 + 12);
      dword_140EF48D8 = *(_DWORD *)(a1 + 16);
      qword_140EF48DC = *(_QWORD *)(a1 + 20);
      dword_140EF48E4 = *(_DWORD *)(a1 + 28);
      BaseAddress = *(PVOID *)(a1 + 32);
    }
    ResFwBackgroundTransition(0);
    goto LABEL_30;
  }
  return 0LL;
}
