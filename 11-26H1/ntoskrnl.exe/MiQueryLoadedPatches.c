/*
 * XREFs of MiQueryLoadedPatches
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiFindUserSidHotPatchContext
 *     MmGetCurrentProcessorColor
 *     RtlCopySid
 *     RtlCopyUnicodeString
 */

__int64 __fastcall MiQueryLoadedPatches(
        PSID SourceSid,
        const __m128i **a2,
        _DWORD *a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5)
{
  struct _KTHREAD *CurrentThread; // r14
  const __m128i **v7; // r15
  void *v9; // rdx
  AutoBoost *v10; // rbx
  __int64 UserSidHotPatchContext; // rax
  unsigned __int64 v12; // rcx
  __int128 *v13; // rax
  unsigned __int64 i; // rbx
  __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  int v20; // r12d
  int CurrentProcessorColor; // eax
  unsigned int v22; // edx
  __m128i *PoolMm; // rax
  const __m128i *v24; // rdi
  __int64 v25; // r13
  UNICODE_STRING *v26; // r15
  __m128i *v27; // rsi
  signed __int64 v28; // rbp
  wchar_t *v29; // r13
  __m128i v30; // xmm6
  unsigned __int16 v31; // ax
  __int64 Length; // rax
  _QWORD *v33; // rax
  unsigned __int64 v34; // rax
  bool v35; // zf

  CurrentThread = KeGetCurrentThread();
  v7 = a2;
  --CurrentThread->SpecialApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E36918, 0, v10, (struct _KLOCK_ENTRIES *)&qword_140E36918);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( SourceSid )
  {
    UserSidHotPatchContext = MiFindUserSidHotPatchContext(SourceSid);
    v12 = UserSidHotPatchContext + 24;
    v13 = (__int128 *)((UserSidHotPatchContext + 24) & -(__int64)(UserSidHotPatchContext != 0));
    if ( !v13 )
    {
      i = 0LL;
LABEL_10:
      v15 = 0LL;
      v16 = 96LL;
      goto LABEL_11;
    }
  }
  else
  {
    v13 = &xmmword_140E36900;
  }
  for ( i = 0LL; ; i = (unsigned __int64)v13 )
  {
    v13 = *(__int128 **)v13;
    if ( !v13 )
    {
      break;
    }
  }
  v12 = i;
  if ( !i )
  {
    goto LABEL_10;
  }
  v16 = 96LL;
  LODWORD(v15) = 0;
  do
  {
    v15 = (unsigned int)(v15 + 1);
    v16 += *(unsigned __int16 *)(v12 + 40) + 24LL;
    v18 = *(_QWORD **)(v12 + 8);
    if ( v18 )
    {
      v12 = *(_QWORD *)(v12 + 8);
      if ( *v18 )
      {
        do
        {
          v12 = *(_QWORD *)v12;
        }
        while ( *(_QWORD *)v12 );
      }
    }
    else
    {
      do
      {
        v19 = v12;
        v12 = *(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v12 && *(_QWORD *)v12 != v19 );
    }
  }
  while ( v12 );
LABEL_11:
  if ( a5 >= v16 )
  {
    v20 = v16;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v12);
    PoolMm = (__m128i *)ExAllocatePoolMm(256LL, v22, 1900571981LL, CurrentProcessorColor | 0x80000000);
    v24 = PoolMm;
    if ( !PoolMm )
    {
      v17 = -1073741670;
      goto LABEL_45;
    }
    PoolMm->m128i_i32[0] = 2;
    if ( SourceSid )
    {
      RtlCopySid(0x44u, (char *)PoolMm->m128i_i64 + 4, SourceSid);
    }
    if ( (_DWORD)v15 )
    {
      v25 = (unsigned int)v15;
      v26 = (UNICODE_STRING *)&v24[6];
      v24[5].m128i_i64[0] = (__int64)v24[6].m128i_i64;
      v27 = (__m128i *)&v24[v15 + 6];
      v28 = (char *)v24 - (char *)a4;
      v24[5].m128i_i64[1] = (__int64)v27;
      v29 = (wchar_t *)&v24[6] + 12 * v25;
      v30 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v28, (__m128i)(unsigned __int64)v28);
      while ( i )
      {
        v27->m128i_i32[0] = *(_DWORD *)(i + 24);
        v27->m128i_i32[1] = *(_DWORD *)(i + 28);
        v31 = *(_WORD *)(i + 40);
        v26->Length = v31;
        v26->MaximumLength = v31;
        v26->Buffer = v29;
        RtlCopyUnicodeString(v26, (PCUNICODE_STRING)(i + 40));
        v26->Buffer = (wchar_t *)((char *)v26->Buffer - v28);
        v27 = (__m128i *)((char *)v27 + 8);
        ++v24[4].m128i_i32[2];
        Length = v26->Length;
        ++v26;
        v29 = (wchar_t *)((char *)v29 + Length);
        v33 = *(_QWORD **)(i + 8);
        if ( v33 )
        {
          i = *(_QWORD *)(i + 8);
          if ( *v33 )
          {
            do
            {
              i = *(_QWORD *)i;
            }
            while ( *(_QWORD *)i );
          }
        }
        else
        {
          do
          {
            v34 = i;
            i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( i && *(_QWORD *)i != v34 );
        }
      }
      v7 = a2;
      v24[5] = _mm_sub_epi64(_mm_loadu_si128(v24 + 5), v30);
    }
    *v7 = v24;
    *a3 = v20;
  }
  else
  {
    if ( v16 > 0xFFFFFFFF )
    {
      v17 = -1073741675;
      goto LABEL_45;
    }
    *v7 = 0LL;
    *a3 = v16;
  }
  v17 = 0;
LABEL_45:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E36918);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E36918);
  v35 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v35 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v17;
}
