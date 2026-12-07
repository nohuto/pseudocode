/*
 * XREFs of ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z
 * Callers:
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z
 * Callees:
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ConflictItemTile::s_CreateInstance(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        struct DirectUI::Element **a9)
{
  int v12; // edi
  struct DirectUI::Element *v13; // rbx
  CDUIResourceManager *v14; // rcx
  struct DirectUI::Element *v15; // r9
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-38h] BYREF

  v17 = 0LL;
  *a9 = 0LL;
  v12 = DirectUI::CreateAndInit<ConflictItemTile>(a1, (__int64)a2, &v17);
  if ( v12 >= 0 )
  {
    v13 = (struct DirectUI::Element *)element_cast<ConflictItemTile>((__int64)v17);
    v17 = 0LL;
    v12 = CDUIResourceManager::CreateElement(v14, L"idItemTile", v13, v15, 0LL, &v17);
    if ( v12 < 0 || (v12 = ConflictItemTile::_Initialize((__int64)v13, a2, a3, a4, a5, a6), v12 < 0) )
    {
      if ( v13 )
      {
        DirectUI::Element::Destroy((__int64)v13, 0LL);
      }
    }
    else
    {
      *a9 = v13;
    }
  }
  return (unsigned int)v12;
}
