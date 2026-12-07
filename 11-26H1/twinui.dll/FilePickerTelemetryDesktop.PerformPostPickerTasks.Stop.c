/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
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
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdi
  __int64 v24; // rcx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  const WCHAR *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // rdi
  DWORD v33; // eax
  __int64 v34; // r8
  int v35; // [rsp+C0h] [rbp-80h] BYREF
  int v36; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v37; // [rsp+C8h] [rbp-78h] BYREF
  int v38; // [rsp+CCh] [rbp-74h] BYREF
  int v39; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v40; // [rsp+D8h] [rbp-68h] BYREF
  int v41; // [rsp+E0h] [rbp-60h] BYREF
  int v42; // [rsp+E4h] [rbp-5Ch] BYREF
  int v43; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v44; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v46; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v47; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v48; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v49; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v50; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v51; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v52[2]; // [rsp+130h] [rbp-10h] BYREF
  DWORD v53; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 72);
  if ( a3 )
  {
    if ( v9 < 0 && (v10 = v4 + 80, v9 == *(_DWORD *)(v10 + 8)) && v10 )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = FileExplorerLogging::Provider(v11);
      if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL, v13, v12) )
      {
        v44 = *(const WCHAR **)(v10 + 120);
        v45 = *(_QWORD *)(v10 + 112);
        v16 = *((_QWORD *)this + 34);
        v43 = *(_DWORD *)(v10 + 104);
        v46 = *(const CHAR **)(v10 + 96);
        v47 = *(const CHAR **)(v10 + 88);
        v39 = *(_DWORD *)(v10 + 80);
        v48 = *(const CHAR **)(v10 + 72);
        v36 = *(_DWORD *)(v10 + 32);
        v49 = *(const CHAR **)(v10 + 24);
        v37 = *(_DWORD *)v10;
        v50 = *(const CHAR **)(v10 + 128);
        v38 = *(_DWORD *)(v10 + 64);
        v51 = *(const CHAR **)(v10 + 56);
        v35 = *(_DWORD *)(v10 + 8);
        v53 = a4;
        v41 = v6;
        v42 = a3;
        v52[0] = (const CHAR *)0x1000000;
        v40 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v14,
          byte_18047E19C,
          (const GUID *)(v16 + 8),
          v15,
          (__int64)&v40,
          (__int64)v52,
          (__int64)&v35,
          &v51,
          (__int64)&v38,
          &v50,
          (__int64)&v37,
          (const WCHAR **)&v49,
          (__int64)&v36,
          &v48,
          (__int64)&v39,
          &v47,
          (const WCHAR **)&v46,
          (__int64)&v43,
          (const CHAR **)&v45,
          &v44,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v53);
      }
    }
    else
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v18 = FileExplorerLogging::Provider(v17);
      v19 = (__int64)v18;
      if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
      {
        v53 = a4;
        v35 = v6;
        v38 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v21 = *((_QWORD *)this + 34);
        v37 = CurrentThreadId;
        v36 = *(_DWORD *)(v21 + 72);
        v40 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          byte_18047E119,
          (const GUID *)(v21 + 8),
          v22,
          (__int64)&v40,
          (__int64)&v36,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)&v35,
          (__int64)&v53);
      }
    }
  }
  else if ( v9 < 0 && (v23 = v4 + 80, v9 == *(_DWORD *)(v23 + 8)) && v23 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v25 = FileExplorerLogging::Provider(v24);
    if ( *(_DWORD *)v25 > 5u && tlgKeywordOn((__int64)v25, 0x400000000000LL, v26, v25) )
    {
      v28 = *(const WCHAR **)(v23 + 120);
      v29 = *((_QWORD *)this + 34);
      v52[0] = *(const CHAR **)(v23 + 112);
      v53 = *(_DWORD *)(v23 + 104);
      v51 = *(const CHAR **)(v23 + 96);
      v50 = *(const CHAR **)(v23 + 88);
      v35 = *(_DWORD *)(v23 + 80);
      v49 = *(const CHAR **)(v23 + 72);
      v38 = *(_DWORD *)(v23 + 32);
      v48 = *(const CHAR **)(v23 + 24);
      v37 = *(_DWORD *)v23;
      v47 = *(const CHAR **)(v23 + 128);
      v36 = *(_DWORD *)(v23 + 64);
      v46 = *(const CHAR **)(v23 + 56);
      v39 = *(_DWORD *)(v23 + 8);
      v40 = v28;
      v45 = 0x1000000LL;
      v44 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v27,
        byte_18047DFEB,
        (const GUID *)(v29 + 8),
        v27,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v39,
        &v46,
        (__int64)&v36,
        &v47,
        (__int64)&v37,
        (const WCHAR **)&v48,
        (__int64)&v38,
        &v49,
        (__int64)&v35,
        &v50,
        (const WCHAR **)&v51,
        (__int64)&v53,
        v52,
        &v40);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v31 = FileExplorerLogging::Provider(v30);
    v32 = (__int64)v31;
    if ( *(_DWORD *)v31 > 5u && tlgKeywordOn((__int64)v31, 0x400000000000LL) )
    {
      v33 = GetCurrentThreadId();
      v34 = *((_QWORD *)this + 34);
      v53 = v33;
      v35 = *(_DWORD *)(v34 + 72);
      v40 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v32,
        byte_18047DF94,
        (const GUID *)(v34 + 8),
        0LL,
        (__int64)&v40,
        (__int64)&v35,
        (__int64)&v53);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
