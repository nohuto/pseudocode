/*
 * XREFs of ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1_NDIS_FILTER_BLOCK@@QEAA@XZ
 *     ??1_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 *     ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 *     ??1_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(void **a1, void *a2)
{
  void (__fastcall ***v2)(void *, _QWORD); // rbx

  v2 = (void (__fastcall ***)(void *, _QWORD))*a1;
  *a1 = a2;
  if ( v2 )
  {
    (**v2)(v2, 0LL);
    ExFreePoolWithTag(v2, 0);
  }
}
