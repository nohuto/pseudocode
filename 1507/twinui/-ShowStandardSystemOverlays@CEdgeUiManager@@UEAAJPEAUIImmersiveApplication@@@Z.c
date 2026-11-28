/*
 * XREFs of ?ShowStandardSystemOverlays@CEdgeUiManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18024A550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::ShowStandardSystemOverlays(CEdgeUiManager *this, struct IImmersiveApplication *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 23) + 80LL))(
         *((_QWORD *)this + 23),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1181LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 24) + 80LL))(
         *((_QWORD *)this + 24),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1182LL;
    goto LABEL_5;
  }
  return v5;
}
