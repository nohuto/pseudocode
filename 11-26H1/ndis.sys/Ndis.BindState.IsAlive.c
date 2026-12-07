/*
 * XREFs of ?IsAlive@BindState@Ndis@@QEBA_NXZ
 * Callers:
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?GarbageCollectDeadBindings@BindStack@Ndis@@QEAAXXZ
 *     ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall Ndis::BindState::IsAlive(Ndis::BindState *this)
{
  return this->m_bindContext.m_numElements || this->m_bindSources != 0;
}
