/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x140022238
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x140117F18 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x14018A7B0 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1401913C0 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r12
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int8 v15; // r8
  char v16; // cl
  char v17; // r8
  _OWORD v18[5]; // [rsp+50h] [rbp-58h] BYREF
  char v19; // [rsp+B8h] [rbp+10h]

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != -1 )
  {
    v16 = *(_BYTE *)(a1 + 393);
    if ( a2 != (v16 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        v17 = v16 ^ (a2 ^ v16) & 1;
        *(_BYTE *)(a1 + 393) = v17;
        if ( (byte_140236829 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            v17 & 1,
            *(_DWORD *)(a1 + 8),
            (__int64)"ManagedAddressConfiguration",
            v17 & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v19 = v5;
  if ( a3 != -1 && a3 != ((*(_BYTE *)(a1 + 393) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *(_BYTE *)(a1 + 393) ^ (*(_BYTE *)(a1 + 393) ^ (2 * a3)) & 2;
      *(_BYTE *)(a1 + 393) = v15;
      if ( (byte_140236829 & 1) != 0 )
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          *(_DWORD *)(a1 + 8),
          (__int64)"OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 920);
    v18[0] = 0LL;
    if ( !v12 )
      v12 = *(_QWORD *)(a1 + 928) - *((_QWORD *)&v18[0] + 1);
    if ( v12 )
    {
      if ( a3 && v6 )
      {
        v18[0] = *(_OWORD *)(a1 + 920);
        IppLocalitySetOtherStatefulAddressConfig(v18, 0LL);
      }
      if ( a2 && v19 )
      {
        v18[0] = *(_OWORD *)(a1 + 920);
        IppLocalitySetManagedAddressConfig(v18, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
    if ( (_DWORD)v14 != -1 )
      v11 = v14 + 1;
    IppTimerUpdateNextExpirationTick(v14, v11);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 3);
  }
}
