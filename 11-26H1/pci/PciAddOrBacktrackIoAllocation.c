/*
 * XREFs of PciAddOrBacktrackIoAllocation @ 0x1400AADDC
 * Callers:
 *     PciIoArbiter_AddAllocation @ 0x14006FE80 (PciIoArbiter_AddAllocation.c)
 *     PciIoArbiter_BacktrackAllocation @ 0x140070FA0 (PciIoArbiter_BacktrackAllocation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciAddOrBacktrackIoAllocation(__int64 a1, __int64 a2, void (*a3)(void))
{
  __int128 v4; // xmm1
  __int16 v5; // ax
  __int128 v8; // xmm1
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  _OWORD v14[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h]

  v4 = *(_OWORD *)(a2 + 16);
  LOBYTE(v5) = *(_BYTE *)(a2 + 72) & 0xC;
  v14[0] = *(_OWORD *)a2;
  v14[1] = v4;
  v8 = *(_OWORD *)(a2 + 48);
  v14[2] = *(_OWORD *)(a2 + 32);
  v14[3] = v8;
  v15 = *(_OWORD *)(a2 + 64);
  if ( (_BYTE)v5 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)&v14[0];
    while ( v10 < v9 && v10 < 0xFFFF )
    {
      if ( v9 - v10 < 0xFF )
        *((_QWORD *)&v14[0] + 1) = v9;
      else
        *((_QWORD *)&v14[0] + 1) = v10 + 255;
      LOBYTE(v5) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v14);
      v9 = *(_QWORD *)(a2 + 8);
      v10 = *(_QWORD *)&v14[0] + 1024LL;
      *(_QWORD *)&v14[0] += 1024LL;
    }
  }
  else
  {
    a3();
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL);
    if ( (v5 & 4) != 0 || (v5 & 8) != 0 )
    {
      if ( (v5 & 0x20) == 0 )
        BYTE2(v15) |= 0x10u;
      v11 = (-(__int64)((v5 & 4) != 0) & 0xFFFFFFFFFFFFF400uLL) + 4096;
      while ( 1 )
      {
        v12 = v11 + *(_QWORD *)&v14[0];
        *(_QWORD *)&v14[0] = v12;
        if ( v12 > 0xFFFF )
          break;
        *((_QWORD *)&v14[0] + 1) = v12 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v5) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v14);
      }
    }
  }
  return v5;
}
