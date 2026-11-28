/*
 * XREFs of ?s_InteractionContextCallback@CPressAndHoldGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::s_InteractionContextCallback(
        void *a1,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  (*(void (__fastcall **)(void *, const struct INTERACTION_CONTEXT_OUTPUT *))(*(_QWORD *)a1 + 160LL))(a1, a2);
}
