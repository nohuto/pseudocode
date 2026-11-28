/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x18037A330
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803787F0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x18022CE2C (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1802F7124 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x180376E54 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  PVOID Ptr; // r14
  char v8; // di
  unsigned __int64 v9; // rsi
  int v10; // edi
  RTL_SRWLOCK *v11; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v14[4]; // [rsp+28h] [rbp-60h] BYREF
  int v15; // [rsp+2Ch] [rbp-5Ch]
  unsigned int v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+34h] [rbp-54h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1 + 12);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  Ptr = a1[9].Ptr;
  v8 = 1;
  v9 = 0LL;
  while ( v9 < (unsigned __int64)Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v14,
      (const struct CollectionChangeArgs *)((char *)a1[8].Ptr + 32 * v9));
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( v16 <= a2 )
          a2 += v17;
        goto LABEL_16;
      }
      if ( v15 == 3 )
      {
        if ( v16 > a2 )
          goto LABEL_16;
        if ( v17 + v16 - 1 < a2 )
        {
          a2 -= v17;
          goto LABEL_16;
        }
LABEL_10:
        v8 = 0;
        goto LABEL_16;
      }
      if ( v15 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v14);
    ++v9;
    if ( !v8 )
      break;
  }
  v10 = -(v8 != 0);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, a2);
  v11 = SRWLock;
  *a4 = a2;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return (unsigned int)(v10 + 2);
}
