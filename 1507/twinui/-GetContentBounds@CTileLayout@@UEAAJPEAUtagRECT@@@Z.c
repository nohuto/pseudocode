/*
 * XREFs of ?GetContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z @ 0x180595380
 * Callers:
 *     ?GetContentBounds@CTileLayout@@W7EAAJPEAUtagRECT@@@Z @ 0x180161840 (-GetContentBounds@CTileLayout@@W7EAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetContentBounds(CTileLayout *this, struct tagRECT *a2)
{
  __int64 result; // rax
  struct tagRECT v3; // [rsp+0h] [rbp-18h]

  result = 0LL;
  *a2 = 0uLL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  if ( *((_DWORD *)this + 10) )
  {
    v3.left = *((_DWORD *)this + 132);
    v3.top = *((_DWORD *)this + 136) + *((_DWORD *)this + 53);
    v3.right = v3.left + *((_DWORD *)this + 124);
    v3.bottom = *((_DWORD *)this + 136) + *((_DWORD *)this + 128);
    *a2 = v3;
  }
  return result;
}
