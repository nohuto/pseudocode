/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x180040E58
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800411B8 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180039284 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003DA00 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18003E450 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800409C4 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        BYTE *a5)
{
  BYTE *lpData; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // ecx
  LSTATUS Value; // eax
  int v11; // eax
  int v12; // r14d
  int v13; // ebx
  int v14; // eax
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  __int64 Type; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 cbData; // [rsp+80h] [rbp+40h] BYREF

  cbData = a3;
  v18 = a2;
  Type = a1;
  hKey = 0LL;
  lpData = 0LL;
  a5 = 0LL;
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, a3, &hKey);
  LODWORD(v18) = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      Value = RegQueryValueExW(hKey, L"VLActivationType", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, (signed int *)&v18);
      if ( !v11 )
      {
        v8 = v18;
        goto LABEL_21;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v8 = -2147418113;
        goto LABEL_21;
      }
      lpData = (BYTE *)MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&a5);
      if ( !lpData )
      {
        a5 = 0LL;
        v8 = -2147024882;
LABEL_21:
        v9 = v8;
        goto LABEL_22;
      }
      a5 = lpData;
    }
    if ( (_DWORD)Type != 4 )
    {
      v8 = -2147024883;
      goto LABEL_21;
    }
    v12 = 0;
    if ( (_DWORD)cbData == 4 )
    {
      v14 = *(_DWORD *)lpData;
      v13 = 0;
      *a4 = v14;
    }
    else
    {
      v12 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
      v13 = cbData;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = v12;
      goto LABEL_22;
    }
    if ( v13 )
      a5 = 0LL;
  }
  else
  {
    v9 = v7;
LABEL_22:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&a5);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
