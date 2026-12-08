/*
 * XREFs of PspSetNetRateControl
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     PspLockJobAndRootExclusive
 *     PspNetRateControlDispatch
 *     PspSetJobRateControl
 *     PspUnlockJobAndRootExclusive
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspSetNetRateControl(volatile void *Source, __int64 a2, __int64 a3, char a4)
{
  char v5; // si
  int v6; // ebx
  int v7; // r15d
  char v8; // r13
  int v9; // r14d
  int v10; // r12d
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r8d
  int v14; // eax
  __int64 v15; // rcx
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-88h]
  _OWORD v18[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h]
  __int128 v20; // [rsp+60h] [rbp-58h] BYREF
  __int128 v21; // [rsp+70h] [rbp-48h] BYREF
  __int64 v22; // [rsp+80h] [rbp-38h]

  v21 = 0LL;
  LODWORD(v22) = 0;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v20 = 0LL;
  if ( a4 )
  {
    RtlCopyFromUser(&v20, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&v20, Source, 0x10uLL);
  }
  v5 = BYTE8(v20);
  if ( (DWORD2(v20) & 0xFFFFFFF8) == 0 )
  {
    v7 = BYTE8(v20) & 1;
    if ( (BYTE8(v20) & 1) == 0
      || ((BYTE8(v20) & 4) == 0 || BYTE12(v20) <= 0x40u) && ((BYTE8(v20) & 2) != 0 || (BYTE8(v20) & 4) != 0) )
    {
      v8 = 0;
      memset(v18, 0, 24);
      v19 = 0LL;
      *((_QWORD *)&v18[1] + 1) = a3 + 1472;
      v9 = BYTE8(v20) & 2;
      if ( (BYTE8(v20) & 2) != 0 )
      {
        LODWORD(v19) = 16;
        *(_QWORD *)&v18[1] = v20;
      }
      v10 = BYTE8(v20) & 4;
      if ( (BYTE8(v20) & 4) != 0 )
      {
        LODWORD(v19) = v9 != 0 ? 24 : 8;
        BYTE4(v19) = BYTE12(v20);
      }
      CurrentThread = KeGetCurrentThread();
      PspLockJobAndRootExclusive(a3, (__int64)CurrentThread);
      v11 = BYTE8(v20) & 1;
      v12 = *(_DWORD *)(a3 + 1552);
      v13 = v12 & 0x4000000;
      if ( (v12 & 0x4000000) != 0 )
      {
        *(_QWORD *)&v18[0] = *(_QWORD *)(*(_QWORD *)(a3 + 1544) + 56LL);
      }
      if ( (_BYTE)v11 )
      {
        if ( (v12 & 0x2000000) != 0 )
        {
          if ( v13 )
          {
            LODWORD(v19) = v19 | 2;
          }
        }
        else
        {
          LODWORD(v19) = v19 | 1;
        }
      }
      else if ( v13 )
      {
        LODWORD(v19) = v19 | 4;
      }
      if ( (v19 & 1) != 0 )
      {
        v6 = PspSetJobRateControl((_QWORD *)a3, v11, v5);
        if ( v6 < 0 )
        {
          goto LABEL_41;
        }
        v8 = 1;
        v14 = PspNetRateControlDispatch((__int64)v18);
      }
      else
      {
        if ( (v19 & 7) != 0 )
        {
          v6 = PspNetRateControlDispatch((__int64)v18);
          if ( v6 < 0 )
          {
            goto LABEL_41;
          }
        }
        v14 = PspSetJobRateControl((_QWORD *)a3, v11, v5);
      }
      v6 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_42;
      }
      if ( v7 )
      {
        if ( v9 )
        {
          *(_DWORD *)(*(_QWORD *)(a3 + 1544) + 48LL) |= 1u;
          *(_QWORD *)(*(_QWORD *)(a3 + 1544) + 40LL) = *(_QWORD *)&v18[1];
        }
        if ( v10 )
        {
          *(_DWORD *)(*(_QWORD *)(a3 + 1544) + 48LL) |= 2u;
          *(_BYTE *)(*(_QWORD *)(a3 + 1544) + 64LL) = BYTE4(v19);
        }
        *(_QWORD *)(*(_QWORD *)(a3 + 1544) + 56LL) = *(_QWORD *)&v18[0];
        v15 = *(_QWORD *)(a3 + 1544);
        LODWORD(v21) = *(_DWORD *)(v15 + 48);
        *((_QWORD *)&v21 + 1) = *(_QWORD *)(v15 + 40);
        LOBYTE(v22) = *(_BYTE *)(v15 + 64);
      }
      else
      {
        v21 = 0LL;
        v22 = 0LL;
      }
      if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
      {
        EtwTraceJobSetQuery((PEJOB)a3, 32, (__int64)&v21, 0LL, v14, 0x725u);
      }
LABEL_41:
      if ( v6 >= 0 )
      {
LABEL_44:
        PspUnlockJobAndRootExclusive(a3, (__int64)CurrentThread);
        return (unsigned int)v6;
      }
LABEL_42:
      if ( v8 )
      {
        PspSetJobRateControl((_QWORD *)a3, v11, 0);
      }
      goto LABEL_44;
    }
  }
  return (unsigned int)-1073741811;
}
