/*
 * XREFs of ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?CreateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJ_K@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisual::CreateFromSharedHandle(__int64 a1, struct CVisual **a2)
{
  CVisual *v4; // rax
  DWORD v5; // ebx
  struct CVisualProxy **v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  struct CVisual *v9; // rdi
  unsigned int v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    v4 = (CVisual *)DefaultHeap::AllocClear(0x88uLL);
    if ( !v4 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v6 = (struct CVisualProxy **)CVisual::CVisual(v4);
    v9 = (struct CVisual *)v6;
    if ( v6 )
    {
      v5 = CVisual::InitializeFromSharedHandle(v6, a1, v7, v8);
      if ( (v5 & 0x80000000) == 0 )
      {
        *a2 = v9;
        return v5;
      }
      v11 = 48;
    }
    else
    {
      v5 = -2147024882;
      v11 = 46;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v11, 0LL);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
  }
  else
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x28u, 0LL);
  }
  return v5;
}
