/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x18002E390
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x18002E040 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180035534 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(LPCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8; // ebp
  __int64 v9; // rdi
  const WCHAR *v10; // rdi

  result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( (int)result >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = PathCommonPrefixW(this[6], a2, 0LL);
    if ( (_DWORD)v9 == lstrlenW(this[6]) )
    {
      v7 = 1;
      if ( a2[v9] == 92 )
        LODWORD(v9) = v9 + 1;
      v10 = &a2[(int)v9];
      if ( PathIsFileSpecW(v10) )
      {
        if ( (PathComparePaths(v10, L"desktop.ini") & 2) != 0 )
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
