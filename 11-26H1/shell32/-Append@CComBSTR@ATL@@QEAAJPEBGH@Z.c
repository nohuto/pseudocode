/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1802C2164
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1802C67E0 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x1802C7FB8 (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180466EE8 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x180048F5C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(OLECHAR **this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  signed int v7; // eax
  __int64 v8; // rdi
  signed int v9; // ebp
  BSTR v10; // rax
  OLECHAR *v11; // r14

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = ATL::CComBSTR::Length(this);
  v8 = v7;
  v9 = v7 + v3;
  if ( v7 + (int)v3 < v7 )
    return 2147942414LL;
  v10 = SysAllocStringLen(0LL, v9);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( *this )
    memcpy_0(v10, *this, 2 * v8);
  memcpy_0(&v11[v8], a2, 2 * v3);
  v11[v9] = 0;
  SysFreeString(*this);
  result = 0LL;
  *this = v11;
  return result;
}
