/*
 * XREFs of RtlConvertDeviceFamilyInfoToString
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlpGetDeviceFamilyInfoEnum
 */

DWORD RtlConvertDeviceFamilyInfoToString(
        PDWORD pulDeviceFamilyBufferSize,
        PDWORD pulDeviceFormBufferSize,
        PWSTR DeviceFamily,
        PWSTR DeviceForm)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  wchar_t *v12; // rdx
  wchar_t *v13; // rbp
  DWORD v14; // eax
  DWORD v15; // ebx
  char v16; // cl
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0;
  v19 = 0;
  RtlpGetDeviceFamilyInfoEnum(0LL, &v18, &v19);
  v8 = v18;
  v9 = v19;
  if ( v18 > 0x11 )
  {
    v8 = 0LL;
  }
  if ( v19 > 0x2F )
  {
    v9 = 0LL;
  }
  v10 = -1LL;
  v11 = -1LL;
  v12 = (&off_1801748C0)[v8];
  v13 = (&off_180174950)[v9];
  do
  {
    ++v11;
  }
  while ( v12[v11] );
  v14 = 2 * v11 + 2;
  do
  {
    ++v10;
  }
  while ( v13[v10] );
  v15 = 2 * v10 + 2;
  if ( v14 > *pulDeviceFamilyBufferSize || (v16 = 0, v15 > *pulDeviceFormBufferSize) )
  {
    v16 = 1;
  }
  *pulDeviceFamilyBufferSize = v14;
  *pulDeviceFormBufferSize = v15;
  if ( v16 )
  {
    return -1073741789;
  }
  memmove(DeviceFamily, v12, v14);
  memmove(DeviceForm, v13, v15);
  return 0;
}
