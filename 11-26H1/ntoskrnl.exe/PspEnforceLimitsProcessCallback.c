/*
 * XREFs of PspEnforceLimitsProcessCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     ObReferenceObjectSafeWithTag
 *     PsQueryStatisticsProcess
 */

__int64 __fastcall PspEnforceLimitsProcessCallback(_QWORD *Object, unsigned __int64 *a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rdx
  _QWORD v7[18]; // [rsp+20h] [rbp-39h] BYREF

  memset_0(v7, 0, 0x68uLL);
  v4 = (_QWORD *)Object[84];
  if ( (Object[62] & 2) == 0 )
  {
    PsQueryStatisticsProcess((__int64)Object, v7);
    v4[169] += v7[0];
    v4[172] += v7[3];
    v4[171] += v7[2];
    v4[180] += v7[11];
    v4[181] += v7[12];
    v4[173] += v7[4];
    v4[174] += v7[5];
    v4[175] += v7[6];
    v4[176] += v7[7];
    v4[177] += v7[8];
    v4[178] += v7[9];
    v5 = v7[1];
    v4[179] += v7[10];
    v4[170] += v5;
    if ( !a2[3] && *a2 && v5 > *a2 && ObReferenceObjectSafeWithTag(Object, 'bJsP') )
    {
      a2[3] = (unsigned __int64)Object;
    }
  }
  return 0LL;
}
