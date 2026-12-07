/*
 * XREFs of ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 * Callers:
 *     NtGdiAddFontResourceW
 * Callees:
 *     ?Add@TrustedFontFileTable@@SAXPEBG@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 */

__int64 __fastcall GrepAddFontResource(
        unsigned __int16 *SourceString,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *a6,
        unsigned int a7)
{
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  struct PFF *v16; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+D8h] [rbp+20h] BYREF

  v18 = 0;
  v10 = a2;
  if ( (a4 & 0x600) == 0x600 )
  {
    RegistryNotificaionEnumerationEnd(&v18, a2);
    return v18;
  }
  if ( !SourceString )
  {
    EngSetLastError(0x57u);
    return v18;
  }
  if ( a4 != 0x80000000 )
  {
    if ( ((a4 & 8) == 0 || a5 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC))
      && ((a4 & 4) == 0 || a5 == (unsigned int)PsGetCurrentThreadId()) )
    {
      v16 = 0LL;
      v11 = (2 * (a4 & 1)) | 4;
      if ( (a4 & 2) == 0 )
      {
        v11 = 2 * (a4 & 1);
      }
      v14 = *(_QWORD *)(W32GetSessionState(2 * (a4 & 1), a2) + 96);
      if ( (a4 & 0x1C) == 0 || *(_QWORD *)(v14 + 20384) || (unsigned int)bInitPrivatePFT(v13, v12) )
      {
        v17[0] = *(_QWORD *)((-(__int64)((a4 & 0x1C) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + v14 + 20392);
        if ( !v17[0]
          || !(unsigned int)PUBLIC_PFTOBJ::bLoadFonts(
                              (PUBLIC_PFTOBJ *)v17,
                              SourceString,
                              v10,
                              a3,
                              a6,
                              a7,
                              &v18,
                              v11,
                              &v16,
                              a4,
                              0,
                              0LL,
                              0,
                              0) )
        {
          v18 = 0;
        }
        if ( v18 )
        {
          GreQuerySystemTime(v14 + 20408);
        }
      }
    }
    return v18;
  }
  TrustedFontFileTable::Add(SourceString, a2);
  return 1LL;
}
