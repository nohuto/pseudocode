/*
 * XREFs of ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801E4878
 * Callers:
 *     ?SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801E4960 (-SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801E4B10 (-SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801E4CC0 (-SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDataLayerBase::SetValue(
        CDataLayerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_DWORD)qword_180375380 )
    return 1LL;
  v8 = qword_180375350(qword_180375350);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = qword_180375338(a2);
    if ( v10 >= 0 )
    {
      v10 = qword_180375358(a3, a4);
      qword_180375340(qword_180375340);
    }
    qword_180375360(qword_180375360);
    return (unsigned int)v10;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      124LL,
      (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
