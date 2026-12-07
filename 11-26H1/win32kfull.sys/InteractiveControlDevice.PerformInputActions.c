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
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-20h]
  __int64 v20; // [rsp+28h] [rbp-18h]
  __int16 v21; // [rsp+30h] [rbp-10h] BYREF
  __int16 v22; // [rsp+32h] [rbp-Eh]
  int v23; // [rsp+34h] [rbp-Ch]
  __int64 v24; // [rsp+38h] [rbp-8h]

  v4 = a3 & 0x40;
  v5 = a3;
  if ( (a3 & 0x200) != 0 || (a3 & 0x40) != 0 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3);
    LODWORD(v20) = 2;
    LODWORD(v19) = 0;
    CInputGlobals::UpdateInputGlobals(
      *(_QWORD *)(UserSessionState + 3048),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      4LL,
      0LL,
      v19,
      v20);
  }
  InteractiveControlDevice::DetectPressAndHoldGesture(this, a2, v5, a4);
  if ( v4 )
  {
    v21 = *((_WORD *)this + 196);
    v22 = 0;
    v23 = 0;
    v24 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(
      this,
      (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v21,
      v11,
      v12);
  }
  if ( (v5 & 0x80u) != 0
    && !*((_DWORD *)this + 15)
    && *((_DWORD *)InteractiveControlManager::Instance(v10, v9, v11, v12) + 21)
    && !*((_DWORD *)this + 16) )
  {
    v21 = *((_WORD *)this + 197);
    v22 = 0;
    v23 = 0;
    v24 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(
      this,
      (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v21,
      v13,
      v14);
  }
  if ( *((_QWORD *)this + 43) != -1LL )
  {
    if ( (unsigned int)GetUserHandedness() != *((_DWORD *)this + 84) )
    {
      InteractiveControlDevice::DestroyDeadzone(this);
      InteractiveControlDevice::CreateDeadzone(this);
    }
    if ( (v5 & 0x400) != 0 || (v5 & 0x1000) != 0 )
    {
      v15 = *((_QWORD *)this + 30);
      if ( v15 )
      {
        v16 = *((_QWORD *)this + 43);
        if ( v16 != -1 )
        {
          RIMUpdatePointerDeviceDeadzoneOrigin(v15 + 72, v16, *((_QWORD *)a2 + 8));
        }
      }
      if ( (v5 & 0x400) != 0 )
      {
        goto LABEL_21;
      }
    }
    if ( (v5 & 0x800) != 0 )
    {
LABEL_21:
      v17 = *((_QWORD *)this + 30);
      if ( v17 )
      {
        v18 = *((_QWORD *)this + 43);
        if ( v18 != -1 )
        {
          RIMActivatePointerDeviceDeadzone(v17 + 72, v18, (*((_DWORD *)a2 + 18) >> 1) & 1);
        }
      }
    }
  }
}
