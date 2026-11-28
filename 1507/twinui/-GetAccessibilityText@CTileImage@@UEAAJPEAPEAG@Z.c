/*
 * XREFs of ?GetAccessibilityText@CTileImage@@UEAAJPEAPEAG@Z @ 0x180315D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAltText@CTileImage@@QEAAJPEBG@Z @ 0x1803162C0 (-SetAltText@CTileImage@@QEAAJPEBG@Z.c)
 */

int __fastcall CTileImage::GetAccessibilityText(CTileImage *this, LPWSTR *ppwsz)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  const WCHAR *v6; // rcx
  LPWSTR FileNameW; // rax
  int result; // eax

  *ppwsz = 0LL;
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    if ( v5 )
      return SHStrDupW(*((LPCWSTR *)this + 14), ppwsz);
  }
  v6 = (const WCHAR *)*((_QWORD *)this + 13);
  FileNameW = (LPWSTR)&pszStr1;
  if ( v6 )
    FileNameW = PathFindFileNameW(v6);
  result = CTileImage::SetAltText(this, (const unsigned __int16 *)FileNameW);
  if ( result >= 0 )
  {
    PathRemoveExtensionW(*((LPWSTR *)this + 14));
    return SHStrDupW(*((LPCWSTR *)this + 14), ppwsz);
  }
  return result;
}
