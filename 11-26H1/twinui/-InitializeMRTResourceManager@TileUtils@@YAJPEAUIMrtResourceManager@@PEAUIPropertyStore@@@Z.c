/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803B0A38
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EF140 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1803B0A84 (TileUtils--s_InitializeMRTResourceManager.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TileUtils::InitializeMRTResourceManager(
        TileUtils *this,
        struct IMrtResourceManager *a2,
        struct IPropertyStore *a3)
{
  unsigned int v4; // ebx
  struct IMrtResourceManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IMrtResourceManager *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = TileUtils::s_InitializeMRTResourceManager(this, &v6, a3);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
  return v4;
}
