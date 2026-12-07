/*
 * XREFs of ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 * Callers:
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisOidPreQosSetParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LLL
 *     WPP_RECORDER_SF_LLLL
 *     WPP_RECORDER_SF_LLLLLLq
 *     WPP_RECORDER_SF_qDqLq
 *     WPP_RECORDER_SF_qDqLqD
 */

__int64 __fastcall ndisValidateQosParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 i,
        unsigned int a4,
        unsigned int *a5)
{
  char v6; // di
  _DWORD *v7; // rbx
  __int64 QosCurrentCapabilities; // rdx
  unsigned int v11; // esi
  int v12; // r12d
  unsigned int v13; // r10d
  unsigned int v14; // r11d
  int v15; // ebp
  __int64 v16; // r9
  PVOID AutoLogContext; // rcx
  unsigned __int16 v18; // r9
  unsigned int j; // ecx
  int v20; // eax
  WPP_TRACE_CONTROL_BLOCK *v21; // r10
  unsigned __int16 v22; // r9
  int v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  unsigned __int16 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r11
  __int64 v28; // r9
  int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // r10d
  unsigned int v32; // esi
  unsigned __int16 v33; // ax
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v35[8]; // [rsp+28h] [rbp-80h]
  char v36[4]; // [rsp+30h] [rbp-78h]
  char v37[4]; // [rsp+30h] [rbp-78h]
  char v38[8]; // [rsp+38h] [rbp-70h]
  int v39; // [rsp+40h] [rbp-68h]

  v6 = a2;
  v7 = (_DWORD *)i;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_QWORD *)v38 = i;
    WPP_RECORDER_SF_qDqLq(WPP_GLOBAL_Control->AutoLogContext, a2, i, 0LL, MessageGuid, (char)a1);
  }
  if ( a5 )
  {
    *a5 = 52;
  }
  QosCurrentCapabilities = (__int64)a1->QosCurrentCapabilities;
  if ( !QosCurrentCapabilities )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x5Eu,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids);
      }
    }
    return 3221225659LL;
  }
  if ( (v7[1] & 2) != 0 )
  {
    v11 = v7[2];
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    if ( v11 )
    {
      if ( !v6 || v11 <= *(_DWORD *)(QosCurrentCapabilities + 8) )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          v16 = *((unsigned __int8 *)v7 + (unsigned int)i + 12);
          if ( (unsigned __int8)v16 >= 8u )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
              *(_DWORD *)v38 = 8;
              v18 = 97;
              *(_DWORD *)v36 = *((unsigned __int8 *)v7 + (unsigned int)i + 12);
              *(_DWORD *)v35 = i;
LABEL_46:
              WPP_RECORDER_SF_DDD(
                AutoLogContext,
                5u,
                0xBu,
                v18,
                (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
                *(_QWORD *)v35,
                *(_DWORD *)v36,
                *(_QWORD *)v38);
            }
            return 3221291029LL;
          }
          if ( !_bittest(&v12, v16) )
          {
            v12 |= 1 << v16;
            ++v13;
            if ( *((_BYTE *)v7 + v16 + 28) == 2 )
            {
              ++v14;
            }
          }
        }
        if ( v13 > v11 )
        {
          if ( !v6 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                *(_DWORD *)v37 = v7[2];
                v25 = 99;
                *(_DWORD *)v35 = v13;
                goto LABEL_66;
              }
            }
            return 3221291029LL;
          }
        }
        else if ( !v6 || v14 <= *(_DWORD *)(QosCurrentCapabilities + 12) )
        {
          for ( j = 0; j < 8; ++j )
          {
            if ( _bittest(&v12, j) )
            {
              i = j;
              v20 = *((unsigned __int8 *)v7 + j + 28);
              if ( (_BYTE)v20 )
              {
                if ( (_BYTE)v20 != 2 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v21 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v39 = 2;
                      *(_DWORD *)v38 = 0;
                      v22 = 103;
                      goto LABEL_53;
                    }
                  }
                  return 3221291029LL;
                }
                v23 = *((unsigned __int8 *)v7 + j + 20);
                if ( !(_BYTE)v23 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_DWORD *)v35 = j;
                    WPP_RECORDER_SF_Ld(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      0xBu,
                      0x66u,
                      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
                      *(_QWORD *)v35,
                      j);
                  }
                  return 3221291029LL;
                }
                v15 += v23;
              }
              else
              {
                if ( v6 && (*(_DWORD *)(QosCurrentCapabilities + 4) & 1) == 0 )
                {
                  goto LABEL_36;
                }
                if ( *((_BYTE *)v7 + j + 20) )
                {
                  if ( v6 )
                  {
LABEL_36:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v21 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v22 = 100;
                        v39 = *((unsigned __int8 *)v7 + j + 20);
                        v20 = *(_DWORD *)(QosCurrentCapabilities + 4);
                        *(_DWORD *)v38 = j;
LABEL_53:
                        *(_DWORD *)v35 = j;
                        WPP_RECORDER_SF_DDDD(
                          v21->AutoLogContext,
                          5u,
                          0xBu,
                          v22,
                          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
                          *(_QWORD *)v35,
                          v20,
                          *(_QWORD *)v38,
                          v39);
                        return 3221291029LL;
                      }
                    }
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                         && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v18 = 101;
                    *(_DWORD *)v38 = *((unsigned __int8 *)v7 + j + 20);
                    *(_DWORD *)v36 = j;
                    *(_DWORD *)v35 = j;
                    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
                    goto LABEL_46;
                  }
                  return 3221291029LL;
                }
              }
            }
          }
          if ( !v15 || v15 == 100 )
          {
            goto LABEL_74;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v35 = v15;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0xBu,
              0x68u,
              (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
              *(_QWORD *)v35);
          }
          return 3221291029LL;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_LLLL(WPP_GLOBAL_Control->AutoLogContext, QosCurrentCapabilities, i, 0LL, MessageGuid);
        }
        return 3221291029LL;
      }
    }
    else if ( !v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x60u,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids);
      }
      return 3221291029LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v25 = 95;
        *(_DWORD *)v37 = *(_DWORD *)(QosCurrentCapabilities + 8);
        *(_DWORD *)v35 = v7[2];
