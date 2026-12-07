/*
 * XREFs of ?StartTransition@CAccent@@QEAAJXZ
 * Callers:
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ??0CAccentTransition@@QEAA@XZ
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CAccent::StartTransition(CBaseObject ****this)
{
  signed __int32 updated; // edi
  CBaseObject ***v3; // rcx
  CAccentTransition *v4; // rax
  CAccentTransition *v5; // rax
  unsigned int v6; // eax
  CBaseObject ***v7; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  updated = CAccent::_UpdateResources(this);
  if ( updated < 0 )
  {
    v6 = 722;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v6, 0LL);
    v7 = this[33];
    if ( v7 )
    {
      CBaseObject::Release((CBaseObject *)(v7 + 1));
      this[33] = 0LL;
    }
    return (unsigned int)updated;
  }
  if ( !CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(this + 25))
    || !CAccent::_IsAnimationNeeded((CAccent *)this) )
  {
    updated = CAccent::EndTransition((CAccent *)this);
    if ( updated >= 0 )
    {
      return (unsigned int)updated;
    }
    v6 = 740;
    goto LABEL_13;
  }
  v3 = this[33];
  if ( v3 )
  {
    CBaseObject::Release((CBaseObject *)(v3 + 1));
  }
  v4 = (CAccentTransition *)DefaultHeap::AllocClear(0x28uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CAccentTransition::CAccentTransition(v4);
  this[33] = (CBaseObject ***)v5;
  updated = CAccentTransition::StartAnimation(v5, (const struct ACCENT_POLICY *)(this + 25), (struct CAccent *)this);
  if ( updated < 0 )
  {
    v6 = 735;
    goto LABEL_13;
  }
  return (unsigned int)updated;
}
