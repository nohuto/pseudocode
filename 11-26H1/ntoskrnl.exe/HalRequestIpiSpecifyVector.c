/*
 * XREFs of HalRequestIpiSpecifyVector
 * Callers:
 *     HalpReboot
 *     HalRequestClockInterrupt
 *     HalRequestIpi
 *     KiIntRedirectQueueRequestOnProcessor
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     HalpInterruptSendIpi
 *     KeRemoveProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     PoInitiateProcessorWake
 */

__int64 __fastcall HalRequestIpiSpecifyVector(int a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  int Size; // edx
  __int64 v7; // r8
  __int64 CurrentIrql; // rsi
  unsigned int v9; // ebx
  unsigned int Number; // ebx
  unsigned __int64 v12; // rbx
  char v13; // si
  char v14; // r12
  unsigned __int16 j; // r14
  __int64 v16; // rdx
  __int64 v17; // r13
  unsigned __int16 i; // cx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // bx
  __int64 v21; // rcx
  int v22; // edi
  bool v23; // zf
  unsigned int v24; // [rsp+20h] [rbp-E0h]
  __int128 v26; // [rsp+28h] [rbp-D8h] BYREF
  int v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  struct _KAFFINITY_EX v29; // [rsp+50h] [rbp-B0h] BYREF

  v3 = a3;
  v27 = 0;
  v26 = 0LL;
  memset_0(&v29.8, 0, sizeof(v29.8));
  *(_QWORD *)&v29.Count = 2097153LL;
  memset_0(&v29.8, 0, sizeof(v29.8));
  if ( a1 == 2 )
  {
    goto LABEL_2;
  }
  if ( !a1 )
  {
    if ( a2 )
    {
      v7 = *a2;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned __int16)v7 )
        {
          return 3221225485LL;
        }
        if ( *(_QWORD *)&a2[4 * i + 4] )
        {
          break;
        }
      }
      Size = v29.Size;
      v19 = 0;
      v29.Reserved = 0;
      v20 = v29.Size;
      if ( (unsigned __int16)v7 <= v29.Size )
      {
        v20 = v7;
      }
      v29.Count = v20;
      if ( v20 )
      {
        memmove(&v29.8, a2 + 4, 8LL * v20);
        Size = v29.Size;
        v19 = v20;
      }
      if ( v19 < (unsigned __int16)Size )
      {
        do
        {
          v21 = v19++;
          v29.Bitmap[v21] = 0LL;
        }
        while ( v19 < v29.Size );
      }
      goto LABEL_2;
    }
    return 3221225485LL;
  }
  if ( a1 != 1 )
  {
    return 3221225485LL;
  }
LABEL_2:
  CurrentIrql = KeGetCurrentIrql();
  v28 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(Size) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Size);
  }
  if ( v3 != 210 && v3 != 47 && v3 != 31 )
  {
    goto LABEL_9;
  }
  Number = KeGetPcr()->Prcb.Number;
  v24 = Number;
  if ( a1 == 1 )
  {
    RtlpCopyAffinityEx(&v29, v29.Size, &KeActiveProcessors);
    KeRemoveProcessorAffinityEx(&v29.Count, Number, (unsigned int)KeNumberProcessors_0);
  }
  else if ( a1 == 2 )
  {
    RtlpCopyAffinityEx(&v29, v29.Size, &KeActiveProcessors);
    v7 = (unsigned int)KeNumberProcessors_0;
  }
  v12 = v29.Bitmap[0];
  v13 = 0;
  v14 = 0;
  for ( j = 0; ; v12 = v29.Bitmap[j] )
  {
    while ( v12 )
    {
      _BitScanForward64((unsigned __int64 *)&v16, v12);
      v12 &= ~(1LL << v16);
      v17 = *((unsigned int *)qword_140F27D28 + 64 * j + (unsigned __int8)v16);
      if ( (_DWORD)v17 == v24 )
      {
        goto LABEL_42;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(HalpInterruptProcessorPcr + 8 * v17) + 228LL) & 1) != 0 )
      {
        if ( (unsigned __int8)PoInitiateProcessorWake((unsigned int)v17, v16, v7) )
        {
LABEL_42:
          v14 = 1;
        }
        else
        {
          KeRemoveProcessorAffinityEx(&v29.Count, v17);
          v13 = 1;
        }
      }
      else
      {
        v14 = 1;
      }
    }
    if ( ++j >= (unsigned int)v29.Count )
    {
      break;
    }
  }
  v23 = v13 == 0;
  LOBYTE(CurrentIrql) = v28;
  v3 = a3;
  if ( !v23 )
  {
    a1 = 0;
  }
  if ( !v14 )
  {
    v9 = 0;
    goto LABEL_12;
  }
LABEL_9:
  if ( a1 )
  {
    v22 = a1 - 1;
    if ( v22 )
    {
      if ( v22 == 1 )
      {
        LODWORD(v26) = 3;
      }
    }
    else
    {
      LODWORD(v26) = 4;
    }
  }
  else
  {
    LODWORD(v26) = 2;
    *((_QWORD *)&v26 + 1) = &v29;
  }
  v9 = HalpInterruptSendIpi((__int64)&v26, v3);
LABEL_12:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return v9;
}
