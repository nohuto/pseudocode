/*
 * XREFs of ?_CalculateEditBoxHorizontalBounds@CGridGroup@@AEAAJ_N0AEBUCRect@Geometry@@1PEAJ2@Z @ 0x1802E8800
 * Callers:
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileFocusPadding@CGridGroup@@AEBAIXZ @ 0x1802E94D4 (-_GetTileFocusPadding@CGridGroup@@AEBAIXZ.c)
 */

__int64 __fastcall CGridGroup::_CalculateEditBoxHorizontalBounds(
        CGridGroup *this,
        char a2,
        char a3,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5,
        int *a6,
        int *a7)
{
  int *v7; // rsi
  const struct Geometry::CRect *v9; // r15
  float v11; // xmm6_4
  int v12; // r12d
  __int64 v13; // rdi
  float v14; // xmm8_4
  __int64 (__fastcall *v15)(__int64, __int64, __int64, __int128 *); // rbx
  __int64 v16; // rdx
  float v17; // xmm7_4
  int v18; // esi
  int v19; // eax
  int TileFocusPadding; // eax
  __int64 v21; // rdi
  float v22; // xmm0_4
  float v23; // xmm8_4
  float v24; // xmm6_4
  bool v25; // al
  __int64 v26; // r9
  int *v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // r9
  int v30; // esi
  int v31; // r15d
  __int64 v32; // rdi
  bool IsRTL; // al
  bool v34; // al
  int v35; // esi
  int v36; // r15d
  int v37; // ebx
  int Width; // eax
  int *v39; // rcx
  _DWORD v42[2]; // [rsp+40h] [rbp-69h] BYREF
  int *v43; // [rsp+48h] [rbp-61h]
  int *v44; // [rsp+50h] [rbp-59h]
  __int128 v45; // [rsp+58h] [rbp-51h] BYREF
  __int128 v46; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v47[2]; // [rsp+78h] [rbp-31h] BYREF

  v7 = a6;
  v9 = a4;
  v44 = a6;
  *a6 = 0;
  *a7 = 0;
  v43 = a7;
  if ( *((_BYTE *)this + 585) )
  {
    v42[0] = 0;
    v11 = 0.0;
    v42[1] = 0;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 42) + 600LL))(*((_QWORD *)this + 42), v42);
    if ( v12 >= 0 )
    {
      v13 = *((_QWORD *)this + 42);
      v14 = *(float *)v42;
      v45 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *))(*(_QWORD *)v13 + 568LL);
      v16 = *((_QWORD *)this + 30);
      if ( a2 )
      {
        v12 = v15(v13, v16, 1LL, &v45);
        if ( v12 >= 0 )
        {
          if ( DirectUI::Element::IsRTL(this) )
            v17 = (float)(*((_DWORD *)a5 + 2) - *(_DWORD *)a5) - *(float *)&v45;
          else
            v17 = *((float *)&v45 + 2);
          v18 = *((_DWORD *)v9 + 2) - *(_DWORD *)v9;
          v19 = v18
              + *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 41) + 168LL))(
                             *((_QWORD *)this + 41),
                             &v46);
          v7 = v44;
          v11 = (float)v19 + v17;
        }
      }
      else
      {
        v12 = v15(v13, v16, 0LL, &v45);
        if ( v12 >= 0 )
        {
          if ( DirectUI::Element::IsRTL(this) )
            v11 = (float)(*((_DWORD *)v9 + 2) - *(_DWORD *)v9) - *(float *)&v45;
          else
            v11 = *((float *)&v45 + 2);
        }
      }
      TileFocusPadding = CGridGroup::_GetTileFocusPadding(this);
      v21 = *((_QWORD *)this + 41);
      v47[0] = 0LL;
      v47[1] = 0LL;
      v22 = (float)(int)(float)((float)TileFocusPadding * 0.93000001);
      v23 = v14 + v22;
      v24 = v11 - v22;
      v25 = (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD *))(*(_QWORD *)v21 + 112LL))(
              v21,
              *((_QWORD *)this + 30),
              2LL,
              0LL,
              v47) >= 0;
      if ( *((_BYTE *)this + 588) && !a3 && !v25 )
      {
        LOBYTE(v26) = 1;
        v24 = v24
            - (float)((float)(*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 41) + 232LL))(
                               *((_QWORD *)this + 41),
                               *((unsigned int *)this + 148),
                               *((_QWORD *)this + 30),
                               v26)
                    * 0.93000001);
      }
      v27 = v43;
      *v7 = (int)(float)(v23 + 0.5);
      *v27 = (int)(float)(v24 + 0.5);
    }
  }
  else
  {
    v28 = *((_QWORD *)this + 41);
    v46 = 0LL;
    LOBYTE(a4) = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct Geometry::CRect *, __int128 *))(*(_QWORD *)v28 + 112LL))(
            v28,
            *((_QWORD *)this + 30),
            0LL,
            a4,
            &v46);
    if ( v12 >= 0 )
    {
      v30 = 0;
      v31 = 0;
      if ( a2 )
      {
        v32 = *((_QWORD *)this + 41);
        v45 = 0LL;
        LOBYTE(v29) = 1;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *))(*(_QWORD *)v32 + 112LL))(
                v32,
                *((_QWORD *)this + 30),
                1LL,
                v29,
                &v45);
        if ( v12 >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v30 = v46;
          if ( IsRTL )
            v30 = v45;
          v34 = DirectUI::Element::IsRTL(this);
          v31 = DWORD2(v45);
          if ( v34 )
            v31 = DWORD2(v46);
        }
      }
      else
      {
        v30 = v46;
        v31 = DWORD2(v46);
      }
      v35 = CGridGroup::_GetTileFocusPadding(this) + v30;
      v36 = v31 - CGridGroup::_GetTileFocusPadding(this);
      if ( DirectUI::Element::IsRTL(this) )
      {
        v37 = v35;
        Width = DirectUI::Element::GetWidth(this);
        v35 = Width - v36;
        v36 = Width - v37;
      }
      v39 = v43;
      *v44 = v35;
      *v39 = v36;
    }
  }
  return (unsigned int)v12;
}
