/*
 * XREFs of DpiGetIntegratedDisplayOrientationOverrides
 * Callers:
 *     ?_PrepareDefaultMonitorConfiguration@DXGMONITOR@@AEAAXXZ
 * Callees:
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall DpiGetIntegratedDisplayOrientationOverrides(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  _QWORD *ChildDescriptor; // rax
  int *v5; // r10
  int *v6; // r11
  _QWORD *v7; // rdx
  unsigned int v8; // ecx
  unsigned int *v9; // rax
  unsigned int v10; // eax

  *a4 = 0;
  *a3 = 0;
  ChildDescriptor = DpiFdoGetChildDescriptor(*(_QWORD *)(a1 + 64), a2);
  v7 = ChildDescriptor;
  if ( ChildDescriptor )
  {
    v9 = (unsigned int *)ChildDescriptor[13];
    v8 = -1071841279;
    if ( v9 )
    {
      v10 = *v9;
      if ( (v10 & 0xF) != 0 )
      {
        *v5 = (v10 >> 2) & 3;
        *v6 = *(_DWORD *)v7[13] & 3;
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
