/*
 * XREFs of ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 * Callers:
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 */

__int64 __fastcall GrepIcmSetBrushBitmap(struct XDCOBJ *a1, __int64 a2, struct tagBITMAPINFO *a3, void *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rbx
  _QWORD v10[3]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v11; // [rsp+90h] [rbp-78h]
  _BYTE v12[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v13; // [rsp+B8h] [rbp-50h]
  _QWORD v14[7]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+F8h] [rbp-10h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+108h] [rbp+0h]

  v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 120LL) & 1) != 0 )
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v14, a2);
    v8 = v14[0];
    if ( v14[0] && (*(_DWORD *)(v14[0] + 40LL) & 0x80u) != 0 )
    {
      v10[0] = a4;
      v10[1] = 0x7FFFFFLL;
      v10[2] = 0LL;
      v11 = 0;
      OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v15, a1);
      GrepCreateDIBitmap(
        (__int64)v12,
        (OPTAPIDCOBJ *)v15,
        6,
        v10,
        &a3->bmiHeader.biSize,
        0,
        0x428u,
        0LL,
        0,
        0LL,
        1,
        0LL,
        0LL);
      if ( v13 )
      {
        v7 = BRUSH::bAddIcmDIB(v8, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 248LL), *v13);
        if ( !v7 )
        {
          SURFREF::bDeleteSurface((SURFREF *)v12, v16);
        }
      }
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v12);
      OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v15);
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v14);
  }
  return v7;
}
