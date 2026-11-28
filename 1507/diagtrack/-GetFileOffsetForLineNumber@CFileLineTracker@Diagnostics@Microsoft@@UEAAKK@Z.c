/*
 * XREFs of ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x18005BC50
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAIPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180034E68 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAIPEAV.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005BD04 (-FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileLineTracker::GetFileOffsetForLineNumber(
        Microsoft::Diagnostics::CFileLineTracker *this,
        unsigned int a2)
{
  bool v4; // si
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 10) == -1 )
  {
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
    *((_DWORD *)this + 10) = 0;
  }
  if ( a2 < *((_DWORD *)this + 10) )
  {
    v9 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      82LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)v9);
    JUMPOUT(0x18005BCFALL);
  }
  v4 = 0;
  while ( *((_DWORD *)this + 10) != a2 )
  {
    v5 = *((_DWORD *)this + 12);
    if ( *((_DWORD *)this + 11) < v5 )
    {
      do
      {
        if ( v4 && ++*((_DWORD *)this + 10) == a2 )
          break;
        v6 = *((unsigned int *)this + 11);
        v7 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = v6 + 1;
        v4 = *(_BYTE *)(v6 + v7) == 10;
      }
      while ( (int)v6 + 1 < v5 );
      if ( *((_DWORD *)this + 11) < v5 )
        continue;
    }
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
  }
  return (unsigned int)(*((_DWORD *)this + 2) + *((_DWORD *)this + 11));
}
