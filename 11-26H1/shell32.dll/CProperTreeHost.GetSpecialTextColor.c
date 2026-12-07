/*
 * XREFs of ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 *     _lambda_e5a52535d616415386eaf2b23b42d71e_::operator()
 */

__int64 __fastcall CProperTreeHost::GetSpecialTextColor(__int64 a1, int a2, char a3)
{
  _QWORD *v3; // rbx
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+3Ch] [rbp-Dh]
  unsigned int v9[2]; // [rsp+40h] [rbp-9h] BYREF
  const char *v10; // [rsp+48h] [rbp-1h]
  const char *v11; // [rsp+50h] [rbp+7h]
  __int16 v12; // [rsp+58h] [rbp+Fh]
  _QWORD v13[4]; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp+37h] BYREF
  int v15; // [rsp+88h] [rbp+3Fh] BYREF
  struct DiagnosticsInfo v16; // [rsp+90h] [rbp+47h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v11 = "NavPane_SpecialTextColor";
  v12 = 3405;
  v15 = a2;
  v14[0] = a3;
  v16.cost = 0;
  v3 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
         v13,
         a1,
         (__int64)v14,
         (__int64)&v15,
         (__int64)&v16);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = lambda_e5a52535d616415386eaf2b23b42d71e_::operator()((__int64)v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v9);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  if ( v5 >= 0 )
  {
    return (unsigned int)v16.cost;
  }
  else
  {
    return *((unsigned int *)&unk_180622890 + 6 * v15);
  }
}
