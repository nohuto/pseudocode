/*
 * XREFs of RiNormalizeDeviceQueue
 * Callers:
 *     RaidAdapterRestartQueues
 *     RaidNormalizeDeviceQueue
 *     RaidStartNextIoPacket
 *     RaidUnitRestartQueue
 *     StorPortUnitActiveConditionStep1
 * Callees:
 *     DbgLogRequest
 *     Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline
 *     GetZoneIndexFromUnitAndLba
 *     PortSrbGetLbaFromCdb
 *     RiDecrementDeviceQueueCount
 *     RiGetEnqueueReason
 */

__int64 __fastcall RiNormalizeDeviceQueue(__int64 a1, char a2)
{
  _QWORD ***v2; // r14
  __int64 v4; // rbx
  _QWORD *v6; // rbx
  ULONG v7; // r9d
  _SLIST_ENTRY *v8; // r10
  _SLIST_ENTRY *v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  char v15; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  char v17; // cl
  char v18; // bp
  PSLIST_ENTRY EntrySList; // rax
  PSLIST_ENTRY v20; // rax
  __int64 v21; // rdx
  _SLIST_ENTRY *Next; // r8
  char *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  _QWORD *i; // rsi
  __int64 v37; // r13
  __int64 v38; // rdx
  unsigned __int8 *v39; // r9
  unsigned int v40; // ebp
  __int64 j; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // r10
  __int64 v44; // r11
  int v45; // ecx
  int v46; // ecx
  __int64 v47; // r9
  unsigned __int8 v48; // r8
  unsigned int v49; // r12d
  __int64 k; // rbp
  __int64 v51; // rcx
  unsigned __int64 v52; // r11
  __int64 v53; // r10
  __int64 v54; // r15
  int v55; // ecx
  int v56; // ecx
  __int64 v57; // rbp
  __int64 LbaFromCdb; // r15
  __int64 ZoneIndexFromUnitAndLba; // r12
  unsigned int v60; // eax
  char v61; // cl
  _OWORD v62[3]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_QWORD ***)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    if ( !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      v62[0] = 0LL;
      if ( ExQueryDepthSList((PSLIST_HEADER)(a1 + 96)) )
      {
        *((_QWORD *)&v62[0] + 1) = v62;
        *(_QWORD *)&v62[0] = v62;
        v20 = ExpInterlockedFlushSList((PSLIST_HEADER)(a1 + 96));
        if ( v20 )
        {
          do
          {
            v21 = *(_QWORD *)&v62[0];
            Next = v20->Next;
            v23 = (char *)(&v20[-1].Next + 1);
            if ( *(_OWORD **)(*(_QWORD *)&v62[0] + 8LL) != v62 )
            {
              goto LABEL_42;
            }
            *(_QWORD *)v23 = *(_QWORD *)&v62[0];
            v20->Next = (_SLIST_ENTRY *)v62;
            v20 = Next;
            *(_QWORD *)(v21 + 8) = v23;
            *(_QWORD *)&v62[0] = v23;
            v23[20] &= ~2u;
          }
          while ( Next );
        }
        if ( *(_OWORD **)&v62[0] != v62 )
        {
          v24 = a1 + 128;
          v25 = *(_QWORD **)(a1 + 136);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) != a1 + 128 )
          {
            goto LABEL_42;
          }
          if ( *v25 != v24 )
          {
            goto LABEL_42;
          }
          if ( *(_OWORD **)(*(_QWORD *)&v62[0] + 8LL) != v62 )
          {
            goto LABEL_42;
          }
          if ( **((_OWORD ***)&v62[0] + 1) != v62 )
          {
            goto LABEL_42;
          }
          *v25 = v62;
          v26 = (__int64 *)*((_QWORD *)&v62[0] + 1);
          *(_QWORD *)(a1 + 136) = *((_QWORD *)&v62[0] + 1);
          *v26 = v24;
          v27 = *(_QWORD *)&v62[0];
          *((_QWORD *)&v62[0] + 1) = v25;
          if ( *(_OWORD **)(*(_QWORD *)&v62[0] + 8LL) != v62 || (_OWORD *)*v25 != v62 )
          {
            goto LABEL_42;
          }
          *v25 = *(_QWORD *)&v62[0];
          *(_QWORD *)(v27 + 8) = v25;
        }
      }
      v6 = (_QWORD *)(a1 + 128);
      if ( (_QWORD *)*v6 != v6 && !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
      {
        v7 = 0;
        v8 = 0LL;
        v9 = 0LL;
        while ( 1 )
        {
          v10 = (_QWORD *)*v6;
          if ( (_QWORD *)*v6 == v6 || v7 >= 0x40 )
          {
            break;
          }
          v11 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          {
            goto LABEL_42;
          }
          v12 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v12 != v10 )
          {
            goto LABEL_42;
          }
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          *((_BYTE *)v10 + 20) |= 2u;
          v13 = ((unsigned __int64)v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v9 )
          {
            v9->Next = (_SLIST_ENTRY *)v13;
          }
          else
          {
            v8 = (_SLIST_ENTRY *)v13;
          }
          v9 = (_SLIST_ENTRY *)v13;
          ++v7;
        }
        v9->Next = 0LL;
        InterlockedPushListSList((PSLIST_HEADER)(a1 + 112), v8, v9, v7);
      }
    }
    if ( ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      EntrySList = FirstEntrySList((PSLIST_HEADER)(a1 + 112));
      if ( EntrySList )
      {
        v4 = (__int64)(&EntrySList[-1].Next + 1);
      }
      else
      {
        v4 = 0LL;
      }
    }
    else
    {
      v4 = 0LL;
    }
  }
  if ( (unsigned int)Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v4 )
    {
      return v4;
    }
    if ( (*(_BYTE *)(v4 + 22) & 6) == 0 || !(unsigned int)RiGetEnqueueReason(a1, v4) )
    {
      goto LABEL_19;
    }
    v4 = 0LL;
    for ( i = **v2; ; i = (_QWORD *)*i )
    {
      if ( i == v2 )
      {
        return v4;
      }
      if ( !(unsigned int)RiGetEnqueueReason(a1, (__int64)i) )
      {
        break;
      }
    }
    v4 = (__int64)i;
  }
  if ( !v4 )
  {
    return v4;
  }
