/*
 * XREFs of SdxiBuildDescriptorMemoryRepeatedCopyFill
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SdxiBuildDescriptorMemoryRepeatedCopyFill(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char a7)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 result; // rax

  IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
  v11 = *a1;
  if ( !IsEnabledDeviceUsageNoInline || a2 )
  {
    *((_QWORD *)a1 + 7) = a2 & 0xFFFFFFFFFFFFFFE0uLL;
  }
  else
  {
    *((_QWORD *)a1 + 7) |= 1uLL;
  }
  a1[1] &= 0xFFE00FFF;
  *a1 = v11 & 0xF800FFFE | 0x10001;
  v12 = a1[8] & 0xFFF | (((unsigned int)(a6 >> 12) - 1) << 12);
  *((_BYTE *)a1 + 1) = 4;
  *a1 |= 4u;
  a1[8] = v12;
  *((_QWORD *)a1 + 2) = a3;
  if ( !a7 )
  {
    *((_QWORD *)a1 + 2) = a3 | 1;
  }
  result = a5;
  *((_QWORD *)a1 + 3) = a5;
  return result;
}
