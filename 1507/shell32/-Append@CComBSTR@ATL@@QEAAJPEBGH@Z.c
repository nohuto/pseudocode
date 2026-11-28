/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801F13D8
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801F505C (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x1801F673C (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180357A38 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(const void **this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  OLECHAR *v7; // rcx
  signed int v8; // ebx
  BSTR v9; // rax
  BSTR v10; // r14

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = (OLECHAR *)*this;
  if ( v7 )
    v8 = SysStringLen(v7);
  else
    v8 = 0;
  if ( v8 + (int)v3 < v8 )
    return 2147942414LL;
  v9 = SysAllocStringLen(0LL, v8 + (int)v3);
  v10 = v9;
  if ( !v9 )
    return 2147942414LL;
  if ( *this )
    memcpy_0(v9, *this, 2LL * v8);
  memcpy_0(&v10[v8], a2, 2 * v3);
  v10[v3 + v8] = 0;
  SysFreeString((BSTR)*this);
  result = 0LL;
  *this = v10;
  return result;
}
