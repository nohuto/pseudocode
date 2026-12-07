/*
 * XREFs of ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 * Callers:
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow3D::OnZOrderUpdated(CTopLevelWindow3D *this, char a2)
{
  unsigned __int32 v2; // ebx
  int v4; // eax
  __int64 v6; // rdx
  __int64 v7; // rdi
  _QWORD *Element; // rax
  __int64 v9; // rcx
  signed __int32 inserted; // eax

  v2 = 0;
  if ( a2 || (v4 = *((_DWORD *)this + 70), v4 == 1) || v4 == 2 || (unsigned int)(v4 - 4) <= 0xE )
  {
    v6 = *((_QWORD *)this + 29);
    v7 = *(_QWORD *)(v6 + 440);
    if ( *(_QWORD *)(v7 + 24) )
    {
      if ( (*(_BYTE *)(v6 + 742) & 8) != 0 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v6 + 600) + 440LL);
      }
      Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement(
                  (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 8LL),
                  *(_QWORD *)(v6 + 136));
      if ( Element )
      {
        v9 = Element[3];
      }
      else
      {
        v9 = 0LL;
      }
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(v9 + 136),
                   (CBaseObject ***)this,
                   (CBaseObject ***)v7,
                   1u);
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x277u, 0LL);
      }
    }
  }
  return v2;
}
