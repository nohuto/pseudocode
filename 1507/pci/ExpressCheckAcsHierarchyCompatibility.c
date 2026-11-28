/*
 * XREFs of ExpressCheckAcsHierarchyCompatibility @ 0x1C003AE44
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C002E700 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C003A9A0 (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     ExpressVerifyAcsCapability @ 0x1C003AF00 (ExpressVerifyAcsCapability.c)
 */

__int64 __fastcall ExpressCheckAcsHierarchyCompatibility(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  __int64 v4; // rdx
  unsigned int *i; // rsi
  unsigned __int16 v7; // cx
  char v8; // dl
  bool v9; // zf
  __int64 v10; // rcx
  unsigned __int16 v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *a1 == 4 )
  {
    v3 = *((_WORD *)a1 + 99);
    v4 = 0LL;
    v11 = 0;
    if ( v3 )
    {
      v10 = *((_QWORD *)a1 + 1);
      goto LABEL_20;
    }
    goto LABEL_3;
  }
  for ( i = (unsigned int *)*((_QWORD *)a1 + 4); i; i = (unsigned int *)*((_QWORD *)i + 3) )
  {
    v7 = *((_WORD *)i + 40);
    if ( v7 )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**((_QWORD **)i + 1) + 56LL),
        *(_DWORD *)(*((_QWORD *)i + 1) + 8LL),
        &v11,
        v7 + 4,
        2u);
      v8 = ExpressVerifyAcsCapability(*i, v11, *((unsigned __int16 *)i + 49));
    }
    else
    {
      v8 = 0;
    }
    switch ( *i )
    {
      case 4u:
        if ( v8 )
          continue;
        v9 = *((_BYTE *)i + 82) == 0;
        break;
      case 5u:
        continue;
      case 6u:
        v9 = v8 == 0;
        break;
      default:
        return 0LL;
    }
    if ( v9 )
      return 0LL;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( !*(_QWORD *)(v10 + 88) && *(_QWORD *)(*(_QWORD *)(v10 + 80) + 104LL) == v10 )
  {
    if ( !*((_WORD *)a1 + 99) )
      return 1;
    return v1;
  }
  v3 = *((_WORD *)a1 + 99);
  v4 = 0LL;
  v11 = 0;
  if ( v3 )
  {
LABEL_20:
    PciReadDeviceConfig(v10, &v11, v3 + 4, 2u);
    v4 = v11;
  }
LABEL_3:
  if ( (unsigned __int8)ExpressVerifyAcsCapability(*a1, v4, *((unsigned __int16 *)a1 + 100)) )
    return 3;
  return v1;
}
