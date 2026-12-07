/*
 * XREFs of ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 * Callers:
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?OnDeviceTimerNotification@InteractiveControlManager@@QEAAJK@Z
 * Callees:
 *     ?DetermineMessageCreationFlags@InteractiveControlDevice@@QEAAIPEAVInteractiveControlInput@@0@Z
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 *     ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 */

void __fastcall InteractiveControlDevice::FlushBufferedInput(
        InteractiveControlDevice *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  struct InteractiveControlInput **v4; // rdi
  struct InteractiveControlInput *v7; // rdx
  struct InteractiveControlInput **v8; // rbp
  int v9; // esi
  struct InteractiveControlInput *v10; // r14
  __int64 v11; // r8
  unsigned int v12; // r15d
  struct tagWND *updated; // rax

  v4 = (struct InteractiveControlInput **)*((_QWORD *)this + 46);
  if ( v4 && *((_DWORD *)this + 91) )
  {
    v7 = *v4;
    v8 = (struct InteractiveControlInput **)((char *)this + 16);
    if ( v4 != (struct InteractiveControlInput **)((char *)this + 16) )
    {
      v9 = ~a2;
      do
      {
        v10 = (struct InteractiveControlInput *)v4;
        v4 = (struct InteractiveControlInput **)v4[1];
        v12 = v9 & InteractiveControlDevice::DetermineMessageCreationFlags(this, v7, v10, a4);
        if ( v12 )
        {
          updated = InteractiveControlDevice::UpdateInputTarget(this, v12, v11, a4);
          InteractiveControlInput::GenerateMessages((__int64)v10, updated, *((_DWORD *)this + 16), v12);
        }
        v7 = v10;
      }
      while ( v4 != v8 );
    }
    *((_DWORD *)this + 91) = 0;
    *((_QWORD *)this + 46) = 0LL;
  }
}