LABEL_66:
        WPP_RECORDER_SF_Ld(
          v24->AutoLogContext,
          5u,
          0xBu,
          v25,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          *(_QWORD *)v35,
          *(_DWORD *)v37);
      }
    }
    return 3221291029LL;
  }
LABEL_74:
  if ( (v7[1] & 0x20000) != 0 )
  {
    v26 = (unsigned int)v7[12];
    v27 = (unsigned int)v7[10];
    v28 = (unsigned int)v7[11];
    i = (__int64)v7 + v26;
    if ( (_DWORD)v27
      && ((unsigned int)v28 < 0x10
       || (v28 & 3) != 0
       || (unsigned int)v26 < 0x34
       || (unsigned int)v26 > a4
       || (i & 3) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLLLLLq(WPP_GLOBAL_Control->AutoLogContext, v26, i, v28, MessageGuid, v27, v28, *(int *)v38);
      }
      return 3221291029LL;
    }
    v29 = v27 * v28;
    if ( (unsigned __int64)(v27 * v28) > 0xFFFFFFFF || (v30 = v29 + v26, v29 + (int)v26 < (unsigned int)v26) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLL(WPP_GLOBAL_Control->AutoLogContext, v26, i, v28, MessageGuid);
      }
      return 3221291029LL;
    }
    if ( a4 < v30 )
    {
      if ( a5 )
      {
        *a5 = v30;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v35 = a4;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x6Bu,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          *(_QWORD *)v35,
          v29 + v26);
      }
      return 3221291028LL;
    }
    v31 = 0;
    QosCurrentCapabilities = 1LL;
    while ( v31 < (unsigned int)v27 )
    {
      if ( *(_BYTE *)i != 0xB7 || !*(_BYTE *)(i + 1) || *(_WORD *)(i + 2) < 0x10u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v35 = v31;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0xBu,
            0x6Cu,
            (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
            *(_QWORD *)v35);
        }
        return 3221291029LL;
      }
      v32 = *(_DWORD *)(i + 4);
      if ( (v32 & 0xFF000000) != 0
        || (v33 = *(_WORD *)(i + 8)) == 0
        || v33 >= 7u
        || *(_WORD *)(i + 12)
        || *(_WORD *)(i + 14) >= 8u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DDDDDDDDDDD(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0xBu,
            0x6Du,
            (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
            v31,
            v32,
            0,
            0,
            *(_WORD *)(i + 8),
            7,
            *(_WORD *)(i + 12),
            1,
            0,
            *(unsigned __int16 *)(i + 14),
            8);
        }
        return 3221291029LL;
      }
      i += (unsigned int)v7[11];
      ++v31;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDqLqD(WPP_GLOBAL_Control->AutoLogContext, QosCurrentCapabilities, i, 0LL, MessageGuid, (char)a1);
  }
  return 0LL;
}
