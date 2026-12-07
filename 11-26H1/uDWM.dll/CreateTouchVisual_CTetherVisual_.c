/*
 * XREFs of ??$CreateTouchVisual@VCTetherVisual@@@@YAJ_KPEAPEAVCTetherVisual@@@Z
 * Callers:
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 * Callees:
 *     ??0CTetherVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CreateTouchVisual<CTetherVisual>(__int64 a1, CBaseObject **a2)
{
  DWORD v4; // ebx
  CTetherVisual *v5; // rax
  CBaseObject **v6; // rax
  CBaseObject *v7; // rdi
  unsigned int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v5 = (CTetherVisual *)DefaultHeap::AllocClear(0x130uLL);
    if ( !v5 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v6 = (CBaseObject **)CTetherVisual::CTetherVisual(v5, a1);
    v7 = (CBaseObject *)v6;
    if ( v6 )
    {
      v4 = CTetherVisual::Initialize(v6);
      if ( (v4 & 0x80000000) == 0 )
      {
        *a2 = v7;
        return v4;
      }
      v8 = 66;
    }
    else
    {
      v4 = -2147024882;
      v8 = 64;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v8, 0LL);
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
  }
  else
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x3Cu, 0LL);
  }
  return v4;
}
