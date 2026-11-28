/*
 * XREFs of ?Initialize@CLogoLoadTask@@QEAAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSink@@@Z @ 0x1801B8DCC
 * Callers:
 *     ?CLogoLoadTask_CreateInstance@@YAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180338150 (-CLogoLoadTask_CreateInstance@@YAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoad.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CLogoLoadTask::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 72) = a4;
  *(_DWORD *)(a1 + 68) = a5;
  result = CMarshaledInterface::Marshal(
             (__int64 *)(a1 + 56),
             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2,
             1);
  if ( (int)result >= 0 )
  {
    if ( a6 )
      return CMarshaledInterface::Marshal(
               (__int64 *)(a1 + 48),
               (__int64)&GUID_1c7abae7_65ae_47dd_86ea_0ad9f033364a,
               a6,
               1);
  }
  return result;
}
