/*
 * XREFs of PciIsSecondaryBusResetSupported @ 0x14007CD28
 * Callers:
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1400841C0 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     Feature_Servicing_PciDisableSbr__private_IsEnabledDeviceUsageNoInline @ 0x140030B14 (Feature_Servicing_PciDisableSbr__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PciIsSecondaryBusResetSupported(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v3 = a1 + 144;
  if ( (unsigned int)Feature_Servicing_PciDisableSbr__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(_QWORD *)(*(_QWORD *)v3 + 312LL);
    if ( v4 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v3 + 176LL) )
      {
        v5 = *(_QWORD *)(v4 + 64);
        if ( v5 )
        {
          if ( *(_WORD *)(v5 + 40) == 4318 && *(_WORD *)(v5 + 42) == 8910 )
            return 3221225659LL;
        }
      }
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)v3 + 176LL) )
    return 3221225659LL;
  v6 = *(_QWORD *)(a1 + 1712);
  if ( ((v6 >> 43) & 1) == 0 && (*(_DWORD *)(a1 + 36) || (v6 & 0x800000) != 0) )
    return 3221225659LL;
  if ( v1
    && ((*(_QWORD *)(a1 + 1712) >> 43) & 1LL) == 0
    && (v7 = *(unsigned __int16 *)(v1 + 260), (_WORD)v7)
    && (v8 = *(_QWORD *)(v1 + 8),
        v10 = 0,
        PciReadDeviceConfig(v8, (unsigned __int8 *)&v10, v7 + 4, 2u),
        (v10 & 0xFF00) != 0) )
  {
    return 3221225659LL;
  }
  else
  {
    return 0LL;
  }
}
