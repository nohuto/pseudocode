/*
 * XREFs of ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?ClearBackgroundAccessors@InteractiveControlManager@@QEAAJK@Z
 *     ?ClearDeviceFocus@InteractiveControlManager@@QEAAJK@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 */

struct tagWND *__fastcall InteractiveControlDevice::UpdateInputTarget(
        InteractiveControlDevice *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct InteractiveControlManager *v8; // rax
  InteractiveControlManager *v9; // rax
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  InteractiveControlManager *v15; // rax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9

  v5 = 0LL;
  v6 = *((_QWORD *)this + 6);
  if ( v6 && ((unsigned int)a2 & *((_DWORD *)this + 14)) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(char *)(v7 + 20) < 0 || *(char *)(v7 + 19) < 0 )
    {
      v9 = InteractiveControlManager::Instance(v6, a2, a3, a4);
      InteractiveControlManager::ClearBackgroundAccessors(v9, v10, v11, v12);
    }
    else
    {
      v8 = InteractiveControlManager::Instance(v6, a2, a3, a4);
      InteractiveControlManager::SetDeviceFocus((__int64)v8, 0, 0LL, *((struct tagWND **)this + 6));
    }
  }
  v13 = *((_QWORD *)this + 5);
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 40);
    if ( *(char *)(v14 + 20) < 0 || *(char *)(v14 + 19) < 0 )
    {
      v15 = InteractiveControlManager::Instance(v14, a2, a3, a4);
      InteractiveControlManager::ClearDeviceFocus(v15, v16, v17, v18);
    }
    else
    {
      return (struct tagWND *)*((_QWORD *)this + 5);
    }
  }
  return (struct tagWND *)v5;
}
