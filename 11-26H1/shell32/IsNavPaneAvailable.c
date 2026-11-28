/*
 * XREFs of IsNavPaneAvailable @ 0x180539C10
 * Callers:
 *     IsNavPaneVisible @ 0x180539C70 (IsNavPaneVisible.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3848 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall IsNavPaneAvailable(struct IUnknown *a1, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0;
  v6 = EP_NavPane;
  if ( (int)CanShowPaneAux(L"PageSpaceControlSizer_Visible", &GUID_NULL, &v6, a4, a1, &v7) >= 0 )
    return ((unsigned __int8)~(_BYTE)v7 >> 1) & 1;
  return v4;
}
