/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal @ 0x1400E0D2C
 * Callers:
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     NtfsUpdateScbFromMemory @ 0x140296D10 (NtfsUpdateScbFromMemory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  void *v10; // rcx
  char *PoolWithTag; // rax
  __int64 v12; // rcx
  char *v13; // rbx
  _OWORD *v14; // rax
  _OWORD *v15; // rax
  _OWORD *ActivityIdThread; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(_DWORD *)(a2 + 24);
  if ( (v9 >= 0 || v9 == -1073740761) && *(_QWORD *)(a2 + 104) && a3 )
  {
    memset(v17, 0, 24);
    v10 = *(void **)(a2 + 488);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(a2 + 488) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4E46744Eu);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      v14 = *(_OWORD **)(a2 + 120);
      if ( v14 )
      {
        *(_OWORD *)((char *)v17 + 8) = *v14;
        v15 = (_OWORD *)((char *)v17 + 8);
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
        if ( ActivityIdThread )
        {
          *(_OWORD *)((char *)v17 + 8) = *ActivityIdThread;
          v15 = (_OWORD *)((char *)v17 + 8);
        }
        else
        {
          v15 = 0LL;
        }
      }
      if ( v15 )
        *(_OWORD *)(v13 + 8) = *v15;
      *(_DWORD *)v13 = 2;
      *((_DWORD *)v13 + 1) = a1;
      *((_QWORD *)v13 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v13 + 4) = a4;
      *(_QWORD *)(a2 + 488) = v13;
      v13 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
  }
  NtfsRaiseStatusInternal(a2, 3221226535LL, 0LL, a3, a5);
}
