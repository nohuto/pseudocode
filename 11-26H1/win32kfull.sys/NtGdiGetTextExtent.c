/*
 * XREFs of NtGdiGetTextExtent
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetTextExtent(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned __int16 *v10; // rdi
  unsigned int TextExtentW; // ebx
  __int64 SessionState; // rax
  struct tagSIZE v15; // [rsp+58h] [rbp-130h] BYREF
  __int64 v16; // [rsp+60h] [rbp-128h]
  __int64 v17; // [rsp+68h] [rbp-120h]
  _BYTE v18[64]; // [rsp+70h] [rbp-118h] BYREF
  _QWORD v19[14]; // [rsp+B0h] [rbp-D8h] BYREF
  char v20; // [rsp+120h] [rbp-68h] BYREF

  v5 = a4;
  v6 = a3;
  v16 = a1;
  v17 = a4;
  v15 = 0LL;
  v10 = 0LL;
  TextExtentW = 0;
  if ( a3 >= 0 )
  {
    if ( !a3 )
    {
      TextExtentW = 1;
LABEL_24:
      GreProbeAndWriteToUntrustedVa(v5, 8LL, (__int64)&v15, 8LL, 1LL);
      return TextExtentW;
    }
    if ( a2 )
    {
      if ( a3 > 16 )
      {
        if ( (unsigned __int64)a3 <= 0x1388000 )
        {
          v10 = (unsigned __int16 *)AllocFreeTmpBuffer((unsigned int)(2 * a3));
        }
      }
      else
      {
        v10 = (unsigned __int16 *)&v20;
      }
      if ( v10 )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v10, 2 * v6, a2, 2 * v6, 2LL);
        TextExtentW = 1;
      }
    }
    if ( TextExtentW )
    {
      SessionState = W32GetSessionState(a1);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v18,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v18) )
      {
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v19, a1);
        if ( v19[0] )
        {
          TextExtentW = GrepGetTextExtentW((struct DCOBJ *)v19, v10, v6, &v15, a5);
        }
        else
        {
          TextExtentW = 0;
        }
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v19);
      }
      else
      {
        TextExtentW = 0;
      }
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v18);
    }
    if ( a3 > 16 && v10 )
    {
      FreeTmpBuffer((__int64)v10);
    }
    if ( TextExtentW )
    {
      v5 = a4;
      goto LABEL_24;
    }
  }
  return TextExtentW;
}
