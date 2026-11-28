/*
 * XREFs of ?GetDropTarget@AppResizeData@@UEAAJPEAUResizeDropTarget@@@Z @ 0x1804D9380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppResizeData::GetDropTarget(AppResizeData *this, struct ResizeDropTarget *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((*((_DWORD *)this + 16) + 1) & 0xFFFFFFF7) != 0 )
  {
    *(_OWORD *)a2 = *((_OWORD *)this + 4);
    *((_DWORD *)a2 + 4) = *((_DWORD *)this + 20);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
