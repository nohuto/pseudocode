/*
 * XREFs of ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     EditionImmActivateAndUnloadThreadsLayout
 * Callees:
 *     ??0tagTLBLOCK@@QEAA@XZ
 *     ??1tagTLBLOCK@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 *     __security_check_cookie
 */

void __fastcall xxxImmActivateAndUnloadThreadsLayout(
        struct tagTHREADINFO **a1,
        int a2,
        struct tagTLBLOCK *a3,
        struct tagKL *a4,
        unsigned int a5)
{
  struct tagTHREADINFO **v7; // r13
  struct tagKL *v8; // rdx
  int v9; // edi
  int v10; // ebx
  int v11; // r14d
  ULONG_PTR *v12; // r13
  char v13; // bl
  PRKPROCESS *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // edi
  int v18; // edi
  _QWORD *v19; // r12
  __int64 v20; // rbx
  _DWORD *v21; // rbx
  ULONG_PTR v22; // r14
  _QWORD *v23; // rdi
  int v24; // r14d
  __int64 v25; // r13
  _QWORD *v26; // rbx
  ULONG_PTR v27; // r12
  int v28; // [rsp+34h] [rbp-2C4h]
  int v29; // [rsp+38h] [rbp-2C0h]
  _QWORD *v31; // [rsp+40h] [rbp-2B8h]
  __int64 v33; // [rsp+58h] [rbp-2A0h]
  struct tagTHREADINFO *v35; // [rsp+68h] [rbp-290h]
  _QWORD v36[4]; // [rsp+80h] [rbp-278h] BYREF
  _QWORD v37[66]; // [rsp+A0h] [rbp-258h] BYREF

  v7 = a1;
  tagTLBLOCK::tagTLBLOCK((tagTLBLOCK *)v37);
  v35 = PtiCurrent();
  v37[0] = a3;
  v9 = 0;
  v10 = 0;
  v28 = 0;
  while ( v9 < a2 )
  {
    v11 = 0;
    v12 = (ULONG_PTR *)&v7[v9];
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*v12 + 520), 0, 0) & 1) != 0 )
    {
      v11 = -65536;
    }
    else
    {
      v8 = a4;
      if ( *(struct tagKL **)(*v12 + 472) != a4 )
      {
        if ( *(_QWORD *)(*v12 + 816) )
        {
          v11 = 1;
        }
        else
        {
          v13 = 0;
          v36[0] = *v12 + 472;
          v36[1] = a4;
          HMAssignmentLock((__int64)v36, 0LL);
          if ( *(_QWORD *)(*v12 + 512) != *((_QWORD *)v35 + 64) )
          {
            v14 = *(PRKPROCESS **)(*v12 + 456);
            if ( v14 != *((PRKPROCESS **)v35 + 57) )
            {
              KeAttachProcess(*v14);
              v13 = 1;
            }
          }
          *(_WORD *)(*(_QWORD *)(*v12 + 512) + 152LL) = *((_WORD *)a4 + 36);
          v8 = (struct tagKL *)*((_QWORD *)a4 + 5);
          *(_QWORD *)(*(_QWORD *)(*v12 + 512) + 144LL) = v8;
          if ( v13 )
          {
            KeDetachProcess();
          }
          v10 = v28;
        }
      }
    }
    if ( *(_QWORD *)(*v12 + 816) )
    {
      v15 = *(_QWORD *)(*v12 + 472);
      if ( v15 )
      {
        if ( (a5 != 1
           || (*(_WORD *)(v15 + 42) & 0xF000) == 0xE000
           || (**(_DWORD **)(W32GetUserSessionState(57344LL, v8) + 21040) & 4) != 0)
          && v11 != -65536 )
        {
          v11 |= 2u;
        }
      }
    }
    if ( ((v11 + 0x10000) & 0xFFFEFFFF) != 0 )
    {
      v16 = 4LL * v10;
      Win32RawLockedW32Thread::ManualLock(&v37[v16 + 1], *v12);
      LODWORD(v37[v16 + 4]) = v11;
      v10 = v28 + 1;
      v28 = v10;
      if ( v10 == 16 )
      {
        v17 = v9 + 1;
        if ( v17 < a2 )
        {
          xxxImmActivateAndUnloadThreadsLayout(&a1[v17], a2 - v17, (struct tagTLBLOCK *)v37, a4, a5);
          goto LABEL_46;
        }
        break;
      }
    }
    ++v9;
    v7 = a1;
  }
  v29 = v10 - 1;
  v18 = v10 - 1;
  v19 = v37;
  v33 = v10 - 1;
  v20 = v33;
  do
  {
    if ( v18 >= 0 )
    {
      v21 = &v19[4 * v20 + 4];
      v22 = (ULONG_PTR)&v19[4 * v18 + 1];
      do
      {
        if ( (*v21 & 1) != 0
          && (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v21 - 2) + 520LL), 0, 0) & 1) == 0 )
        {
          xxxImmActivateLayout(*((struct tagTHREADINFO **)v21 - 2), (void ***)a4);
        }
        if ( (*v21 & 3) == 1 )
        {
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v22, 0LL);
        }
        v22 -= 32LL;
        v21 -= 8;
        --v18;
      }
      while ( v18 >= 0 );
    }
    v18 = 15;
    v20 = 15LL;
    v19 = (_QWORD *)*v19;
  }
  while ( v19 );
  v23 = v37;
  v31 = v37;
  v24 = v29;
  v25 = v33;
  do
  {
    if ( v24 >= 0 )
    {
      v26 = &v23[4 * v25 + 2];
      v27 = (ULONG_PTR)&v23[4 * v24 + 1];
      do
      {
        if ( (v26[2] & 2) != 0 )
        {
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*v26 + 520LL), 0, 0) & 1) == 0 )
          {
            xxxImmUnloadLayout((struct tagTHREADINFO *)*v26, a5);
          }
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v27, 0LL);
        }
        v27 -= 32LL;
        v26 -= 4;
        --v24;
      }
      while ( v24 >= 0 );
      v23 = v31;
    }
    v24 = 15;
    v25 = 15LL;
    v23 = (_QWORD *)*v23;
    v31 = v23;
  }
  while ( v23 );
LABEL_46:
  tagTLBLOCK::~tagTLBLOCK((tagTLBLOCK *)v37);
}
