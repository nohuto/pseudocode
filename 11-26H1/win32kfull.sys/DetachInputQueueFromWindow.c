/*
 * XREFs of ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserDetachQueueFromInputWindow
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 */

void __fastcall DetachInputQueueFromWindow(struct tagWND *a1, struct IInputQueue *a2)
{
  struct IInputQueue *v4; // rdx
  CInputQueueProp *v5; // rdi
  __int64 v6; // r8
  CInputQueueProp *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    v7 = 0LL;
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v7);
    v4 = a2;
    v5 = v7;
    CInputQueueProp::DetachInputQueue(v7, v4, v6);
    if ( !*((_DWORD *)v5 + 8) )
    {
      CWindowProp::RemoveAndDeleteProp(v5);
      *((_DWORD *)a1 + 95) &= ~0x40000000u;
    }
  }
}
