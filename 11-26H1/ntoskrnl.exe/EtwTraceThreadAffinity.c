/*
 * XREFs of EtwTraceThreadAffinity
 * Callers:
 *     KeStartThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetSystemAffinityThread
 *     KiSetUserAffinityThread
 *     KiTraceThreadAffinityRundown
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     __security_check_cookie
 *     EtwpExtractCompactedAffinity
 *     EtwTraceKernelEvent
 */

char __fastcall EtwTraceThreadAffinity(
        __int64 a1,
        __int16 a2,
        char a3,
        char a4,
        unsigned __int16 *a5,
        unsigned __int16 a6)
{
  unsigned __int16 Count; // r9
  struct _KAFFINITY_EX *v9; // r8
  unsigned __int16 v10; // dx
  char v11; // al
  int v12; // ecx
  _QWORD *v13; // rcx
  int v14; // edx
  char result; // al
  unsigned __int8 v16[4]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 v17; // [rsp+34h] [rbp-45h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v21[3]; // [rsp+60h] [rbp-19h] BYREF
  int v22; // [rsp+78h] [rbp-1h]
  int v23; // [rsp+7Ch] [rbp+3h]
  __int64 v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]

  v16[0] = 0;
  v18 = 0LL;
  v17 = 0;
  Count = *a5;
  LODWORD(v18) = *(_DWORD *)(a1 + 1296);
  v19[0] = 0LL;
  WORD2(v18) = a2;
  v20 = 0LL;
  if ( Count >= KeActiveProcessors.Count )
  {
    v9 = (struct _KAFFINITY_EX *)a5;
    Count = KeActiveProcessors.Count;
  }
  else
  {
    v9 = &KeActiveProcessors;
  }
  v10 = 0;
  if ( Count )
  {
    while ( *(_QWORD *)&a5[4 * v10 + 4] == KeActiveProcessors.Bitmap[v10] )
    {
      if ( ++v10 >= Count )
      {
        goto LABEL_11;
      }
    }
LABEL_8:
    v11 = BYTE6(v18);
    v12 = 0;
  }
  else
  {
LABEL_11:
    while ( v10 < v9->Count )
    {
      if ( v9->Bitmap[v10] )
      {
        goto LABEL_8;
      }
      ++v10;
    }
    v12 = 1;
    v11 = BYTE6(v18) | 1;
    BYTE6(v18) |= 1u;
  }
  if ( a3 )
  {
    v11 |= 2u;
    BYTE6(v18) = v11;
  }
  if ( a4 )
  {
    BYTE6(v18) = v11 | 4;
  }
  if ( v12 )
  {
    v19[1] = 8LL;
    v19[0] = &v18;
    v13 = v19;
    v14 = 1;
  }
  else
  {
    result = EtwpExtractCompactedAffinity(a5, &v20, v16, v19, &v17);
    if ( result )
    {
      return result;
    }
    HIBYTE(v18) = v16[0];
    v14 = 3;
    v22 = 8 * v16[0];
    v24 = v19[0];
    v21[0] = &v18;
    v21[2] = &v20;
    v13 = v21;
    v25 = 8 * v17;
    v21[1] = 8LL;
    v23 = 0;
    v26 = 0;
  }
  return EtwTraceKernelEvent((_DWORD)v13, v14, 536875008, a6, 6298370);
}
