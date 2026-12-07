/*
 * XREFs of ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserDetachQueueFromInputWindow
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 */

void __fastcall DetachInputQueueFromWindow(struct tagWND *a1, struct IInputQueue *a2, __int64 a3, __int64 a4)
{
  struct IInputQueue *v6; // rdx
  CInputQueueProp *v7; // rdi
  __int64 v8; // r8
  CInputQueueProp *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    v9 = 0LL;
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v9, a3, a4);
    v6 = a2;
    v7 = v9;
    CInputQueueProp::DetachInputQueue(v9, v6, v8);
    if ( !*((_DWORD *)v7 + 8) )
    {
      CWindowProp::RemoveAndDeleteProp(v7);
      *((_DWORD *)a1 + 95) &= ~0x40000000u;
    }
  }
}
