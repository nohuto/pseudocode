/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x180094E20
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18006BDA0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180021540 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x1800950E0 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  __int64 (__fastcall *v2)(struct IUnknown **); // rsi
  int v3; // eax
  __int64 (__fastcall *v4)(CFrameWorkItem *__hidden, int); // rbp
  int v5; // eax
  int v6; // esi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 (__fastcall **)(struct IUnknown **))(**((_QWORD **)this + 9) + 24LL);
  if ( v2 == CGetPropertiesWorkItem::DoWork )
    v3 = CGetPropertiesWorkItem::DoWork(*((struct IUnknown ***)this + 9));
  else
    v3 = v2(*((struct IUnknown ***)this + 9));
  v4 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(**((_QWORD **)this + 9) + 32LL);
  if ( v4 == CFrameWorkItem::SetDispatchable )
    v5 = CFrameWorkItem::SetDispatchable(*((CFrameWorkItem **)this + 9), v3 >= 0);
  else
    v5 = v4(*((CFrameWorkItem **)this + 9), v3 >= 0);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = -2147467259;
    if ( *((_QWORD *)this + 10) )
    {
      v6 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 80),
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v8,
             1);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 32LL))(v8);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)v6;
}
