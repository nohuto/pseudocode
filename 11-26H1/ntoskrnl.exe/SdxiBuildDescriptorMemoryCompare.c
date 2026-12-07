/*
 * XREFs of SdxiBuildDescriptorMemoryCompare
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SdxiBuildDescriptorMemoryCompare(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v10; // ecx
  __int64 result; // rax

  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
  v10 = *a1;
  if ( !IsEnabledDeviceUsageNoInline || a2 )
  {
    *((_QWORD *)a1 + 7) = a2 & 0xFFFFFFFFFFFFFFE0uLL;
  }
  else
  {
    *((_QWORD *)a1 + 7) |= 1uLL;
  }
  *((_QWORD *)a1 + 2) = a3;
  *a1 = v10 & 0xF800FFFE | 0x60001;
  *((_BYTE *)a1 + 1) = 2;
  *a1 |= 4u;
  *((_QWORD *)a1 + 3) = a4;
  a1[1] = a5 - 1;
  result = a2 + 24;
  *((_QWORD *)a1 + 5) = a2 + 24;
  return result;
}
