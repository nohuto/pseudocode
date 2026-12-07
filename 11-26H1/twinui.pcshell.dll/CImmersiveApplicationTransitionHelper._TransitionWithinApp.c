/*
 * XREFs of ?_TransitionWithinApp@CImmersiveApplicationTransitionHelper@@AEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z
 * Callers:
 *     ?BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z
 * Callees:
 *     ?s_TransitionWindowWithRect@CImmersiveApplicationTransitionHelper@@AEAAXPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@@Z
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::_TransitionWithinApp(
        CImmersiveApplicationTransitionHelper *this,
        const struct APP_TRANSITION_INFORMATION *const a2)
{
  int v4; // ebx
  unsigned int PropW; // eax
  unsigned int v6; // ebp
  char v7; // di
  __int64 v8; // rcx
  __int64 v9; // rcx

  v4 = 0;
  PropW = (unsigned int)GetPropW(*((HWND *)a2 + 4), L"AppWindowTransitionType");
  v6 = PropW;
  v7 = PropW | 1;
  if ( *((_DWORD *)a2 + 6) != 1 )
  {
    v7 = PropW;
  }
  if ( (v7 & 1) != 0 )
  {
    v4 = DwmpBeginTransitionRequestWithGUID(75LL, (__int64)&unk_1807D8F88);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 16) = 75;
      CImmersiveApplicationTransitionHelper::s_TransitionWindowWithRect(
        v8,
        *((_QWORD *)a2 + 4),
        (v6 != 0 ? 289406994 : 285212690) | ((v7 & 2) != 0 ? 0x40000 : 0x200000),
        *((tagRECT **)a2 + 6));
      CImmersiveApplicationTransitionHelper::s_TransitionWindowWithRect(
        v9,
        *((_QWORD *)a2 + 5),
        0x11000013u,
        *((tagRECT **)a2 + 6));
    }
  }
  return (unsigned int)v4;
}
