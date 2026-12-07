/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z
 * Callers:
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _QWORD *v3; // r14
  int updated; // edi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 208);
  *a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 26, (__int64)a2);
  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
  if ( updated < 0 )
  {
    v7 = 150LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( *(_QWORD *)this && *((_QWORD *)this + 28) )
  {
    updated = IconLayoutEngine::UpdateView(this, 0LL);
    if ( updated < 0 )
    {
      v7 = 154LL;
      goto LABEL_3;
    }
    if ( *((_BYTE *)this + 220) )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 216);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          158LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      *a3 = 1;
    }
  }
  return 0LL;
}
