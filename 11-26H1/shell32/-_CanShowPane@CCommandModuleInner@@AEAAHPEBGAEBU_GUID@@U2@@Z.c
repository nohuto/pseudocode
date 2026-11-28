/*
 * XREFs of ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x1800C323C
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801AEE70 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3848 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_CanShowPane(
        CCommandModuleInner *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct _GUID *a4)
{
  unsigned int v4; // ebx
  struct IUnknown *v6; // [rsp+20h] [rbp-28h]
  struct _GUID v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v6 = (struct IUnknown *)*((_QWORD *)this + 27);
  v4 = 0;
  v7 = *a4;
  v8 = 0;
  if ( (int)CanShowPaneAux(a2, a3, &v7, a4, v6, &v8) >= 0 )
    return ((unsigned __int8)~(_BYTE)v8 >> 1) & 1;
  return v4;
}
