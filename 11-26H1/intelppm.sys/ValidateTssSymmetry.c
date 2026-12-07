/*
 * XREFs of ValidateTssSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     WPP_RECORDER_SF_SSdd
 *     WPP_RECORDER_SF_SSddd
 */

__int64 __fastcall ValidateTssSymmetry(const wchar_t *a1, unsigned int *a2, const wchar_t *a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  __int64 i; // rdx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-58h]

  v6 = -1073741823;
  if ( a2 && a4 )
  {
    v7 = *a2;
    if ( *a2 == *a4 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v7 )
        {
          return 0;
        }
        v9 = a2[5 * i + 1];
        if ( (_DWORD)v9 != a4[5 * i + 1] )
        {
          break;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SSddd(WPP_GLOBAL_Control->AutoLogContext, i, v9, (__int64)a4, v11, a1, a3);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SSdd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, 0x49u, v11, a1, a3);
    }
  }
  return v6;
}
