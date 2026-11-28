/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180272D78
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18013A640 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rax
  _QWORD *v8; // r10
  char IsEmpty; // al
  _QWORD *v10; // rcx
  const WCHAR **v11; // r10
  const WCHAR *v12; // rdx
  TraceLoggingHProvider v13; // r11
  char v15; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+34h] [rbp-35h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-9h] BYREF
  char *v19; // [rsp+70h] [rbp+7h]
  int v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+7Ch] [rbp+13h]
  _BYTE v22[16]; // [rsp+80h] [rbp+17h] BYREF
  int *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v4 + 40) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 40), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
      IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v8);
      v21 = 0;
      v15 = IsEmpty;
      v19 = &v15;
      v20 = 1;
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v10) )
        v12 = 0LL;
      else
        v12 = *v11;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v12);
      v25 = 0;
      v23 = &v16;
      v16 = a4;
      v24 = 4;
      LOBYTE(v4) = TlgWrite(
                     v13,
                     &unk_18062262B,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     6u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
