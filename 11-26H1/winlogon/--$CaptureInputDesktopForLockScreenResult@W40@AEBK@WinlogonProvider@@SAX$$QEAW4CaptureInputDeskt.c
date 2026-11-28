/*
 * XREFs of ??$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@AEBK@Z @ 0x140050BA8
 * Callers:
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140052D04 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039AB0 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

char __fastcall WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,unsigned long const &>(
        _BYTE *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  int v6; // ecx
  _BYTE v8[4]; // [rsp+40h] [rbp-38h] BYREF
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
      v8[0] = *a1;
      v9 = v6;
      v10 = 0x1000000LL;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v5,
                     byte_1400CA6A8,
                     (const GUID *)&v11,
                     v5,
                     (__int64)v8,
                     (__int64)&v9,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
