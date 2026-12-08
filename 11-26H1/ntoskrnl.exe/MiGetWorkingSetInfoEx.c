/*
 * XREFs of MiGetWorkingSetInfoEx
 * Callers:
 *     EtwpEnumerateWorkingSet
 *     MiGetWorkingSetInfo
 *     MmLogSystemShareablePfnInfo
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiGetWorkingSetInfoEx(__int64 a1, int a2, _QWORD *a3, unsigned __int64 a4)
{
  __int64 v8; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned int v13; // ebx
  int v15; // eax
  __int64 v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  _DWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+59h] [rbp-A7h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v24)(__int64, _QWORD *, int); // [rsp+F8h] [rbp-8h]
  __int128 *v25; // [rsp+108h] [rbp+8h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp+10h] BYREF

  v19 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v17 = 0LL;
  v18 = 0LL;
  memset_0(v20, 0, 0xC0uLL);
  v8 = 0LL;
  v9 = 0;
  if ( a2 < 0 )
  {
    v15 = 1;
    if ( (a2 & 0x40000000) != 0 )
    {
      v15 = 3;
    }
    LODWORD(v17) = v15;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
LABEL_3:
    v23 = -1LL;
    v24 = MiQueryLeafPte;
    v20[0] = 32774;
    v25 = &v17;
    v21 = MiLockWorkingSetShared((_KPROCESS *)a1);
    if ( v8 && (*(_DWORD *)(v8 + 500) & 0x20) != 0 )
    {
      v13 = -1073741558;
      goto LABEL_15;
    }
    v11 = *(_QWORD *)(a1 + 136);
    if ( a2 >= 0 )
    {
      v11 -= *(_QWORD *)(a1 + 144);
      if ( !v11 )
      {
        goto LABEL_29;
      }
      if ( a4 < 0x30 )
      {
LABEL_26:
        v16 = *(_QWORD *)(a1 + 136);
        if ( a2 >= 0 )
        {
          a3[1] = v16 - *(_QWORD *)(a1 + 144);
        }
        else
        {
          *a3 = v16;
        }
        v13 = -1073741820;
        goto LABEL_15;
      }
      v10 = 16LL;
      v12 = (a4 - 48) >> 5;
    }
    else
    {
      if ( !v11 )
      {
LABEL_13:
        *a3 = v18;
LABEL_14:
        v13 = 0;
LABEL_15:
        LOBYTE(v10) = v21;
        MiUnlockWorkingSetShared(a1, v10);
        if ( v9 )
        {
          KiUnstackDetachProcess((__int64)&ApcState, 0);
        }
        return v13;
      }
      v10 = 16LL;
      if ( a4 < 0x10 )
      {
        goto LABEL_26;
      }
      v10 = 8LL;
      v12 = (a4 - 16) >> 3;
    }
    if ( v11 <= v12 + 1 )
    {
      if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
      {
        v20[0] |= 1u;
      }
      *((_QWORD *)&v17 + 1) = (char *)a3 + v10;
      v22 = a1;
      *((_QWORD *)&v18 + 1) = v12 + 1;
      v19 = v8;
      if ( (unsigned int)MiWalkPageTables((__int64)v20) != 5 )
      {
        if ( a2 < 0 )
        {
          goto LABEL_13;
        }
LABEL_29:
        a3[1] = v18;
        goto LABEL_14;
      }
    }
    goto LABEL_26;
  }
  v8 = a1 - 1024;
  if ( (PVOID)(a1 - 1024) != PsIdleProcess )
  {
    if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)v8 )
    {
      KeStackAttachProcess((PRKPROCESS)(a1 - 1024), &ApcState);
      v9 = 1;
    }
    goto LABEL_3;
  }
  if ( a2 >= 0 )
  {
    a3[1] = 0LL;
  }
  else
  {
    *a3 = 0LL;
  }
  return 0LL;
}