LABEL_19:
  v15 = *(_BYTE *)(v4 + 22);
  IsEnabledDeviceUsageNoInline = Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline();
  v17 = *(_BYTE *)(v4 + 22);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v17 & 6) == 0 )
    {
      v17 ^= (v17 ^ (16 * a2)) & 0x10;
      *(_BYTE *)(v4 + 22) = v17;
    }
    v18 = v17;
  }
  else
  {
    v18 = v17 ^ (v17 ^ (16 * a2)) & 0x10;
    *(_BYTE *)(v4 + 22) = v18;
  }
  if ( v15 )
  {
    if ( !v18 )
    {
      --*(_DWORD *)(a1 + 32);
    }
  }
  else if ( v18 )
  {
    ++*(_DWORD *)(a1 + 32);
  }
  if ( (*(_BYTE *)(v4 + 22) & 0x40) != 0 )
  {
    v37 = *(_QWORD *)(v4 + 64);
    v38 = *(_QWORD *)(v37 + 8);
    if ( *(_BYTE *)(v38 + 2) != 40 )
    {
      v48 = *(_BYTE *)(v38 + 10);
      v39 = (unsigned __int8 *)(v38 + 72);
      goto LABEL_108;
    }
    v39 = 0LL;
    if ( !*(_DWORD *)(v38 + 20) )
    {
      v40 = *(_DWORD *)(v38 + 56);
      for ( j = 0LL; (unsigned int)j < v40; j = (unsigned int)(j + 1) )
      {
        v42 = *(unsigned int *)(v38 + 4 * j + 120);
        if ( (unsigned int)v42 >= 0x80 )
        {
          v43 = *(unsigned int *)(v38 + 16);
          if ( (unsigned int)v42 < (unsigned int)v43 )
          {
            v44 = (unsigned int)v42;
            v45 = *(_DWORD *)(v42 + v38);
            if ( v45 == 64 )
            {
              if ( v44 + 40 <= v43 )
              {
                if ( !*(_BYTE *)(v44 + v38 + 10) )
                {
                  break;
                }
LABEL_86:
                v47 = v38 + 24;
LABEL_87:
                v39 = (unsigned __int8 *)(v44 + v47);
                break;
              }
            }
            else
            {
              v46 = v45 - 65;
              if ( v46 )
              {
                if ( v46 == 1 && v44 + 40 <= v43 )
                {
                  if ( !*(_DWORD *)(v44 + v38 + 12) )
                  {
                    break;
                  }
                  v47 = v38 + 32;
                  goto LABEL_87;
                }
              }
              else if ( v44 + 56 <= v43 )
              {
                if ( !*(_BYTE *)(v44 + v38 + 10) )
                {
                  break;
                }
                goto LABEL_86;
              }
            }
          }
        }
      }
    }
    v48 = 0;
    if ( !*(_DWORD *)(v38 + 20) )
    {
      v49 = *(_DWORD *)(v38 + 56);
      for ( k = 0LL; (unsigned int)k < v49; k = (unsigned int)(k + 1) )
      {
        v51 = *(unsigned int *)(v38 + 4 * k + 120);
        if ( (unsigned int)v51 >= 0x80 )
        {
          v52 = *(unsigned int *)(v38 + 16);
          if ( (unsigned int)v51 < (unsigned int)v52 )
          {
            v53 = v51 + v38;
            v54 = (unsigned int)v51;
            v55 = *(_DWORD *)(v51 + v38);
            if ( v55 == 64 )
            {
              if ( v54 + 40 <= v52 )
              {
LABEL_103:
                v48 = *(_BYTE *)(v53 + 10);
                break;
              }
            }
            else
            {
              v56 = v55 - 65;
              if ( v56 )
              {
                if ( v56 == 1 && v54 + 40 <= v52 )
                {
                  break;
                }
              }
              else if ( v54 + 56 <= v52 )
              {
                goto LABEL_103;
              }
            }
          }
        }
      }
    }
LABEL_108:
    v57 = *(_QWORD *)(*(_QWORD *)(v37 + 40) + 64LL);
    LbaFromCdb = PortSrbGetLbaFromCdb(v39, v48);
    ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(v57, LbaFromCdb);
    v60 = RtlInterlockedSetClearRun(v57 + 3448, ZoneIndexFromUnitAndLba, 1LL);
    if ( v60 == 1 )
    {
      v61 = *(_BYTE *)(v4 + 22);
      *(_BYTE *)(v4 + 22) = v61 & 0xBF;
      if ( v61 )
      {
        if ( (v61 & 0xBF) == 0 )
        {
          --*(_DWORD *)(a1 + 32);
        }
      }
    }
    if ( (qword_140177448 & 0x1000) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(v57 + 24),
        48,
        LbaFromCdb,
        ZoneIndexFromUnitAndLba,
        *(unsigned __int8 *)(*(_QWORD *)(v57 + 3440) + ZoneIndexFromUnitAndLba),
        v60,
        0LL);
    }
  }
  if ( (unsigned int)RiGetEnqueueReason(a1, v4) )
  {
    return 0LL;
  }
  if ( *v2 == v2 )
  {
    ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 112));
  }
  else
  {
    v34 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      goto LABEL_42;
    }
    v35 = *(_QWORD **)(v4 + 8);
    if ( *v35 != v4 )
    {
      goto LABEL_42;
    }
    *v35 = v34;
    *(_QWORD *)(v34 + 8) = v35;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 4uLL);
  RiDecrementDeviceQueueCount(a1, v4);
  *(_BYTE *)(v4 + 20) &= 0xFCu;
  v28 = ((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF;
  if ( (int)v28 > *(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(a1 + 184) = v28;
  }
  if ( (*(_BYTE *)(v4 + 22) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 38) = 1;
  }
  if ( (*(_BYTE *)(v4 + 22) & 0x20) != 0 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(v4 + 64) + 8LL);
    v30 = 96LL;
    if ( *(_BYTE *)(v29 + 2) != 40 )
    {
      v30 = 48LL;
    }
    v31 = (_QWORD *)(*(_QWORD *)(v30 + v29) + 24LL);
    v32 = *v31;
    if ( *(_QWORD **)(*v31 + 8LL) == v31 )
    {
      v33 = (_QWORD *)v31[1];
      if ( (_QWORD *)*v33 == v31 )
      {
        *v33 = v32;
        *(_QWORD *)(v32 + 8) = v33;
        return v4;
      }
    }
LABEL_42:
    __fastfail(3u);
  }
  return v4;
}
