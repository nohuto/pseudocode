/*
 * XREFs of SendSelectInterfaceUrb @ 0x14000185C
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     MemDup @ 0x1400029C4 (MemDup.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall SendSelectInterfaceUrb(unsigned __int16 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // esi
  __int64 Pool2; // rax
  int v9; // edx
  _FILE_OBJECT *v10; // r14
  int v11; // ebx
  int v12; // edx
  unsigned int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int v18; // edx
  KIRQL v19; // r12
  void *v20; // rcx
  unsigned __int16 *v21; // rax
  int v22; // edx
  __int64 v24; // [rsp+20h] [rbp-48h]

  v4 = *(_QWORD *)(a3 + 232);
  v6 = a1;
  Pool2 = ExAllocatePool2(64LL, a1, 1130525525LL);
  v10 = (_FILE_OBJECT *)Pool2;
  if ( Pool2 )
  {
    if ( v6 >= 0x38 )
    {
      *(_WORD *)Pool2 = v6;
      v12 = 1;
      *(_WORD *)(Pool2 + 2) = 1;
      v13 = v6 - 32;
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(*(_QWORD *)(a3 + 232) + 72LL);
      v14 = *a2;
      if ( v14 >= v6 - 32 )
      {
        if ( v14 > v13 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1368),
            v12,
            8,
            12,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            v14,
            v13);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1368),
            v12,
            1,
            11,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            v14,
            v13);
        }
        v13 = *a2;
      }
      memmove(&v10->FsContext2, a2, v13);
      v17 = SubmitUrb(*(_QWORD *)(a3 + 232), v10, v15, v16, v24, 0);
      v11 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 4;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v4 + 1368),
          v18,
          1,
          13,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          *(_QWORD *)(a3 + 224),
          (char)v10,
          v17);
      }
      if ( v11 >= 0 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 80));
        v20 = *(void **)(a4 + 8);
        if ( v20 )
          ExFreePoolWithTag(v20, 0x43627355u);
        v21 = (unsigned __int16 *)MemDup(&v10->FsContext2, LOWORD(v10->FsContext2));
        *(_QWORD *)(a4 + 8) = v21;
        if ( v21 )
        {
          memmove(a2, v21, *v21);
        }
        else
        {
          v11 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v22) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v4 + 1368),
              v22,
              8,
              14,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              154);
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 80), v19);
      }
    }
    else
    {
      v11 = -1073741811;
    }
    ExFreePoolWithTag(v10, 0x43627355u);
  }
  else
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v4 + 1368),
        v9,
        8,
        10,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a3 + 224),
        v6);
    }
  }
  return (unsigned int)v11;
}
