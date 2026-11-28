/*
 * XREFs of ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x14006E56C
 * Callers:
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140071EA4 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140002740 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

char __fastcall WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
        int *a1,
        int *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  int v11; // r10d
  int v12; // edx
  int v14; // [rsp+50h] [rbp-11h] BYREF
  int v15; // [rsp+54h] [rbp-Dh] BYREF
  int v16; // [rsp+58h] [rbp-9h] BYREF
  int v17; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 v18; // [rsp+60h] [rbp-1h] BYREF
  __int64 v19; // [rsp+68h] [rbp+7h] BYREF
  __int128 v20; // [rsp+70h] [rbp+Fh] BYREF

  v20 = 0LL;
  WLGetTSActivityId(&v20);
  v9 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x200000000000LL);
    if ( (_BYTE)v9 )
    {
      v15 = *a4;
      v16 = *a2;
      v12 = *a5;
      v17 = *a1;
      v14 = v12;
      v18 = 0x1000000LL;
      v19 = a3;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v11,
                     (int)&unk_1400C91ED,
                     (int)&v20,
                     v10,
                     (__int64)&v17,
                     (__int64)&v16,
                     (const BYTE **)&v19,
                     (__int64)&v15,
                     (__int64)&v14,
                     (__int64)&v18);
    }
  }
  return (char)v9;
}
