/*
 * XREFs of PopPepRegisterDevice
 * Callers:
 *     PopFxRegisterDeviceWithPep
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     PopPepComponentGetLatencyIdleState
 *     PopPepComponentGetResidencyIdleState
 *     PopPepInsertDevice
 */

char __fastcall PopPepRegisterDevice(__int64 a1, __int64 a2, struct _KLOCK_ENTRIES *a3, int a4, _QWORD *a5)
{
  unsigned int v8; // esi
  unsigned int v9; // r10d
  __int64 i; // r9
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // r14
  char *Pool2; // rax
  char *v15; // rbx
  char *v16; // rbp
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // r13
  __int64 v22; // rcx
  char *v23; // rdi
  __int64 v24; // rdx
  char *v25; // rax
  char *v26; // r9
  int v27; // eax
  unsigned int v28; // eax
  _DWORD *v29; // rax
  __int64 j; // r8
  unsigned __int64 v31; // rdx
  int LatencyIdleState; // eax
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  char *v37; // [rsp+30h] [rbp-48h]
  unsigned __int64 v38; // [rsp+38h] [rbp-40h]
  char v39; // [rsp+90h] [rbp+18h]

  v39 = 0;
  *a5 = 0LL;
  v8 = *(_DWORD *)&a3->AvailableEntryBitmap;
  if ( v8 )
  {
    v9 = 0;
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      v11 = *(_DWORD *)(*((_QWORD *)&a3->Entries[0].LockState.0 + i) + 28LL);
      if ( v11 <= 0 || v11 + v9 < v9 )
      {
        return v39;
      }
      v9 += v11;
    }
    v12 = (int)(208 * v8 + 192);
    if ( v9 )
    {
      v13 = (int)(208 * v8 + 192);
      v12 += 24LL * v9;
    }
    else
    {
      v13 = 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 60LL * (v8 + 1), 'TpeP');
    v15 = Pool2;
    if ( Pool2 )
    {
      DbgPrintEx(0x92u, 3u, "PopPep: register device (0x%p, %wZ)\n", Pool2, a1);
      *((_QWORD *)v15 + 4) = a2;
      v37 = &v15[v13];
      v16 = &v15[v12];
      *((_QWORD *)v15 + 3) = a3->Thread;
      KeInitializeEvent((PRKEVENT)(v15 + 40), NotificationEvent, 0);
      v18 = 0LL;
      *((_DWORD *)v15 + 45) = v8;
      *((_DWORD *)v15 + 35) = v8;
      v15[136] = 1;
      do
      {
        if ( LOBYTE(ActivityAttributes[17 * v18]) == 1 )
        {
          *(_QWORD *)&v15[8 * v18 + 72] = v16;
          v16 += 20;
        }
        ++v18;
      }
      while ( v18 != 6 );
      *((_QWORD *)v15 + 2) |= 1uLL;
      v19 = 0LL;
      v38 = v12 + 60LL * (v8 + 1) - 24;
LABEL_16:
      if ( (unsigned int)v19 >= v8 )
      {
        v39 = 1;
        *a5 = v15;
        if ( a4 == 2 )
        {
          v15[124] = 1;
        }
        *((_DWORD *)v15 + 42) = 1;
        PopPepInsertDevice(v18, (__int64 *)v15, (__int64)ActivityAttributes, v17);
      }
      else
      {
        v20 = *((_QWORD *)&a3->Entries[0].LockState.LockState + v19);
        v21 = 208LL * (unsigned int)v19;
        v22 = 0LL;
        v23 = &v15[v21];
        *((_DWORD *)v23 + 50) = v19;
        *((_DWORD *)v23 + 49) = 3;
        do
        {
          v24 = 8 * v22;
          if ( LOBYTE(ActivityAttributes[17 * v22]) == 1 )
          {
            v25 = *(char **)&v15[v24 + 72];
          }
          else
          {
            v25 = v16;
            v16 += 20;
          }
          ++v22;
          *(_QWORD *)&v23[v24 + 248] = v25;
        }
        while ( v22 != 6 );
        KeInitializeEvent((PRKEVENT)(v23 + 224), NotificationEvent, 0);
        v26 = v37;
        *((_QWORD *)v23 + 26) = *(_QWORD *)(v20 + 16);
        v27 = *(_DWORD *)(v20 + 28);
        *((_DWORD *)v23 + 95) = v27;
        v28 = v27 - 1;
        if ( v28 >= *(_DWORD *)(v20 + 24) )
        {
          v28 = *(_DWORD *)(v20 + 24);
        }
        *(_DWORD *)(v20 + 24) = v28;
        *((_DWORD *)v23 + 85) = v28;
        *((_QWORD *)v23 + 38) = -1LL;
        *((_QWORD *)v23 + 39) = 0LL;
        v29 = (_DWORD *)*((_QWORD *)v23 + 34);
        *((_QWORD *)v23 + 49) = v37;
        *((_QWORD *)v23 + 40) = 0LL;
        *v29 |= 4u;
        if ( *(_DWORD *)(v20 + 28) > 1u )
        {
          *((_QWORD *)v15 + 2) &= ~1uLL;
        }
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          if ( (unsigned int)j >= *(_DWORD *)(v20 + 28) )
          {
            v31 = *((_QWORD *)v23 + 38);
            *((_DWORD *)v23 + 86) = 0;
            LatencyIdleState = PopPepComponentGetLatencyIdleState((__int64)&v15[v21 + 192], v31);
            v33 = *((_QWORD *)v23 + 39);
            *((_DWORD *)v23 + 87) = LatencyIdleState;
            *((_DWORD *)v23 + 88) = PopPepComponentGetResidencyIdleState(v34, v33);
            v35 = *((_DWORD *)v23 + 95) - 1;
            *((_DWORD *)v23 + 89) = v35;
            v19 = (unsigned int)(v19 + 1);
            *((_DWORD *)v23 + 90) = v35;
            *((_DWORD *)v23 + 91) = v35;
            goto LABEL_16;
          }
          if ( v26 - v15 > v38 )
          {
            break;
          }
          *(_QWORD *)v26 = *(_QWORD *)(*(_QWORD *)(v20 + 32) + 24 * j);
          *((_QWORD *)v26 + 1) = *(_QWORD *)(*(_QWORD *)(v20 + 32) + 24 * j + 8);
          v26 += 24;
          v37 = v26;
        }
        ExFreePoolWithTag(v15, 'TpeP');
      }
    }
  }
  return v39;
}
