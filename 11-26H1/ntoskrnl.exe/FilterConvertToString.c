/*
 * XREFs of FilterConvertToString
 * Callers:
 *     PiDqTraceQueryCreate
 * Callees:
 *     ExpressionConvertToString
 *     Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FilterConvertToString(unsigned int a1, __int64 a2, unsigned int a3, wchar_t *a4, unsigned int *a5)
{
  unsigned int v5; // edi
  wchar_t *v6; // rsi
  unsigned int v7; // ebx
  unsigned int i; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  wchar_t *v13; // r8
  unsigned int v14; // ecx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = 2;
  v16 = 0;
  v6 = a4;
  v7 = a3;
  if ( a3 >= 2 )
  {
    *a4 = 0;
  }
  for ( i = 0; i < a1; ++i )
  {
    IsEnabledDeviceUsageNoInline = Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline();
    v13 = v6;
    if ( IsEnabledDeviceUsageNoInline && !v7 )
    {
      v13 = 0LL;
    }
    v14 = ExpressionConvertToString((int *)(a2 + 56LL * i), v7, v13, &v16);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
    {
      return v14;
    }
    if ( v5 + v16 - 2 < v5 )
    {
      return (unsigned int)-1073741675;
    }
    v5 += v16 - 2;
    if ( v7 >= (unsigned __int64)v16 - 2 )
    {
      v7 += 2 - v16;
      v6 += ((unsigned __int64)v16 - 2) >> 1;
    }
  }
  v14 = 0;
  if ( a5 )
  {
    *a5 = v5;
  }
  if ( v5 > a3 )
  {
    return (unsigned int)-1073741789;
  }
  return v14;
}
