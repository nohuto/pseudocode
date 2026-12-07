/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        unsigned __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  SIZE_T v6; // rdi
  struct tagLVWORKAREAWITHDPI *v7; // rax
  struct tagLVWORKAREAWITHDPI *v8; // rbx
  unsigned __int64 i; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
  {
    v6 = -1LL;
  }
  v7 = (struct tagLVWORKAREAWITHDPI *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    for ( i = 0LL; i < a2; *((_DWORD *)v8 + v12 + 4) = *((_DWORD *)a1 + 2 * v10 + 4) )
    {
      v10 = 3 * i;
      v11 = *(_OWORD *)((char *)a1 + 24 * i);
      v12 = 5 * i++;
      *(_OWORD *)((char *)v8 + 4 * v12) = v11;
    }
    *a3 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
