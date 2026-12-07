/*
 * XREFs of ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 * Callers:
 *     NtGdiAddFontMemResourceEx
 * Callees:
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     cMapRemoteFonts
 *     memset_0
 */

__int64 __fastcall GrepAddFontMemResource(
        struct tagDOWNLOADFONTHEADER *a1,
        int a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v9; // rdi
  int v10; // eax
  struct tagDOWNLOADFONTHEADER *v11; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  struct FONTFILEVIEW **v17; // [rsp+30h] [rbp-71h] BYREF
  struct PFT *v18; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v19[20]; // [rsp+50h] [rbp-51h] BYREF
  struct tagDOWNLOADFONTHEADER *v20; // [rsp+100h] [rbp+5Fh] BYREF
  unsigned int v21; // [rsp+108h] [rbp+67h] BYREF

  memset_0(v19, 0, 0x80uLL);
  v9 = 0LL;
  v20 = a1;
  v17 = 0LL;
  v10 = cMapRemoteFonts((__int64 *)&v20, a2 + 16, v19, 2);
  v11 = v20;
  if ( v20 && v10 )
  {
    LODWORD(v20) = 1;
    if ( !(unsigned int)bCreateFontFileView((const struct FONTFILEVIEW *)v19, v11, a2 + 16, &v17, 1u)
      || (v16 = *(_QWORD *)(W32GetSessionState(v13) + 96), !*(_QWORD *)(v16 + 20384))
      && !(unsigned int)bInitPrivatePFT(v15, v14) )
    {
LABEL_9:
      vUnmapRemoteFonts((struct FONTFILEVIEW *)v19);
      return v9;
    }
    v18 = *(struct PFT **)(v16 + 20384);
    v21 = 0;
    v9 = PUBLIC_PFTOBJ::hLoadMemFonts(&v18, v17, a3, a4, &v21, (int *)&v20);
    if ( !v9 )
    {
      if ( !(_DWORD)v20 )
      {
        return v9;
      }
      goto LABEL_9;
    }
    *a5 = v21;
  }
  return v9;
}
