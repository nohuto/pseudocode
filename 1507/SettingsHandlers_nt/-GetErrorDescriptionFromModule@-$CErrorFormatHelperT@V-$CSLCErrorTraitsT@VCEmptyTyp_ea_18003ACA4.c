/*
 * XREFs of ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003ACA4
 * Callers:
 *     ?CustomErrorLookup@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z @ 0x180039EC8 (-CustomErrorLookup@-$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z.c)
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003A944 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180039264 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003AC24 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPE.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ @ 0x18003E428 (-Reset@-$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
        DWORD a1,
        const WCHAR *a2,
        const unsigned __int16 **a3,
        _DWORD *a4)
{
  HMODULE Library; // rbx
  DWORD LastError; // eax
  int ErrorDescriptionFromModule; // eax
  unsigned int v10; // ebx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0LL;
  Library = LoadLibraryExW(a2, 0LL, 3u);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(v12);
  if ( !Library )
  {
    v12[0] = 0LL;
    LastError = GetLastError();
    ErrorDescriptionFromModule = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v10 = ErrorDescriptionFromModule;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ErrorDescriptionFromModule);
    goto LABEL_5;
  }
  v12[0] = Library;
  ErrorDescriptionFromModule = CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
                                 a1,
                                 Library,
                                 a3,
                                 a4);
  v10 = ErrorDescriptionFromModule;
  if ( ErrorDescriptionFromModule < 0 )
    goto LABEL_4;
LABEL_5:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(v12);
  return v10;
}
