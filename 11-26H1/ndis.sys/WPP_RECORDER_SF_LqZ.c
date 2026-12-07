/*
 * XREFs of WPP_RECORDER_SF_LqZ
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LqZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rdi
  const wchar_t *v9; // rbx
  __int64 v12; // rax
  __int64 v14; // rcx
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rax

  v8 = L"NULL";
  v9 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a8 )
  {
    v14 = 8LL;
    goto LABEL_14;
  }
  v14 = *a8;
  if ( !(_WORD)v14 )
  {
LABEL_14:
    v15 = L"NULL";
    goto LABEL_15;
  }
  v15 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_15:
  v16 = a8;
  if ( !a8 )
  {
    v16 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, &a6, 4LL, &a7, 8LL, v16, 2LL, v15, v14, 0LL);
LABEL_2:
  if ( v9 )
  {
    v12 = *v9;
    if ( (_WORD)v12 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v9 + 1);
    }
  }
  else
  {
    v12 = 8LL;
  }
  if ( !v9 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, 9u, MessageGuid, a4, &a6, 4LL, &a7, 8LL, v9, 2LL, v8, v12, 0LL);
}
