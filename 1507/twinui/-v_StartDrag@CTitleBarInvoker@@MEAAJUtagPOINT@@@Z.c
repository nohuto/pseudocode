/*
 * XREFs of ?v_StartDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x18024E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTitleBarInvoker::v_StartDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  void **v2; // rdi
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8,
              &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
              v2);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 634LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)Service);
    return v5;
  }
  Service = (*(__int64 (__fastcall **)(void *, struct tagPOINT))(*(_QWORD *)*v2 + 72LL))(*v2, a2);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 635LL;
    goto LABEL_5;
  }
  return v5;
}
