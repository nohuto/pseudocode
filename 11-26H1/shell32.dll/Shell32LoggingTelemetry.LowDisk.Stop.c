/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  __int64 v4; // rdi
  int v9; // eax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  int v26; // [rsp+ECh] [rbp-64h] BYREF
  int v27; // [rsp+F0h] [rbp-60h] BYREF
  int v28; // [rsp+F4h] [rbp-5Ch] BYREF
  __int64 v29; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+100h] [rbp-50h] BYREF
  __int64 v31; // [rsp+108h] [rbp-48h] BYREF
  __int64 v32; // [rsp+110h] [rbp-40h] BYREF
  __int64 v33; // [rsp+118h] [rbp-38h] BYREF
  __int64 v34; // [rsp+120h] [rbp-30h] BYREF
  __int64 v35; // [rsp+128h] [rbp-28h] BYREF
  __int64 v36; // [rsp+130h] [rbp-20h] BYREF
  __int64 v37; // [rsp+138h] [rbp-18h] BYREF
  __int64 v38; // [rsp+140h] [rbp-10h] BYREF
  __int64 v39; // [rsp+148h] [rbp-8h] BYREF
  __int64 v40; // [rsp+180h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || v4 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = Shell32Logging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u )
    {
      LODWORD(v40) = a4;
      v22 = a3;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v29 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_18069A12D,
        (const GUID *)(v17 + 8),
        v18,
        (__int64)&v29,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v40);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = Shell32Logging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u )
    {
      v31 = *(_QWORD *)(v4 + 200);
      v32 = *(_QWORD *)(v4 + 192);
      v12 = *(_QWORD *)(v4 + 128);
      v27 = *(_DWORD *)(v4 + 184);
      v13 = *((_QWORD *)this + 34);
      v33 = *(_QWORD *)(v4 + 176);
      v34 = *(_QWORD *)(v4 + 168);
      v28 = *(_DWORD *)(v4 + 160);
      v35 = *(_QWORD *)(v4 + 152);
      v19 = *(_DWORD *)(v4 + 112);
      v36 = *(_QWORD *)(v4 + 104);
      v20 = *(_DWORD *)(v4 + 80);
      v37 = *(_QWORD *)(v4 + 208);
      v21 = *(_DWORD *)(v4 + 144);
      v38 = *(_QWORD *)(v4 + 136);
      v22 = *(_DWORD *)(v4 + 88);
      v30 = v12;
      v25 = *(_DWORD *)(v4 + 148);
      LODWORD(v12) = *(_DWORD *)(v4 + 96);
      LODWORD(v40) = a4;
      v23 = a3;
      v24 = a2;
      v26 = v12;
      v39 = 0x1000000LL;
      v29 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v11,
        (unsigned __int8 *)dword_18069A238,
        (const GUID *)(v13 + 8),
        (__int64)v11,
        (__int64)&v29,
        (__int64)&v39,
        (__int64)&v22,
        (const char **)&v38,
        (__int64)&v21,
        (const char **)&v37,
        (__int64)&v20,
        (const WCHAR **)&v36,
        (__int64)&v19,
        (const char **)&v35,
        (__int64)&v28,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v27,
        (const char **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v26,
        (__int64)&v25,
        (const char **)&v30,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v40);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
