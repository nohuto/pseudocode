/*
 * XREFs of MiDeletePagablePteRange
 * Callers:
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 * Callees:
 *     __security_check_cookie
 *     ExAcquireAutoExpandPushLockShared
 *     memset_0
 *     MiDecommitInitializePacket
 *     MiDeleteVaDirect
 *     MiFreeLargePages
 *     MiFreePhysicalPageChain
 *     MiLockWorkingSetShared
 *     MiUnlockAweVadsShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiDeletePagablePteRange(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6)
{
  _KPROCESS *Process; // rcx
  int v11; // ecx
  char v12; // al
  ULONG_PTR v13; // r15
  unsigned __int8 v14; // al
  unsigned int v15; // ecx
  unsigned __int8 v16; // di
  _QWORD *v17; // rsi
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v23; // rax
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+64h] [rbp-9Ch]
  char v27; // [rsp+68h] [rbp-98h]
  unsigned __int8 v28; // [rsp+69h] [rbp-97h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  unsigned __int64 v30; // [rsp+88h] [rbp-78h]
  unsigned __int64 v31; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v32)(__int64, unsigned __int64, int); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v33)(__int64); // [rsp+110h] [rbp+10h]
  _QWORD *v34; // [rsp+118h] [rbp+18h]
  _BYTE v35[116]; // [rsp+120h] [rbp+20h] BYREF
  int v36; // [rsp+194h] [rbp+94h]
  _QWORD v37[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset_0(v37, 0, sizeof(v37));
  memset_0(v35, 0, 0x98uLL);
  memset_0(&v25, 0, 0xC0uLL);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    Process = 0LL;
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  MiDecommitInitializePacket(
    (__int64)v35,
    ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
    ((__int64)(((a4 >> 9) & 0x7FFFFFFFF8LL) - ((a3 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1,
    0LL,
    (__int64)Process,
    *(_QWORD *)(a6 + 32),
    (*(_QWORD *)(a6 + 32) != 0LL) + 32,
    0LL,
    a6);
  v26 &= 0xFFFFFE3F;
  v11 = 23;
  v37[0] = v35;
  v34 = v37;
  v36 = a5;
  v37[1] = a6;
  v25 = 23;
  if ( (a5 & 0x100) != 0 )
  {
    v11 = 1047;
    if ( (a5 & 0x200) != 0 )
    {
      v11 = 3095;
    }
    v25 = v11;
  }
  v12 = v27;
  v30 = a3;
  if ( (a5 & 0x800) != 0 )
  {
    v12 = 63;
  }
  v31 = a4;
  v27 = v12;
  v32 = MiDeleteVa;
  v33 = MiDeleteVaTail;
  v29 = a1;
  if ( (a5 & 0x10) != 0 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a6 + 40) + 48LL);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v23 = ExAcquireAutoExpandPushLockShared(v21 + 64, 0LL);
    v11 = v25;
    v13 = v23;
  }
  else
  {
    v13 = 0LL;
  }
  if ( a2 == 2 )
  {
    v14 = MiLockWorkingSetShared((_KPROCESS *)a1);
    LOWORD(v15) = v25;
    v16 = v14;
  }
  else
  {
    v15 = v11 & 0xFFFFFFFD;
    v16 = 17;
    v25 = v15;
    if ( a2 == 1 )
    {
      v15 &= ~4u;
      v25 = v15;
    }
  }
  v28 = v16;
  if ( (v15 & 0x400) != 0 || !MiDeleteVaDirect((__int64)&v25) )
  {
    MiWalkPageTables((__int64)&v25);
  }
  if ( v16 != 17 )
  {
    MiUnlockWorkingSetShared(a1, v16);
  }
  v17 = v34;
  v24 = 0LL;
  v18 = (_QWORD *)v34[1];
  v19 = v18[6];
  if ( v19 < 0 )
  {
    v18[1] = MiFreeLargePages(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v29 + 174)), v19, &v24, v18 + 2, 0);
    v18[6] = v24;
  }
  v20 = v18[5];
  if ( v20 && v17[12] )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v20 + 48), v17 + 12);
  }
  if ( (a5 & 0x10) != 0 )
  {
    MiUnlockAweVadsShared(KeGetCurrentThread(), v13);
  }
}
