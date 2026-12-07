/*
 * XREFs of VidSchConfirmToken
 * Callers:
 *     <none>
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCheckPlaneIndependentFlipCondition@@YA_NPEAU_VIDSCH_GLOBAL@@II@Z
 *     VidSchiFlushPendingTokenList
 */

void __fastcall VidSchConfirmToken(
        _KEVENT *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h]
  _KEVENT *v14; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+44h] [rbp-2Ch]
  _QWORD v18[4]; // [rsp+48h] [rbp-28h] BYREF
  __int16 v19; // [rsp+68h] [rbp-8h]

  if ( a2 != -1 )
  {
    v6 = *a4;
    v13 = *a4;
    v18[0] = a1 + 84;
    v8 = a3;
    v9 = a2;
    v19 = 0;
    AcquireSpinLock::Acquire((Acquire *)v18);
    v14 = a1;
    v15[1] = v15;
    v15[0] = v15;
    v10 = *((_QWORD *)&a1[143].Header.WaitListHead.Blink + v9);
    v16 = 0;
    v17 = 2;
    v11 = *(int *)(v10 + 304 * v8 + 188);
    if ( (int)v11 > -1 )
    {
      v12 = *(_QWORD *)&a1[149].Header.Lock + 160 * v11;
      if ( v12 )
      {
        if ( *(_DWORD *)(v12 + 112) == 1
          && *(_BYTE *)(v12 + 97)
          && *(_OWORD *)v12 == __PAIR128__(a5, __PAIR64__(HIDWORD(v13), v6))
          && *(_QWORD *)(v12 + 88) == a6 )
        {
          *(_BYTE *)(v12 + 98) = 1;
          if ( VidSchiCheckPlaneIndependentFlipCondition((struct _VIDSCH_GLOBAL *)a1, v9, v8) )
          {
            VidSchiFlushPendingTokenList((struct HwQueueStagingList *)&v14, (struct _VIDSCH_GLOBAL *)a1, v9, v8);
          }
        }
      }
    }
    HwQueueStagingList::~HwQueueStagingList(&v14);
    AcquireSpinLock::Release((AcquireSpinLock *)v18);
  }
}
