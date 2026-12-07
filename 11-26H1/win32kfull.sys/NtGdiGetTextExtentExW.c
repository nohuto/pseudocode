/*
 * XREFs of NtGdiGetTextExtentExW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentExW@@YAHAEAVDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@K@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetTextExtentExW(
        HDC a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // r13d
  unsigned __int16 *v12; // r12
  __int64 v13; // rsi
  int v14; // r15d
  unsigned int TextExtent; // edi
  __int64 SessionState; // rax
  unsigned int v17; // r9d
  unsigned int v19; // [rsp+44h] [rbp-1B4h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-1B0h] BYREF
  _BYTE *v21; // [rsp+50h] [rbp-1A8h]
  int v22; // [rsp+58h] [rbp-1A0h]
  unsigned __int16 *v23; // [rsp+60h] [rbp-198h]
  __int64 v24; // [rsp+68h] [rbp-190h]
  HDC v25; // [rsp+70h] [rbp-188h]
  struct tagSIZE v26; // [rsp+78h] [rbp-180h] BYREF
  __int64 v27; // [rsp+80h] [rbp-178h]
  __int64 v28; // [rsp+88h] [rbp-170h]
  __int64 v29; // [rsp+90h] [rbp-168h]
  HDC v30; // [rsp+98h] [rbp-160h]
  __int64 v31; // [rsp+A0h] [rbp-158h]
  _BYTE v32[56]; // [rsp+A8h] [rbp-150h] BYREF
  _QWORD v33[14]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v34[64]; // [rsp+150h] [rbp-A8h] BYREF
  _BYTE v35[32]; // [rsp+190h] [rbp-68h] BYREF

  v8 = a3;
  v9 = a2;
  v29 = a2;
  v25 = a1;
  v30 = a1;
  v20 = v8;
  v10 = a5;
  v28 = a5;
  v31 = a5;
  v24 = a6;
  v27 = a7;
  v26 = 0LL;
  v11 = 0;
  v19 = 0;
  v12 = 0LL;
  v23 = 0LL;
  v13 = 0LL;
  v21 = 0LL;
  v14 = 0;
  TextExtent = 0;
  if ( !a7 )
  {
    return TextExtent;
  }
  if ( (_DWORD)v8 )
  {
    LOBYTE(v14) = (unsigned int)v8 <= 0x10;
    if ( a2 )
    {
      if ( (unsigned int)v8 > 0x10 )
      {
        if ( (unsigned int)v8 <= 0x682AAA )
        {
          v13 = AllocFreeTmpBuffer((unsigned int)(6 * v8));
          v21 = (_BYTE *)v13;
          v9 = v29;
        }
        v12 = (unsigned __int16 *)(v13 + 4 * v8);
        v23 = v12;
      }
      else
      {
        v12 = (unsigned __int16 *)v35;
        v23 = (unsigned __int16 *)v35;
        v13 = (__int64)v34;
        v21 = v34;
      }
      if ( v13 )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v12, 2 * v8, v9, 2 * v8, 1LL);
        TextExtent = 1;
        v22 = 1;
      }
    }
    if ( TextExtent )
    {
      SessionState = W32GetSessionState(v10);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v32,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v32) )
      {
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v33, (__int64)v25);
        if ( v33[0] )
        {
          v17 = a4;
          if ( !v31 )
          {
            v17 = -1;
          }
          TextExtent = GrepGetTextExtentExW(
                         (struct DCOBJ *)v33,
                         v12,
                         v8,
                         v17,
                         &v19,
                         (unsigned int *)(v13 & -(__int64)(v24 != 0)),
                         &v26,
                         a8);
          v11 = v19;
        }
        else
        {
          EngSetLastError(6u);
          TextExtent = 0;
        }
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v33);
      }
      else
      {
        EngSetLastError(0x15u);
        TextExtent = 0;
      }
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v32);
    }
    if ( !TextExtent )
    {
      goto LABEL_32;
    }
  }
  else
  {
    TextExtent = 1;
  }
  if ( v11 > (unsigned int)v8 )
  {
    TextExtent = 0;
  }
  if ( TextExtent )
  {
    GreProbeAndWriteToUntrustedVa(v27, 8LL, (__int64)&v26, 8LL, 1LL);
    if ( v28 )
    {
      v20 = v11;
      GreProbeAndWriteToUntrustedVa(v28, 4LL, (__int64)&v20, 4LL, 1LL);
    }
    if ( v11 && v24 && v13 )
    {
      GreProbeAndWriteToUntrustedVa(v24, 4LL * v11, v13, 4LL * v11, 4LL);
    }
  }
LABEL_32:
  if ( !v14 && v13 )
  {
    FreeTmpBuffer(v13);
  }
  return TextExtent;
}
