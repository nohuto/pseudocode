/*
 * XREFs of GreSetDIBits
 * Callers:
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?pbmiConvertInfo@@YAPEAUtagBITMAPINFO@@PEBU1@K@Z
 */

__int64 __fastcall GreSetDIBits(HDC a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, struct tagBITMAPINFO *a6)
{
  struct tagBITMAPINFO *v9; // rdi
  DWORD biCompression; // eax
  __int64 v12; // r8
  unsigned int v13; // esi
  __int64 v14[3]; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v15; // [rsp+68h] [rbp-90h]
  _BYTE v16[112]; // [rsp+70h] [rbp-88h] BYREF

  v9 = a6;
  if ( !a6 )
  {
    goto LABEL_8;
  }
  if ( a6->bmiHeader.biSize == 12 )
  {
    v9 = pbmiConvertInfo(a6);
  }
  if ( a6->bmiHeader.biSize >= 0x28
    && ((biCompression = a6->bmiHeader.biCompression, biCompression == 4) || biCompression == 5) )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
LABEL_8:
    v14[0] = a5;
    v14[1] = -1LL;
    v14[2] = 0LL;
    v15 = 0;
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v16, a1);
    v13 = GrepSetDIBits((OPTAPIDCOBJ *)v16, a2, v12, a4, v14, &v9->bmiHeader.biSize, 0, 0xFFFFFFFF, 0LL);
    if ( v9 )
    {
      if ( v9 != a6 )
      {
        Win32FreePool(v9);
      }
    }
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v16);
    return v13;
  }
}
