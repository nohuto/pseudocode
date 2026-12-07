/*
 * XREFs of ?LogDisplayTelemetryDiagData@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4DxgkrnlLiveDumpFailureReason@@@Z
 * Callers:
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6AEBU?$_tlgWrapSz@D@@7@Z
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?LogDisplayTelemetryAdapterInfo@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEAVDISPLAYDIAGNOSTICADAPTERDATA@@@Z
 *     ?LogDisplayTelemetrySourceInfo@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEBUDXG_BLACKBOX_DISPLAY_SOURCE_INFO@@@Z
 *     _tlgKeywordOn
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayTelemetryDiagData(int *a1, GUID *a2)
{
  int v4; // r8d
  __int64 v5; // r9
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int i; // esi
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rax
  DISPLAYSTATECHECKER *v10; // rcx
  struct DISPLAYDIAGNOSTICADAPTERDATA *v11; // rbx
  unsigned int j; // edi
  DISPLAYSTATECHECKER *v13; // rcx
  __int16 v14[2]; // [rsp+60h] [rbp+7h] BYREF
  int v15; // [rsp+64h] [rbp+Bh] BYREF
  int v16; // [rsp+68h] [rbp+Fh] BYREF
  const CHAR *v17; // [rsp+70h] [rbp+17h] BYREF
  int *v18; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v19[6]; // [rsp+80h] [rbp+27h] BYREF
  char v20; // [rsp+C0h] [rbp+67h] BYREF
  char v21; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000400LL) )
  {
    v6 = *a1;
    v17 = (const CHAR *)(a1 + 1);
    v15 = v4;
    v20 = v6 >> 9;
    v21 = *(_BYTE *)a1;
    v18 = a1 + 5;
    v14[0] = 3;
    v7 = (v6 >> 8) & 1;
    v16 = v7;
    v19[0] = 16779264LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v7,
      byte_1401456A2,
      a2,
      v5,
      (__int64)v19,
      (__int64)v14,
      (__int64 *)&v18,
      (__int64)&v21,
      (__int64)&v16,
      (__int64)&v20,
      &v17,
      (__int64)&v15);
  }
  for ( i = 0; i < a1[3522]; ++i )
  {
    DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData((DISPLAYSTATECHECKER *)a1, i);
    v11 = DisplayAdapterDiagData;
    if ( DisplayAdapterDiagData )
    {
      DISPLAYSTATECHECKER::LogDisplayTelemetryAdapterInfo(
        v10,
        (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a2,
        DisplayAdapterDiagData);
      for ( j = 0; j < *((_DWORD *)v11 + 240); ++j )
      {
        if ( j < 4 )
        {
          v13 = (DISPLAYSTATECHECKER *)(224LL * j);
          if ( (DISPLAYSTATECHECKER *)((char *)v13 + (_QWORD)v11 + 64) )
          {
            DISPLAYSTATECHECKER::LogDisplayTelemetrySourceInfo(
              v13,
              a2,
              (const struct DXG_BLACKBOX_DISPLAY_SOURCE_INFO *)((char *)v13 + (_QWORD)v11 + 80));
          }
        }
      }
    }
  }
}
