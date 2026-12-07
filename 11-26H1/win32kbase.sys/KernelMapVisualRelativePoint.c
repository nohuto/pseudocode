/*
 * XREFs of ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 * Callers:
 *     NtMapVisualRelativePoints
 * Callees:
 *     ?GetTransformFromInputSink@@YAJPEAXPEAUtagINPUT_TRANSFORM@@@Z
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     ?MapVisualRelativePoint@InputSink@InputTraceLogging@@SAXPEAX0AEBUtagINPUT_TRANSFORM@@1UVisualPoint@@2@Z
 *     ?TransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     memset
 */

__int64 __fastcall KernelMapVisualRelativePoint(
        char *a1,
        char *a2,
        const struct VisualPoint *a3,
        struct VisualPoint *a4)
{
  int TransformFromInputSink; // ebx
  struct tagINPUT_TRANSFORM v10; // [rsp+30h] [rbp-49h] BYREF
  struct tagINPUT_TRANSFORM v11; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v12; // [rsp+E0h] [rbp+67h] BYREF
  float v13; // [rsp+F0h] [rbp+77h] BYREF

  *(_QWORD *)a4 = *(_QWORD *)a3;
  TransformFromInputSink = 0;
  memset(&v11, 0, sizeof(v11));
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    TransformFromInputSink = GetTransformFromInputSink(a1, &v11);
    if ( TransformFromInputSink < 0 )
    {
      return (unsigned int)TransformFromInputSink;
    }
    v12 = _mm_unpacklo_ps((__m128)*(unsigned int *)a4, (__m128)*((unsigned int *)a4 + 1)).m128_u64[0];
    *(_QWORD *)a4 = *(_QWORD *)TransformPoint(&v13, (float *)&v12, &v11._11);
  }
  memset(&v10, 0, sizeof(v10));
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_7:
    InputTraceLogging::InputSink::MapVisualRelativePoint(
      (__int64)a1,
      (__int64)a2,
      (__int64)&v11,
      (__int64)&v10,
      *(_QWORD *)a3,
      *(_QWORD *)a4);
    return (unsigned int)TransformFromInputSink;
  }
  TransformFromInputSink = GetTransformFromInputSink(a2, &v10);
  if ( TransformFromInputSink >= 0 )
  {
    v12 = _mm_unpacklo_ps((__m128)*(unsigned int *)a4, (__m128)*((unsigned int *)a4 + 1)).m128_u64[0];
    *(_QWORD *)a4 = *(_QWORD *)InverseTransformPoint((__int64)&v13, (float *)&v12, &v10._11);
    goto LABEL_7;
  }
  return (unsigned int)TransformFromInputSink;
}
