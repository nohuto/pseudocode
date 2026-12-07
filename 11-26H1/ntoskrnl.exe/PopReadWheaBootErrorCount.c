/*
 * XREFs of PopReadWheaBootErrorCount
 * Callers:
 *     PopCheckShutdownMarker
 * Callees:
 *     ExFreePoolWithTag
 *     WheaGetErrorSourceInfo
 */

__int64 __fastcall PopReadWheaBootErrorCount(int *a1)
{
  unsigned int v2; // edi
  NTSTATUS ErrorSourceInfo; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // r11d
  __int64 v6; // r9
  int v7; // r10d
  ULONG v9; // [rsp+30h] [rbp+8h] BYREF
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  P = 0LL;
  v2 = -1073741823;
  if ( a1 )
  {
    *a1 = 0;
    ErrorSourceInfo = WheaGetErrorSourceInfo(WheaErrSrcTypeBOOT, &v9, (PERROR_SOURCE_INFO *)&P, 'PEVT');
    v4 = P;
    v2 = ErrorSourceInfo;
    if ( ErrorSourceInfo >= 0 )
    {
      if ( !P )
      {
        return v2;
      }
      v5 = v9;
      v6 = 0LL;
      if ( v9 )
      {
        v7 = *a1;
        do
        {
          v7 += v4[2 * v6];
          v6 = (unsigned int)(v6 + 1);
          *a1 = v7;
        }
        while ( (unsigned int)v6 < v5 );
      }
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'PEVT');
    }
  }
  return v2;
}
