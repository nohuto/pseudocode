/*
 * XREFs of ?_CalculateEditBoxVerticalBounds@CGridGroup@@AEBAJPEAJ0@Z @ 0x1802E8BCC
 * Callers:
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileFocusPadding@CGridGroup@@AEBAIXZ @ 0x1802E94D4 (-_GetTileFocusPadding@CGridGroup@@AEBAIXZ.c)
 */

__int64 __fastcall CGridGroup::_CalculateEditBoxVerticalBounds(CGridGroup *this, int *a2, int *a3, __int64 a4)
{
  __int64 v7; // rdi
  int v8; // r14d
  unsigned int TileFocusPadding; // esi
  float v10; // xmm6_4
  float Height; // xmm7_4
  float v12; // xmm3_4
  float v13; // xmm3_4
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  _BYTE v18[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF

  *a2 = 0;
  *a3 = 0;
  if ( *((_BYTE *)this + 585) )
  {
    v7 = *((_QWORD *)this + 42);
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 568LL))(
           v7,
           *((_QWORD *)this + 30),
           0LL,
           &v19);
    if ( v8 >= 0 )
    {
      TileFocusPadding = CGridGroup::_GetTileFocusPadding(this);
      v10 = (float)(int)(TileFocusPadding
                       + *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 41) + 168LL))(
                                       *((_QWORD *)this + 41),
                                       v18)
                                   + 4))
          * 0.93000001;
      Height = (float)(int)DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 52));
      v12 = (float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 336LL))(*((_QWORD *)this + 41));
      v13 = v12 + (float)((float)(*((float *)&v19 + 1) - (float)(int)(float)(v10 + 0.5)) - Height);
      *a2 = (int)(float)(v13 + 0.5);
      v14 = (int)(float)((float)(Height + v13) + 0.5);
LABEL_6:
      *a3 = v14;
    }
  }
  else
  {
    v15 = *((_QWORD *)this + 41);
    v19 = 0LL;
    LOBYTE(a4) = 1;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v15 + 112LL))(
           v15,
           *((_QWORD *)this + 30),
           0LL,
           a4,
           &v19);
    if ( v8 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 336LL))(*((_QWORD *)this + 41));
      *a2 = DWORD1(v19) - v16;
      v14 = *a2 + DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 52));
      goto LABEL_6;
    }
  }
  return (unsigned int)v8;
}
