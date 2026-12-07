/*
 * XREFs of ?Create@CAnimationBinding@DirectComposition@@SAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@PEAPEAV12@@Z
 * Callers:
 *     ?BindAnimation@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@@Z
 * Callees:
 *     ?Initialize@CAnimationBinding@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::CAnimationBinding::Create(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  __int64 result; // rax

  v8 = Win32AllocPoolWithQuotaZInitImpl(a1, 0x30uLL, 1650541380LL);
  v9 = v8;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v8[3] = 0;
  DirectComposition::CAnimationBinding::Initialize((__int64)v8, a1, a2, a3);
  result = 0LL;
  *a4 = v9;
  return result;
}
