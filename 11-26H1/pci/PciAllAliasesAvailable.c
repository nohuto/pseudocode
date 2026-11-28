/*
 * XREFs of PciAllAliasesAvailable @ 0x140070C88
 * Callers:
 *     PciIoArbiter_FindSuitableRange @ 0x140097C40 (PciIoArbiter_FindSuitableRange.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciAllAliasesAvailable(__int64 a1, __int128 *a2)
{
  __int16 v4; // ax
  __int16 v5; // dx
  __int64 v6; // rcx
  UCHAR AttributeAvailableMask; // r14
  int v8; // eax
  ULONGLONG v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  char result; // al
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h]
  __int128 v20; // [rsp+70h] [rbp-38h]
  __int128 v21; // [rsp+80h] [rbp-28h]
  BOOLEAN Available; // [rsp+B8h] [rbp+10h] BYREF

  Available = 0;
  v4 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL);
  v5 = v4 & 4;
  if ( ((v4 & 4) != 0 || (v4 & 8) != 0) && (*((_BYTE *)a2 + 72) & 2) == 0 )
  {
    v6 = *((_QWORD *)a2 + 4);
    AttributeAvailableMask = 32;
    v8 = *(_DWORD *)(v6 + 40);
    if ( !v8 || v8 == 2 || (*(_DWORD *)(v6 + 44) & 1) != 0 )
      AttributeAvailableMask = 33;
    v9 = *(_QWORD *)a2;
    v10 = (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFF400uLL) + 4096;
    while ( 1 )
    {
      v9 += v10;
      if ( v9 > 0xFFFF )
        break;
      RtlIsRangeAvailable(
        *(PRTL_RANGE_LIST *)(a1 + 48),
        v9,
        v9 + *(_QWORD *)(*((_QWORD *)a2 + 5) + 16LL) - 1LL,
        *(_DWORD *)(*((_QWORD *)a2 + 5) + 36LL) & 1 | 2,
        AttributeAvailableMask,
        *(PVOID *)(a1 + 328),
        *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
        &Available);
      if ( !Available )
      {
        v11 = *((_QWORD *)a2 + 5);
        v12 = a2[1];
        v17 = *a2;
        v13 = a2[2];
        v18 = v12;
        v14 = a2[3];
        *(_QWORD *)&v18 = v9;
        v19 = v13;
        v15 = a2[4];
        v20 = v14;
        v21 = v15;
        *((_QWORD *)&v18 + 1) = v9 + *(_QWORD *)(v11 + 16) - 1LL;
        result = (*(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 272))(a1, &v17);
        if ( !result )
          return result;
      }
    }
  }
  return 1;
}
