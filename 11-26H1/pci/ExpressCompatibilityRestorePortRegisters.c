/*
 * XREFs of ExpressCompatibilityRestorePortRegisters @ 0x140018268
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciNpemControlRestore @ 0x140039208 (PciNpemControlRestore.c)
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rax
  __int16 v5; // ax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v10 = v10 & 0xFF1F | *(_WORD *)(a1 + 16) & 0xE0;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v3 = *(_QWORD *)(v1 + 216);
  if ( v3 )
  {
    v5 = *(_WORD *)(v3 + 332);
  }
  else
  {
    v4 = *(_QWORD *)(v1 + 208);
    if ( !v4 )
      return 0LL;
    v5 = *(_WORD *)(v4 + 84);
  }
  if ( v5 )
  {
    if ( v3 )
    {
      v7 = v3 + 352;
      v8 = v3 + 352;
    }
    else
    {
      v8 = 352LL;
      v7 = (*(_QWORD *)(v1 + 208) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 208) != 0LL);
    }
    if ( v7 )
    {
      if ( !v3 )
      {
        v9 = *(_QWORD *)(v1 + 208);
        if ( v9 )
          v8 = v9 + 104;
        else
          v8 = 0LL;
      }
      PciNpemControlRestore(v8);
    }
  }
  return 0LL;
}
