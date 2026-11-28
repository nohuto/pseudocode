/*
 * XREFs of ?v_CancelDrag@CTitleBarInvoker@@MEAAJXZ @ 0x18024D870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTitleBarInvoker::v_CancelDrag(CTitleBarInvoker *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 120);
  v2 = *((_QWORD *)this + 15);
  v6 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
    LODWORD(v2) = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x29A,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
        (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  return (unsigned int)v2;
}
