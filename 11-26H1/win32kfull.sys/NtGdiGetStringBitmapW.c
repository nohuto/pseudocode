/*
 * XREFs of NtGdiGetStringBitmapW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetStringBitmapW@@YAIAEAVDCOBJ@@PEAGIPEAUSTRINGBITMAP@@I@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall NtGdiGetStringBitmapW(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  struct STRINGBITMAP *v8; // rsi
  unsigned int StringBitmapW; // edi
  __int64 v11; // rcx
  __int64 SessionState; // rax
  __int64 v13; // r8
  _BYTE v14[56]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v16; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+128h] [rbp+20h]

  v17 = a4;
  v16 = 0;
  v8 = 0LL;
  StringBitmapW = 1;
  if ( a3 != 1 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    if ( a4 > 0x2710000 || (v8 = (struct STRINGBITMAP *)AllocFreeTmpBuffer(a4)) == 0LL )
    {
      StringBitmapW = 0;
    }
  }
  if ( !StringBitmapW )
  {
    goto LABEL_18;
  }
  GreProbeAndReadFromUntrustedVa((__int64)&v16, 2LL, a2, 2LL, 1LL);
  SessionState = W32GetSessionState(v11);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v14,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v14) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
    if ( v15[0] )
    {
      StringBitmapW = GrepGetStringBitmapW((struct DCOBJ *)v15, (char *)&v16, v13, v8, a4);
    }
    else
    {
      EngSetLastError(6u);
      StringBitmapW = 0;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
  }
  else
  {
    EngSetLastError(0x15u);
    StringBitmapW = 0;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
  if ( !StringBitmapW || StringBitmapW > a4 )
  {
    goto LABEL_18;
  }
  if ( v8 )
  {
    GreProbeAndWriteToUntrustedVa(a5, StringBitmapW, (__int64)v8, StringBitmapW, 1LL);
LABEL_18:
    if ( v8 )
    {
      FreeTmpBuffer((__int64)v8);
    }
  }
  return StringBitmapW;
}
