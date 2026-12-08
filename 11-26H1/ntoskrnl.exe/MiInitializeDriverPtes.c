/*
 * XREFs of MiInitializeDriverPtes
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCheckForBootMappingsBetweenDrivers
 *     MiReserveBootDriverPtes
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiInitializeDriverPtes(__int64 a1)
{
  struct _LIST_ENTRY *v1; // rax
  __int64 v2; // rdi
  __int64 *v3; // rbx
  PVOID v4; // rdx
  PVOID *p_SystemArgument2; // rax
  _QWORD *PoolMm; // rax
  _QWORD *v7; // r9
  bool v8; // r8
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v10; // r10
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v12; // r8
  struct _LIST_ENTRY *v13; // rax
  _QWORD *p_Flink; // rbx
  __int64 v15; // rdx
  ULONG_PTR v16; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *i; // rbx
  struct _LIST_ENTRY *v21; // rax
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  void *v24; // rdi
  _QWORD *v25; // rax
  LIST_ENTRY v26; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = a1 + 16;
  v3 = *(__int64 **)(a1 + 16);
  v26.Flink = 0LL;
  while ( v3 != (__int64 *)v2 )
  {
    v4 = (PVOID)v3[6];
    if ( v4 == PsNtosImageBase
      || (p_SystemArgument2 = (PVOID *)&stru_140E2D510.SchedulerApcFill5[76], v4 == PsHalImageBase) )
    {
      p_SystemArgument2 = &stru_140E2D510.SchedulerApc.SystemArgument2;
    }
    _InterlockedAdd((volatile signed __int32 *)p_SystemArgument2, (*((_DWORD *)v3 + 16) >> 12) + ((v3[8] & 0xFFF) != 0));
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3[6]) )
    {
      goto LABEL_17;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               32LL,
               1883532621LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v7 = PoolMm;
    if ( !PoolMm )
    {
      return 0LL;
    }
    PoolMm[3] = v3;
    v8 = 0;
    Flink = v26.Flink;
    v10 = v3[6];
    if ( !v26.Flink )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      Blink = Flink[1].Blink;
      v12 = Blink[3].Flink;
      if ( v10 > (unsigned __int64)v12 + (unsigned int)(LODWORD(Blink[4].Flink) - 1) || v10 >= (unsigned __int64)v12 )
      {
        break;
      }
      v13 = Flink->Flink;
      if ( !Flink->Flink )
      {
        v8 = 0;
        goto LABEL_16;
      }
LABEL_14:
      Flink = v13;
    }
    v13 = Flink->Blink;
    if ( v13 )
    {
      goto LABEL_14;
    }
    v8 = 1;
LABEL_16:
    RtlAvlInsertNodeEx(&v26, (unsigned __int64)Flink, v8, v7);
LABEL_17:
    v3 = (__int64 *)*v3;
    v1 = v26.Flink;
  }
  p_Flink = 0LL;
  while ( v1 )
  {
    p_Flink = &v1->Flink;
    v1 = v1->Flink;
  }
  while ( p_Flink )
  {
    v15 = p_Flink[3];
    v16 = *(unsigned int *)(v15 + 64);
    if ( ((*(_QWORD *)(v15 + 48) >> 9) & 0xFFFFFFF8) << 25 )
    {
      KeBugCheckEx(
        0x1Au,
        0x1019uLL,
        (((*(_QWORD *)(v15 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25 >> 16,
        v16,
        0LL);
    }
    if ( !(unsigned int)MiReserveBootDriverPtes(
                          ((*(_QWORD *)(v15 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                          (unsigned int)(v16 + 4095) >> 12) )
    {
      return 0LL;
    }
    v17 = (_QWORD *)p_Flink[1];
    if ( v17 )
    {
      while ( 1 )
      {
        p_Flink = v17;
        if ( !*v17 )
        {
          break;
        }
        v17 = (_QWORD *)*v17;
      }
    }
    else
    {
      do
      {
        v18 = p_Flink;
        p_Flink = (_QWORD *)(p_Flink[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( p_Flink && (_QWORD *)*p_Flink != v18 );
    }
  }
  for ( i = stru_140E2D510.SchedulerApc.SystemArgument1; i; i = (_QWORD *)*i )
  {
    MiCheckForBootMappingsBetweenDrivers((__int64)i);
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    qword_140E2DE88 = (unsigned __int64)(((__int64)((*(_QWORD *)(*(_QWORD *)stru_140E2D510.SchedulerApc.SystemArgument1
                                                               + 8LL) << 25)
                                                  + ((unsigned __int64)(unsigned int)(16
                                                                                    * *(_DWORD *)(*(_QWORD *)stru_140E2D510.SchedulerApc.SystemArgument1
                                                                                                + 16LL)) << 28)) >> 16)
                                       - qword_140E2DE90) >> 21;
  }
  v21 = v26.Flink;
  v22 = 0LL;
  while ( v21 )
  {
    v22 = &v21->Flink;
    v21 = v21->Flink;
  }
  while ( v22 )
  {
    v23 = (_QWORD *)v22[1];
    v24 = v22;
    if ( v23 )
    {
      while ( 1 )
      {
        v22 = v23;
        if ( !*v23 )
        {
          break;
        }
        v23 = (_QWORD *)*v23;
      }
    }
    else
    {
      do
      {
        v25 = v22;
        v22 = (_QWORD *)(v22[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v22 && (_QWORD *)*v22 != v25 );
    }
    RtlAvlRemoveNode(&v26, (__int64)v24);
    ExFreePoolWithTag(v24, 0);
  }
  return 1LL;
}
