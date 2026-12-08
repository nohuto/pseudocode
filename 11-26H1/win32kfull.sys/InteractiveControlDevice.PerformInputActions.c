/*
 * XREFs of ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DestroyDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     GetUserHandedness
 */

void __fastcall InteractiveControlDevice::PerformInputActions(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        unsigned int a3)
{
  int v3; // esi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-20h]
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int16 v16; // [rsp+30h] [rbp-10h] BYREF
  __int16 v17; // [rsp+32h] [rbp-Eh]
  int v18; // [rsp+34h] [rbp-Ch]
  __int64 v19; // [rsp+38h] [rbp-8h]

  v3 = a3 & 0x40;
  if ( (a3 & 0x200) != 0 || (a3 & 0x40) != 0 )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    LODWORD(v15) = 2;
    LODWORD(v14) = 0;
    CInputGlobals::UpdateInputGlobals(
      *(_QWORD *)(UserSessionState + 3048),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      4LL,
      0LL,
      v14,
      v15);
  }
  InteractiveControlDevice::DetectPressAndHoldGesture(this, a2, a3);
  if ( v3 )
  {
    v16 = *((_WORD *)this + 196);
    v17 = 0;
    v18 = 0;
    v19 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v16);
  }
  if ( (a3 & 0x80u) != 0
    && !*((_DWORD *)this + 15)
    && *((_DWORD *)InteractiveControlManager::Instance(v9, v8) + 21)
    && !*((_DWORD *)this + 16) )
  {
    v16 = *((_WORD *)this + 197);
    v17 = 0;
    v18 = 0;
    v19 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v16);
  }
  if ( *((_QWORD *)this + 43) != -1LL )
  {
    if ( (unsigned int)GetUserHandedness() != *((_DWORD *)this + 84) )
    {
      InteractiveControlDevice::DestroyDeadzone(this);
      InteractiveControlDevice::CreateDeadzone(this);
    }
    if ( (a3 & 0x400) != 0 || (a3 & 0x1000) != 0 )
    {
      v10 = *((_QWORD *)this + 30);
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 43);
        if ( v11 != -1 )
        {
          RIMUpdatePointerDeviceDeadzoneOrigin(v10 + 72, v11, *((_QWORD *)a2 + 8));
        }
      }
      if ( (a3 & 0x400) != 0 )
      {
        goto LABEL_21;
      }
    }
    if ( (a3 & 0x800) != 0 )
    {
LABEL_21:
      v12 = *((_QWORD *)this + 30);
      if ( v12 )
      {
        v13 = *((_QWORD *)this + 43);
        if ( v13 != -1 )
        {
          RIMActivatePointerDeviceDeadzone(v12 + 72, v13, (*((_DWORD *)a2 + 18) >> 1) & 1);
        }
      }
    }
  }
}
