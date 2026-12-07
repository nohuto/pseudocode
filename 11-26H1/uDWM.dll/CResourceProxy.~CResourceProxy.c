/*
 * XREFs of ??1CResourceProxy@@MEAA@XZ
 * Callers:
 *     ??1CVisualProxy@@UEAA@XZ
 *     ??_ECRotateTransformProxy@@UEAAPEAXI@Z
 *     ??_GCBaseRenderTargetProxy@@UEAAPEAXI@Z
 *     ??_GCVisualProxy@@UEAAPEAXI@Z
 *     _CVisualProxy::CVisualProxy_::_1_::dtor$0
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CResourceProxy::~CResourceProxy(CResourceProxy *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(
         *((_QWORD *)this + 2),
         *((unsigned int *)this + 6));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      24LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\resource.cpp",
      (const char *)(unsigned int)v2);
  }
  CBaseObject::~CBaseObject(this);
}
