/*
 * XREFs of ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     EditionImmActivateThreadsLayout
 * Callees:
 *     ??0tagTLBLOCK@@QEAA@XZ
 *     ??1tagTLBLOCK@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall xxxImmActivateThreadsLayout(struct tagTHREADINFO *a1, struct tagTLBLOCK *a2, struct tagKL *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  _QWORD *v9; // rbx
  int i; // esi
  _QWORD *v11; // r13
  __int64 v12; // r12
  _QWORD v14[6]; // [rsp+50h] [rbp-288h] BYREF
  _QWORD v15[66]; // [rsp+80h] [rbp-258h] BYREF

  tagTLBLOCK::tagTLBLOCK((tagTLBLOCK *)v15);
  v6 = 0;
  v7 = 0;
  PtiCurrent();
  while ( a1 )
  {
    if ( *((struct tagKL **)a1 + 59) != a3
      && (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) == 0 )
    {
      if ( *((_QWORD *)a1 + 102) )
      {
        Win32RawLockedW32Thread::ManualLock(&v15[4 * v7++ + 1], (ULONG_PTR)a1);
        if ( v7 == 16 )
        {
          break;
        }
      }
      else
      {
        *((_QWORD *)a1 + 104) = *(_QWORD *)(*((_QWORD *)a1 + 59) + 40LL);
        v14[0] = (char *)a1 + 472;
        v14[1] = a3;
        HMAssignmentLock((__int64)v14, 0LL);
        if ( *((_QWORD *)a1 + 103) )
        {
          **((_QWORD **)a1 + 64) |= 0x40uLL;
        }
        *(_QWORD *)(*((_QWORD *)a1 + 64) + 144LL) = *((_QWORD *)a3 + 5);
        *(_WORD *)(*((_QWORD *)a1 + 64) + 152LL) = *((_WORD *)a3 + 36);
      }
    }
    a1 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 87);
  }
  if ( a2 )
  {
    goto LABEL_14;
  }
  if ( !a1 )
  {
    if ( !v7 )
    {
LABEL_17:
      tagTLBLOCK::~tagTLBLOCK((tagTLBLOCK *)v15);
      return v6;
    }
LABEL_14:
    if ( !a1 )
    {
      goto LABEL_18;
    }
  }
  if ( *((_QWORD *)a1 + 87) )
  {
    v15[0] = a2;
    v6 = xxxImmActivateThreadsLayout(*((struct tagTHREADINFO **)a1 + 87), (struct tagTLBLOCK *)v15, a3);
    goto LABEL_17;
  }
LABEL_18:
  v15[0] = a2;
  v9 = v15;
  while ( v9 )
  {
    for ( i = v7 - 1; i >= 0; --i )
    {
      v11 = &v9[4 * i];
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11[2] + 520LL), 0, 0) & 1) == 0 )
      {
        v12 = v11[2];
        xxxImmActivateLayout((struct tagTHREADINFO *)v12, (void ***)a3);
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 520), 0, 0) & 1) == 0 )
        {
          *(_QWORD *)(*(_QWORD *)(v12 + 512) + 144LL) = *((_QWORD *)a3 + 5);
          *(_WORD *)(*(_QWORD *)(v12 + 512) + 152LL) = *((_WORD *)a3 + 36);
        }
      }
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)(v11 + 1), 0LL);
    }
    v9 = (_QWORD *)*v9;
    v7 = 16;
  }
  tagTLBLOCK::~tagTLBLOCK((tagTLBLOCK *)v15);
  return 1LL;
}
