/*
 * XREFs of ?s_GetBitmapID@CDesktopAppSpaceElement@@CAGW4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18035CC98
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::s_GetBitmapID(int a1, __int32 a2)
{
  __m128i *v2; // r8
  __int64 v3; // r9
  int v5; // edx
  int v6; // ecx
  bool v7; // cc
  __m128i si128; // [rsp+0h] [rbp-40h] BYREF
  _DWORD v10[8]; // [rsp+10h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  v2 = &si128;
  v3 = a1;
  v10[0] = 297931201;
  v5 = 0;
  v10[1] = 298062275;
  v6 = 0;
  v10[2] = 298258886;
  v10[3] = 298389960;
  v10[4] = 298586571;
  v10[5] = 298717645;
  v10[6] = 297603516;
  v10[7] = 297734590;
  v11 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  do
  {
    v7 = v2->m128i_i32[0] <= a2;
    v2 = (__m128i *)((char *)v2 + 4);
    if ( v7 )
      v5 = v6;
    ++v6;
  }
  while ( (unsigned __int64)v6 < 4 );
  return *((unsigned __int16 *)&v10[2 * v3] + v5);
}
