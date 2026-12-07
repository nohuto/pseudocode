/*
 * XREFs of EditionPointerActivate
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 */

void __fastcall EditionPointerActivate(__int64 a1, unsigned __int16 a2, __int64 a3, struct tagPOINT *a4)
{
  xxxPointerActivateInternal(*(struct tagWND **)(a1 + 80), a2, a3, a4);
}
