/*
 * XREFs of ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 * Callers:
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 * Callees:
 *     ??0CPenBarrelKeyVisual@@IEAA@_K@Z
 *     ??2CContainerVisual@@KAPEAX_K@Z
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CPenBarrelKeyVisual>(__int64 a1, CBaseObject **a2)
{
  CPenBarrelKeyVisual *v4; // rax
  CPenBarrelKeyVisual *v5; // rax
  CBaseObject *v6; // rbx
  DWORD v7; // edi
  unsigned int v8; // eax

  if ( !a2 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x3Cu, 0LL);
    return v7;
  }
  v4 = (CPenBarrelKeyVisual *)CContainerVisual::operator new(0x110uLL);
  if ( v4 )
  {
    v5 = CPenBarrelKeyVisual::CPenBarrelKeyVisual(v4, a1);
    v6 = v5;
    if ( v5 )
    {
      v7 = CPenBarrelKeyVisual::Initialize(v5);
      if ( (v7 & 0x80000000) == 0 )
      {
        *a2 = v6;
        return v7;
      }
      v8 = 66;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
  v8 = 64;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v7;
}
