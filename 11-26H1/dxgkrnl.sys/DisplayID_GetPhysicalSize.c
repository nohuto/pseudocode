/*
 * XREFs of ?DisplayID_GetPhysicalSize@@YAJPEBUDisplayIDObj@@PEAI1@Z
 * Callers:
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 *     ?GetBasicDisplayParams@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 *     ?GetPhysicalSize@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAI0@Z
 * Callees:
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 */

__int64 __fastcall DisplayID_GetPhysicalSize(const struct DisplayIDObj *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v7 = 0LL;
  result = DisplayID_GetBlock((__int64 *)a1, 33, &v7);
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = v7;
  if ( *(_BYTE *)v7 != 33 || *(_BYTE *)(v7 + 2) != 29 )
  {
    return 3221225485LL;
  }
  *a2 = (*(unsigned __int16 *)(v7 + 3) + 1) * (((*(char *)(v7 + 1) >> 31) & 0x384u) + 100) / 0x3E8;
  *a3 = (*(unsigned __int16 *)(v6 + 5) + 1) * (((*(char *)(v6 + 1) >> 31) & 0x384u) + 100) / 0x3E8;
  return 0LL;
}
