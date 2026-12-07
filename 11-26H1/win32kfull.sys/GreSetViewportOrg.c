/*
 * XREFs of GreSetViewportOrg
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 GreSetViewportOrg(__int64 a1, int a2, int a3, ...)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // edi
  unsigned int v8; // ebx
  _BYTE v10[16]; // [rsp+28h] [rbp-39h] BYREF
  __int64 v11[14]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v12; // [rsp+E0h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+7Fh]
  va_list va1; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  v5 = v11[0];
  if ( !v11[0] )
  {
    goto LABEL_8;
  }
  v6 = *(_QWORD *)(v11[0] + 976);
  v7 = -a2;
  v8 = 1;
  if ( (*(_BYTE *)(v6 + 108) & 1) == 0 )
  {
    v7 = a2;
  }
  if ( (unsigned int)(v7 + 134217726) <= 0xFFFFFFC && (unsigned int)(a3 + 134217726) <= 0xFFFFFFC )
  {
    if ( (*(_DWORD *)(v6 + 152) & 0x100) != 0 )
    {
      DC::QuickInitXform(v11[0], (__int64)va, 1026LL);
      if ( v12 )
      {
        EXFORMOBJ::bXform((__int64)va, *(_QWORD *)(v11[0] + 976) + 8LL, *(_QWORD *)(v11[0] + 976) + 216LL, 1LL);
      }
      *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 152LL) &= ~0x100u;
      v5 = v11[0];
    }
    *(_DWORD *)(*(_QWORD *)(v5 + 976) + 152LL) |= 0x200u;
    DC::QuickInitXform(v11[0], (__int64)v10, 2147484164LL);
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 340LL) |= 0x2010u;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 324LL) = v7;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 328LL) = a3;
    DC::InitXform(v11[0], 1026LL);
  }
  else
  {
LABEL_8:
    v8 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v8;
}
