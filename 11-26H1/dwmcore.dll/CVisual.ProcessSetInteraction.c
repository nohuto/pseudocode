/*
 * XREFs of ?ProcessSetInteraction@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETINTERACTION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqxxpp_EventWriteTransfer
 */

__int64 __fastcall CVisual::ProcessSetInteraction(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETINTERACTION *a3)
{
  unsigned int v3; // r9d
  struct CInteraction *v4; // rbx
  int v8; // r9d
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  signed __int32 v13; // eax
  unsigned __int32 v14; // edi

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0LL;
  if ( v3 )
  {
    if ( HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), v3)
      && (v9 = (unsigned int)(*((_DWORD *)a2 + 6) * v8),
          v10 = *((_QWORD *)a2 + 5),
          v11 = (unsigned int)v9,
          (v12 = *(_QWORD *)(v9 + v10 + 8)) != 0)
      && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, 64LL) )
    {
      v4 = *(struct CInteraction **)(v11 + v10 + 8);
    }
    else
    {
      v4 = 0LL;
    }
  }
  v13 = CVisual::SetInteraction(this, v4);
  v14 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xC37u, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x800000) != 0 )
  {
    McTemplateU0qqqxxpp_EventWriteTransfer(
      ((unsigned __int64)*((unsigned int *)a2 + 12) << 32) | *((unsigned int *)a3 + 2),
      (unsigned __int64)*((unsigned int *)a2 + 12) << 32,
      *((unsigned int *)a2 + 12),
      *((_DWORD *)a3 + 1),
      *((_DWORD *)a3 + 2),
      *((_DWORD *)a3 + 1),
      *((_DWORD *)a3 + 2),
      (char)v4,
      (char)v4);
  }
  return v14;
}
