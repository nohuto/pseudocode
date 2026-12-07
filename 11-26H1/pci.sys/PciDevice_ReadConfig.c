/*
 * XREFs of PciDevice_ReadConfig
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciCfgUpdateAccessLog
 *     PciReadDeviceSpace
 */

__int64 __fastcall PciDevice_ReadConfig(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  unsigned int v3; // ebp
  unsigned int DeviceSpace; // esi
  unsigned int v8; // eax
  __int64 v9; // rcx
  size_t Size; // [rsp+28h] [rbp-50h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+18h] BYREF
  int v16; // [rsp+94h] [rbp+1Ch]

  v3 = -1;
  v15 = -1;
  LODWORD(v13) = 0;
  v16 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    PciCfgAccessLog(*(_QWORD *)(a3 + 80), 1, *(_WORD *)(a2 + 24), *(_WORD *)(a2 + 32), 0LL, retaddr, &v15);
    v3 = v15;
  }
  LODWORD(Size) = *(_DWORD *)(a2 + 32);
  DeviceSpace = PciReadDeviceSpace(
                  a3,
                  0LL,
                  *(_DWORD *)(a2 + 8),
                  *(char **)(a2 + 16),
                  *(_DWORD *)(a2 + 24),
                  Size,
                  (unsigned int *)&v13);
  if ( v3 != -1 )
  {
    v8 = PciCfgCaptureDataBufferForLog(*(unsigned __int8 **)(a2 + 16), v13);
    v9 = *(_QWORD *)(a3 + 80);
    v14 = v8;
    PciCfgUpdateAccessLog(v9, &v15, &v14);
  }
  *(_QWORD *)(a1 + 56) = (unsigned int)v13;
  return DeviceSpace;
}
