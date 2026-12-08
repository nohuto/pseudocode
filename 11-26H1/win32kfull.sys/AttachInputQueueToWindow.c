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

__int64 __fastcall AttachInputQueueToWindow(struct tagWND *a1, struct IInputQueue *a2)
{
  bool v2; // zf
  CInputQueueProp *v5; // rdi
  int v6; // esi
  CInputQueueProp *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*((_DWORD *)a1 + 95) & 0x40000000) == 0;
  v8 = 0LL;
  if ( v2 )
  {
    v6 = CWindowProp::CreateWindowProp<CInputQueueProp>(&v8);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v5 = v8;
    if ( !(unsigned int)CWindowProp::SetProp(v8, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CInputQueueProp *))v5)(v5);
      return (unsigned int)-1073741790;
    }
    *((_DWORD *)a1 + 95) |= 0x40000000u;
  }
  else
  {
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v8);
    v5 = v8;
  }
  v6 = CInputQueueProp::AttachInputQueue(v5, a2);
  if ( v6 < 0 && !*((_DWORD *)v5 + 8) )
  {
    CWindowProp::RemoveAndDeleteProp(v5);
    *((_DWORD *)a1 + 95) &= ~0x40000000u;
  }
  return (unsigned int)v6;
}
