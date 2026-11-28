/*
 * XREFs of ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PmGlobalDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  return (*(__int64 (**)(void))(**((_QWORD **)a1 + 8) + 8LL * **((unsigned __int8 **)a2 + 23)))();
}
