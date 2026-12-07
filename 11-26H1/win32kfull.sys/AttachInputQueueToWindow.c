/*
 * XREFs of ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCInputQueueProp@@@CWindowProp@@SAJPEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?AttachInputQueue@CInputQueueProp@@QEAAJPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AttachInputQueueToWindow(struct tagWND *a1, struct IInputQueue *a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  CInputQueueProp *v7; // rdi
  int v8; // esi
  CInputQueueProp *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*((_DWORD *)a1 + 95) & 0x40000000) == 0;
  v10 = 0LL;
  if ( v4 )
  {
    v8 = CWindowProp::CreateWindowProp<CInputQueueProp>(&v10);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    v7 = v10;
    if ( !(unsigned int)CWindowProp::SetProp(v10, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CInputQueueProp *))v7)(v7);
      return (unsigned int)-1073741790;
    }
    *((_DWORD *)a1 + 95) |= 0x40000000u;
  }
  else
  {
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v10, a3, a4);
    v7 = v10;
  }
  v8 = CInputQueueProp::AttachInputQueue(v7, a2);
  if ( v8 < 0 && !*((_DWORD *)v7 + 8) )
  {
    CWindowProp::RemoveAndDeleteProp(v7);
    *((_DWORD *)a1 + 95) &= ~0x40000000u;
  }
  return (unsigned int)v8;
}
