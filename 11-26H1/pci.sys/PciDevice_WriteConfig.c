/*
 * XREFs of PciDevice_WriteConfig
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciWriteDeviceSpace
 */

__int64 __fastcall PciDevice_WriteConfig(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int16 v7; // r9
  __int16 v8; // r8
  __int64 v9; // rcx
  __int64 result; // rax
  size_t v11; // [rsp+28h] [rbp-30h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+74h] [rbp+1Ch]

  LODWORD(v13) = 0;
  v6 = PciCfgCaptureDataBufferForLog(*(unsigned __int8 **)(a2 + 16), *(_DWORD *)(a2 + 32));
  v7 = *(_WORD *)(a2 + 32);
  v8 = *(_WORD *)(a2 + 24);
  v9 = *(_QWORD *)(a3 + 80);
  v14 = v6;
  v15 = -1;
  v16 = 0;
  PciCfgAccessLog(v9, 0, v8, v7, &v14, retaddr, &v15);
  LODWORD(v11) = *(_DWORD *)(a2 + 32);
  result = PciWriteDeviceSpace(a3, 0, *(_DWORD *)(a2 + 8), *(char **)(a2 + 16), *(_DWORD *)(a2 + 24), v11, &v13);
  *(_QWORD *)(a1 + 56) = (unsigned int)v13;
  return result;
}
