/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801EF6F0
 * Callers:
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1801EF6C4 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(BSTR *this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  signed int v7; // eax
  __int64 v8; // rsi
  BSTR v9; // rax
  OLECHAR *v10; // r15

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = SysStringLen(*this);
  v8 = v7;
  if ( v7 + (int)v3 < v7 )
    return 2147942414LL;
  v9 = SysAllocStringLen(0LL, v7 + (int)v3);
  v10 = v9;
  if ( !v9 )
    return 2147942414LL;
  if ( *this )
    memcpy_0(v9, *this, 2 * v8);
  memcpy_0(&v10[v8], a2, 2 * v3);
  v10[v3 + v8] = 0;
  SysFreeString(*this);
  result = 0LL;
  *this = v10;
  return result;
}
