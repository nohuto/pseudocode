/*
 * XREFs of ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowCloakChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@_N2@Z
 * Callees:
 *     ?Create@CAccent@@SAJPEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?SetParentVisible@CAccent@@QEAAX_N@Z
 *     ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateAccent(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // edi
  int v5; // eax
  CBaseObject ****v6; // rbx
  struct CWindowData *v7; // rdx
  signed __int32 v8; // eax
  signed __int32 inserted; // eax
  __int64 v10; // rax
  unsigned int *v11; // rdx
  signed __int32 updated; // eax
  signed __int32 v13; // eax

  v2 = 0;
  v5 = *(_DWORD *)(*((_QWORD *)this + 87) + 168LL);
  if ( v5 == 3 || (unsigned int)(v5 - 4) <= 1 )
  {
    CWindowBackgroundTreatmentVisual::EnableTreatment(*((CWindowBackgroundTreatmentVisual **)this + 25));
  }
  v6 = (CBaseObject ****)((char *)this + 240);
  if ( CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(*((_QWORD *)this + 87) + 168LL)) )
  {
    if ( !*v6 )
    {
      v8 = CAccent::Create((struct CAccent **)this + 30);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xDF6u, 0LL);
        return v2;
      }
      *((_BYTE *)*v6 + 496) = (*(_DWORD *)(*((_QWORD *)this + 87) + 120LL) & 0x400000) != 0;
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 29),
                   *v6,
                   *((CBaseObject ****)this + 33));
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xDFCu, 0LL);
        return v2;
      }
      v6 = (CBaseObject ****)((char *)this + 240);
    }
    v10 = *((_QWORD *)this + 87);
    if ( !*(_DWORD *)(v10 + 176) && (*(_BYTE *)(v10 + 172) & 2) == 0 && *(_DWORD *)(v10 + 168) == 2 )
    {
      v6 = (CBaseObject ****)((char *)this + 240);
      *(_DWORD *)(*((_QWORD *)this + 87) + 176LL) = CTopLevelWindow::GetTransparentGradientColorForAccent(this);
    }
    v11 = (unsigned int *)*((_QWORD *)this + 87);
    if ( v11[42] == 3 || v11[42] - 4 < 2 )
    {
      CWindowList::RegisterAccentState(
        *((_DWORD **)CDesktopManager::s_pDesktopManagerInstance + 53),
        (struct CWindowData *)v11,
        v11[42]);
    }
    else
    {
      CWindowList::UnregisterAccentState(
        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
        (struct CWindowData *)v11);
    }
    CAccent::SetParentVisible(*((CAccent **)this + 30), a2);
    updated = CAccent::UpdateAccentPolicy(
                (CAccent *)*v6,
                (const struct tagRECT *)(*((_QWORD *)this + 87) + 48LL),
                (__m128i *)(*((_QWORD *)this + 87) + 168LL),
                *(struct CBaseGeometryProxy **)(*((_QWORD *)this + 87) + 424LL));
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xE17u, 0LL);
    }
  }
  else if ( *v6 )
  {
    CWindowList::UnregisterAccentState(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), v7);
    v13 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 29), (struct CVisualProxy **)*v6);
    v2 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xE20u, 0LL);
    }
    else if ( *v6 )
    {
      CBaseObject::Release((CBaseObject *)*v6);
      *v6 = 0LL;
    }
  }
  return v2;
}
