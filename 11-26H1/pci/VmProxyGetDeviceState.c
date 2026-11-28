/*
 * XREFs of VmProxyGetDeviceState @ 0x14008C99C
 * Callers:
 *     VmProxyAddPath @ 0x14008C5D0 (VmProxyAddPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     VmProxyGetDeviceLocationString @ 0x140091970 (VmProxyGetDeviceLocationString.c)
 */

__int64 __fastcall VmProxyGetDeviceState(unsigned __int16 *a1, _DWORD *a2)
{
  int DeviceLocationString; // ebx
  PVOID v3; // rsi
  char v6; // bp
  _QWORD *i; // r15
  __int64 j; // r14
  __int64 k; // rdi
  unsigned __int16 *v10; // rax
  int v11; // ecx
  int v12; // edx
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  DeviceLocationString = 0;
  v3 = 0LL;
  *a2 = 0;
  P = 0LL;
  v6 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
      {
        if ( !*(_BYTE *)(k + 52) )
        {
          DeviceLocationString = VmProxyGetDeviceLocationString(k, &P);
          if ( DeviceLocationString < 0 )
          {
            v3 = P;
            break;
          }
          v10 = a1;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (_BYTE *)P - (_BYTE *)a1);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( !v12 )
          {
            v6 = 1;
            *a2 = *(_DWORD *)(k + 4);
            DeviceLocationString = 0;
          }
          ExFreePoolWithTag(P, 0x42696350u);
          v3 = 0LL;
          P = 0LL;
          if ( v6 )
            break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 200), 0, 0);
      if ( v6 || DeviceLocationString < 0 )
        goto LABEL_21;
    }
  }
LABEL_21:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v6 && DeviceLocationString >= 0 )
    DeviceLocationString = -1073741275;
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)DeviceLocationString;
}
