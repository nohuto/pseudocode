/*
 * XREFs of ValidateCoordinatedDependencyOptionsPlatform
 * Callers:
 *     ValidateCoordinatedDependencyOptions
 * Callees:
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateCoordinatedDependencyOptionsPlatform(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  USHORT v12; // r9
  int v14; // [rsp+20h] [rbp-48h]

  v8 = a1;
  v9 = 0LL;
  *a6 = 0;
  while ( (unsigned int)v9 < *(_DWORD *)(a4 + 12) )
  {
    v10 = *(unsigned __int8 *)(a4 + 4 * v9 + 24);
    if ( (unsigned int)v10 >= a2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v12 = 100;
      goto LABEL_18;
    }
    v11 = v8 + ((320 * v10) | 0x30);
    if ( *(_BYTE *)(v8 + 320 * v10 + 353) )
    {
      *a6 = 1;
    }
    if ( (unsigned int)KeIsEmptyAffinityEx(a5) )
    {
      KeCopyAffinityEx2(a5, v11);
    }
    else if ( !(unsigned int)KeIsEqualAffinityEx(a5, v11) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v12 = 101;
LABEL_18:
      WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, v8, a3, v12, v14);
      return 3221225485LL;
    }
    if ( *(_BYTE *)(a4 + 4 * v9 + 27) && !*(_BYTE *)(a4 + 4 * v9 + 25) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 102;
        goto LABEL_18;
      }
      return 3221225485LL;
    }
    v8 = a1;
    v9 = (unsigned int)(v9 + 1);
  }
  return 0LL;
}
