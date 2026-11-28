/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1401186C4
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x140118578 (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x140117F18 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x14018A7B0 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1401913C0 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__int64 a1, __int64 a2, int a3)
{
  char v5; // r14
  char v6; // si
  char v7; // bp
  char v8; // al
  char v9; // al
  __int128 v10[3]; // [rsp+50h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 408) && (*(_BYTE *)(a2 + 392) & 2) == 0 )
  {
    v5 = *(_BYTE *)(a1 + 64);
    v6 = 0;
    v7 = *(_BYTE *)(a1 + 65);
    if ( (unsigned __int8)(v5 - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 393);
      if ( (v8 & 1) == 0 )
      {
        v6 = 1;
        *(_BYTE *)(a2 + 393) = v8 | 1;
        if ( (byte_140236829 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v7 - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 393);
      if ( (v9 & 2) == 0 )
      {
        v6 = 1;
        *(_BYTE *)(a2 + 393) = v9 | 2;
        if ( (byte_140236829 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (*(_BYTE *)(a2 + 393) & 1) != 0 && v5 == -1 )
    {
      v10[0] = *(_OWORD *)(a2 + 920);
      IppLocalitySetManagedAddressConfig(v10, a1);
    }
    if ( (*(_BYTE *)(a2 + 393) & 2) != 0 && v7 == -1 )
    {
      v10[0] = *(_OWORD *)(a2 + 920);
      IppLocalitySetOtherStatefulAddressConfig(v10, a1);
    }
    if ( v6 )
      IppNotifyInterfaceChange(a2, 0, 0, 0LL, 19);
  }
}
