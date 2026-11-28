/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1804A2CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x1804A14A8 (-DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA-AW4ExtendRectFlags@1@W4SnapRegion@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1804A2908 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

__m128i *__fastcall CSnappedWindow::GetCorrectedFramePosition(__int64 a1, __m128i *a2)
{
  enum _TABLETMODESTATE *v4; // rdx
  __int64 v5; // rdi
  char v6; // al
  char v7; // r8
  __int32 v8; // edx
  int v9; // ecx
  char v10; // cl
  __int32 v11; // eax
  __int32 v12; // ecx
  __m128i v14; // [rsp+20h] [rbp-30h]
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF

  (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)a1 + 48LL))(a1, a2);
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)*(unsigned int *)(a1 + 40), v4) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 88LL))(v5, &v15) >= 0 )
    {
      v6 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 40));
      v7 = v6;
      v8 = HIDWORD(a2->m128i_i64[0]);
      v9 = _mm_cvtsi128_si32(*a2);
      if ( (v6 & 1) != 0 )
        v9 = v15;
      v14.m128i_i32[0] = v9;
      v10 = v6;
      v11 = a2->m128i_i64[1];
      if ( (v10 & 2) != 0 )
        v11 = DWORD2(v15);
      v12 = HIDWORD(*(unsigned __int128 *)a2);
      if ( (v7 & 4) != 0 )
        v8 = DWORD1(v15);
      v14.m128i_i32[2] = v11;
      if ( (v7 & 8) != 0 )
        v12 = HIDWORD(v15);
      v14.m128i_i32[3] = v12;
      v14.m128i_i32[1] = v8;
      *a2 = v14;
    }
  }
  return a2;
}
