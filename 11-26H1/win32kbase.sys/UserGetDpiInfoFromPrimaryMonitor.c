/*
 * XREFs of UserGetDpiInfoFromPrimaryMonitor
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetDpiInfoFromPrimaryMonitor(_OWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 result; // rax

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( !*(_QWORD *)(v7 + 96) )
  {
    return 3221226021LL;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 58104);
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 96) + 128LL) )
  {
    return 3221226021LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 58104) + 96LL) + 40LL);
  *a2 = *(unsigned __int16 *)(v11 + 84);
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v12, v13) + 58104) + 96LL) + 128LL);
  result = 0LL;
  *a1 = *(_OWORD *)(v14 + 4);
  a1[1] = *(_OWORD *)(v14 + 20);
  a1[2] = *(_OWORD *)(v14 + 36);
  a1[3] = *(_OWORD *)(v14 + 52);
  a1[4] = *(_OWORD *)(v14 + 68);
  a1[5] = *(_OWORD *)(v14 + 84);
  return result;
}
