/*
 * XREFs of HalGetMessageRoutingInfo
 * Callers:
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     HalpGetProcessorStateByNtIndex
 *     HalpInterruptAffinityIsSteerable
 */

__int64 __fastcall HalGetMessageRoutingInfo(int *a1, _DWORD *a2)
{
  unsigned __int64 *v4; // rcx
  unsigned __int64 v5; // rbx
  char v6; // di
  int IsSteerable; // ecx
  int v8; // r15d
  unsigned int v9; // edx
  __int64 v10; // r8
  char v11; // r11
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdx
  int v14; // eax
  int v15; // r10d
  unsigned int v16; // ecx
  unsigned __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // r9d
  unsigned int v24; // eax
  __int64 result; // rax
  int v26; // r10d
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdx
  int i; // eax
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rdx
  bool v33; // [rsp+80h] [rbp+40h] BYREF

  v33 = 0;
  if ( (unsigned int)*a1 > 1 )
  {
    HalpInterruptLastProblemLine = 1216;
    goto LABEL_39;
  }
  v4 = (unsigned __int64 *)(a1 + 4);
  v5 = *v4;
  if ( !*v4 || (v6 = 1, ((v5 - 1) & v5) != 0) )
  {
    v6 = 0;
  }
  IsSteerable = HalpInterruptAffinityIsSteerable((__int64)v4, &v33);
  if ( IsSteerable < 0 )
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    result = (unsigned int)IsSteerable;
    HalpInterruptLastProblem = 39;
    HalpInterruptLastProblemStatus = IsSteerable;
    HalpInterruptLastProblemLine = 1242;
    return result;
  }
  v8 = a1[8];
  v9 = 0;
  LODWORD(v10) = *((unsigned __int16 *)a1 + 12);
  if ( v8 == 1 )
  {
    if ( !v6 && !v33 )
    {
      HalpInterruptLastProblem = 21;
      HalpInterruptLastProblemStatus = -1073741811;
      HalpInterruptLastProblemLine = 1276;
      goto LABEL_41;
    }
    v18 = v10 + 1;
    while ( !v5 )
    {
      v10 = (unsigned __int16)(v10 + 1);
      if ( (unsigned int)v10 >= v18 )
      {
        v22 = -1073741275;
        goto LABEL_86;
      }
      v5 = *(_QWORD *)(8 * v10 + 8);
    }
    _BitScanForward64(&v19, v5);
    v20 = v5 & ~(1LL << v19);
    v21 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v10 + (unsigned __int8)v19);
    v22 = 0;
    if ( v33 )
    {
LABEL_72:
      while ( v22 >= 0 )
      {
        if ( v21 >= (unsigned int)HalpInterruptProcessorCount )
        {
          v22 = -1073741811;
          break;
        }
        v31 = (unsigned __int16)v10 + 1;
        while ( 1 )
        {
          if ( v20 )
          {
            _BitScanForward64(&v32, v20);
            v20 &= ~(1LL << v32);
            v21 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v10 + (unsigned __int8)v32);
            v22 = 0;
            goto LABEL_72;
          }
          LOWORD(v10) = v10 + 1;
          if ( (unsigned __int16)v10 >= v31 )
          {
            break;
          }
          v20 = *(_QWORD *)(8LL * (unsigned __int16)v10 + 8);
        }
        v22 = -1073741275;
      }
      if ( v21 >= (unsigned int)HalpInterruptProcessorCount )
      {
LABEL_86:
        HalpInterruptLastProblem = 21;
        HalpInterruptLastProblemStatus = v22;
        HalpInterruptLastProblemLine = 1301;
        goto LABEL_41;
      }
    }
    else if ( v21 >= (unsigned int)HalpInterruptProcessorCount )
    {
      v23 = -1073741811;
LABEL_61:
      HalpInterruptLastProblem = 21;
      HalpInterruptLastProblemStatus = v23;
      HalpInterruptLastProblemLine = 1312;
      goto LABEL_41;
    }
    if ( HalpGetProcessorStateByNtIndex(v21) )
    {
      goto LABEL_29;
    }
    goto LABEL_61;
  }
  if ( a1[8] != 2 )
  {
    if ( a1[8] == 3 )
    {
      if ( HalpInterruptClusterModeEnabled )
      {
        v11 = 0;
        v12 = v10 + 1;
        while ( 1 )
        {
          if ( v5 )
          {
            _BitScanForward64(&v13, v5);
            v5 &= ~(1LL << v13);
            v9 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v10 + (unsigned __int8)v13);
            v14 = 0;
            goto LABEL_12;
          }
          LOWORD(v10) = v10 + 1;
          if ( (unsigned __int16)v10 >= v12 )
          {
            break;
          }
          v5 = *(_QWORD *)(8LL * (unsigned __int16)v10 + 8);
        }
        v14 = -1073741275;
LABEL_12:
        v15 = 0;
        while ( 1 )
        {
LABEL_13:
          if ( v14 < 0 )
          {
            goto LABEL_29;
          }
          if ( v9 >= (unsigned int)HalpInterruptProcessorCount )
          {
            HalpInterruptLastProblem = 21;
            HalpInterruptLastProblemLine = 1388;
            goto LABEL_40;
          }
          if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v9) != 6 )
          {
            HalpInterruptLastProblemLine = 1403;
            goto LABEL_39;
          }
          if ( !v11 )
          {
            break;
          }
          if ( v15 != *(_DWORD *)(HalpInterruptTargets + 24LL * v9 + 8) )
          {
            if ( !v33 )
            {
              HalpInterruptLastProblemLine = 1448;
              goto LABEL_39;
            }
            goto LABEL_36;
          }
LABEL_18:
          v16 = (unsigned __int16)v10 + 1;
          while ( 1 )
          {
            if ( v5 )
            {
              _BitScanForward64(&v17, v5);
              v5 &= ~(1LL << v17);
              v9 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v10 + (unsigned __int8)v17);
              v14 = 0;
              goto LABEL_13;
            }
            LOWORD(v10) = v10 + 1;
            if ( (unsigned __int16)v10 >= v16 )
            {
              break;
            }
            v5 = *(_QWORD *)(8LL * (unsigned __int16)v10 + 8);
          }
          v14 = -1073741275;
        }
        v11 = 1;
