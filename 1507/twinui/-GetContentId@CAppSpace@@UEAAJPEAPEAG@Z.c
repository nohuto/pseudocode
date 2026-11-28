/*
 * XREFs of ?GetContentId@CAppSpace@@UEAAJPEAPEAG@Z @ 0x1803149B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 */

__int64 __fastcall CAppSpace::GetContentId(CAppSpace *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rcx
  unsigned int v3; // r8d
  LPWSTR *v4; // r9

  *a2 = 0LL;
  if ( !(unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty((_QWORD *)this + 16) )
    return (unsigned int)SHStrDupW(*v2, v4);
  return v3;
}
