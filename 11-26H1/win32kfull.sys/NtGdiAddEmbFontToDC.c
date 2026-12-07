/*
 * XREFs of NtGdiAddEmbFontToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreProbeAndReadFromUntrustedVa@PEAX@@YAXPEAPEAXPEBQEAX_K@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IAEAI@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiAddEmbFontToDC(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  struct PFF *PFFFromId; // rdi
  __int64 v9; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v10[3]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v11[15]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v12; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v13; // [rsp+D8h] [rbp+20h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v13 = 0LL;
    GreProbeAndReadFromUntrustedVa<void *>((__int64)&v13, a2);
    v4 = 0;
    v6 = *(_QWORD *)(W32GetSessionState(v5) + 96);
    SEMOBJ<17>::SEMOBJ<17>(&v9, v6 + 4864);
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v10, *(struct PFT **)(v6 + 20384));
    if ( v10[0] )
    {
      v12 = 0;
      PFFFromId = GetPFFFromId(*(struct PFT **)(v6 + 20384), (unsigned int)v13, &v12);
      if ( (unsigned int)PUBLIC_PFTOBJ::VerifyPFF((PUBLIC_PFTOBJ *)v10, PFFFromId) )
      {
        v4 = XDCOBJ::bAddRemoteFont((XDCOBJ *)v11, PFFFromId);
      }
    }
    SEMOBJ<17>::vUnlock(&v9, v7);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
    return v4;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
    return 0LL;
  }
}
