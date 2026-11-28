/*
 * XREFs of ?_EnsureFakeTileHost@CGridGroup@@AEAAJXZ @ 0x1802E90E4
 * Callers:
 *     ?AddFakeTile@CGridGroup@@UEAAJIPEAUITileRenderingData@@@Z @ 0x1802E5F90 (-AddFakeTile@CGridGroup@@UEAAJIPEAUITileRenderingData@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateElementFromMarkup@VCGridGroupFakeTileHost@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroupFakeTileHost@@@Z @ 0x1802E4BD0 (--$CreateElementFromMarkup@VCGridGroupFakeTileHost@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CGridGroup::_EnsureFakeTileHost(CGridGroup *this)
{
  int ElementFrom; // esi
  struct DirectUI::Element **v2; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int Index; // eax
  const struct Geometry::CRect *v8; // r8
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF

  ElementFrom = 0;
  v2 = (struct DirectUI::Element **)((char *)this + 568);
  if ( !*((_QWORD *)this + 71) )
  {
    v11 = 0LL;
    if ( *((_DWORD *)this + 149) )
    {
      v4 = *((_QWORD *)this + 42);
      v10 = 0LL;
      ElementFrom = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v4 + 592LL))(
                      v4,
                      *((_QWORD *)this + 30),
                      0LL,
                      &v10);
      if ( ElementFrom >= 0 )
      {
        LODWORD(v11) = (int)(float)(*(float *)&v10 + 0.5);
        DWORD1(v11) = (int)(float)(*((float *)&v10 + 1) + 0.5);
        DWORD2(v11) = (int)(float)(*((float *)&v10 + 2) + 0.5);
        HIDWORD(v11) = (int)(float)(*((float *)&v10 + 3) + 0.5);
      }
    }
    else
    {
      ElementFrom = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 41)
                                                                                          + 216LL))(
                      *((_QWORD *)this + 41),
                      *((_QWORD *)this + 30),
                      0LL,
                      0LL,
                      &v11);
    }
    v5 = (unsigned int)-DWORD1(v11);
    HIDWORD(v11) -= DWORD1(v11);
    v6 = (unsigned int)-(int)v11;
    DWORD2(v11) -= v11;
    *(_QWORD *)&v11 = 0LL;
    if ( ElementFrom >= 0 )
    {
      *v2 = 0LL;
      ElementFrom = DuiExtensions::CreateElementFromMarkup<CGridGroupFakeTileHost>(v6, v5, 0LL, v2);
      if ( ElementFrom >= 0 )
      {
        Index = DirectUI::Element::GetIndex(*((DirectUI::Element **)this + 46));
        ElementFrom = DirectUI::Element::Insert(this, *v2, Index + 1);
        if ( ElementFrom < 0
          || (ElementFrom = DuiExtensions::SetElementBounds(*v2, (struct DirectUI::Element *)&v11, v8),
              *((_QWORD *)*v2 + 32) = *((_QWORD *)this + 30),
              (*(void (__fastcall **)(__int64, _QWORD))(*((_QWORD *)*v2 + 24) + 24LL))(
                (__int64)*v2 + 192,
                *((_QWORD *)this + 41)),
              *((_BYTE *)*v2 + 252) = *((_DWORD *)this + 149) != 0,
              ElementFrom < 0) )
        {
          DirectUI::Element::Destroy(*v2, 1);
          *v2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)ElementFrom;
}