LABEL_36:
        v15 = *(_DWORD *)(HalpInterruptTargets + 24LL * v9 + 8);
        goto LABEL_18;
      }
      HalpInterruptLastProblemLine = 1377;
    }
    else
    {
      HalpInterruptLastProblemLine = 1466;
    }
    goto LABEL_39;
  }
  if ( HalpInterruptClusterModeEnabled )
  {
    HalpInterruptLastProblemLine = 1329;
LABEL_39:
    HalpInterruptLastProblem = 20;
LABEL_40:
    HalpInterruptLastProblemStatus = 0;
LABEL_41:
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    return 3221225485LL;
  }
  v26 = 0;
  v27 = v10 + 1;
  while ( 1 )
  {
    if ( v5 )
    {
      goto LABEL_53;
    }
    LOWORD(v10) = v10 + 1;
    if ( (unsigned __int16)v10 >= v27 )
    {
      break;
    }
    v5 = *(_QWORD *)(8LL * (unsigned __int16)v10 + 8);
  }
LABEL_88:
  for ( i = -1073741275; i >= 0; i = 0 )
  {
    if ( v9 >= (unsigned int)HalpInterruptProcessorCount )
    {
      HalpInterruptLastProblem = 21;
      HalpInterruptLastProblemStatus = i;
      HalpInterruptLastProblemLine = 1340;
      goto LABEL_41;
    }
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v9) != 5 )
    {
      HalpInterruptLastProblemLine = 1350;
      goto LABEL_39;
    }
    v26 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v9 + 8);
    v30 = (unsigned __int16)v10 + 1;
    while ( !v5 )
    {
      LOWORD(v10) = v10 + 1;
      if ( (unsigned __int16)v10 >= v30 )
      {
        goto LABEL_88;
      }
      v5 = *(_QWORD *)(8LL * (unsigned __int16)v10 + 8);
    }
LABEL_53:
    _BitScanForward64(&v28, v5);
    v5 &= ~(1LL << v28);
    v9 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v10 + (unsigned __int8)v28);
  }
  if ( !v26 )
  {
    return 3221225485LL;
  }
LABEL_29:
  v24 = *a1;
  *a2 = 1;
  if ( v24 )
  {
    a2[2] = 3;
    a2[20] = v8;
  }
  else
  {
    a2[2] = 1;
    a2[21] = a1[10];
    a2[20] = a1[11];
    a2[22] = a1[12];
  }
  return 0LL;
}
