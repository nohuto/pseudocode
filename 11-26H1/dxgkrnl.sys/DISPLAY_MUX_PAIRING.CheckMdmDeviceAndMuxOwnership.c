/*
 * XREFs of ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_PAIRING@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 * Callers:
 *     ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_MGR@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 * Callees:
 *     ?DoesGpuChildMatchMuxTargets@DISPLAY_MUX_DEVICE@@QEAA?AW4MUX_GPU_CHILD@@PEBU_UNICODE_STRING@@@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::CheckMdmDeviceAndMuxOwnership(
        const UNICODE_STRING **this,
        const struct _DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT *a2,
        unsigned __int8 *a3,
        bool *a4)
{
  __int64 v7; // rdx
  __int64 result; // rax
  NTSTATUS v9; // eax
  unsigned __int32 v10; // edi
  int DoesGpuChildMatchMuxTargets; // eax
  UNICODE_STRING v12; // [rsp+20h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0;
  *a4 = 0;
  if ( DISPLAY_MUX_PAIRING::IsOperational((DISPLAY_MUX_PAIRING *)this) )
  {
    DestinationString = 0LL;
    v12 = 0LL;
    RtlInitAnsiString(&DestinationString, (PCSZ)(v7 + 224));
    v9 = RtlAnsiStringToUnicodeString(&v12, &DestinationString, 1u);
    v10 = v9;
    if ( v9 >= 0 )
    {
      DoesGpuChildMatchMuxTargets = DISPLAY_MUX_DEVICE::DoesGpuChildMatchMuxTargets(this[1], &v12);
      if ( (unsigned int)(DoesGpuChildMatchMuxTargets - 1) <= 1 )
      {
        *a3 = 1;
      }
      *a4 = DoesGpuChildMatchMuxTargets == LODWORD(this[1][4].Buffer);
      ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v12);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 2497;
      ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v12);
      return v10;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741823LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 2482;
  }
  return result;
}
