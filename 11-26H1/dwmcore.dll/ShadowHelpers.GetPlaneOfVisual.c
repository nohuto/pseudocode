/*
 * XREFs of ?GetPlaneOfVisual@ShadowHelpers@@YA?AUD2D_VECTOR_4F@@PEAVCVisual@@@Z
 * Callers:
 *     ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ?CalculatePlane@D2DVectorHelper@@YA?AUD2D_VECTOR_4F@@AEBU2@00@Z
 */

struct D2D_VECTOR_4F *__fastcall ShadowHelpers::GetPlaneOfVisual(
        struct D2D_VECTOR_4F *this,
        struct D2D_VECTOR_4F *__return_ptr retstr,
        struct CVisual *a3)
{
  float w; // xmm2_4
  float x; // xmm1_4
  struct D2D_VECTOR_4F si128; // [rsp+20h] [rbp-30h] BYREF
  struct D2D_VECTOR_4F v8; // [rsp+30h] [rbp-20h] BYREF
  struct D2D_VECTOR_4F v9; // [rsp+40h] [rbp-10h] BYREF

  w = retstr[8].w;
  x = retstr[9].x;
  if ( w == 0.0 )
  {
    w = FLOAT_1_0;
  }
  if ( x == 0.0 )
  {
    x = FLOAT_1_0;
  }
  v8.y = x;
  v9.x = w;
  si128 = (struct D2D_VECTOR_4F)_mm_load_si128((const __m128i *)&_xmm);
  v8.x = 0.0;
  v9.y = x;
  v8.z = 0.0;
  v8.w = 1.0;
  v9.z = 0.0;
  v9.w = 1.0;
  D2DVectorHelper::CalculatePlane(this, &si128, &v8, &v9);
  return this;
}
