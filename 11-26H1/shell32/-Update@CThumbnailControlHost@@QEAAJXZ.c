/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x1801E7D20
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x180398680 (-OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v5; // [rsp+28h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]

  v7 = 0LL;
  v8 = *((_DWORD *)this + 54);
  v9 = *((_DWORD *)this + 55);
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 25) + 56LL))(
         *((_QWORD *)this + 25),
         &v7,
         &v6);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 56) = 1;
    v5 = 0;
    DirectUI::Element::StartDefer(this, &v5);
    DirectUI::Element::SetWidth(this, DWORD2(v6) - v6);
    DirectUI::Element::SetHeight(this, HIDWORD(v6) - DWORD1(v6));
    if ( v5 )
    {
      DirectUI::Element::EndDefer(this, v5);
      v5 = 0;
    }
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 56) = 0;
    if ( v5 )
      DirectUI::Element::EndDefer(this, v5);
  }
  return (unsigned int)v2;
}
