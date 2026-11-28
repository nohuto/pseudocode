/*
 * XREFs of ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z @ 0x140050D78
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14003C5D4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

char __fastcall WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID &,unsigned long &>(int *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  int v6; // ecx
  int v8; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+44h] [rbp-34h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF

  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  v11 = g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  v4 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v9 = *a1;
      v8 = v6;
      v10 = 0x1000000LL;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v5,
                     byte_1400CA7F0,
                     (const GUID *)&v11,
                     v5,
                     (__int64)&v9,
                     (__int64)&v8,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
