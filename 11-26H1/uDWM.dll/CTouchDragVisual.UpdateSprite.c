/*
 * XREFs of ?UpdateSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@K@Z
 * Callers:
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTouchDragVisual::UpdateSprite(
        CTouchDragVisual *this,
        const struct CTouchDragVisual::TrailPoint *a2,
        int a3)
{
  float v4; // xmm6_4
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, int *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_QWORD *)a2 )
  {
    return 0LL;
  }
  v4 = 1.0 - fmaxf(0.0, fminf(1.0, (float)(a3 - *((_DWORD *)a2 + 7)) / 200.0));
  CVisual::SetOpacity(*(CVisual **)a2, (float)((float)(v4 * 0.0) + 1.0));
  v5 = *((_QWORD *)a2 + 1);
  v10[2] = 1065353216;
  v6 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 272LL);
  *(float *)v10 = (float)(v4 * 0.69999999) + 0.30000001;
  v10[1] = v10[0];
  v7 = v6(v5, v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    393LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
