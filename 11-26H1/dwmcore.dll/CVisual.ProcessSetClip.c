/*
 * XREFs of ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetClip@CVisual@@QEAAXPEAVCGeometry@@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessSetClip(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETCLIP *a3)
{
  unsigned int v3; // r9d
  struct CGeometry *v5; // rdx
  unsigned int v6; // ebx
  int v9; // r9d
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rcx

  v3 = *((_DWORD *)a3 + 2);
  v5 = 0LL;
  v6 = 0;
  if ( !v3
    || HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), v3)
    && (v11 = (unsigned int)(*(_DWORD *)(v10 + 24) * v9),
        v12 = *(_QWORD *)(v10 + 40),
        v13 = (unsigned int)v11,
        (v14 = *(_QWORD *)(v11 + v12 + 8)) != 0)
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, 55LL)
    && (v5 = *(struct CGeometry **)(v13 + v12 + 8)) != 0LL )
  {
    CVisual::SetClip(this, v5);
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xA27u, 0LL);
  }
  return v6;
}
