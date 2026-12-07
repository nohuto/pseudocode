/*
 * XREFs of ?ProcessSetTransform@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVisual@@QEAAXPEAVCTransform3D@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessSetTransform(
        struct CResource **this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETTRANSFORM *a3)
{
  unsigned int v3; // eax
  struct CTransform3D *v5; // rdx
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rcx

  v3 = *((_DWORD *)a3 + 2);
  v5 = 0LL;
  v6 = 0;
  if ( !v3
    || v3 < *((_DWORD *)a2 + 7)
    && (v8 = *((_DWORD *)a2 + 6) * v3, v9 = *((_QWORD *)a2 + 5), v10 = (unsigned int)v8, *(_DWORD *)(v8 + v9))
    && (v11 = *(_QWORD *)(v8 + v9 + 8)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, 146LL)
    && (v5 = *(struct CTransform3D **)(v10 + v9 + 8)) != 0LL )
  {
    CVisual::SetTransform(this, v5);
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x94Fu, 0LL);
  }
  return v6;
}
