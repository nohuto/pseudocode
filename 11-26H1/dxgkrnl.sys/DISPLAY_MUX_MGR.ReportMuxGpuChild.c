/*
 * XREFs of ?ReportMuxGpuChild@DISPLAY_MUX_MGR@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 * Callers:
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DoesMuxAcpiNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     ?ReportMuxGpuChild@DISPLAY_MUX_PAIRING@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 *     ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DISPLAY_MUX_MGR::ReportMuxGpuChild(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // edx
  UNICODE_STRING v9; // [rsp+20h] [rbp-30h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-10h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(a1 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    if ( !*(_QWORD *)(a1 + 72) )
    {
      v6 = -1073741823;
      DISPLAY_MUX_MGR::SetMdmStatus(a1, 3, -1073741823);
      goto LABEL_12;
    }
    DestinationString = 0LL;
    v9 = 0LL;
    RtlInitAnsiString(&DestinationString, (PCSZ)(a2 + 96));
    v6 = RtlAnsiStringToUnicodeString(&v9, &DestinationString, 1u);
    if ( v6 >= 0 )
    {
      if ( DISPLAY_MUX_PAIRING::DoesMuxAcpiNameMatch(*(DISPLAY_MUX_PAIRING **)(a1 + 72), &v9) )
      {
        v6 = DISPLAY_MUX_PAIRING::ReportMuxGpuChild(*(_QWORD *)(a1 + 72), (_OWORD *)a2, a3);
        goto LABEL_11;
      }
      v6 = -1073741823;
      v7 = 6;
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v7 = 8;
      WdLogGlobalForLineNumber = 2943;
    }
    DISPLAY_MUX_MGR::SetMdmStatus(a1, v7, v6);
LABEL_11:
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v9);
    goto LABEL_12;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2923;
  v6 = -1073741762;
LABEL_12:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return (unsigned int)v6;
}
