/*
 * XREFs of ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 * Callers:
 *     ?CopyDListFileName@ADAPTER_RENDER@@QEBAJPEAGI@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     _lambda_3ef5b3ea0ea75931cd19ce1d5f3285d5_::operator()
 *     _lambda_ec61442a50c54611eae4831ab0b4775e_::operator()
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyNW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r9
  unsigned __int16 *v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 result; // rax

  v4 = a4 >> 1;
  v5 = a1;
  if ( v4 > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v6 = 260LL;
    do
    {
      if ( !v4 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *v5++ = *a3++;
      --v4;
      --v6;
    }
    while ( v6 );
    v7 = v5 - 1;
    if ( v6 )
    {
      v7 = v5;
    }
    *v7 = 0;
    result = 2147483653LL;
    if ( v6 )
    {
      return 0LL;
    }
  }
  return result;
}
