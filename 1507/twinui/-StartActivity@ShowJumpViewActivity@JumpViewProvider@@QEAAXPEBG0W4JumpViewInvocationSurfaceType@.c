/*
 * XREFs of ?StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@E@Z @ 0x18025B4C4
 * Callers:
 *     ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@Z @ 0x18025969C (--$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@ShowJu.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z @ 0x180496F70 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z.c)
 */

void __fastcall JumpViewProvider::ShowJumpViewActivity::StartActivity(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        char a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  const GUID *v16; // rax
  int v17; // [rsp+30h] [rbp-61h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-5Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-51h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-31h]
  int v21; // [rsp+68h] [rbp-29h]
  int v22; // [rsp+6Ch] [rbp-25h]
  _BYTE v23[16]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v24[16]; // [rsp+80h] [rbp-11h] BYREF
  int *v25; // [rsp+90h] [rbp-1h]
  int v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+9Ch] [rbp+Bh]
  char *v28; // [rsp+A0h] [rbp+Fh]
  int v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+ACh] [rbp+1Bh]

  wil::ActivityBase<1,70368744177664,5>::zInternalStart(a1);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(const struct _TlgProvider_t **)(v12 + 40);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 40), 0x400000000000uLL) )
  {
    v22 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v21 = 4;
    v14 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v14);
    v15 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v15);
    v27 = 0;
    v30 = 0;
    v25 = &v17;
    v28 = &a5;
    v17 = a4;
    v26 = 4;
    v29 = 1;
    v16 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v13, &unk_180620107, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(a1, v9, v10, v11);
}
