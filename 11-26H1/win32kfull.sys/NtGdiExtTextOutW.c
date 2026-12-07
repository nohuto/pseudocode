/*
 * XREFs of NtGdiExtTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXK@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiExtTextOutW(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int *a5,
        void *a6,
        unsigned int a7,
        void *a8,
        unsigned int a9)
{
  int *v11; // r14
  void *v12; // rcx
  __int64 v13; // rax
  int *v14; // rax
  int v15; // esi
  int v16; // edx
  void *v17; // r9
  size_t v18; // rbx
  unsigned int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // r15
  _BYTE *v22; // rdi
  signed int v23; // ecx
  _BYTE *v24; // rdi
  __int64 v25; // rbx
  int *v26; // r12
  __int64 v27; // rcx
  __int64 SessionState; // rax
  int *v29; // rax
  int v30; // edx
  int v32; // [rsp+60h] [rbp-238h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-230h]
  unsigned int v34; // [rsp+6Ch] [rbp-22Ch] BYREF
  void *Src; // [rsp+70h] [rbp-228h]
  int v36; // [rsp+78h] [rbp-220h]
  unsigned int v37; // [rsp+80h] [rbp-218h]
  _BYTE *v38; // [rsp+88h] [rbp-210h]
  int *v39; // [rsp+90h] [rbp-208h]
  unsigned int v40; // [rsp+98h] [rbp-200h]
  int v41; // [rsp+A0h] [rbp-1F8h]
  void *v42; // [rsp+A8h] [rbp-1F0h]
  __int64 v43; // [rsp+B0h] [rbp-1E8h]
  void *v44; // [rsp+B8h] [rbp-1E0h]
  HDC v45; // [rsp+C0h] [rbp-1D8h]
  __int64 v46; // [rsp+C8h] [rbp-1D0h]
  __int64 v47; // [rsp+D0h] [rbp-1C8h]
  _BYTE v48[56]; // [rsp+D8h] [rbp-1C0h] BYREF
  POINTL *v49[14]; // [rsp+110h] [rbp-188h] BYREF
  __int128 v50; // [rsp+180h] [rbp-118h] BYREF
  _BYTE v51[192]; // [rsp+190h] [rbp-108h] BYREF

  v45 = (HDC)a1;
  v33 = a7;
  v46 = a1;
  v32 = a2;
  v41 = a3;
  v36 = a4;
  v11 = a5;
  v39 = a5;
  v12 = a6;
  v42 = a6;
  v37 = a7;
  Src = a8;
  v40 = a9;
  v50 = 0LL;
  if ( a7 > 0xFFFF )
  {
    goto LABEL_40;
  }
  if ( a5 )
  {
    if ( (a4 & 6) != 0 )
    {
      GreProbeAndReadFromUntrustedVa((__int64)&v50, 16LL, (__int64)a5, 16LL, 1LL);
      v11 = (int *)&v50;
      v39 = (int *)&v50;
      v12 = v42;
    }
    else
    {
      v11 = 0LL;
      v39 = 0LL;
    }
  }
  if ( a7 )
  {
    if ( (a4 & 6) != 0 && !v11 || !v12 )
    {
      v16 = 0;
      goto LABEL_18;
    }
    v15 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v34, 1);
    v18 = 0LL;
    v19 = (30 * a7 + 7) & 0xFFFFFFF8;
    v34 = v19;
    if ( v17 )
    {
      v18 = 4 * a7;
      if ( (a4 & 0x2000) != 0 )
      {
        v18 = 8 * a7;
      }
    }
    v47 = (unsigned int)(v18 + 7);
    LODWORD(v44) = v18 + 7;
    v20 = v19 + (v47 & 0xFFFFFFF8) + 2 * a7;
    if ( (unsigned int)v20 <= 0xC0 )
    {
      v21 = 0LL;
      v43 = 0LL;
      v22 = v51;
      v38 = v51;
LABEL_26:
      if ( v17 )
      {
        GreProbeForReadFromUntrustedVa((__int64)v17, v18, 1LL);
        memmove(v22, Src, v18);
        v23 = v33;
        Src = v22;
        v22 += (unsigned int)v47 & 0xFFFFFFF8;
      }
      else
      {
        v23 = v33;
      }
      v44 = v22;
      v24 = &v22[v19];
      v38 = v24;
      v25 = 2LL * v23;
      GreProbeForReadFromUntrustedVa((__int64)v42, v25, 2LL);
      memmove(v24, v42, v25);
      v26 = (int *)Src;
      if ( v15 )
      {
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v49, (__int64)v45);
        if ( v49[0] )
        {
          SessionState = W32GetSessionState(v27);
          EUDCCountRegion::EUDCCountRegion(
            (EUDCCountRegion *)v48,
            (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
          if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v48) )
          {
            v29 = GrepExtTextOutW(&v32, v49, v32, v41, a4, v11, (unsigned __int16 *)v24, v33, v26, v44, v40);
          }
          else
          {
            v29 = ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, 0);
          }
          v15 = *v29;
          EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v48);
        }
        else
        {
          v15 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, 0);
        }
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v49);
      }
      if ( v21 )
      {
        FreeTmpBuffer(v21);
      }
      goto LABEL_39;
    }
    v21 = AllocFreeTmpBuffer(v20);
    v43 = v21;
    v22 = (_BYTE *)v21;
    v38 = (_BYTE *)v21;
    if ( v21 )
    {
      v17 = Src;
      goto LABEL_26;
    }
LABEL_40:
    v30 = 0;
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, v30);
  }
  if ( v11 && (a4 & 2) != 0 )
  {
    v13 = W32GetSessionState(v12);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v48,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v13 + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v48) )
    {
      v14 = GreExtTextOutRect(&v32, a1, v11);
    }
    else
    {
      v14 = ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, 0);
    }
    v15 = *v14;
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v48);
    goto LABEL_39;
  }
  v16 = 1;
LABEL_18:
  v15 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, v16);
LABEL_39:
  v30 = v15;
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v32, v30);
}
