/*
 * XREFs of ?ReleaseSnapshotOnEndZoomLogoUpdate@CZoom@@QEAAXXZ @ 0x1802DFEE0
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$s_EnumAdaptor@V_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DF718 (--$s_EnumAdaptor@V_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

void __fastcall CZoom::ReleaseSnapshotOnEndZoomLogoUpdate(CZoom *this)
{
  __int64 v2; // rdi
  char v3; // al
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DirectUI::Element *v8; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int16 v13; // [rsp+58h] [rbp-30h]
  __int128 v14; // [rsp+5Ch] [rbp-2Ch]

  if ( *((_BYTE *)this + 218)
    && DirectUI::TouchScrollViewer::IsCrossfadeInProgress(*((DirectUI::TouchScrollViewer **)this + 13)) )
  {
    v2 = *((_QWORD *)this + 11);
    v3 = v9[0];
    *((_BYTE *)this + 218) = 0;
    *((_BYTE *)this + 80) = 0;
    v9[0] = v3;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    v5 = 1;
    if ( *(_QWORD *)(v4 + 232) )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(v4 + 220) )
          break;
        v7 = *(_QWORD *)(v4 + 232) + 16LL * v6;
        if ( *(_DWORD *)v7 == 1 )
          v5 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b5a341ccd29ad844ab452dbd1f58c603_>(
                 (__int64)v9,
                 v7 + 4,
                 (DirectUI::Element **)(v7 + 8));
        ++v6;
      }
      while ( v5 );
    }
    memset_0(v11, 0, 0x40uLL);
    v12 = *(_QWORD *)DirectUI::TouchScrollViewer::ReleaseSnapshot(v10);
    v8 = (DirectUI::Element *)*((_QWORD *)this + 13);
    v13 = 1;
    v14 = xmmword_18068E548;
    DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
  }
}
