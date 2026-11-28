/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803A8870
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803A73C0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801566C4 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1803A56F0 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned __int64 Ptr; // r14
  char v8; // di
  int v9; // esi
  int v10; // edi
  RTL_SRWLOCK *v11; // rcx
  _BYTE v13[4]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+24h] [rbp-44h]
  unsigned int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 11, &SRWLock);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids,
      a2);
  Ptr = (unsigned __int64)a1[8].Ptr;
  v8 = 1;
  v9 = 0;
  while ( v9 < Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v13,
      (const struct CollectionChangeArgs *)((char *)a1[7].Ptr + 32 * v9));
    if ( v14 != 1 )
    {
      if ( v14 == 2 )
      {
        if ( v15 <= a2 )
          a2 += v16;
        goto LABEL_16;
      }
      if ( v14 == 3 )
      {
        if ( v15 > a2 )
          goto LABEL_16;
        if ( v16 + v15 - 1 < a2 )
        {
          a2 -= v16;
          goto LABEL_16;
        }
LABEL_10:
        v8 = 0;
        goto LABEL_16;
      }
      if ( v14 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v13);
    ++v9;
    if ( !v8 )
      break;
  }
  v10 = -(v8 != 0);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xBu,
      (__int64)&WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids,
      a2);
  v11 = SRWLock;
  *a4 = a2;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return (unsigned int)(v10 + 2);
}
