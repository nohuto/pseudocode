/*
 * XREFs of ExpWin32OkayToCloseProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExCallCallBack
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

_BOOL8 __fastcall ExpWin32OkayToCloseProcedure(unsigned __int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  unsigned __int8 v4; // r10
  POBJECT_TYPE *v5; // r10
  int v6; // r10d
  _RTL_RUN_ONCE *Win32Callouts; // rax
  __int64 v8; // r10
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int128 v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+88h] [rbp+28h] BYREF

  v4 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8);
  v14 = *a2;
  v13 = 0LL;
  v12 = a1;
  v11 = 0LL;
  v5 = (POBJECT_TYPE *)ObTypeIndexTable[v4];
  *((_QWORD *)&v12 + 1) = a2;
  *(_QWORD *)&v13 = a3;
  BYTE8(v13) = a4;
  if ( v5 == (POBJECT_TYPE *)ExActivationObjectType )
  {
    v6 = 38;
  }
  else if ( v5 == (POBJECT_TYPE *)ExCoreMessagingObjectType )
  {
    v6 = 34;
  }
  else if ( v5 == (POBJECT_TYPE *)ExRawInputManagerObjectType )
  {
    v6 = 28;
  }
  else if ( v5 == (POBJECT_TYPE *)ExCompositionObjectType )
  {
    v6 = 19;
  }
  else if ( v5 == ExDesktopObjectType )
  {
    v6 = 9;
  }
  else
  {
    v9 = -1073741823;
    if ( v5 != (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      return v9 >= 0;
    }
    v6 = 12;
  }
  if ( (unsigned int)PspUpdateCalloutParameters(v6, (__int64)&v11, 1, (__int64)&v14) )
  {
    Win32Callouts = PsSessionGetWin32Callouts();
    v9 = ExCallCallBack((signed __int64 *)Win32Callouts, v8, (__int64)&v11);
  }
  else
  {
    v9 = -1073741811;
  }
  return v9 >= 0;
}
