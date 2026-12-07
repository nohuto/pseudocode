/*
 * XREFs of NtGdiSetFontXform
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

_BOOL8 __fastcall NtGdiSetFontXform(__int64 a1, unsigned int a2, unsigned int a3)
{
  BOOL v5; // ebx
  __int64 v6; // rax
  int v7; // xmm1_4
  _DWORD v9[4]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[15]; // [rsp+30h] [rbp-78h] BYREF
  int v11; // [rsp+C8h] [rbp+20h] BYREF

  v9[0] = 0;
  v11 = 0;
  v5 = (unsigned __int8)GrepConvertDwordToFloat(a2, (__int64)v9)
    && (unsigned __int8)GrepConvertDwordToFloat(a3, (__int64)&v11);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( v5 )
  {
    v6 = v10[0];
    if ( v10[0] )
    {
      v7 = v11;
      v5 = 1;
      *(_DWORD *)(v10[0] + 452LL) = v9[0];
      *(_DWORD *)(v6 + 456) = v7;
      *(_DWORD *)(v10[0] + 252LL) |= 1u;
    }
    else
    {
      v5 = 0;
    }
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  return v5;
}
