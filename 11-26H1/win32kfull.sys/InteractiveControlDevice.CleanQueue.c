/*
 * XREFs of ?CleanQueue@InteractiveControlDevice@@QEAAXK@Z
 * Callers:
 *     ?QueueInput@InteractiveControlDevice@@QEAAXPEAU_LIST_ENTRY@@PEAVInteractiveControlInput@@@Z
 * Callees:
 *     ??_GInteractiveControlInput@@QEAAPEAXI@Z
 */

void __fastcall InteractiveControlDevice::CleanQueue(InteractiveControlDevice *this)
{
  InteractiveControlInput *i; // rcx
  __int64 v3; // rax
  InteractiveControlInput *v4; // rbx

  for ( i = (InteractiveControlInput *)*((_QWORD *)this + 3);
        i != (InteractiveControlDevice *)((char *)this + 16)
     && (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *((_DWORD *)i + 7) >= 0x1388;
        i = v4 )
  {
    v3 = *(_QWORD *)i;
    if ( *(InteractiveControlInput **)(*(_QWORD *)i + 8LL) != i
      || (v4 = (InteractiveControlInput *)*((_QWORD *)i + 1), *(InteractiveControlInput **)v4 != i) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    InteractiveControlInput::`scalar deleting destructor'(i, 1);
    --*((_DWORD *)this + 8);
  }
}
