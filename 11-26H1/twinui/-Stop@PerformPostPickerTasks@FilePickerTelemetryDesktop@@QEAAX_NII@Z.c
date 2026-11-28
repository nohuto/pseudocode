/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1802C02F4
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802C2680 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x1800060C8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800060C8.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x180006AD4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014950 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefl.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180043EA4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180073ADC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180073ADC.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1802934F4 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        DWORD a4)
{
  __int64 v4; // rdi
  int v6; // r15d
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rcx
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r9
  const WCHAR *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // rdi
  DWORD v31; // eax
  __int64 v32; // r8
  int v33; // [rsp+C0h] [rbp-80h] BYREF
  int v34; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v35; // [rsp+C8h] [rbp-78h] BYREF
  int v36; // [rsp+CCh] [rbp-74h] BYREF
  int v37; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v38; // [rsp+D8h] [rbp-68h] BYREF
  int v39; // [rsp+E0h] [rbp-60h] BYREF
  int v40; // [rsp+E4h] [rbp-5Ch] BYREF
  int v41; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v42; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v44; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v45; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v46; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v47; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v48; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v49; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v50[2]; // [rsp+130h] [rbp-10h] BYREF
  DWORD v51; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 72);
  if ( a3 )
  {
    if ( v9 < 0 && (v10 = v4 + 80, v9 == *(_DWORD *)(v10 + 8)) && v10 )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = FileExplorerLogging::Provider(v11);
      if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
      {
        v42 = *(const WCHAR **)(v10 + 120);
        v43 = *(_QWORD *)(v10 + 112);
        v15 = *((_QWORD *)this + 34);
        v41 = *(_DWORD *)(v10 + 104);
        v44 = *(const CHAR **)(v10 + 96);
        v45 = *(const CHAR **)(v10 + 88);
        v37 = *(_DWORD *)(v10 + 80);
        v46 = *(const CHAR **)(v10 + 72);
        v34 = *(_DWORD *)(v10 + 32);
        v47 = *(const CHAR **)(v10 + 24);
        v35 = *(_DWORD *)v10;
        v48 = *(const CHAR **)(v10 + 128);
        v36 = *(_DWORD *)(v10 + 64);
        v49 = *(const CHAR **)(v10 + 56);
        v33 = *(_DWORD *)(v10 + 8);
        v51 = a4;
        v39 = v6;
        v40 = a3;
        v50[0] = (const CHAR *)0x1000000;
        v38 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          (__int64)&unk_18047E19C,
          v15 + 8,
          v14,
          (__int64)&v38,
          (__int64)v50,
          (__int64)&v33,
          &v49,
          (__int64)&v36,
          &v48,
          (__int64)&v35,
          (const WCHAR **)&v47,
          (__int64)&v34,
          &v46,
          (__int64)&v37,
          &v45,
          (const WCHAR **)&v44,
          (__int64)&v41,
          (const CHAR **)&v43,
          &v42,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v51);
      }
    }
    else
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v17 = FileExplorerLogging::Provider(v16);
      v18 = (__int64)v17;
      if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
      {
        v51 = a4;
        v33 = v6;
        v36 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v20 = *((_QWORD *)this + 34);
        v35 = CurrentThreadId;
        v34 = *(_DWORD *)(v20 + 72);
        v38 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v18,
          (__int64)&unk_18047E119,
          v20 + 8,
          v21,
          (__int64)&v38,
          (__int64)&v34,
          (__int64)&v35,
          (__int64)&v36,
          (__int64)&v33,
          (__int64)&v51);
      }
    }
  }
  else if ( v9 < 0 && (v22 = v4 + 80, v9 == *(_DWORD *)(v22 + 8)) && v22 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v24 = FileExplorerLogging::Provider(v23);
    if ( *(_DWORD *)v24 > 5u && tlgKeywordOn((__int64)v24, 0x400000000000LL) )
    {
      v26 = *(const WCHAR **)(v22 + 120);
      v27 = *((_QWORD *)this + 34);
      v50[0] = *(const CHAR **)(v22 + 112);
      v51 = *(_DWORD *)(v22 + 104);
      v49 = *(const CHAR **)(v22 + 96);
      v48 = *(const CHAR **)(v22 + 88);
      v33 = *(_DWORD *)(v22 + 80);
      v47 = *(const CHAR **)(v22 + 72);
      v36 = *(_DWORD *)(v22 + 32);
      v46 = *(const CHAR **)(v22 + 24);
      v35 = *(_DWORD *)v22;
      v45 = *(const CHAR **)(v22 + 128);
      v34 = *(_DWORD *)(v22 + 64);
      v44 = *(const CHAR **)(v22 + 56);
      v37 = *(_DWORD *)(v22 + 8);
      v38 = v26;
      v43 = 0x1000000LL;
      v42 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v25,
        byte_18047DFEB,
        (const GUID *)(v27 + 8),
        v25,
        (__int64)&v42,
        (__int64)&v43,
        (__int64)&v37,
        &v44,
        (__int64)&v34,
        &v45,
        (__int64)&v35,
        (const WCHAR **)&v46,
        (__int64)&v36,
        &v47,
        (__int64)&v33,
        &v48,
        (const WCHAR **)&v49,
        (__int64)&v51,
        v50,
        &v38);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v29 = FileExplorerLogging::Provider(v28);
    v30 = (__int64)v29;
    if ( *(_DWORD *)v29 > 5u && tlgKeywordOn((__int64)v29, 0x400000000000LL) )
    {
      v31 = GetCurrentThreadId();
      v32 = *((_QWORD *)this + 34);
      v51 = v31;
      v33 = *(_DWORD *)(v32 + 72);
      v38 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v30,
        byte_18047DF94,
        (const GUID *)(v32 + 8),
        0LL,
        (__int64)&v38,
        (__int64)&v33,
        (__int64)&v51);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
