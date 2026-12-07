/*
 * XREFs of ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 * Callers:
 *     ?ndisInitializeDmaSubsystem@@YAXXZ
 *     ?ndisMpHookNmrInitializeClient@@YAJXZ
 *     ?ndisPcwInitialize@@YAJXZ
 *     DriverEntry
 * Callees:
 *     <none>
 */

void __fastcall KPushLockManualConstruct::Initialize(KPushLockManualConstruct *this)
{
  *(_QWORD *)this = 0LL;
}
