/*
 * XREFs of NtGdiGetKerningPairs
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall NtGdiGetKerningPairs(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int KerningPairs; // ebx
  struct tagKERNINGPAIR *v7; // rdi
  __int64 SessionState; // rax
  unsigned int v9; // eax
  _BYTE v11[64]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v12[14]; // [rsp+70h] [rbp-88h] BYREF

  KerningPairs = 0;
  v7 = 0LL;
  if ( a3 && a2 <= 0x4E2000 )
  {
    v7 = (struct tagKERNINGPAIR *)AllocFreeTmpBuffer(8 * a2);
  }
  if ( !a3 || v7 )
  {
    SessionState = W32GetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v11,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v11) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
      if ( v12[0] )
      {
        KerningPairs = GrepGetKerningPairs((struct DCOBJ *)v12, a2, v7);
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
    }
    if ( a3 )
    {
      v9 = 0;
      if ( KerningPairs <= a2 )
      {
        v9 = KerningPairs;
      }
      KerningPairs = v9;
      if ( v9 )
      {
        GreProbeAndWriteToUntrustedVa(a3, 8LL * v9, (__int64)v7, 8LL * v9, 1LL);
      }
      FreeTmpBuffer((__int64)v7);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
  }
  return KerningPairs;
}
