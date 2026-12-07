/*
 * XREFs of DpiFdoGetMonitorDescriptorFromDriver
 * Callers:
 *     DpiGetWholeMonitorDescriptor
 *     DpiPdoGetDeviceDescriptor
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DpiDxgkDdiQueryMonitorDescriptor
 */

__int64 __fastcall DpiFdoGetMonitorDescriptorFromDriver(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v4; // rbp
  __int64 v5; // r8
  __int64 *v7; // rbx
  __int64 result; // rax
  int MonitorDescriptor; // eax
  unsigned int v10; // esi
  PVOID v11; // rax
  void *v12; // rsi
  int v13; // eax
  unsigned int v14; // ebp
  _OWORD v15[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  v5 = *a3;
  if ( (unsigned int)(v5 - 1) <= 1 )
  {
    v7 = (__int64 *)(a3 + 2);
    if ( !a3[1] && !*v7 )
    {
      if ( !*(_QWORD *)(a1 + 6440) )
      {
        WdLogSingleEntry0(2LL);
        result = 3221225474LL;
        WdLogGlobalForLineNumber = 20767;
        return result;
      }
      v15[0] = *(_OWORD *)a3;
      MonitorDescriptor = DpiDxgkDdiQueryMonitorDescriptor(a1, a2, (int *)v15);
      v10 = MonitorDescriptor;
      if ( MonitorDescriptor < 0 )
      {
        WdLogSingleEntry1(2LL, MonitorDescriptor);
        result = v10;
        WdLogGlobalForLineNumber = 20778;
        return result;
      }
      if ( DWORD1(v15[0]) )
      {
        v11 = operator new[](DWORD1(v15[0]), 0x4B677844u, POOL_FLAG_PAGED);
        v12 = v11;
        if ( !v11 )
        {
          WdLogSingleEntry1(6LL, DWORD1(v15[0]));
          result = 3221225626LL;
          WdLogGlobalForLineNumber = 20795;
          return result;
        }
        *((_QWORD *)&v15[0] + 1) = v11;
        v13 = DpiDxgkDdiQueryMonitorDescriptor(a1, v4, (int *)v15);
        v14 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 20804;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
          return v14;
        }
        a3[1] = DWORD1(v15[0]);
        *v7 = (__int64)v12;
      }
      else
      {
        WdLogSingleEntry2(4LL, SLODWORD(v15[0]), v4);
        WdLogGlobalForLineNumber = 20786;
      }
      return 0LL;
    }
    WdLogSingleEntry2(2LL, (unsigned int)a3[1], *v7);
    WdLogGlobalForLineNumber = 20760;
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 20754;
  }
  return 3221225485LL;
}
