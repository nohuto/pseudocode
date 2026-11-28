/*
 * XREFs of PciDeviceConstructNpemInterface @ 0x1400870C0
 * Callers:
 *     PciBridgeQueryNpemControlInterface @ 0x1400870A0 (PciBridgeQueryNpemControlInterface.c)
 *     PciNpemControlInterface_Constructor @ 0x1400872D0 (PciNpemControlInterface_Constructor.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciDeviceConstructNpemInterface(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _WORD *a4,
        _QWORD *a5)
{
  size_t v5; // rdi
  __int64 v7; // rdx
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx

  v5 = a2;
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    v9 = *(_WORD *)(v7 + 332);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 208);
    if ( !v10 )
      return 3221225659LL;
    v9 = *(_WORD *)(v10 + 84);
  }
  if ( !v9 )
    return 3221225659LL;
  if ( !v7 )
  {
    v12 = *(_QWORD *)(a1 + 208);
    if ( v12 )
    {
      v11 = v12 + 104;
      goto LABEL_10;
    }
    return 3221225659LL;
  }
  v11 = v7 + 352;
LABEL_10:
  if ( !v11 )
    return 3221225659LL;
  v13 = *(_DWORD *)(v11 + 8);
  *a5 = v11;
  if ( (v13 & 1) == 0 )
    return 3221225659LL;
  if ( (unsigned int)v5 < 0x38 )
    return 3221225507LL;
  memset(a4, 0, v5);
  *a4 = v5;
  a4[1] = a3;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 2, (__int64)PciNpemControlInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 3, (__int64)PciNpemControlInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 4, (__int64)PciNpemControlInterface_SetNpemSupportState);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 5, (__int64)PciNpemControlInterface_QueryStandardCapabilities);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 6, (__int64)PciNpemControlInterface_SetStandardControl);
  if ( a3 >= 2u )
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a4 + 7, (__int64)PciNpemControlInterface_QueryNpemControl);
  return 0LL;
}
