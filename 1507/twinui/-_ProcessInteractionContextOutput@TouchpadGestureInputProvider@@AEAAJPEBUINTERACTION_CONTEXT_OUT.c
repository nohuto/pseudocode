/*
 * XREFs of ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804EB41C
 * Callers:
 *     ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804EB5D0 (-s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessInteractionContextOutput(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v2 = *((_QWORD *)this + 4);
  v7 = *((_DWORD *)this + 12);
  v8 = *((_DWORD *)this + 14);
  v3 = (*(__int64 (__fastcall **)(__int64, int *, const struct INTERACTION_CONTEXT_OUTPUT *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &v7,
         a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
