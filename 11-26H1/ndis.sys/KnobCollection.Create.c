/*
 * XREFs of ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 * Callers:
 *     ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtr@VExecutionContextCpuKnobCollection@@@@YA?AV?$unique_ptr@VExecutionContextCpuKnobCollection@@U?$KFreePool@VExecutionContextCpuKnobCollection@@@@@wistd@@K_K@Z
 *     ??$MakeSizedPoolPtr@VInterfaceProfileKnobCollection@@@@YA?AV?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@K_K@Z
 *     ??$MakeSizedPoolPtr@VNetSetupKnobCollection@@@@YA?AV?$unique_ptr@VNetSetupKnobCollection@@U?$KFreePool@VNetSetupKnobCollection@@@@@wistd@@K_K@Z
 *     ??$MakeSizedPoolPtr@VRegistryKnobCollection@@@@YA?AV?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@K_K@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

struct KnobCollection *__fastcall KnobCollection::Create(
        struct KnobNamespace *a1,
        const struct KnobDescriptor *a2,
        __int64 a3,
        unsigned __int8 (*a4)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        int (*a5)(void *, const struct KnobDescriptor *, unsigned __int64))
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  SIZE_T v9; // r8
  _CONFIG_KNOB_NAMESPACE_TYPE NamespaceType; // r9d
  __int32 v11; // r9d
  __int32 v12; // r9d
  void **SizedPool; // rax
  void *v14; // rdx
  void (__fastcall ***v15)(PVOID, _QWORD); // rbx
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  void (__fastcall ***v18)(PVOID, _QWORD); // rbx
  void (__fastcall ***v19)(PVOID, _QWORD); // rbx
  int (*v21)(void *, const struct KnobDescriptor *, unsigned __int64); // rax
  _QWORD *v22; // rax
  unsigned __int64 *p_DefaultValue; // r15
  unsigned __int64 v24; // rcx
  PVOID P; // [rsp+60h] [rbp+30h] BYREF
  PVOID v26; // [rsp+78h] [rbp+48h] BYREF

  v26 = a4;
  v5 = a3;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(
    &v26,
    a2,
    24 * (a3 + 3));
  NamespaceType = a1->m_id.NamespaceType;
  if ( NamespaceType )
  {
    v11 = NamespaceType - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          NT_ASSERT("false");
        }
        SizedPool = (void **)MakeSizedPoolPtr<ExecutionContextCpuKnobCollection>(&P, v8, v9);
      }
      else
      {
        SizedPool = (void **)MakeSizedPoolPtr<InterfaceProfileKnobCollection>(&P, v8, v9);
      }
    }
    else
    {
      SizedPool = (void **)MakeSizedPoolPtr<NetSetupKnobCollection>(&P, v8, v9);
    }
    v14 = *SizedPool;
    *SizedPool = 0LL;
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(&v26, v14);
    v15 = (void (__fastcall ***)(PVOID, _QWORD))P;
    P = 0LL;
    if ( v15 )
    {
      (**v15)(v15, 0LL);
      ExFreePoolWithTag(v15, 0);
    }
    v16 = v26;
  }
  else
  {
    v17 = MakeSizedPoolPtr<RegistryKnobCollection>(&P, v8, v9);
    v18 = (void (__fastcall ***)(PVOID, _QWORD))v26;
    v16 = (_QWORD *)*v17;
    *v17 = 0LL;
    if ( v18 )
    {
      (**v18)(v18, 0LL);
      ExFreePoolWithTag(v18, 0);
    }
    v19 = (void (__fastcall ***)(PVOID, _QWORD))P;
    P = 0LL;
    if ( v19 )
    {
      (**v19)(v19, 0LL);
      ExFreePoolWithTag(v19, 0);
    }
  }
  if ( v16 )
  {
    v21 = a5;
    v16[8] = a2;
    v16[7] = v5;
    v16[3] = a1;
    v16[4] = 0LL;
    v16[5] = v21;
    v16[6] = 0LL;
    if ( v5 )
    {
      v22 = v16 + 9;
      p_DefaultValue = &a2->DefaultValue;
      do
      {
        *((_DWORD *)v22 + 2) = 0;
        v22 += 3;
        v24 = *p_DefaultValue;
        p_DefaultValue += 6;
        *(v22 - 3) = v24;
        *((_DWORD *)v22 - 3) = 1;
        --v5;
      }
      while ( v5 );
    }
    v26 = 0LL;
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(&v26, 0LL);
    return (struct KnobCollection *)v16;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_0d3df21b34c634c4ec6d6bcb69b42c7f_Traceguids);
    }
    return 0LL;
  }
}
