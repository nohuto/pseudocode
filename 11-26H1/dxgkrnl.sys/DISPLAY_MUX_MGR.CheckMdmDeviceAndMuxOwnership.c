/*
 * XREFs of ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_MGR@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 * Callers:
 *     DpiFdoIsMdmDeviceAndOwnsMux
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_PAIRING@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 *     ?DoesMuxAcpiNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DISPLAY_MUX_MGR::CheckMdmDeviceAndMuxOwnership(
        const UNICODE_STRING ***this,
        const struct _DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT *a2,
        unsigned __int8 *a3,
        bool *a4)
{
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  UNICODE_STRING v11; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 2), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_DWORD *)this + 20) == 1 && this[9] )
  {
    DestinationString = 0LL;
    v11 = 0LL;
    RtlInitAnsiString(&DestinationString, (PCSZ)a2 + 96);
    v8 = RtlAnsiStringToUnicodeString(&v11, &DestinationString, 1u);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( DISPLAY_MUX_PAIRING::DoesMuxAcpiNameMatch((DISPLAY_MUX_PAIRING *)this[9], &v11) )
      {
        v9 = DISPLAY_MUX_PAIRING::CheckMdmDeviceAndMuxOwnership(this[9], a2, a3, a4);
      }
      else
      {
        v9 = -1073741823;
        WdLogSingleEntry1(4LL, -1073741823LL);
        WdLogGlobalForLineNumber = 3634;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 3627;
    }
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v11);
  }
  else
  {
    v9 = -1073741823;
    WdLogSingleEntry1(4LL, -1073741823LL);
    WdLogGlobalForLineNumber = 3613;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return v9;
}
