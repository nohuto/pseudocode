/*
 * XREFs of ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18026858C
 * Callers:
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180268F9C (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802ADAD0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1802AF474 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1802AFF8C (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180267AE4 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

bool __fastcall CThumbnailLookupTable::IsDrawingSystemIcon(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3)
{
  bool v6; // bp
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[4]; // [rsp+2Ch] [rbp-3Ch] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v6 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  if ( (int)CThumbnailLookupTable::GetAggregatedImageList(
              this,
              a3,
              &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
              (void **)SecuritySet) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, int *, _BYTE *))(**(_QWORD **)SecuritySet + 56LL))(
         *(_QWORD *)SecuritySet,
         a2,
         &v9,
         v10) >= 0 )
  {
    v6 = v9 == 0;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return v6;
}
