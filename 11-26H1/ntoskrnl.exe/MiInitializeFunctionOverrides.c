/*
 * XREFs of MiInitializeFunctionOverrides
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     RtlFunctionOverrideSelfTest
 *     RtlInitFunctionOverrideCapabilities
 *     VslInitFunctionOverrideCapabilities
 */

char __fastcall MiInitializeFunctionOverrides(__int64 a1)
{
  int inited; // eax

  if ( !RtlFunctionOverrideSelfTest() )
  {
    KeBugCheckEx(0x1Au, 0x301uLL, 0LL, 0LL, 0LL);
  }
  if ( (MiFlags & 0x10000) != 0 )
  {
    inited = VslInitFunctionOverrideCapabilities((struct _MDL *)&stru_140E2D510.WpsFeedback);
    if ( inited < 0 )
    {
      KeBugCheckEx(0x1Au, 0x1083uLL, inited, 0LL, 0LL);
    }
  }
  else
  {
    LOBYTE(inited) = RtlInitFunctionOverrideCapabilities(
                       (__int64)&stru_140E2D510.WpsFeedback,
                       *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3880LL),
                       *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3888LL));
  }
  return inited;
}
