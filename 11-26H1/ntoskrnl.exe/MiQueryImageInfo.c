/*
 * XREFs of MiQueryImageInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiLocateLockedVadEvent
 *     MiQueryReturnResults
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiVadMapsLargeImage
 */

__int64 __fastcall MiQueryImageInfo(_QWORD *a1)
{
  __int64 v1; // r11
  int VadFlags; // eax
  __int64 v4; // r11
  __int64 v5; // r9
  char v6; // r10
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned __int64 v10; // rdx
  unsigned __int64 LockedVadEvent; // rax
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]

  v1 = a1[17];
  v14 = 0LL;
  v13 = 0LL;
  VadFlags = MiReadVadFlags(v1);
  if ( (VadFlags & 0x80000) == 0 && (VadFlags & 0x1C) == 8 )
  {
    v5 = ***(_QWORD ***)(v4 + 80);
    v6 = *(_BYTE *)(v5 + 15);
    *(_QWORD *)&v13 = (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) << 12;
    *((_QWORD *)&v13 + 1) = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 24), -1LL, -1LL);
    v7 = v14 & 0xFFFFFFC3 | (4 * (v6 & 0xF));
    LODWORD(v14) = v7;
    if ( (VadFlags & 0x3E0) == 0x20 )
    {
      LODWORD(v14) = v7 | 2;
    }
    if ( MiVadMapsLargeImage(v4) )
    {
      LockedVadEvent = MiLocateLockedVadEvent(v8, 0x10u);
      v10 = *(_QWORD *)(LockedVadEvent + 32);
      *(_QWORD *)&v13 = ((unsigned __int64)*(unsigned __int8 *)(LockedVadEvent + 24) << 16) + v13;
    }
    else
    {
      v10 = (*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32))
          - (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32))
          + 1;
    }
    if ( v10 < (unsigned __int64)((WORD4(v13) & 0xFFF) != 0LL) + (*((_QWORD *)&v13 + 1) >> 12) )
    {
      LODWORD(v14) = v14 | 1;
    }
    else if ( (MiReadVadFlags2(v9) & 0x20) != 0 )
    {
      LODWORD(v14) = v14 | 0x40;
    }
  }
  a1[7] = 24LL;
  a1[8] = &v13;
  return MiQueryReturnResults((__int64)a1);
}
