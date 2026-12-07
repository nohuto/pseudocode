/*
 * XREFs of ?DxgkpCopyMonitorLinkInfoToFlags@@YAJPEAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 */

__int64 __fastcall DxgkpCopyMonitorLinkInfoToFlags(_BYTE *a1, struct _DISPLAYCONFIG_GET_DISPLAY_INFO *a2)
{
  unsigned int v3; // edx
  __int64 result; // rax
  int v6; // r8d
  __int16 v7; // dx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  struct _DXGK_MONITORLINKINFO v10; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v10.UsageHints.0 = 0LL;
  v3 = *((_DWORD *)a2 + 479);
  v10.DitheringSupport.Value = 0;
  LODWORD(result) = MonitorGetLinkInfoFromTarget((__int64)a1, v3, &v10);
  v6 = *((_DWORD *)a2 + 513);
  if ( (int)result < 0 )
  {
    v9 = v6 & 0xFFFFB61F;
  }
  else
  {
    v7 = (__int16)v10.Capabilities.0;
    v8 = v6 & 0xFFFFF61F | 0x20 | ((*(_BYTE *)&v10.Capabilities.0 & 1) << 6) & 0x7F | (unsigned __int8)(32 * (*(_BYTE *)&v10.Capabilities.0 & 4)) | ((*(_BYTE *)&v10.Capabilities.0 & 2) << 7) & 0xF7FF | (4 * (*(_WORD *)&v10.Capabilities.0 & 0x200));
    *((_DWORD *)a2 + 513) = v8;
    if ( a1[3180] )
    {
      v9 = v8 | 0x4000;
    }
    else
    {
      v9 = v8 & 0xFFFFBFFF | (8 * (v7 & 0x800));
    }
  }
  *((_DWORD *)a2 + 513) = v9;
  return (unsigned int)result;
}
