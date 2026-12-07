/*
 * XREFs of ?Release@CRegTreeOptions@@UEAAKXZ
 * Callers:
 *     ?Release@CRegTreeOptions@@W7EAAKXZ
 *     CRegTreeOptions_CreateInstance
 * Callees:
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z
 *     ImageList_Destroy
 */

__int64 __fastcall CRegTreeOptions::Release(CRegTreeOptions *this)
{
  bool v1; // zf
  __int64 result; // rax
  HWND v4; // rcx
  struct _IMAGELIST *v5; // rax

  v1 = (*((_DWORD *)this + 6))-- == 1;
  result = *((unsigned int *)this + 6);
  if ( v1 )
  {
    v4 = (HWND)*((_QWORD *)this + 4);
    if ( v4 )
    {
      v5 = (struct _IMAGELIST *)SendMessageW(v4, 0x1109u, 0LL, 0LL);
      ImageList_Destroy(v5);
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapCount");
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr");
    }
    CRegTreeOptions::`vector deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
