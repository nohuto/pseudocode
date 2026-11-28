/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180163CB8
 * Callers:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180163B28 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F0000 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 * Callees:
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801642C0 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z @ 0x1801643D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801644D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1801644D0.c)
 */

__int64 __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  int v12; // [rsp+A0h] [rbp-19h] BYREF
  int v13; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v22[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+120h] [rbp+67h] BYREF
  __int64 v24; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v4 = a1[34];
    v5 = *(_DWORD *)(v4 + 72);
    if ( v5 >= 0 || v5 != *(_DWORD *)(v4 + 88) || v4 == -80 )
    {
      v8 = OpenWithLogging::Provider();
      v9 = (int)v8;
      if ( *(_DWORD *)v8 > 2u
        && (*((_QWORD *)v8 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v8 + 3) & 0x200000000000LL) == *((_QWORD *)v8 + 3) )
      {
        v10 = a1[34];
        v25 = *(_QWORD *)(v10 + 56);
        v26 = *(_QWORD *)(v10 + 48);
        LODWORD(v24) = GetCurrentThreadId();
        LODWORD(v23) = a2;
        v14 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v9,
          (int)&dword_1806A21CF,
          (__int64)&v14,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v26,
          (__int64)&v25);
      }
    }
    else
    {
      v6 = OpenWithLogging::Provider();
      if ( *(_DWORD *)v6 > 2u
        && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
      {
        v7 = a1[34];
        v15 = *(_QWORD *)(v4 + 200);
        v16 = *(_QWORD *)(v4 + 192);
        LODWORD(v24) = *(_DWORD *)(v4 + 184);
        v17 = *(_QWORD *)(v4 + 176);
        v18 = *(_QWORD *)(v4 + 168);
        LODWORD(v23) = *(_DWORD *)(v4 + 160);
        v19 = *(_QWORD *)(v4 + 152);
        LODWORD(v25) = *(_DWORD *)(v4 + 112);
        v20 = *(_QWORD *)(v4 + 104);
        LODWORD(v26) = *(_DWORD *)(v4 + 80);
        v21 = *(_QWORD *)(v4 + 208);
        v12 = *(_DWORD *)(v4 + 144);
        v22[0] = *(_QWORD *)(v4 + 136);
        v13 = *(_DWORD *)(v4 + 88);
        v14 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v6,
          (int)&dword_1806A20B8,
          v7 + 8,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)v22,
          (__int64)&v12,
          (__int64)&v21,
          (__int64)&v26,
          (__int64)&v20,
          (__int64)&v25,
          (__int64)&v19,
          (__int64)&v23,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v24,
          (__int64)&v16,
          (__int64)&v15);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
