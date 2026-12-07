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
  __int64 v13; // rdx
  ULONG_PTR v14; // r15
  unsigned __int8 v15; // al
  unsigned int v16; // ecx
  unsigned __int8 v17; // di
  _QWORD *v18; // rsi
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v24; // rax
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch]
  char v28; // [rsp+68h] [rbp-98h]
  unsigned __int8 v29; // [rsp+69h] [rbp-97h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  unsigned __int64 v31; // [rsp+88h] [rbp-78h]
  unsigned __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v33)(); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v34)(); // [rsp+110h] [rbp+10h]
  _QWORD *v35; // [rsp+118h] [rbp+18h]
  _BYTE v36[116]; // [rsp+120h] [rbp+20h] BYREF
  int v37; // [rsp+194h] [rbp+94h]
  _QWORD v38[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset_0(v38, 0, sizeof(v38));
  memset_0(v36, 0, 0x98uLL);
  memset_0(&v26, 0, 0xC0uLL);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    Process = 0LL;
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  MiDecommitInitializePacket(
    (__int64)v36,
    ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
    ((__int64)(((a4 >> 9) & 0x7FFFFFFFF8LL) - ((a3 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1,
    0LL,
    (__int64)Process,
    *(_QWORD *)(a6 + 32),
    (*(_QWORD *)(a6 + 32) != 0LL) + 32,
    0LL,
    a6);
  v27 &= 0xFFFFFE3F;
  v11 = 23;
  v38[0] = v36;
  v35 = v38;
  v37 = a5;
  v38[1] = a6;
  v26 = 23;
  if ( (a5 & 0x100) != 0 )
  {
    v11 = 1047;
    if ( (a5 & 0x200) != 0 )
    {
      v11 = 3095;
    }
    v26 = v11;
  }
  v12 = v28;
  v13 = 63LL;
  v31 = a3;
  if ( (a5 & 0x800) != 0 )
  {
    v12 = 63;
  }
  v32 = a4;
  v28 = v12;
  v33 = MiDeleteVa;
  v34 = MiDeleteVaTail;
  v30 = a1;
  if ( (a5 & 0x10) != 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a6 + 40) + 48LL);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v24 = ExAcquireAutoExpandPushLockShared(v22 + 64, 0LL);
    v11 = v26;
    v14 = v24;
  }
  else
  {
    v14 = 0LL;
  }
  if ( a2 == 2 )
  {
    v15 = MiLockWorkingSetShared(a1);
    LOWORD(v16) = v26;
    v17 = v15;
  }
  else
  {
    v16 = v11 & 0xFFFFFFFD;
    v17 = 17;
    v26 = v16;
    if ( a2 == 1 )
    {
      v16 &= ~4u;
      v26 = v16;
    }
  }
  v29 = v17;
  if ( (v16 & 0x400) != 0 || !MiDeleteVaDirect((__int64)&v26) )
  {
    MiWalkPageTables(&v26, v13);
  }
  if ( v17 != 17 )
  {
    MiUnlockWorkingSetShared(a1, v17);
  }
  v18 = v35;
  v25 = 0LL;
  v19 = (_QWORD *)v35[1];
  v20 = v19[6];
  if ( v20 < 0 )
  {
    v19[1] = MiFreeLargePages(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v30 + 174)), v20, &v25, v19 + 2, 0);
    v19[6] = v25;
  }
  v21 = v19[5];
  if ( v21 && v18[12] )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v21 + 48), v18 + 12);
  }
  if ( (a5 & 0x10) != 0 )
  {
    MiUnlockAweVadsShared((__int64)KeGetCurrentThread(), v14);
  }
}
