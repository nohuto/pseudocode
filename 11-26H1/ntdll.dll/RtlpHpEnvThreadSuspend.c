/*
 * XREFs of RtlpHpEnvThreadSuspend
 * Callers:
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     NpChangeThreadState
 *     NpClose
 *     NpCreateThreadStateChange
 *     NpOpenThread
 *     NpQueryInformationThread
 */

__int64 __fastcall RtlpHpEnvThreadSuspend(unsigned int a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // edi
  int InformationThread; // ebx
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v12; // [rsp+20h] [rbp-59h]
  __int64 v13; // [rsp+28h] [rbp-51h]
  __int64 v14; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-31h] BYREF
  int v18; // [rsp+50h] [rbp-29h]
  int v19; // [rsp+54h] [rbp-25h]
  _QWORD v20[2]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-1h] BYREF
  __int128 v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+E0h] [rbp+67h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v20[0] = 0LL;
  v20[1] = a1;
  memset(&v22[1], 0, 24);
  v22[0] = 48LL;
  v7 = 0;
  v23 = 0LL;
  InformationThread = NpOpenThread((__int64)&v14, 2106LL, (__int64)v22, (__int64)v20);
  if ( InformationThread < 0 )
  {
    goto LABEL_7;
  }
  LODWORD(v12) = 0;
  InformationThread = NpCreateThreadStateChange((__int64)&v15, 983041LL, 0LL, v14, v12);
  if ( InformationThread < 0 )
  {
    goto LABEL_7;
  }
  LODWORD(v13) = 1;
  LODWORD(v12) = 16;
  v21[0] = 1LL;
  v21[1] = -20000LL;
  InformationThread = NpChangeThreadState(v15, v14, 0LL, (__int64)v21, v12, v13);
  if ( InformationThread
    || (v7 = 1,
        v16 = 0LL,
        v17 = &v16,
        v19 = 8,
        v18 = 592,
        InformationThread = NpQueryInformationThread(v14, 58LL, (__int64)&v17, 16LL, 0LL),
        InformationThread < 0) )
  {
LABEL_7:
    v9 = v14;
  }
  else
  {
    v9 = v14;
    if ( v16 != a2 )
    {
      v24 = 0;
      NpQueryInformationThread(v14, 33LL, (__int64)&v24, 4LL, 0LL);
      v9 = 0LL;
      *a3 = v14;
      v10 = 0LL;
      InformationThread = 0;
      a3[1] = v15;
      *a4 = BYTE2(v24);
      v14 = 0LL;
      v15 = 0LL;
      goto LABEL_9;
    }
    InformationThread = -2147483631;
  }
  v10 = v15;
LABEL_9:
  if ( v10 )
  {
    if ( v7 )
    {
      LODWORD(v13) = 0;
      LODWORD(v12) = 0;
      NpChangeThreadState(v10, v9, 1LL, 0LL, v12, v13);
      v10 = v15;
    }
    NpClose(v10);
    v9 = v14;
  }
  if ( v9 )
  {
    NpClose(v9);
  }
  return (unsigned int)InformationThread;
}
