/*
 * XREFs of ?GetEdidDescriptorRaw@MonitorDescriptorState@DxgMonitor@@QEBAJIPEAIPEAE@Z
 * Callers:
 *     ?MonitorGetEdidFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::GetEdidDescriptorRaw(
        DxgMonitor::MonitorDescriptorState *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  void *v8; // rsi
  unsigned int v9; // eax
  unsigned int v10; // edi
  void *Src; // [rsp+60h] [rbp+18h] BYREF

  v6 = a2;
  if ( !a3 || !a4 || !a2 )
  {
    return 3221225485LL;
  }
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 232LL))(v7, &Src);
    v8 = Src;
    if ( Src )
    {
      v9 = *a3;
      if ( v6 < *a3 )
      {
        *a3 = v6;
        v10 = -2147483643;
      }
      else
      {
        v10 = 0;
        v6 = v9;
      }
      memmove(a4, v8, v6);
      Src = 0LL;
      if ( v8 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
      }
      return v10;
    }
    else
    {
      return 3221225495LL;
    }
  }
  else
  {
    *a3 = 0;
    return 3223126017LL;
  }
}
