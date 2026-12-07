/*
 * XREFs of ExpWin32OpenProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExCallCallBack
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall ExpWin32OpenProcedure(int a1, __int64 a2, __int64 a3, _DWORD *a4, int *a5, int a6)
{
  unsigned __int8 v6; // dl
  POBJECT_TYPE *v7; // rdx
  int v8; // ecx
  int v9; // r11d
  _RTL_RUN_ONCE *Win32Callouts; // rax
  __int64 v11; // r11
  __int64 result; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+44h] [rbp-1Ch]
  __int64 v16; // [rsp+48h] [rbp-18h]
  _DWORD *v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+58h] [rbp-8h]
  int v19; // [rsp+5Ch] [rbp-4h]
  int v20; // [rsp+70h] [rbp+10h] BYREF

  v6 = ObHeaderCookie ^ *((_BYTE *)a4 - 24) ^ ((unsigned __int16)((_WORD)a4 - 48) >> 8);
  v20 = *a4;
  v14 = a1;
  v13[0] = 0LL;
  v13[1] = 0LL;
  v7 = (POBJECT_TYPE *)ObTypeIndexTable[v6];
  v15 = 0;
  v16 = a3;
  v17 = a4;
  v8 = *a5;
  v19 = a6;
  v18 = v8;
  if ( v7 == (POBJECT_TYPE *)ExActivationObjectType )
  {
    v9 = 37;
  }
  else if ( v7 == (POBJECT_TYPE *)ExCoreMessagingObjectType )
  {
    v9 = 33;
  }
  else if ( v7 == (POBJECT_TYPE *)ExRawInputManagerObjectType )
  {
    v9 = 27;
  }
  else if ( v7 == (POBJECT_TYPE *)ExCompositionObjectType )
  {
    v9 = 18;
  }
  else if ( v7 == ExDesktopObjectType )
  {
    v9 = 8;
  }
  else
  {
    result = 3221225473LL;
    if ( v7 != (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      return result;
    }
    v9 = 16;
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(v9, (__int64)v13, 1, (__int64)&v20) )
  {
    return 3221225485LL;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  return ExCallCallBack((signed __int64 *)Win32Callouts, v11, (__int64)v13);
}
