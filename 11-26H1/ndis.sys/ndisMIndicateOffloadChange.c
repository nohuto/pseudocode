/*
 * XREFs of ?ndisMIndicateOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 * Callers:
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_LLq
 */

char __fastcall ndisMIndicateOffloadChange(struct _NDIS_MINIPORT_BLOCK *a1, int a2, _WORD *a3, unsigned int a4)
{
  char v5; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  size_t v11; // rsi
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  int v13; // ebp
  char v14; // r14
  _NDIS_MINIPORT_OFFLOAD *v15; // rcx
  unsigned int Flags; // eax
  unsigned int v17; // eax
  KIRQL v18; // dl
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( a1->Offload && a4 >= 0x70 && *(_BYTE *)a3 == 0xA7 && a3[1] >= 0x70u && *((_BYTE *)a3 + 1) )
  {
    if ( (unsigned int)Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline() && (unsigned __int16)a3[1] > a4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_LLq(
          WPP_GLOBAL_Control->AutoLogContext,
          v9,
          v10,
          0xCu,
          (LPGUID)&WPP_f6ad9d2418363d9c6bf307c7a58137f6_Traceguids,
          (unsigned __int16)a3[1],
          a4,
          a1);
      }
    }
    else
    {
      v11 = 220LL;
      Offload = a1->Offload;
      v13 = (a1->DeviceFlags & 2) != 0 ? -7 : -1;
      if ( a2 == 1073872902 )
      {
        memset(&Offload->MiniportCurrentConfig, 0, sizeof(Offload->MiniportCurrentConfig));
        if ( a3[1] < 0xDCu )
        {
          v11 = (unsigned __int16)a3[1];
        }
        memmove(&a1->Offload->MiniportCurrentConfig, a3, v11);
        a1->Offload->MiniportCurrentConfig.Flags &= v13;
      }
      else
      {
        v14 = Offload->MiniportHardwareCapabilities.Flags & 1;
        memset(&Offload->MiniportHardwareCapabilities, 0, sizeof(Offload->MiniportHardwareCapabilities));
        if ( a3[1] < 0xDCu )
        {
          v11 = (unsigned __int16)a3[1];
        }
        memmove(&a1->Offload->MiniportHardwareCapabilities, a3, v11);
        v15 = a1->Offload;
        Flags = v15->MiniportHardwareCapabilities.Flags;
        if ( v14 )
        {
          v17 = Flags | 1;
        }
        else
        {
          v17 = Flags & 0xFFFFFFFE;
        }
        v15->MiniportHardwareCapabilities.Flags = v17;
        a1->Offload->MiniportHardwareCapabilities.Flags &= v13;
      }
      v5 = 1;
    }
  }
  v18 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v18);
  return v5;
}
