/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003BE3C
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18003A260 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003DBA8 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180036AB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPE.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180039284 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800394E4 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003DA00 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18003E450 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        BYTE *a5)
{
  BYTE *lpData; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // ecx
  LSTATUS Value; // eax
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  __int64 Type; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+68h] [rbp+28h] BYREF
  __int64 cbData; // [rsp+70h] [rbp+30h] BYREF

  cbData = a3;
  v15 = a2;
  Type = a1;
  hKey = 0LL;
  lpData = 0LL;
  a5 = 0LL;
  v7 = CRegUtilT<unsigned short *,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, a3, &hKey);
  LODWORD(v15) = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      Value = RegQueryValueExW(hKey, L"AlternateURL", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, (signed int *)&v15);
      if ( !v11 )
      {
        v8 = v15;
        goto LABEL_17;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v8 = -2147418113;
        goto LABEL_17;
      }
      lpData = (BYTE *)MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&a5);
      if ( !lpData )
      {
        a5 = 0LL;
        v8 = -2147024882;
LABEL_17:
        v9 = v8;
        goto LABEL_18;
      }
      a5 = lpData;
    }
    if ( (_DWORD)Type != 1 )
    {
      v8 = -2147024883;
      goto LABEL_17;
    }
    v7 = CRegType<unsigned short *>::Create((unsigned __int16 *)lpData, cbData, a4, &v15);
    v8 = v7;
    if ( v7 < 0 )
      goto LABEL_2;
    if ( (_DWORD)v15 )
      a5 = 0LL;
  }
  else
  {
LABEL_2:
    v9 = v7;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&a5);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
