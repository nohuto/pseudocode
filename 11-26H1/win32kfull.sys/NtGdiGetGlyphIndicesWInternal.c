/*
 * XREFs of NtGdiGetGlyphIndicesWInternal
 * Callers:
 *     NtGdiGetGlyphIndicesW
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVDCOBJ@@PEBGKPEAGKH@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetGlyphIndicesWInternal(HDC a1, __int64 a2, int a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 v6; // r15
  _BYTE *v8; // rdi
  int v9; // esi
  int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int *GlyphIndicesW; // rax
  unsigned int v15; // eax
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 SessionState; // rax
  unsigned int v19; // [rsp+40h] [rbp-188h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-184h] BYREF
  int v21; // [rsp+48h] [rbp-180h] BYREF
  _BYTE *v22; // [rsp+50h] [rbp-178h]
  int v23; // [rsp+58h] [rbp-170h]
  _BYTE *v24; // [rsp+60h] [rbp-168h]
  HDC v25; // [rsp+68h] [rbp-160h]
  __int64 v26; // [rsp+70h] [rbp-158h]
  __int64 v27; // [rsp+78h] [rbp-150h]
  HDC v28; // [rsp+80h] [rbp-148h]
  __int64 v29; // [rsp+88h] [rbp-140h]
  _BYTE v30[64]; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v31[14]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v32[64]; // [rsp+140h] [rbp-88h] BYREF

  v26 = a4;
  v6 = a3;
  v24 = (_BYTE *)a2;
  v25 = a1;
  v28 = a1;
  v21 = a3;
  v29 = a4;
  v8 = 0LL;
  v22 = 0LL;
  v9 = -1;
  if ( a3 < 0 )
  {
    v10 = -1;
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v19, v10);
  }
  if ( a3 || a2 || a4 || a5 )
  {
    v15 = 0;
    if ( a5 <= 1 )
    {
      v15 = a5;
    }
    v20 = v15;
    v19 = v15;
    if ( a3 > 16 )
    {
      if ( (unsigned __int64)a3 <= 0x9C4000 )
      {
        v8 = (_BYTE *)AllocFreeTmpBuffer((unsigned int)(4 * a3));
        v22 = v8;
        a2 = (__int64)v24;
      }
    }
    else
    {
      v8 = v32;
      v22 = v32;
    }
    if ( v8 )
    {
      v16 = 2 * v6;
      v27 = 2 * v6;
      v24 = &v8[2 * v6];
      GreProbeAndReadFromUntrustedVa((__int64)&v8[v16], v16, a2, v16, 1LL);
      v9 = v6;
      v23 = v6;
      if ( (_DWORD)v6 != -1 )
      {
        SessionState = W32GetSessionState(v17);
        EUDCCountRegion::EUDCCountRegion(
          (EUDCCountRegion *)v30,
          (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
        if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v30) )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v31, (__int64)v25);
          v9 = v31[0]
             ? *GrepGetGlyphIndicesW(
                  &v19,
                  (struct XDCOBJ *)v31,
                  (const unsigned __int16 *)&v8[v16],
                  v6,
                  (__int64)v8,
                  v20,
                  a6)
             : -1;
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v31);
        }
        else
        {
          v9 = -1;
        }
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v30);
        if ( v9 != -1 )
        {
          GreProbeAndWriteToUntrustedVa(v26, v16, (__int64)v8, v16, 1LL);
        }
      }
      if ( v8 != v32 )
      {
        FreeTmpBuffer((__int64)v8);
      }
    }
    v10 = v9;
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v19, v10);
  }
  v11 = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v30,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v11 + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v30) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v31, (__int64)a1);
    if ( v31[0] )
    {
      GlyphIndicesW = GrepGetGlyphIndicesW(&v20, (struct XDCOBJ *)v31, 0LL, 0, 0LL, 0, a6);
    }
    else
    {
      GlyphIndicesW = ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v21, -1);
    }
    v12 = *GlyphIndicesW;
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v31);
  }
  else
  {
    v12 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v19, -1);
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v30);
  return v12;
}
