/*
 * XREFs of RaidAdapterSetSystemPowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     GetRaidAdapter
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterSetSystemPowerCompletion(__int64 a1, __int64 a2)
{
  char v3; // r15
  _DWORD *RaidAdapter; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  POWER_STATE v7; // ebx
  REQUEST_POWER_COMPLETE *v8; // r9
  void *Context; // rdx
  NTSTATUS v10; // esi
  bool v11; // cl
  char v12; // r14
  PIRP *Irp; // [rsp+28h] [rbp-30h]

  v3 = 1;
  RaidAdapter = GetRaidAdapter((_DEVICE_OBJECT *)a1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x2Bu,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      RaidAdapter,
      a2);
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(int *)(v5 + 24);
  v7.SystemState = (_SYSTEM_POWER_STATE)DevicePowerStateTable[v6];
  if ( RaidAdapter[86] < (int)v6 )
  {
    v3 = 0;
LABEL_7:
    v8 = (REQUEST_POWER_COMPLETE *)RaidAdapterSetDevicePowerCompletionRoutine;
    Context = (void *)a2;
    goto LABEL_8;
  }
  if ( !*((_QWORD *)RaidAdapter + 628) )
  {
    goto LABEL_7;
  }
  v8 = (REQUEST_POWER_COMPLETE *)StorPortAdapterPoFxD0Completion;
  Context = RaidAdapter;
LABEL_8:
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(v5 + 3) |= 1u;
  }
  v10 = *(_DWORD *)(a2 + 48);
  if ( v10 >= 0 )
  {
    v11 = (_DWORD)v6 != 1 && RaidAdapter[86] < (int)v6;
    RaidAdapter[88] = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 32LL);
    v12 = 2;
    *((_BYTE *)RaidAdapter + 356) = v11;
    RaidAdapter[86] = v6;
    v10 = PoRequestPowerIrp(*((PDEVICE_OBJECT *)RaidAdapter + 1), 2u, v7, v8, Context, 0LL);
    if ( v10 == STATUS_PENDING )
    {
      if ( v7.SystemState != PowerSystemWorking )
      {
        v12 = 4;
      }
      *((_BYTE *)RaidAdapter + 107) |= v12;
      v10 = 0;
    }
  }
  if ( v3 || v10 < 0 )
  {
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)RaidAdapter + 42));
  }
  else
  {
    v10 = STATUS_MORE_PROCESSING_REQUIRED;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Irp) = v10;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x2Cu,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      RaidAdapter,
      a2,
      Irp);
  }
  return (unsigned int)v10;
}
