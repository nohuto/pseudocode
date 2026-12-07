/*
 * XREFs of KiInitDynamicTraceSupport
 * Callers:
 *     KeInitSystem
 * Callees:
 *     RtlLookupFunctionEntry
 */

__int64 KiInitDynamicTraceSupport()
{
  int v0; // ebx
  __int64 result; // rax
  int v2; // ebx
  PRUNTIME_FUNCTION v3; // rax
  unsigned __int64 ImageBase; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp+10h] BYREF

  v0 = 1;
  v5 = 0LL;
  ImageBase = 0LL;
  KiDynamicTraceCallouts = 9LL;
  if ( !(_BYTE)KdDebuggerNotPresent )
  {
    v0 = 5;
  }
  result = TraceInitSystem((__int64)&v5, (__int64)&KiDynamicTraceCallouts);
  if ( (int)result >= 0 )
  {
    v2 = v0 | 2;
    v3 = RtlLookupFunctionEntry(ControlPc, &ImageBase, 0LL);
    if ( v3 )
    {
      ControlPc = ImageBase + v3->BeginAddress;
      qword_140FC2550 = ImageBase + v3->EndAddress;
    }
    result = (__int64)v5;
    *v5 = KiDynamicTraceContext;
    KiDynamicTraceEnabled = v2;
  }
  return result;
}
