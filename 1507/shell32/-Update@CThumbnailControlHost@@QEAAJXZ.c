/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x1803D5858
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x1803D5630 (-OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v1; // eax
  __int64 v3; // rdi
  int v4; // ebx
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v8[4]; // [rsp+30h] [rbp-30h] BYREF
  CThumbnailControlHost *v9; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 52);
  v3 = *((_QWORD *)this + 24);
  v8[0] = 0;
  v8[1] = 0;
  v8[2] = v1;
  v8[3] = *((_DWORD *)this + 53);
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v3 + 56LL))(v3, v8, v7);
  if ( v4 >= 0 )
  {
    v10 = 0;
    *((_DWORD *)this + 54) = 1;
    v9 = this;
    DirectUI::Element::StartDefer(this, &v10);
    DirectUI::Element::SetWidth(this, v7[2] - v7[0]);
    DirectUI::Element::SetHeight(this, v7[3] - v7[1]);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 54) = 0;
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  }
  return (unsigned int)v4;
}
