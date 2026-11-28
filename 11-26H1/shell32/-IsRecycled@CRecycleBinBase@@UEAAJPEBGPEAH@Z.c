/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180029E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180029F34 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(LPCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8; // esi
  __int64 v9; // r15
  int v10; // eax
  const WCHAR *v11; // rbp

  result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( (int)result >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = PathCommonPrefixW(this[6], a2, 0LL);
    if ( (_DWORD)v9 == lstrlenW(this[6]) )
    {
      v10 = v9 + 1;
      v7 = 1;
      if ( a2[v9] != 92 )
        v10 = v9;
      v11 = &a2[v10];
      if ( PathIsFileSpecW(v11) )
      {
        if ( (PathComparePaths(v11, L"desktop.ini") & 2) != 0 )
          v7 = 0;
        else
          v8 = 1;
      }
    }
    if ( a3 )
      *a3 = v8;
    return v7 == 0;
  }
  return result;
}
