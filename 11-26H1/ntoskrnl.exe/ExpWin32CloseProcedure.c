/*
 * XREFs of ExpWin32CloseProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExCallCallBack
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall ExpWin32CloseProcedure(__int64 a1, _DWORD *a2, int a3, int a4)
{
  unsigned __int8 v4; // r10
  __int64 result; // rax
  POBJECT_TYPE *v6; // r10
  int v7; // r10d
  _RTL_RUN_ONCE *Win32Callouts; // rax
  __int64 v9; // r10
  _QWORD v10[4]; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+54h] [rbp-Ch]
  int v13; // [rsp+70h] [rbp+10h] BYREF

  v4 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8);
  v13 = *a2;
  result = v4;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v10[2] = a1;
  v6 = (POBJECT_TYPE *)ObTypeIndexTable[v4];
  v10[3] = a2;
  v11 = a3;
  v12 = a4;
  if ( v6 == (POBJECT_TYPE *)ExActivationObjectType )
  {
    v7 = 39;
  }
  else if ( v6 == (POBJECT_TYPE *)ExCoreMessagingObjectType )
  {
    v7 = 35;
  }
  else if ( v6 == (POBJECT_TYPE *)ExRawInputManagerObjectType )
  {
    v7 = 29;
  }
  else if ( v6 == (POBJECT_TYPE *)ExCompositionObjectType )
  {
    v7 = 20;
  }
  else if ( v6 == ExDesktopObjectType )
  {
    v7 = 10;
  }
  else
  {
    if ( v6 != (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      return result;
    }
    v7 = 13;
  }
  result = PspUpdateCalloutParameters(v7, (__int64)v10, 1, (__int64)&v13);
  if ( (_DWORD)result )
  {
    Win32Callouts = PsSessionGetWin32Callouts();
    return ExCallCallBack((signed __int64 *)Win32Callouts, v9, (__int64)v10);
  }
  return result;
}
