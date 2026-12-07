/*
 * XREFs of SdxiBuildDescriptorMemoryFillImm
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall SdxiBuildDescriptorMemoryFillImm(unsigned int *a1, __int64 a2, __int64 a3, int a4, char a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v10; // ecx
  char result; // al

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
  a1[1] = a4 - 1;
  result = a5;
  *((_BYTE *)a1 + 1) = 1;
  *a1 |= 4u;
  *((_BYTE *)a1 + 24) = a5;
  return result;
}
