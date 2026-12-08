/*
 * XREFs of KeRundownQueueCommon
 * Callers:
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 * Callees:
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiTryUnwaitThread
 */

void __fastcall KeRundownQueueCommon(__int64 a1, volatile signed __int32 **a2, __int64 a3, unsigned int a4, int a5)
{
  struct _KPRCB *CurrentPrcb; // rbp
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // r8
  volatile signed __int32 *v16; // rbx
  __int64 i; // rcx
  __int64 v18; // rax
  volatile signed __int32 **v19; // rcx

  _interlockedbittestandset((volatile signed __int32 *)a1, 8u);
  if ( (_BYTE)a5 )
  {
    while ( 1 )
    {
      v16 = *a2;
      if ( *a2 == (volatile signed __int32 *)a2 )
      {
        break;
      }
      v18 = *(_QWORD *)v16;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v16 + 8LL) != v16
        || (v19 = (volatile signed __int32 **)*((_QWORD *)v16 + 1), *v19 != v16) )
      {
        __fastfail(3u);
      }
      *v19 = (volatile signed __int32 *)v18;
      *(_QWORD *)(v18 + 8) = v19;
      a5 = 0;
      while ( _interlockedbittestandset64(v16 - 114, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a5);
        }
        while ( *((_QWORD *)v16 - 57) );
      }
      *((_QWORD *)v16 - 36) = 0LL;
      *((_QWORD *)v16 - 57) = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
    {
      *(_DWORD *)(a3 + 4 * i) = 0;
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v10 = (_QWORD *)(a1 + 8);
  v11 = *(_QWORD **)(a1 + 8);
  while ( v11 != v10 )
  {
    v12 = v11;
    v13 = (__int64)v11;
    v11 = (_QWORD *)*v11;
    v14 = *((_BYTE *)v12 + 16);
    switch ( v14 )
    {
      case 1:
        v15 = *((unsigned __int16 *)v12 + 9);
        goto LABEL_6;
      case 2:
        *(_BYTE *)(v13 + 17) = 5;
        KiInsertQueueInternal(v12[3], (LIST_ENTRY *)v13);
        break;
      case 4:
        *(_BYTE *)(v13 + 17) = 5;
        *(_DWORD *)(a1 + 4) = 0;
        KiInsertQueueDpc(v12[3], a1, v13, 0LL, 0);
        break;
      default:
        v15 = 256LL;
LABEL_6:
        KiTryUnwaitThread((__int64)CurrentPrcb, v13, v15, 0LL);
        break;
    }
  }
  *(_QWORD *)(a1 + 16) = v10;
  *v10 = v10;
}
