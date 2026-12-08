/*
 * XREFs of EtwpTraceThreadRundown
 * Callers:
 *     EtwpThreadEnumCallback
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 * Callees:
 *     __security_check_cookie
 *     EtwpLogSystemEventUnsafe
 *     memset_0
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

void __fastcall EtwpTraceThreadRundown(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  unsigned int v5; // esi
  unsigned __int16 v6; // r12
  __int64 v7; // rax
  _WORD *v8; // rcx
  __int64 v9; // rdx
  unsigned int *v10; // r14
  char v11; // r9
  char v12; // al
  __int64 v13; // rcx
  __int16 v14; // dx
  __int64 v15; // rax
  unsigned int v16; // r14d
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int16 *v18; // rax
  __int64 *v19; // rcx
  unsigned int v20; // edx
  unsigned __int64 v21; // rax
  __int64 v22; // [rsp+38h] [rbp-E0h]
  _QWORD v23[2]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 *v24; // [rsp+58h] [rbp-C0h]
  __int64 v25; // [rsp+60h] [rbp-B8h]
  __int64 *v26; // [rsp+68h] [rbp-B0h]
  __int64 v27; // [rsp+70h] [rbp-A8h]
  __int64 v28; // [rsp+78h] [rbp-A0h]
  __int64 v29; // [rsp+80h] [rbp-98h]
  _DWORD v30[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v31; // [rsp+98h] [rbp-80h]
  __int64 v32; // [rsp+A0h] [rbp-78h]
  __int64 ULong64FromUser; // [rsp+A8h] [rbp-70h]
  __int64 v34; // [rsp+B0h] [rbp-68h]
  __int64 v35; // [rsp+B8h] [rbp-60h]
  __int64 v36; // [rsp+C0h] [rbp-58h]
  unsigned int *v37; // [rsp+C8h] [rbp-50h]
  int ULongFromUser; // [rsp+D0h] [rbp-48h]
  char v39; // [rsp+D4h] [rbp-44h]
  char PagePriorityThread; // [rsp+D5h] [rbp-43h]
  char IoPriorityThread; // [rsp+D6h] [rbp-42h]
  char v42; // [rsp+D7h] [rbp-41h]

  v28 = a1;
  memset_0(v30, 0, 0x50uLL);
  v4 = *(_QWORD *)(a2 + 32);
  v29 = v4;
  v5 = *(_DWORD *)(a2 + 40);
  v6 = 1284 - (*(_BYTE *)(a2 + 64) != 0);
  if ( (struct _KTHREAD *)a1 != KeGetCurrentThread() )
  {
    v5 &= 0xFFFFE7FF;
  }
  v30[0] = *(_DWORD *)(a1 + 1288);
  v30[1] = *(_DWORD *)(a1 + 1296);
  v31 = *(_QWORD *)(a1 + 56);
  v32 = *(_QWORD *)(a1 + 48);
  v7 = *(unsigned __int16 *)(a1 + 584);
  v8 = *(_WORD **)(a1 + 576);
  if ( (unsigned __int16)v7 >= *v8 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)&v8[4 * v7 + 4];
  }
  v35 = v9;
  v36 = *(_QWORD *)(a1 + 1376);
  v10 = *(unsigned int **)(a1 + 240);
  ULong64FromUser = 0LL;
  v34 = 0LL;
  v37 = v10;
  ULongFromUser = 0;
  v39 = *(_BYTE *)(a1 + 563);
  PagePriorityThread = PsGetPagePriorityThread(a1);
  IoPriorityThread = PsGetIoPriorityThread(a1);
  v42 = 0;
  if ( (*(_BYTE *)(a1 + 1448) & 8) == 0 || *(_QWORD *)(a1 + 1240) == a1 + 1240 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 1;
    v42 |= 1u;
  }
  if ( v10 && v11 )
  {
    v13 = *(_QWORD *)(a1 + 544);
    if ( !*(_QWORD *)(v13 + 784) )
    {
      goto LABEL_18;
    }
    v14 = *(_WORD *)(v13 + 1772);
    if ( v14 != 332 && v14 != 452 )
    {
      v12 = 0;
    }
    if ( v12 )
    {
      ULongFromUser = RtlReadULongFromUser(v10 + 3032);
      ULong64FromUser = (unsigned int)RtlReadULongFromUser(v10 + 2049);
      v15 = (unsigned int)RtlReadULongFromUser(v10 + 2050);
    }
    else
    {
LABEL_18:
      ULongFromUser = RtlReadULong64FromUser((__int64)(v10 + 1480));
      ULong64FromUser = RtlReadULong64FromUser((__int64)(v10 + 2));
      v15 = RtlReadULong64FromUser((__int64)(v10 + 4));
    }
    v34 = v15;
  }
  v16 = 2;
  v23[0] = v30;
  v23[1] = 72LL;
  CurrentThread = KeGetCurrentThread();
  PspLockThreadSecurityShared(a1, (__int64)CurrentThread);
  v18 = *(unsigned __int16 **)(a1 + 1696);
  if ( v18 && (v19 = (__int64 *)*((_QWORD *)v18 + 1)) != 0LL )
  {
    v20 = *v18;
    v21 = 2048LL;
    if ( (unsigned __int16)v20 < 0x800u )
    {
      v21 = v20;
    }
    v24 = v19;
    v25 = (unsigned int)v21;
    if ( !(_DWORD)v21 || *((_WORD *)v19 + (v21 >> 1) - 1) )
    {
      v26 = &EtwpNull;
      v27 = 2LL;
      v16 = 3;
    }
  }
  else
  {
    v24 = &EtwpNull;
    v25 = 2LL;
  }
  LOBYTE(v22) = 0;
  EtwpLogSystemEventUnsafe(*(_QWORD *)(v4 + 1360), (__int64)v23, a1, *(_DWORD *)v4, v16, v6, v5, v22);
  PspUnlockThreadSecurityShared(a1, (__int64)CurrentThread);
}
