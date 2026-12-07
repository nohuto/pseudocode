/*
 * XREFs of PpmHeteroHgsUpdateContainmentConfiguration
 * Callers:
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventHgsContainmentHwUpdate
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsEvalAndRegisterContainmentGroups
 *     PpmHeteroHgsGetContainmentType
 *     RtlOrAffinityEx
 */

__int64 __fastcall PpmHeteroHgsUpdateContainmentConfiguration(char a1, _WORD *a2)
{
  _WORD *v2; // r12
  char v3; // r14
  __int64 result; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  int v9; // r8d
  unsigned int v10; // r10d
  unsigned __int16 i; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // cx
  char v16; // r8
  unsigned int v17; // r9d
  unsigned __int16 j; // dx
  __int64 v19; // r10
  unsigned int v21; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v22; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  _WORD *v25; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v26; // [rsp+50h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v27; // [rsp+160h] [rbp+60h] BYREF

  v25 = a2;
  v2 = a2;
  v3 = a1;
  v22 = 0;
  v24 = 0LL;
  v21 = 0;
  v23 = 0LL;
  memset_0(&v27.8, 0, sizeof(v27.8));
  memset_0(&v26.8, 0, sizeof(v26.8));
  result = (unsigned int)PpmHeteroHgsContainmentState;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 || v3 )
  {
    *(_QWORD *)&v26.Count = 2097153LL;
    memset_0(&v26.8, 0, sizeof(v26.8));
    v5 = 0LL;
    if ( *(_DWORD *)(PpmHeteroCapability + 4) )
    {
LABEL_4:
      *(_QWORD *)&v27.Count = 2097153LL;
      v6 = -1;
      memset_0(&v27.8, 0, sizeof(v27.8));
      LOWORD(v24) = 0;
      *((_QWORD *)&v23 + 1) = PpmCheckRegistered.Bitmap[0];
      *(_QWORD *)&v23 = &PpmCheckRegistered;
      if ( (unsigned int)KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v23) )
      {
LABEL_16:
        *(_QWORD *)&v26.Count = 2097153LL;
        memset_0(&v26.8, 0, sizeof(v26.8));
        goto LABEL_17;
      }
      while ( 1 )
      {
        v7 = v21;
        v8 = *(unsigned __int8 *)(*(_QWORD *)(KeGetPrcb(v21) + 35560) + 4 * v5 + 7);
        if ( (_BYTE)v8 )
        {
          if ( v6 == -1 || v8 > v6 )
          {
            *(_QWORD *)&v27.Count = 2097153LL;
            v6 = v8;
            memset_0(&v27.8, 0, sizeof(v27.8));
LABEL_11:
            KeAddProcessorAffinityEx(&v27.Count, v7);
            goto LABEL_12;
          }
          if ( v8 == v6 )
          {
            goto LABEL_11;
          }
        }
LABEL_12:
        if ( (unsigned int)KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v23) )
        {
          v3 = a1;
          v2 = v25;
          if ( v6 == -1 )
          {
            goto LABEL_16;
          }
          RtlOrAffinityEx(&v26, &v27, (__int64)&v26);
          v5 = (unsigned int)(v5 + 1);
          if ( (unsigned int)v5 >= *(_DWORD *)(PpmHeteroCapability + 4) )
          {
            break;
          }
          goto LABEL_4;
        }
      }
    }
LABEL_17:
    v9 = PpmHeteroHgsContainmentState & 4;
    if ( (PpmHeteroHgsContainmentState & 4) != 0 )
    {
      v10 = PpmParkNumNodes;
      for ( i = 0; i < v10; *(_BYTE *)(*(_QWORD *)(1264 * v13 + v12 + 1240) + 827LL) = 0 )
      {
        v12 = PpmParkNodes;
        v13 = i++;
        *(_BYTE *)(*(_QWORD *)(1264 * v13 + PpmParkNodes + 1240) + 808LL) = 0;
        *(_DWORD *)(*(_QWORD *)(1264 * v13 + v12 + 1240) + 812LL) = 2;
      }
    }
    v14 = 0;
    if ( v26.Count )
    {
      while ( !v26.Bitmap[v14] )
      {
        if ( ++v14 >= v26.Count )
        {
          goto LABEL_31;
        }
      }
      if ( v9 )
      {
        PpmHeteroHgsGetContainmentType(&v26.Count, &v22);
        PpmEventHgsContainmentHwUpdate((__int64)&v26, (__int64)&v22, 0);
      }
      else if ( v3 )
      {
        *(_QWORD *)&v23 = &PpmCheckRegistered;
        LOWORD(v24) = 0;
        *((_QWORD *)&v23 + 1) = PpmCheckRegistered.Bitmap[0];
        while ( !(unsigned int)KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v23) )
        {
          *(_BYTE *)(KeGetPrcb(v21) + 35584) = 3;
        }
        PpmHeteroHgsDetectContainmentPresence(&v26, v3);
        PpmHeteroHgsEvalAndRegisterContainmentGroups();
      }
    }
LABEL_31:
    v15 = 0;
    if ( *v2 )
    {
      while ( !*(_QWORD *)&v2[4 * v15 + 4] )
      {
        if ( ++v15 >= *v2 )
        {
          goto LABEL_34;
        }
      }
      v16 = 1;
    }
    else
    {
LABEL_34:
      v16 = 0;
    }
    if ( (PpmHeteroHgsContainmentState & 4) != 0 )
    {
      v17 = PpmParkNumNodes;
      for ( j = 0; j < v17; ++j )
      {
        v19 = *(_QWORD *)(1264LL * j + PpmParkNodes + 1240);
        if ( v19 )
        {
          *(_BYTE *)(v19 + 827) = v16;
        }
      }
    }
    return PpmHeteroHgsCheckContainmentDecision();
  }
  return result;
}
