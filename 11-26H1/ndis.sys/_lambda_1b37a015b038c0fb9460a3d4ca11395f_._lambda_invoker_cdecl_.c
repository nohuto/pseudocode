/*
 * XREFs of _lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?ReleaseShared@KLockHolder@@QEAAXXZ
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

void __fastcall lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  bool v5; // bl
  KLockHolder v6; // [rsp+20h] [rbp-28h] BYREF

  KLockThisShared::KLockThisShared((KLockThisShared *)&v6, (struct KPushLockBase *)qword_140125758 + 2);
  v4 = *(_QWORD *)(*a2 + 40);
  v5 = v4 && *(int *)(v4 + 64) < 0;
  KLockHolder::ReleaseShared(&v6);
  if ( v5 )
  {
    Ndis::BindStack::CreateDynamicBinding(
      (Ndis::BindStack *)(a1 + 5016),
      a2,
      (struct _NDIS_MINIPORT_BLOCK *)a1,
      TapiProxy);
  }
  KLockHolder::~KLockHolder(&v6);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((KRef<NDIS_BIND_PROTOCOL_DRIVER> *)a2);
}
