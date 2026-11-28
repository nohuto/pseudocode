/*
 * XREFs of IoPerfInitializeEntityData @ 0x1401762F0
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     IoPerfEntityEnable @ 0x14003AEEC (IoPerfEntityEnable.c)
 *     ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140176168 (-IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z @ 0x140176534 (-IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z.c)
 *     IoPerfFreeEntityData @ 0x140177CEC (IoPerfFreeEntityData.c)
 *     IoPerfEntityDisable @ 0x14017844C (IoPerfEntityDisable.c)
 */

void __fastcall IoPerfInitializeEntityData(struct _IO_PERF_ENTITY_DATA *a1, __int64 a2, enum _POOL_TYPE a3)
{
  unsigned int v6; // ebx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int16 i; // bx
  ULONGLONG UnbiasedInterruptTime; // rax
  struct _IO_PERF_ENTITY_DATA *v13; // rcx

  _InterlockedAdd64(&qword_140098A08, 1uLL);
  if ( !byte_140098A22 && dword_1400989DC )
  {
    if ( _InterlockedIncrement(&dword_1400989EC) <= dword_1400989F4 || dword_1400989F4 <= 0 )
    {
      v6 = (unsigned __int16)dword_1400989D8;
      *((_QWORD *)a1 + 1) = ExAllocatePoolWithTag((POOL_TYPE)1540, (unsigned __int16)dword_1400989D8 << 7, Tag);
      v6 *= 4;
      *((_QWORD *)a1 + 11) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      *((_QWORD *)a1 + 12) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      *((_QWORD *)a1 + 13) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      if ( *((_QWORD *)a1 + 1) && *((_QWORD *)a1 + 11) && *((_QWORD *)a1 + 12) && *((_QWORD *)a1 + 13) )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= (unsigned __int16)dword_1400989D8 )
          {
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            *((_QWORD *)a1 + 21) = a2;
            *((_QWORD *)a1 + 9) = UnbiasedInterruptTime;
            *((_QWORD *)a1 + 8) = UnbiasedInterruptTime;
            IoPerfEntityEnable(a1);
            _InterlockedAdd64(&qword_1400989F8, 1uLL);
            IoPerfAddEntityToEntityList(v13);
            return;
          }
          if ( !IoPerfInitializeCountersData(a1, i, a3) )
            break;
        }
        IoPerfFreeEntityData(a1);
      }
      else
      {
        _InterlockedDecrement(&dword_1400989EC);
        v7 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
        v8 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0LL);
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
        v9 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0LL);
        if ( v9 )
          ExFreePoolWithTag(v9, 0);
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0LL);
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        IoPerfEntityDisable(a1);
      }
    }
    else
    {
      _InterlockedDecrement(&dword_1400989EC);
    }
  }
}
