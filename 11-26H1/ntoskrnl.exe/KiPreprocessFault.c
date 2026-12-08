/*
 * XREFs of KiPreprocessFault
 * Callers:
 *     KiDispatchException
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiCheckForAtlThunk
 *     KiEnableOptionalXStateFeatures
 *     KiOpCheckUnhandledSecurePciAccessViolation
 *     KiOpDecode
 */

char __fastcall KiPreprocessFault(ULONG_PTR a1, ULONG_PTR a2, char a3)
{
  char v3; // si
  __int64 v7; // r14
  __int16 v8; // ax
  __int64 (__fastcall *v9)(__int64, __int64, signed __int64 *); // rcx
  __int64 (__fastcall *v10)(); // rdx
  bool v11; // cf
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rsi
  char v15; // bl
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  void *v21; // rax
  unsigned __int16 SListFaultCount; // ax
  unsigned __int16 v23; // ax
  _OWORD v24[3]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-78h]
  __int128 v26; // [rsp+70h] [rbp-68h]
  __int128 v27; // [rsp+80h] [rbp-58h]
  __int128 v28; // [rsp+90h] [rbp-48h]

  v3 = 0;
  memset(v24, 0, sizeof(v24));
  v7 = -1LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( *(_DWORD *)a1 != 268435460 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x10000001:
        v12 = 0x80000000;
        *(_DWORD *)a1 = -1073741819;
        goto LABEL_8;
      case 0x10000002:
        break;
      case 0x10000003:
        v12 = 0x20000000;
        *(_DWORD *)a1 = -1073741676;
        goto LABEL_8;
      case 0x10000006:
        if ( !*(_QWORD *)&HvlpVsmVtlCallVa || *(_DWORD *)(a1 + 24) != 3 )
        {
          KeBugCheckEx(0x12u, 4uLL, a1, a2, *(_QWORD *)(a1 + 32));
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v18 = *(_QWORD *)(a1 + 32);
        if ( v18 != 4 && v18 != 1 && v18 != 2 )
        {
          KeBugCheckEx(0x18Du, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), a1, a2);
        }
        v19 = *(_QWORD *)(a1 + 48);
        v3 = 1;
        *(_DWORD *)a1 = 268435460;
        *(_QWORD *)(a1 + 48) = 0LL;
        *(_DWORD *)(a1 + 24) = 2;
        if ( v18 == 1 )
        {
          *(_QWORD *)(a1 + 32) = 8LL;
          _InterlockedIncrement64((volatile signed __int64 *)&CurrentPrcb->NumberOfSecureFaults);
        }
        else
        {
          *(_QWORD *)(a1 + 32) = v18 != 2;
          v7 = v19;
          _InterlockedIncrement64((volatile signed __int64 *)&CurrentPrcb->NumberOfSecureFaults);
        }
        goto LABEL_2;
      case 0x10000007:
        *(_DWORD *)a1 = -1073741819;
        v12 = 0x4000000;
        goto LABEL_8;
      case 0x10000010:
        if ( (int)KiEnableOptionalXStateFeatures(KeGetCurrentThread(), *(_QWORD *)(a1 + 32)) >= 0 )
        {
          return 1;
        }
        break;
      default:
        return 0;
    }
    v12 = 0x40000000;
    *(_DWORD *)a1 = -1073741795;
LABEL_8:
    v13 = KiOpDecode(a1, a2, a3, v12, v24);
    if ( v13 < 0 )
    {
      v15 = 0;
    }
    else
    {
      if ( v3 )
      {
        HIDWORD(v25) |= 0x2000000u;
        *((_QWORD *)&v28 + 1) = v7;
      }
      v14 = *((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
        v13 = guard_dispatch_icall_no_overrides((__int64)v24);
      }
      v15 = 0;
      if ( v13 >= 0 )
      {
        if ( v14 )
        {
          v15 = v28;
          if ( (_BYTE)v28 )
          {
            return v15;
          }
        }
      }
    }
    if ( v12 == 0x80000000 )
    {
      if ( *(_DWORD *)a1 == -1073741819 && !BYTE1(v28) )
      {
        *(_DWORD *)(a1 + 24) = 2;
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_QWORD *)(a1 + 40) = -1LL;
      }
    }
    else if ( v12 == 0x8000000 )
    {
      if ( (int)KiCheckForAtlThunk((__int64)v24) >= 0 )
      {
        return v28;
      }
    }
    else if ( v12 == 0x10000000 && (HIDWORD(v25) & 0x2000000) != 0 )
    {
      KiOpCheckUnhandledSecurePciAccessViolation((__int64)v24, a1);
      if ( *(_DWORD *)a1 == 268435465 )
      {
        KeBugCheckEx(0x1EAu, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56));
      }
    }
    return v15;
  }
LABEL_2:
  v8 = *(_WORD *)(a2 + 56);
  if ( v8 == 16 )
  {
    v9 = ExpInterlockedPopEntrySListFault;
    v10 = ExpInterlockedPopEntrySListResume;
  }
  else
  {
    if ( v8 != 51 )
    {
      goto LABEL_6;
    }
    v9 = (__int64 (__fastcall *)(__int64, __int64, signed __int64 *))qword_140FC25B0;
    v10 = (__int64 (__fastcall *)())qword_140FC25B8;
  }
  if ( *(__int64 (__fastcall **)(__int64, __int64, signed __int64 *))(a2 + 248) == v9 )
  {
    if ( v8 == 16 )
    {
      *(_QWORD *)(a2 + 248) = v10;
      if ( (_BYTE)KiKernelCetEnabled && (*(_DWORD *)(a2 + 48) & 0x100080) == 0x100080 )
      {
        *(_QWORD *)(*(int *)(a2 + 1256) + a2 + 1240) = v10;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v21 = *(void **)(a1 + 40);
      if ( v21 == CurrentThread->SListFaultAddress )
      {
        SListFaultCount = CurrentThread->SListFaultCount;
        if ( SListFaultCount > 0x400u )
        {
          CurrentThread->SListFaultCount = 0;
          goto LABEL_6;
        }
        v23 = SListFaultCount + 1;
      }
      else
      {
        CurrentThread->SListFaultAddress = v21;
        v23 = 0;
      }
      CurrentThread->SListFaultCount = v23;
      *(_QWORD *)(a2 + 248) = v10;
    }
    return 1;
  }
LABEL_6:
  v11 = *(_DWORD *)(a1 + 24) < 2u;
  v12 = 0x10000000;
  *(_DWORD *)a1 = -1073741819;
  if ( v11 || (*(_BYTE *)(a1 + 32) & 8) == 0 )
  {
    goto LABEL_8;
  }
  if ( a3 )
  {
    v12 = 0x8000000;
    goto LABEL_8;
  }
  return 0;
}
