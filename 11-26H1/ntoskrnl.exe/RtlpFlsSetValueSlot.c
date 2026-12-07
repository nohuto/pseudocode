/*
 * XREFs of RtlpFlsSetValueSlot
 * Callers:
 *     RtlpFlsSetValue
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SetValue@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAJPEAU1@KURTLP_FLS_SLOT@@K@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall RtlpFlsSetValueSlot(__int64 a1, __int64 a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 *v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r13
  int v11; // edx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES **v13; // rsi
  __int64 result; // rax
  int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rdi
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // r14
  struct _KLOCK_ENTRIES *v25; // rax
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // r14
  _KTHREAD *v29; // rax
  struct _KLOCK_ENTRIES *v30; // rcx
  _BYTE v31[24]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]
  struct _KLOCK_ENTRIES *v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  *(_QWORD *)&v31[16] = &v31[8];
  *(_QWORD *)&v31[8] = &v31[8];
  v5 = a3;
  _BitScanReverse(&a3, a3);
  v6 = *(&PspTlsContext + a3 - 3);
  if ( v6 )
  {
    v7 = v5 ^ (1 << a3);
    v8 = (unsigned __int64 *)(v6 + 8 + 40 * v7);
    v9 = v6 + 32 + 40 * v7;
    v10 = v6 + 40 + 40 * v7;
  }
  else
  {
    v8 = 0LL;
    v9 = 24LL;
    v10 = 32LL;
  }
  _BitScanReverse((unsigned int *)&v11, v5);
  v12 = *(_QWORD *)(a2 + 8LL * (unsigned int)(v11 - 4));
  if ( v12 )
  {
    v13 = (struct _KLOCK_ENTRIES **)(v12 + 8 * ((v5 ^ (1 << v11)) + 2LL * (v5 ^ (1 << v11)) + 1));
  }
  else
  {
    v13 = 0LL;
  }
  if ( !v13 )
  {
    *(_QWORD *)v31 = a4;
    *(_OWORD *)&v31[8] = 0LL;
    v32 = *(_OWORD *)v31;
    v33 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v31[8], *(__m128d *)&v31[8]);
    result = RTL_BINARY_ARRAY<RTLP_FLS_SLOT,4,4>::SetValue(a2, v5, (__int64)&v32);
    if ( (int)result < 0 )
    {
      return result;
    }
    _BitScanReverse((unsigned int *)&v15, v5);
    v16 = *(_QWORD *)(a2 + 8LL * (unsigned int)(v15 - 4));
    if ( v16 )
    {
      v17 = v5 ^ (1 << v15);
      v18 = 3LL * v17;
      v13 = (struct _KLOCK_ENTRIES **)(v16 + 8 + 24LL * v17);
      v19 = v16 + 16 + 24LL * v17;
      v20 = v16 + 8 * (v18 + 3);
    }
    else
    {
      v13 = 0LL;
      v19 = 8LL;
      v20 = 16LL;
    }
    a4 = v34;
    *(_QWORD *)v20 = v19;
    *(_QWORD *)v19 = v19;
  }
  v21 = (__int64 *)(v13 + 1);
  if ( (__int64 *)*v21 == v21 )
  {
    if ( a4 )
    {
      v22 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, a4);
      v24 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v8, v22, (struct _KTHREAD *)v8);
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, v23);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
      v25 = *(struct _KLOCK_ENTRIES **)v10;
      if ( **(_QWORD **)v10 != v9 )
      {
        goto LABEL_18;
      }
      *v21 = v9;
      v13[2] = v25;
      v25->Thread = (_KTHREAD *)v21;
      *(_QWORD *)v10 = v21;
LABEL_30:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v8);
      }
      KeAbPostRelease((ULONG_PTR)v8);
      a4 = v34;
    }
  }
  else if ( !a4 )
  {
    v26 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, 0LL);
    v28 = v26;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, v26, (struct _KTHREAD *)v8);
    }
    if ( v28 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v28, v27);
      }
      else
      {
        *((_BYTE *)v28 + 10) = 1;
      }
    }
    *v13 = 0LL;
    v29 = (_KTHREAD *)*v21;
    if ( *(__int64 **)(*v21 + 8) != v21 || (v30 = v13[2], (__int64 *)v30->Thread != v21) )
    {
LABEL_18:
      __fastfail(3u);
    }
    v30->Thread = v29;
    v29->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v30;
    v13[2] = (struct _KLOCK_ENTRIES *)v21;
    *v21 = (__int64)v21;
    goto LABEL_30;
  }
  result = 0LL;
  *v13 = a4;
  *(_DWORD *)(a2 + 32) |= 1u;
  return result;
}
