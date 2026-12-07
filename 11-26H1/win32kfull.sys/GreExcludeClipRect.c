/*
 * XREFs of GreExcludeClipRect
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     NtGdiExcludeClipRect
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GreExcludeClipRect(__int64 a1, int a2, int a3, int a4, int a5)
{
  unsigned int v8; // r14d
  int v9; // ebx
  int v10; // edx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  ULONG v15; // ecx
  unsigned int v16; // esi
  unsigned int v17; // edi
  unsigned int v18; // r15d
  __int64 v19; // [rsp+20h] [rbp-81h] BYREF
  __int64 v20; // [rsp+28h] [rbp-79h] BYREF
  bool v21; // [rsp+30h] [rbp-71h]
  __int64 v22[14]; // [rsp+40h] [rbp-61h] BYREF
  int v23; // [rsp+B0h] [rbp+Fh] BYREF
  int v24; // [rsp+B4h] [rbp+13h]
  int v25; // [rsp+B8h] [rbp+17h]
  int v26; // [rsp+BCh] [rbp+1Bh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v22, a1);
  v8 = 0;
  if ( !v22[0] )
  {
    v15 = 6;
LABEL_16:
    EngSetLastError(v15);
    goto LABEL_14;
  }
  v9 = *(_DWORD *)(*(_QWORD *)(v22[0] + 976) + 208LL);
  DC::QuickInitXform(v22[0], (__int64)&v19, 2147484164LL);
  v10 = a5;
  v20 = v19;
  v21 = v9 != 2;
  v23 = a2;
  v24 = a3;
  v25 = a4;
  v26 = a5;
  if ( (*(_BYTE *)(v19 + 32) & 1) != 0 )
  {
    v11 = v22[0];
    if ( (*(_BYTE *)(v19 + 32) & 0x43) == 0x43
      || (v12 = bCvtPts1(v19, (__int64)&v23, 2LL), v10 = v26, a4 = v25, a3 = v24, a2 = v23, v12) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 976) + 108LL) & 1) != 0 )
      {
        ++a2;
        ++a4;
        v23 = a2;
        v25 = a4;
      }
    }
    if ( a2 > a4 )
    {
      v23 = a4;
      v25 = a2;
    }
    if ( a3 > v10 )
    {
      v24 = v10;
      v26 = a3;
    }
    v13 = DC::iCombine(v22[0], (__int64)&v23, 4LL);
    goto LABEL_12;
  }
  v16 = a2 & 0xF8000000;
  if ( v16 && v16 != -134217728
    || (a5 & 0xF8000000) != 0 && (a5 & 0xF8000000) != 0xF8000000
    || (v17 = a4 & 0xF8000000) != 0 && v17 != -134217728
    || (v18 = a3 & 0xF8000000) != 0 && v18 != -134217728 )
  {
    v15 = 87;
    goto LABEL_16;
  }
  v13 = DC::iCombine(v22[0], (__int64)&v20, (__int64)&v23, 4LL);
LABEL_12:
  v8 = v13;
  if ( v13 > 1 )
  {
    v8 = 3;
  }
LABEL_14:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v22);
  return v8;
}
