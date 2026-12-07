/*
 * XREFs of ExpWin32DeleteProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExCallCallBack
 *     PsInvokeWin32Callout
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall ExpWin32DeleteProcedure(_DWORD *a1)
{
  unsigned __int8 v1; // dl
  __int64 result; // rax
  POBJECT_TYPE *v3; // rdx
  int v4; // r10d
  _RTL_RUN_ONCE *Win32Callouts; // rax
  __int64 v6; // r10
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+60h] [rbp+10h] BYREF

  v1 = ObHeaderCookie ^ *((_BYTE *)a1 - 24) ^ ((unsigned __int16)((_WORD)a1 - 48) >> 8);
  v9 = *a1;
  result = v1;
  v7 = 0uLL;
  v8 = a1;
  v3 = (POBJECT_TYPE *)ObTypeIndexTable[v1];
  if ( v3 == (POBJECT_TYPE *)ExActivationObjectType )
  {
    v4 = 40;
    goto LABEL_6;
  }
  if ( v3 == (POBJECT_TYPE *)ExCoreMessagingObjectType )
  {
    v4 = 36;
    goto LABEL_6;
  }
  if ( v3 == (POBJECT_TYPE *)ExRawInputManagerObjectType )
  {
    v4 = 30;
    goto LABEL_6;
  }
  if ( v3 == (POBJECT_TYPE *)ExCompositionObjectType )
  {
    v4 = 21;
    goto LABEL_6;
  }
  if ( v3 == ExDesktopObjectType )
  {
    return PsInvokeWin32Callout(11, &v7, 1, (__int64)&v9);
  }
  if ( v3 == (POBJECT_TYPE *)ExWindowStationObjectType )
  {
    v4 = 14;
LABEL_6:
    result = PspUpdateCalloutParameters(v4, (__int64)&v7, 1, (__int64)&v9);
    if ( (_DWORD)result )
    {
      Win32Callouts = PsSessionGetWin32Callouts();
      return ExCallCallBack((signed __int64 *)Win32Callouts, v6, (__int64)&v7);
    }
  }
  return result;
}
