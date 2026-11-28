/*
 * XREFs of ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003A944
 * Callers:
 *     ?get_Description@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003F2C0 (-get_Description@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CustomErrorLookup@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z @ 0x180039EC8 (-CustomErrorLookup@-$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z.c)
 *     ?GetErrorDescriptionFromCurrentAppImage@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003AB68 (-GetErrorDescriptionFromCurrentAppImage@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003AC24 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPE.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003ACA4 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyTyp_ea_18003ACA4.c)
 *     ?GetFacilityToModuleMappings@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJPEAPEAUSFacilityToModule@@PEAI@Z @ 0x18003B0EC (-GetFacilityToModuleMappings@-$CSLCErrorTraitsT@VCEmptyType@@@@SAJPEAPEAUSFacilityToModule@@PEAI.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x18003E478 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescription(
        signed int dwMessageId,
        _QWORD *a2,
        _DWORD *a3)
{
  int v4; // esi
  unsigned int v5; // r13d
  __int64 v8; // rax
  int ErrorDescriptionFromCurrentAppImage; // ebx
  __int64 v10; // rax
  int FacilityToModuleMappings; // eax
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v14; // rax
  HMODULE ModuleHandleW; // rax
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  int v19; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF

  v17 = 0LL;
  v4 = (dwMessageId >> 16) & 0x1FFF;
  v5 = (unsigned __int16)dwMessageId;
  if ( v4 != 7 )
    v5 = dwMessageId;
  if ( (int)CSLCErrorTraitsT<CEmptyType>::CustomErrorLookup(v4, v5, &v17, &v19) >= 0 )
  {
LABEL_4:
    v8 = v17;
    v17 = 0LL;
    *a2 = v8;
    if ( a3 )
      *a3 = v19;
    ErrorDescriptionFromCurrentAppImage = 0;
    goto LABEL_26;
  }
  ErrorDescriptionFromCurrentAppImage = CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromCurrentAppImage(dwMessageId);
  if ( ErrorDescriptionFromCurrentAppImage < 0 )
  {
    FacilityToModuleMappings = CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings(&v18, &v20);
    ErrorDescriptionFromCurrentAppImage = FacilityToModuleMappings;
    if ( FacilityToModuleMappings >= 0 )
    {
      v13 = 0;
      if ( v20 )
      {
        v14 = v18;
        do
        {
          if ( *(_DWORD *)(v14 + 16LL * v13) == v4 )
          {
            if ( (int)CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
                        v5,
                        *(_QWORD *)(v14 + 16LL * v13 + 8),
                        &v17,
                        &v19) >= 0 )
              goto LABEL_4;
            v14 = v18;
          }
          ++v13;
        }
        while ( v13 < v20 );
      }
      if ( (dwMessageId & 0xC0000000) == -1073741824 || (dwMessageId & 0x10000000) != 0 )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll");
        if ( ModuleHandleW )
        {
          if ( (int)CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
                      v5,
                      ModuleHandleW,
                      &v17,
                      &v19) >= 0 )
            goto LABEL_4;
        }
      }
      if ( v4 == 7
        && v5 - 12000 <= 0x190
        && (int)CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
                  v5,
                  L"winhttp.dll",
                  &v17,
                  &v19) >= 0 )
      {
        goto LABEL_4;
      }
      ErrorDescriptionFromCurrentAppImage = -2147467259;
      v12 = -2147467259;
    }
    else
    {
      v12 = FacilityToModuleMappings;
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_26;
  }
  v10 = v17;
  v17 = 0LL;
  *a2 = v10;
  if ( a3 )
    *a3 = v19;
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)ErrorDescriptionFromCurrentAppImage);
  SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(&v17);
  return (unsigned int)ErrorDescriptionFromCurrentAppImage;
}
