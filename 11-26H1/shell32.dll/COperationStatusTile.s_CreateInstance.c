/*
 * XREFs of ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::s_CreateInstance(
        struct DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a9,
        __int64 a10,
        __int64 a11,
        void **ppv)
{
  LPVOID v16; // rax
  COperationStatusTile *v17; // rax
  __m128d **v18; // rdi
  int v19; // ebx

  v16 = operator new(0x220uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16
    && (v17 = (COperationStatusTile *)COperationStatusTile::COperationStatusTile((__int64)v16, a2, a5, a6, a7, a8, a10),
        (v18 = (__m128d **)v17) != 0LL) )
  {
    v19 = COperationStatusTile::_Initialize(v17, a3, a4, a1, a9);
    if ( v19 >= 0 )
    {
      v19 = COperationStatusTile::_InitializeProgressSmoother(v18);
      if ( v19 >= 0 )
      {
        v19 = QISearch(
                v18,
                &`COperationStatusTile::QueryInterface'::`2'::qit,
                &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                ppv);
      }
    }
    COperationStatusTile::Release((COperationStatusTile *)v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v19;
}
