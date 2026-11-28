/*
 * XREFs of ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180556A58
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800D35E0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180556578 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180556640 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::SetHook(CMBMsgFilter *this, int a2, int a3)
{
  char v3; // di
  HHOOK v5; // rcx
  DWORD CurrentThreadId; // eax

  v3 = a3;
  if ( a3 )
    *((_DWORD *)this + 136) += a2 != 0 ? 1 : -1;
  v5 = *(HHOOK *)this;
  if ( v5 )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)this = SetWindowsHookExW(3, (HOOKPROC)CMBMsgFilter::GetMsgHook, 0LL, CurrentThreadId);
    *((_DWORD *)this + 130) ^= ((unsigned __int8)*((_DWORD *)this + 130) ^ (unsigned __int8)(8 * v3)) & 8;
    return;
  }
  if ( !*((_DWORD *)this + 136) )
  {
    if ( v5 )
    {
      UnhookWindowsHookEx(v5);
      *(_QWORD *)this = 0LL;
    }
  }
}
