/*
 * XREFs of ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z @ 0x180456BAC
 * Callers:
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1804569B8 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CImageData::_PropImgToVariant(
        CImageData *this,
        struct Gdiplus::PropertyItem *a2,
        struct tagVARIANT *a3)
{
  HRESULT inited; // esi
  int *v6; // rax
  int v7; // ecx
  int v8; // edx
  double v9; // xmm1_8
  ULONG v10; // eax
  SAFEARRAY *v11; // rax
  void *ppvData; // [rsp+20h] [rbp-238h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-228h] BYREF

  inited = 0;
  switch ( *((_WORD *)a2 + 4) )
  {
    case 1:
      a3->vt = 17;
      v10 = *((_DWORD *)a2 + 1);
      if ( v10 <= 1 )
      {
        a3->bVal = **((_BYTE **)a2 + 2);
      }
      else
      {
        a3->vt = 8209;
        rgsabound.lLbound = 0;
        inited = -2147024882;
        rgsabound.cElements = v10;
        v11 = SafeArrayCreate(0x11u, 1u, &rgsabound);
        a3->llVal = (LONGLONG)v11;
        if ( v11 )
        {
          ppvData = 0LL;
          inited = SafeArrayAccessData(v11, &ppvData);
          if ( inited >= 0 )
          {
            memcpy_0(ppvData, *((const void **)a2 + 2), *((unsigned int *)a2 + 1));
            SafeArrayUnaccessData(a3->parray);
          }
        }
      }
      break;
    case 2:
      SHAnsiToUnicode(*((PCSTR *)a2 + 2), pwszDst, 260);
      inited = InitVariantFromString(pwszDst, a3);
      break;
    case 3:
      a3->vt = 18;
      a3->iVal = **((_WORD **)a2 + 2);
      break;
    case 4:
      a3->vt = 19;
      a3->lVal = **((_DWORD **)a2 + 2);
      break;
    case 5:
      v6 = (int *)*((_QWORD *)a2 + 2);
      v7 = v6[1];
      v8 = *v6;
      a3->vt = 5;
      if ( v7 )
        v9 = (double)v8 / (double)v7;
      else
        v9 = 0.0;
      a3->dblVal = v9;
      break;
    default:
      inited = -2147418113;
      break;
  }
  return (unsigned int)inited;
}
