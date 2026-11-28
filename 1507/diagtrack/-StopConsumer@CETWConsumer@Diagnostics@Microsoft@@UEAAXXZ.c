/*
 * XREFs of ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180089B00
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumer(
        Microsoft::Diagnostics::CETWConsumer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const struct _TlgProvider_t *v5; // rcx
  DWORD v6; // eax
  const void *v7; // rdx
  signed int LastError; // eax
  unsigned __int64 v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  v5 = (const struct _TlgProvider_t *)*((_QWORD *)this + 3);
  if ( v5 != (const struct _TlgProvider_t *)-1LL )
  {
    v6 = CloseTrace((TRACEHANDLE)v5);
    if ( v6 && v6 != 7007 )
    {
      SetLastError(v6);
      LastError = GetLastError();
      v9 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v9 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
      JUMPOUT(0x180089C1DLL);
    }
    *((_QWORD *)this + 3) = -1LL;
  }
  if ( HIBYTE(word_1801437A7) )
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v7 = &unk_180112C0D;
      goto LABEL_16;
    }
  }
  else
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v10, 0);
    if ( (v10 & 8) != 0 )
    {
      Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(this);
      return;
    }
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v7 = &unk_180112C52;
LABEL_16:
      TlgWrite(v5, v7, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
