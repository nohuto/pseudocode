/*
 * XREFs of PnpSaveDeviceCapabilities
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpQueryAndSaveDeviceNodeCapabilities
 * Callees:
 *     _CmSetDeviceRegProp
 *     PnpDeviceObjectToDeviceInstance
 *     ZwClose
 */

__int64 __fastcall PnpSaveDeviceCapabilities(__int64 a1, _DWORD *a2, char a3)
{
  int v5; // esi
  int v6; // r14d
  HANDLE v7; // r8
  unsigned int v8; // ecx
  unsigned int *v9; // rdx
  unsigned int *v10; // rdx
  __int64 v12; // rcx
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF

  v14 = 0;
  Handle = 0LL;
  v5 = a3 != 0 ? 0x20000 : 0;
  v6 = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(a1 + 32), (__int64)&Handle, 983103);
  if ( v6 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 720);
      if ( !v12 || (*(_BYTE *)(v12 + 16) & 4) == 0 )
      {
        a2[1] &= ~0x200u;
      }
    }
    v7 = Handle;
    *(_DWORD *)(a1 + 560) = a2[1];
    v14 = (a2[1] & 0x3FC | (a2[1] >> 13) & 8 | ((a2[1] & 0xC000 | (a2[1] >> 4) & 0x10000u) >> 4)) >> 2;
    CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), v7, 16, 4u, &v14, 4u, v5);
    v8 = a2[3];
    v9 = &v14;
    v14 = v8;
    if ( v8 == -1 )
    {
      v9 = 0LL;
    }
    CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle, 17, 4u, v9, v8 != -1 ? 4 : 0, v5);
    v10 = &v14;
    v14 = a2[2];
    if ( v14 == -1 )
    {
      v10 = 0LL;
    }
    CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle, 29, 4u, v10, v14 != -1 ? 4 : 0, v5);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
