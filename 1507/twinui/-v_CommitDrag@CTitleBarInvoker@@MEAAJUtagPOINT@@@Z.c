/*
 * XREFs of ?v_CommitDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x18024D910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTitleBarInvoker::v_CommitDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v2 = (__int64 *)((char *)this + 120);
  v3 = *((_QWORD *)this + 15);
  v7 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v3 + 88LL))(v3, v8);
    LODWORD(v3) = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28E,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
        (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return (unsigned int)v3;
}
