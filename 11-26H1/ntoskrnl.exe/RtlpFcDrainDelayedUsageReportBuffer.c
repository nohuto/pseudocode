/*
 * XREFs of RtlpFcDrainDelayedUsageReportBuffer
 * Callers:
 *     CmFcpManagerDrainUsageNotifications
 * Callees:
 *     RtlFindNextForwardRunSet
 *     RtlpFcNotifyFeatureUsageTarget
 */

_DWORD *__fastcall RtlpFcDrainDelayedUsageReportBuffer(_DWORD *a1, char a2, unsigned int *a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  char v6; // bp
  unsigned int v7; // edx
  unsigned int v10; // r15d
  _DWORD *v11; // r13
  __int64 v12; // rdx
  unsigned int v13; // esi
  int NextForwardRunSet; // eax
  _DWORD *result; // rax
  unsigned int v16; // [rsp+24h] [rbp-54h]
  _DWORD v17[2]; // [rsp+28h] [rbp-50h] BYREF
  _DWORD *v18; // [rsp+30h] [rbp-48h]
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF
  char v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = a2;
  v17[0] = 64;
  v5 = a1 + 2;
  v17[1] = 0;
  v6 = a2;
  v18 = a1 + 2;
  v7 = 0;
  v19 = 0;
  while ( 1 )
  {
    NextForwardRunSet = RtlFindNextForwardRunSet((__int64)v17, v7, &v19);
    if ( !NextForwardRunSet )
    {
      break;
    }
    v13 = v19;
    v7 = NextForwardRunSet + v19;
    v16 = NextForwardRunSet + v19;
    while ( v13 < v7 )
    {
      if ( !a1[3 * v13 + 4] || v6 )
      {
        if ( v21 )
        {
          v10 = 0;
          if ( *a3 )
          {
            v11 = &a1[3 * v13];
            do
            {
              v12 = 4LL * v10;
              if ( a3[v12 + 1] == v11[5]
                && LOWORD(a3[v12 + 2]) == LOWORD(a1[3 * v13 + 6])
                && ((a3[v12 + 2] & 0x10000) == 0 || (a1[3 * v13 + 6] & 0x10000) != 0) )
              {
                RtlpFcNotifyFeatureUsageTarget((__int64)(v11 + 5), (_WNF_STATE_NAME *)((char *)a3 + ((v12 * 4) | 0xC)));
              }
              ++v10;
            }
            while ( v10 < *a3 );
            v7 = v16;
          }
          v5 = a1 + 2;
        }
        ++a1[3 * v13 + 4];
        *(_QWORD *)&a1[3 * v13 + 4] = 0LL;
        a1[3 * v13 + 6] = 0;
        *((_BYTE *)v5 + ((unsigned __int64)v13 >> 3)) &= ~(1 << (v13 & 7));
        --*a1;
        v6 = v20;
      }
      ++v13;
    }
  }
  result = a5;
  *a5 = 0;
  return result;
}
