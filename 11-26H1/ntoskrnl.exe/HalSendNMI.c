/*
 * XREFs of HalSendNMI
 * Callers:
 *     HalpNmiReboot
 *     KiSendFreeze
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall HalSendNMI(struct _KAFFINITY_EX *a1)
{
  bool v2; // r15
  bool v3; // bl
  __int64 result; // rax
  int v5; // esi
  __int64 v6; // rbx
  _DWORD *v7; // r14
  unsigned __int64 v8; // rdi
  int v9; // r15d
  unsigned __int8 v10; // si
  unsigned __int64 v11; // r12
  bool v12; // di
  bool v13; // di
  bool v14; // di
  bool v15; // [rsp+30h] [rbp-D0h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int128 v24; // [rsp+80h] [rbp-80h] BYREF
  struct _KAFFINITY_EX v25; // [rsp+90h] [rbp-70h] BYREF

  v18 = 0x2FFFFFFFFLL;
  v2 = HalpDisableInterrupts();
  v15 = v2;
  v23 = 0LL;
  ProcNumber = 0;
  v24 = 0LL;
  v22 = 0LL;
  memset_0(&v25.8, 0, sizeof(v25.8));
  *(_QWORD *)&v25.Count = 2097153LL;
  v20 = 0;
  v19 = 0LL;
  memset_0(&v25.8, 0, sizeof(v25.8));
  RtlpAndAffinityEx(&HalpInterruptPhysicalTargets, a1, &v25, 0x20u);
  if ( HalpInterruptIpiPolicy == 3 && (unsigned int)RtlCountSetBitsAffinityEx(&v25.Count) > HalpInterruptIpiThreshold )
  {
    LODWORD(v19) = 1;
    v17 = *(_DWORD *)(HalpInterruptIpiLines + 20);
    ProcNumber = *(_PROCESSOR_NUMBER *)(HalpInterruptIpiLines + 16);
    v3 = HalpDisableInterrupts();
    result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &ProcNumber, &v19, 0LL, &v18);
    v5 = result;
    if ( v3 )
    {
      _enable();
    }
    goto LABEL_35;
  }
  v5 = 0;
  v6 = v18;
  if ( HalpInterruptClusterModeEnabled )
  {
    v7 = (_DWORD *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( 1 )
    {
      if ( (unsigned __int64)v7 >= HalpInterruptClusterDataEnd )
      {
        v2 = v15;
        goto LABEL_30;
      }
      if ( KeAndGroupAffinityEx(a1, (__int64)(v7 + 2), (char *)&v24) )
      {
        LODWORD(v19) = 6;
        DWORD2(v19) = *v7;
        if ( HalpInterruptIpiPolicy == 2 )
        {
          HIDWORD(v19) = -1;
        }
        else
        {
          v8 = v24;
          v9 = 0;
          v10 = 0;
          HIDWORD(v19) = 0;
          ProcNumber.Group = WORD4(v24);
          ProcNumber.Number = 0;
          if ( (_QWORD)v24 )
          {
            do
            {
              v11 = v8;
              if ( (v8 & 1) != 0 )
              {
                v9 |= *(_DWORD *)(HalpInterruptTargets + 24LL * KeGetProcessorIndexFromNumber(&ProcNumber) + 12);
                HIDWORD(v19) = v9;
              }
              ++v10;
              v8 >>= 1;
              ProcNumber.Number = v10;
            }
            while ( v11 >= 2 );
          }
        }
        v21 = v6;
        v18 = *(_QWORD *)(HalpInterruptIpiLines + 16);
        v12 = HalpDisableInterrupts();
        result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v18, &v19, 0LL, &v21);
        v5 = result;
        if ( v12 )
        {
          _enable();
        }
        if ( (int)result < 0 )
        {
          break;
        }
      }
      v7 += 6;
    }
    v2 = v15;
  }
  else
  {
    if ( HalpInterruptPhysicalModeOnly )
    {
      goto LABEL_30;
    }
    *((_QWORD *)&v22 + 1) = a1->Bitmap[0];
    LODWORD(v19) = 5;
    DWORD2(v19) = 0;
    *(_QWORD *)&v22 = a1;
    while ( !(unsigned int)KeEnumerateNextProcessor(&ProcNumber, (unsigned __int16 **)&v22) )
    {
      if ( *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber) == 5 )
      {
        DWORD2(v19) |= *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber + 8);
      }
    }
    if ( !DWORD2(v19) )
    {
      goto LABEL_30;
    }
    v21 = v6;
    v18 = *(_QWORD *)(HalpInterruptIpiLines + 16);
    v13 = HalpDisableInterrupts();
    result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v18, &v19, 0LL, &v21);
    v5 = result;
    if ( v13 )
    {
      _enable();
    }
    if ( (int)result >= 0 )
    {
LABEL_30:
      *((_QWORD *)&v22 + 1) = v25.Bitmap[0];
      *(_QWORD *)&v22 = &v25;
      ProcNumber = 0;
      LOWORD(v23) = 0;
      do
      {
        result = KeEnumerateNextProcessor(&ProcNumber, (unsigned __int16 **)&v22);
        if ( (_DWORD)result )
        {
          break;
        }
        LODWORD(v19) = 4;
        v21 = v6;
        DWORD2(v19) = *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber + 8);
        v18 = *(_QWORD *)(HalpInterruptIpiLines + 16);
        v14 = HalpDisableInterrupts();
        result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v18, &v19, 0LL, &v21);
        v5 = result;
        if ( v14 )
        {
          _enable();
        }
      }
      while ( (int)result >= 0 );
LABEL_35:
      if ( v5 >= 0 )
      {
        goto LABEL_39;
      }
    }
  }
  HalpInterruptSendNmiFailed = 1;
LABEL_39:
  if ( v2 )
  {
    _enable();
  }
  return result;
}
