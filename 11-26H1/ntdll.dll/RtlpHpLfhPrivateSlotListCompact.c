/*
 * XREFs of RtlpHpLfhPrivateSlotListCompact
 * Callers:
 *     RtlpHpLfhPrivateSlotsCompact
 * Callees:
 *     NpChangeThreadState
 *     NpClose
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvThreadSuspend
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhPrivateSlotListCompact(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // r12d
  bool v4; // zf
  int v6; // r8d
  unsigned __int64 v9; // rbx
  void **TlsExpansionSlots; // rcx
  __int64 v11; // r9
  unsigned __int16 v12; // r13
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int16 *v16; // rcx
  _RTL_SRWLOCK v17; // rax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned __int64 v22; // rax
  signed int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-40h]
  __int64 v25; // [rsp+28h] [rbp-38h]
  _RTL_SRWLOCK *v26; // [rsp+40h] [rbp-20h]
  __int128 v27; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int8 *v29; // [rsp+A8h] [rbp+48h]
  __int64 v30; // [rsp+B8h] [rbp+58h]

  v29 = (unsigned __int8 *)a2;
  v3 = 0;
  v4 = (*(_DWORD *)(a1 + 76) & 0xFFC0) == 0;
  v6 = *(unsigned __int16 *)(a1 + 76);
  v27 = 0LL;
  if ( v4 )
  {
    v9 = __readgsqword(8 * v6 + 5248);
    goto LABEL_5;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v9 = (unsigned __int64)TlsExpansionSlots[v6 - 64];
LABEL_5:
    if ( v9 )
    {
      goto LABEL_7;
    }
  }
  v9 = RtlpHpLfhThreadDataInitializeSet(a1);
LABEL_7:
  v26 = (_RTL_SRWLOCK *)(a2 + 80);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 80));
  v12 = *(_WORD *)(a2 + 88);
LABEL_8:
  v13 = v27;
  while ( v12 )
  {
    v14 = (unsigned __int64)v12 << 6;
    v15 = v14 + a1;
    if ( (unsigned __int8 *)(v14 + a1) == v29 + 72 )
    {
      break;
    }
    v12 = *(_WORD *)(v15 + 16);
    if ( (_WORD)v9 == *(_WORD *)(v15 + 4) )
    {
      v16 = (unsigned __int16 *)(a1 + (v14 | 6));
      v30 = v9;
    }
    else
    {
      if ( !v3 )
      {
        v3 = 1;
        RtlAcquireSRWLockExclusive(&RtlpHpEnvThreadSuspendOwnershipLock);
      }
      v17.0 = *($2F38BEDF952D5DA5F266621B11247D04 *)a1;
      v18 = *(_DWORD *)(v15 + 20);
      LODWORD(v28) = 0;
      v19 = RtlpHpEnvThreadSuspend(v18, *(_QWORD *)(*(_QWORD *)&v17.0 + 56LL) + 20LL, &v27, &v28);
      if ( v19 )
      {
        ++a3[2];
        if ( v19 == 258 )
        {
          ++a3[3];
        }
        goto LABEL_8;
      }
      v20 = *(unsigned __int8 *)(a1 + 64);
      v21 = v28 & 0x3F;
      if ( v21 >= v20 )
      {
        if ( v21 == v20 || (_BYTE)v20 == 1 )
        {
          v21 = 0;
        }
        else
        {
          v21 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + v21 - v20 - 1);
        }
      }
      v13 = v27;
      HIDWORD(v28) = (unsigned __int8)v21;
      v22 = (((unsigned __int64)v21 << 8) + 1472) >> 6;
      v16 = (unsigned __int16 *)(v15 + 6);
      LOWORD(v28) = v22;
      WORD1(v28) = 3;
      v30 = v28;
      LODWORD(v30) = *(_DWORD *)(v15 + 4);
    }
    v23 = RtlpHpLfhHeatMapQuery(a1, a1 + ((unsigned __int64)*v16 << 6), v29, v11);
    if ( v23 >= 2 )
    {
      RtlpHpLfhOwnerCompact(a1, (unsigned __int8 *)v15, v23);
      ++a3[1];
    }
    else
    {
      RtlpHpLfhPrivateSlotShutdown((_RTL_SRWLOCK *)a1, v15, v30, 1);
      ++*a3;
    }
    if ( v13 )
    {
      LODWORD(v25) = 0;
      LODWORD(v24) = 0;
      NpChangeThreadState(*((__int64 *)&v27 + 1), v13, 1LL, 0LL, v24, v25);
      NpClose(*((_QWORD *)&v27 + 1));
      NpClose(v13);
      v27 = 0LL;
      v13 = 0LL;
    }
  }
  if ( v3 )
  {
    RtlReleaseSRWLockExclusive(&RtlpHpEnvThreadSuspendOwnershipLock);
  }
  RtlReleaseSRWLockExclusive(v26);
}
