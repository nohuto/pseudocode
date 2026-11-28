/*
 * XREFs of ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x1803ADFA4
 * Callers:
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1803A781C (-IsRunning@Accommodation@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::IsOn(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r10
  unsigned __int16 *v3; // rax
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  UINT v7; // edx
  UINT v8; // ecx
  _OWORD pvParam[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]

  v2 = 32LL * a2;
  v3 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v2);
  v4 = *a1 - (_QWORD)v3;
  do
  {
    v5 = *(unsigned __int16 *)((char *)v3 + v4);
    v6 = *v3 - v5;
    if ( v6 )
      break;
    ++v3;
  }
  while ( v5 );
  if ( !v6
    && *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 16) == 2
    && (v7 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 20),
        v8 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v2 + 8),
        memset(pvParam, 0, sizeof(pvParam)),
        LODWORD(pvParam[0]) = v7,
        v11 = 0LL,
        v12 = 0,
        SystemParametersInfoW(v8, v7, pvParam, 0)) )
  {
    return BYTE4(pvParam[0]) & 1;
  }
  else
  {
    return 0LL;
  }
}
