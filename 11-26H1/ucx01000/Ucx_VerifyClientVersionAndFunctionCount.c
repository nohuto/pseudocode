/*
 * XREFs of Ucx_VerifyClientVersionAndFunctionCount @ 0x140015B5C
 * Callers:
 *     Ucx_ClassBindClient @ 0x1400157E0 (Ucx_ClassBindClient.c)
 * Callees:
 *     WPP_RECORDER_SF_LL @ 0x140015D34 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLL @ 0x140015E0C (WPP_RECORDER_SF_LLL.c)
 */

__int64 __fastcall Ucx_VerifyClientVersionAndFunctionCount(_DWORD *a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edx
  int v5; // r9d
  int v7; // eax
  int v8; // r8d

  v4 = a1[4];
  if ( v4 != dword_14002B004 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225485LL;
    v5 = 24;
LABEL_4:
    WPP_RECORDER_SF_LL(WPP_GLOBAL_Control->DeviceExtension, v4, dword_14002B004, v5);
    return 3221225485LL;
  }
  v4 = a1[5];
  if ( v4 == 1 || a1[5] == 2 )
  {
    v7 = 22;
  }
  else if ( a1[5] == 3 )
  {
    v7 = 23;
  }
  else
  {
    if ( a1[5] != 4 && a1[5] != 5 && (unsigned int)(a1[5] - 6) >= 2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 3221225485LL;
      v5 = 25;
      goto LABEL_4;
    }
    v7 = 24;
  }
  v8 = a1[10];
  if ( v8 != v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_LLL(WPP_GLOBAL_Control->DeviceExtension, v4, v8, a4);
    return 3221225485LL;
  }
  return 0LL;
}
