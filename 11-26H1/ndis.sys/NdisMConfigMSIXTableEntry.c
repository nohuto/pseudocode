/*
 * XREFs of NdisMConfigMSIXTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qLLL
 *     WPP_RECORDER_SF_qLLLL
 */

NDIS_STATUS __stdcall NdisMConfigMSIXTableEntry(
        NDIS_HANDLE NdisMiniportHandle,
        PNDIS_MSIX_CONFIG_PARAMETERS MSIXConfigParameters)
{
  NDIS_STATUS v4; // ebp
  _NDIS_MSIX_TABLE_CONFIG *p_ConfigOperation; // rdi
  _NDIS_MSIX_TABLE_CONFIG v6; // ecx
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rax
  NDIS_STATUS v9; // eax
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = -1073741637;
  p_ConfigOperation = &MSIXConfigParameters->ConfigOperation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MSIXConfigParameters,
      7u,
      0x15u,
      (LPGUID)&WPP_089a512067333d51f5b66ea612d009fe_Traceguids,
      NdisMiniportHandle,
      *p_ConfigOperation,
      MSIXConfigParameters->TableEntry,
      MSIXConfigParameters->MessageNumber);
  }
  if ( MSIXConfigParameters->Header.Revision && MSIXConfigParameters->Header.Size >= 0x10u )
  {
    v6 = *p_ConfigOperation;
    if ( *p_ConfigOperation == NdisMSIXTableConfigUnmaskTableEntry )
    {
      v7 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 537);
      if ( !v7 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      if ( v6 == NdisMSIXTableConfigSetTableEntry )
      {
        v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 535);
        if ( !v8 )
        {
          goto LABEL_16;
        }
        v9 = v8(
               *((_QWORD *)NdisMiniportHandle + 534),
               MSIXConfigParameters->TableEntry,
               MSIXConfigParameters->MessageNumber);
LABEL_15:
        v4 = v9;
        goto LABEL_16;
      }
      if ( v6 != NdisMSIXTableConfigMaskTableEntry )
      {
        v4 = -1073741811;
LABEL_16:
        p_ConfigOperation = &MSIXConfigParameters->ConfigOperation;
        goto LABEL_18;
      }
      v7 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 536);
      if ( !v7 )
      {
        goto LABEL_16;
      }
    }
    v9 = v7(*((_QWORD *)NdisMiniportHandle + 534), MSIXConfigParameters->TableEntry);
    goto LABEL_15;
  }
  v4 = -1073741811;
LABEL_18:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = MSIXConfigParameters->MessageNumber;
    LODWORD(v12) = MSIXConfigParameters->TableEntry;
    SLODWORD(v11) = *p_ConfigOperation;
    WPP_RECORDER_SF_qLLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MSIXConfigParameters,
      7u,
      0x16u,
      (LPGUID)&WPP_089a512067333d51f5b66ea612d009fe_Traceguids,
      (char)NdisMiniportHandle,
      v11,
      v12,
      v13,
      v4);
  }
  return v4;
}
