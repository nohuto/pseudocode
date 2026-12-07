/*
 * XREFs of ValidatePssSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     WPP_RECORDER_SF_SSsdd
 *     WPP_RECORDER_SF_SSsddd
 */

__int64 __fastcall ValidatePssSymmetry(
        const wchar_t *a1,
        unsigned int *a2,
        const wchar_t *a3,
        _DWORD *a4,
        const char *a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // r10d
  __int64 i; // rdx
  __int64 v10; // r8
  int v12; // [rsp+20h] [rbp-68h]

  v7 = -1073741823;
  if ( a2 && a4 )
  {
    v8 = *a2;
    if ( *a2 == *a4 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v8 )
        {
          return 0;
        }
        v10 = a2[12 * i + 2];
        if ( (_DWORD)v10 != a4[12 * i + 2] )
        {
          break;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SSsddd(WPP_GLOBAL_Control->AutoLogContext, i, v10, (__int64)a4, v12, a1, a3, a5);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SSsdd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, (__int64)a4, v12, a1, a3, a5);
    }
  }
  return v7;
}
