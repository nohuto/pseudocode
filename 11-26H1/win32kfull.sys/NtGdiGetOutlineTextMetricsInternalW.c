/*
 * XREFs of NtGdiGetOutlineTextMetricsInternalW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     memset_0
 */

__int64 __fastcall NtGdiGetOutlineTextMetricsInternalW(__int64 a1, size_t Size, __int64 a3, __int64 a4)
{
  size_t v6; // rsi
  struct _OUTLINETEXTMETRICW *v8; // rbx
  __int64 SessionState; // rax
  unsigned int OutlineTextMetrics; // eax
  unsigned int v12; // edi
  __int64 v13; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v14[64]; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v15[14]; // [rsp+80h] [rbp-78h] BYREF

  v6 = (unsigned int)Size;
  v8 = 0LL;
  v13 = 0LL;
  if ( (_DWORD)Size && a3 )
  {
    if ( (unsigned int)Size <= 0x2710000 )
    {
      v8 = (struct _OUTLINETEXTMETRICW *)AllocFreeTmpBuffer((unsigned int)Size);
    }
    if ( !v8 )
    {
      return 0LL;
    }
    memset_0(v8, 0, v6);
  }
  else
  {
    LODWORD(v6) = 0;
  }
  SessionState = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v14,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( !EUDCCountRegion::IsReady((EUDCCountRegion *)v14) )
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
    return 0LL;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
  if ( v15[0] )
  {
    OutlineTextMetrics = GrepGetOutlineTextMetrics((struct DCOBJ *)v15, (unsigned int)v6, v8, (struct _TMDIFF *)&v13);
  }
  else
  {
    EngSetLastError(6u);
    OutlineTextMetrics = 0;
  }
  v12 = 0;
  if ( OutlineTextMetrics != -1 )
  {
    v12 = OutlineTextMetrics;
  }
  if ( v12 )
  {
    GreProbeAndWriteToUntrustedVa(a4, 8LL, (__int64)&v13, 8LL, 4LL);
    if ( (_DWORD)v6 )
    {
      GreProbeAndWriteToUntrustedVa(a3, (unsigned int)v6, (__int64)v8, (unsigned int)v6, 4LL);
    }
  }
  if ( v8 )
  {
    FreeTmpBuffer((__int64)v8);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
  return v12;
}
