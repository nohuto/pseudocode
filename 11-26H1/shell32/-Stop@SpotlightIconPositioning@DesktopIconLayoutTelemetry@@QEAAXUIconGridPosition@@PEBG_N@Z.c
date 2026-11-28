/*
 * XREFs of ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z @ 0x180598958
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U_tlgWrapperPtrSize@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU_tlgWrapperPtrSize@@66@Z @ 0x18000AA04 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000AA04.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U_tlgWrapperPtrSize@@U?$_tlgWrapSz@G@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU_tlgWrapperPtrSize@@AEBU?$_tlgWrapSz@G@@6@Z @ 0x18000ADF8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U_tlgWrapperPtrSize@@U-$_tlgWrapSz.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D764 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

void __fastcall DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  int v9; // eax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  int v12; // ecx
  __int64 v13; // r9
  __int64 v14; // r8
  const WCHAR *v15; // rax
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  int v18; // edi
  const WCHAR *v19; // rax
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v29; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-50h] BYREF
  int v33; // [rsp+F8h] [rbp-48h]
  __int64 v34; // [rsp+100h] [rbp-40h] BYREF
  __int64 v35; // [rsp+108h] [rbp-38h] BYREF
  __int64 v36; // [rsp+110h] [rbp-30h] BYREF
  __int64 v37; // [rsp+118h] [rbp-28h] BYREF
  __int64 v38; // [rsp+120h] [rbp-20h] BYREF
  __int64 v39; // [rsp+128h] [rbp-18h] BYREF
  __int64 v40; // [rsp+130h] [rbp-10h] BYREF
  __int64 v41; // [rsp+138h] [rbp-8h] BYREF
  __int64 v42; // [rsp+140h] [rbp+0h] BYREF

  v4 = *(_QWORD *)(a1 + 272);
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || v4 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = DesktopIconLayoutLogging::Provider(v16);
    v18 = (int)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v30 = a3;
      v32 = a2;
      v19 = L"true";
      v33 = 12;
      if ( !a4 )
        v19 = L"false";
      v31 = (__int64)v19;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *(_QWORD *)(a1 + 272);
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v21 + 72);
      v29 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v18,
        (int)&dword_1806AC742,
        v21 + 8,
        v22,
        (__int64)&v29,
        (__int64)&v23,
        (__int64)&v24,
        &v32,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v11 = DesktopIconLayoutLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v14 = *(_QWORD *)(a1 + 272);
      v35 = a3;
      v15 = L"true";
      v32 = a2;
      if ( !a4 )
        v15 = L"false";
      v33 = 12;
      v34 = (__int64)v15;
      v36 = *(_QWORD *)(v4 + 200);
      v37 = *(_QWORD *)(v4 + 192);
      v25 = *(_DWORD *)(v4 + 184);
      v38 = *(_QWORD *)(v4 + 176);
      v39 = *(_QWORD *)(v4 + 168);
      v26 = *(_DWORD *)(v4 + 160);
      v40 = *(_QWORD *)(v4 + 152);
      v27 = *(_DWORD *)(v4 + 112);
      v41 = *(_QWORD *)(v4 + 104);
      v28 = *(_DWORD *)(v4 + 80);
      v42 = *(_QWORD *)(v4 + 208);
      v23 = *(_DWORD *)(v4 + 144);
      v29 = *(_QWORD *)(v4 + 136);
      v24 = *(_DWORD *)(v4 + 88);
      v30 = 0x1000000LL;
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v12,
        (int)&dword_1806AC7E8,
        v14 + 8,
        v13,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v24,
        (const char **)&v29,
        (__int64)&v23,
        (const char **)&v42,
        (__int64)&v28,
        (const WCHAR **)&v41,
        (__int64)&v27,
        (const char **)&v40,
        (__int64)&v26,
        (const char **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v25,
        (const char **)&v37,
        (const WCHAR **)&v36,
        &v32,
        (const WCHAR **)&v35,
        (const WCHAR **)&v34);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
