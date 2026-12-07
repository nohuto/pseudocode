/*
 * XREFs of MiQueryProcessActivePatches
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFillActivePatchesQueryBuffer
 *     MiGetBaseLoaderPortion
 *     MiGetProcessHotPatchContext
 *     MiIsActiveSystemHotPatch
 *     MmAcquireLoadLock
 *     MmGetCurrentProcessorColor
 *     MmReleaseLoadLock
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     VslQueryActiveSecurePatches
 */

__int64 __fastcall MiQueryProcessActivePatches(
        ULONG_PTR a1,
        __int64 *a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        int a7)
{
  struct _MDL *v7; // rbx
  PVOID v8; // r12
  unsigned __int64 v9; // rdi
  unsigned int v10; // r15d
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  unsigned int v13; // ebx
  _QWORD *i; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rax
  PVOID *v19; // r9
  PVOID *v20; // r10
  __int64 v21; // r9
  unsigned __int64 v22; // r14
  int active; // esi
  int v24; // eax
  int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  struct _KLOCK_ENTRIES *v29; // r9
  unsigned __int64 *v30; // rdx
  unsigned __int64 *v31; // r12
  void *v32; // rdx
  AutoBoost *v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rax
  _DWORD *v36; // rcx
  int CurrentProcessorColor; // eax
  __int64 v38; // rdx
  _QWORD *PoolMm; // rax
  __int64 v40; // rsi
  __int64 v41; // r11
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // r14
  __m128i v48; // xmm6
  unsigned int v49; // edi
  struct _MDL *v50; // r12
  struct _EPROCESS *Process; // rcx
  __int64 v52; // rdx
  const UNICODE_STRING *SourceString; // r8
  _QWORD *v54; // rax
  unsigned __int64 v55; // rax
  PVOID *k; // rdi
  __int64 BaseLoaderPortion; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int64 *v60; // r15
  unsigned __int64 j; // rdi
  bool v62; // zf
  _DWORD *v63; // rcx
  struct _KTHREAD *v64; // r14
  int v66; // [rsp+58h] [rbp-B0h]
  __int64 v67; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 *ProcessHotPatchContext; // [rsp+78h] [rbp-90h]
  PVOID Object; // [rsp+80h] [rbp-88h] BYREF
  struct _MDL *v71; // [rsp+88h] [rbp-80h] BYREF
  __int64 v72; // [rsp+90h] [rbp-78h] BYREF
  __int64 v73; // [rsp+98h] [rbp-70h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-60h]
  __int64 *v76; // [rsp+B0h] [rbp-58h]
  _DWORD *v77; // [rsp+B8h] [rbp-50h]
  __int64 v78; // [rsp+C0h] [rbp-48h]
  __int64 v79; // [rsp+C8h] [rbp-40h]
  _OWORD v80[3]; // [rsp+D0h] [rbp-38h] BYREF

  v7 = 0LL;
  v76 = a2;
  v8 = 0LL;
  v78 = a4;
  v9 = 0LL;
  v77 = a3;
  v10 = 0;
  v73 = a1;
  v68 = 0LL;
  memset(v80, 0, sizeof(v80));
  Object = 0LL;
  v71 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v11 = 40LL;
  if ( a7 != 2 )
  {
    v11 = 48LL;
  }
  ProcessHotPatchContext = 0LL;
  v72 = v11;
  v12 = (unsigned int)v11;
  LODWORD(v67) = 0;
  if ( !a1 )
  {
    v13 = 8;
    CurrentThread = MmAcquireLoadLock();
    for ( i = (_QWORD *)qword_140E36910; i; i = (_QWORD *)*i )
    {
      v9 = (unsigned __int64)i;
    }
    v15 = v9;
    if ( v9 )
    {
      v16 = 28LL;
      if ( a7 == 2 )
      {
        v16 = 24LL;
      }
      do
      {
        ++v10;
        v17 = *(_QWORD **)(v15 + 8);
        v12 += v16 + *(unsigned __int16 *)(v15 + 48);
        if ( v17 )
        {
          v15 = *(_QWORD *)(v15 + 8);
          if ( *v17 )
          {
            do
            {
              v15 = *(_QWORD *)v15;
            }
            while ( *(_QWORD *)v15 );
          }
        }
        else
        {
          do
          {
            v18 = v15;
            v15 = *(_QWORD *)(v15 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v15 && *(_QWORD *)v15 != v18 );
        }
      }
      while ( v15 );
    }
    v19 = (PVOID *)PsLoadedModuleList;
    v20 = &PsLoadedModuleList;
    while ( v19 != v20 )
    {
      if ( MiIsActiveSystemHotPatch((__int64)v19) )
      {
        ++v10;
        v22 = *(unsigned __int16 *)(v21 + 72) + v12;
        if ( a7 == 2 )
        {
          v12 = v22 + 24;
        }
        else
        {
          v12 = v22 + 28;
        }
      }
      v19 = *(PVOID **)v21;
    }
    goto LABEL_53;
  }
  active = ObpReferenceObjectByHandleWithTag(a1, 0x1000u, (__int64)PsProcessType, a6, 'pHmM', &Object, 0LL, 0LL);
  if ( active < 0 )
  {
    goto LABEL_105;
  }
  v8 = Object;
  v24 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) & 1;
  v25 = 2 * v24;
  if ( v24 )
  {
    KiStackAttachProcess((_KPROCESS *)v8, 0, (__int64)v80);
    v26 = *((_QWORD *)v8 + 46);
    v13 = v25 | 4;
    if ( (v26 & 1) != 0 )
    {
      active = VslQueryActiveSecurePatches(v26 & 0xFFFFFFFFFFFFFFFCuLL, &v71, (unsigned int *)&v67);
      if ( active < 0 )
      {
        goto LABEL_92;
      }
      v10 = v67;
      if ( a7 == 2 )
      {
        if ( (_DWORD)v67 )
        {
          LODWORD(v15) = 0;
          do
          {
            v27 = 2LL * (unsigned int)v15;
            v15 = (unsigned int)(v15 + 1);
            v12 += *(unsigned __int16 *)(*(_QWORD *)&v71->Size + 8 * v27) + 24LL;
          }
          while ( (unsigned int)v15 < (unsigned int)v67 );
        }
      }
      else if ( (_DWORD)v67 )
      {
        LODWORD(v15) = 0;
        do
        {
          v28 = 2LL * (unsigned int)v15;
          v15 = (unsigned int)(v15 + 1);
          v12 += *(unsigned __int16 *)(*(_QWORD *)&v71->Size + 8 * v28) + 28LL;
        }
        while ( (unsigned int)v15 < (unsigned int)v67 );
      }
    }
    else
    {
      ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v8, 0);
      v30 = ProcessHotPatchContext;
      if ( ProcessHotPatchContext )
      {
        v13 = v25 | 5;
        --CurrentThread->SpecialApcDisable;
        v31 = v30 + 2;
        v33 = (AutoBoost *)KeAbPreAcquire((__int64)(v30 + 2), 0LL, 0LL, v29);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v31, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v31, 0, v33, (struct _KLOCK_ENTRIES *)v31);
        }
        if ( v33 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v33, v32);
          }
          else
          {
            *((_BYTE *)v33 + 10) = 1;
          }
        }
        v15 = *ProcessHotPatchContext;
        if ( a7 == 2 )
        {
          while ( (unsigned __int64 *)v15 != ProcessHotPatchContext )
          {
            v35 = *(unsigned __int16 *)(v15 + 40);
            ++v10;
            v15 = *(_QWORD *)v15;
            v12 += v35 + 24;
          }
        }
        else
        {
          while ( (unsigned __int64 *)v15 != ProcessHotPatchContext )
          {
            v34 = *(unsigned __int16 *)(v15 + 40);
            ++v10;
            v15 = *(_QWORD *)v15;
            v12 += v34 + 28;
          }
        }
        v8 = Object;
      }
    }
LABEL_53:
    if ( a5 >= v12 )
    {
      v79 = (unsigned int)v12;
      CurrentProcessorColor = MmGetCurrentProcessorColor(v15);
      PoolMm = ExAllocatePoolMm(256LL, v38, 1900571981LL, CurrentProcessorColor | 0x80000000);
      v40 = (__int64)PoolMm;
      if ( !PoolMm )
      {
        v9 = (unsigned __int64)ProcessHotPatchContext;
        active = -1073741670;
        goto LABEL_92;
      }
      v41 = v73;
      PoolMm[1] = v73;
      *(_DWORD *)PoolMm = a7;
      if ( v10 )
      {
        v42 = (__int64)PoolMm + v72;
        v43 = v10;
        v44 = (__int64)&PoolMm[2 * v10] + v72;
        v72 = v42;
        v73 = v44;
        PoolMm[3] = v42;
        PoolMm[4] = v44;
        v45 = 28LL;
        if ( a7 == 2 )
        {
          v45 = 24LL;
        }
        v46 = 0LL;
        if ( a7 != 2 )
        {
          v46 = v42 + 24LL * v10;
        }
        v67 = v46;
        v74 = v42 + v10 * v45;
        if ( v46 )
        {
          *(_QWORD *)(v40 + 40) = v46;
        }
        v47 = v40 - v78;
        v48 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v40 - v78), (__m128i)(unsigned __int64)(v40 - v78));
        if ( v41 )
        {
          if ( (*((_BYTE *)v8 + 368) & 1) != 0 )
          {
            v49 = 0;
            v50 = v71;
            do
            {
              Process = v50->Process;
              v52 = 28LL * v49;
              SourceString = (const UNICODE_STRING *)(*(_QWORD *)&v50->Size + 16LL * v49);
              v68 = *(_QWORD *)((char *)&Process->Pcb.Header.Lock + v52);
              MiFillActivePatchesQueryBuffer(
                v40,
                v52,
                (__int64)SourceString,
                v47,
                (_QWORD **)&v73,
                (UNICODE_STRING **)&v72,
                (wchar_t **)&v74,
                (_DWORD **)&v67,
                &v68,
                SourceString,
                *(_DWORD *)((char *)&Process->Pcb.ProfileListHead.Flink + v52));
              ++v49;
            }
            while ( v49 < v10 );
            v8 = Object;
          }
          else
          {
            v60 = ProcessHotPatchContext;
            for ( j = *ProcessHotPatchContext; (unsigned __int64 *)j != v60; j = *(_QWORD *)j )
            {
              MiFillActivePatchesQueryBuffer(
                v40,
                j + 32,
                v44,
                v47,
                (_QWORD **)&v73,
                (UNICODE_STRING **)&v72,
                (wchar_t **)&v74,
                (_DWORD **)&v67,
                (_QWORD *)(j + 32),
                (PCUNICODE_STRING)(j + 40),
                *(_DWORD *)(j + 64));
            }
          }
        }
        else
        {
          while ( v9 )
          {
            v68 = *(_QWORD *)(v9 + 24);
            MiFillActivePatchesQueryBuffer(
              v40,
              v43,
              v44,
              v47,
              (_QWORD **)&v73,
              (UNICODE_STRING **)&v72,
              (wchar_t **)&v74,
              (_DWORD **)&v67,
              &v68,
              (PCUNICODE_STRING)(v9 + 48),
              *(_DWORD *)(v9 + 40));
            v54 = *(_QWORD **)(v9 + 8);
            if ( v54 )
            {
              v9 = *(_QWORD *)(v9 + 8);
              if ( *v54 )
              {
                do
                {
                  v9 = *(_QWORD *)v9;
                }
                while ( *(_QWORD *)v9 );
              }
            }
            else
            {
              do
              {
                v55 = v9;
                v9 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
              }
              while ( v9 && *(_QWORD *)v9 != v55 );
            }
          }
          for ( k = (PVOID *)PsLoadedModuleList; k != &PsLoadedModuleList; k = (PVOID *)*k )
          {
            if ( MiIsActiveSystemHotPatch((__int64)k) )
            {
              BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)k);
              v58 = *(_QWORD *)(BaseLoaderPortion + 248);
              v66 = *(_DWORD *)(BaseLoaderPortion + 272);
              LODWORD(v68) = *(_DWORD *)(v58 + 120);
              HIDWORD(v68) = *(_DWORD *)(v58 + 156);
              MiFillActivePatchesQueryBuffer(
                v40,
                v58,
                v59,
                v47,
                (_QWORD **)&v73,
                (UNICODE_STRING **)&v72,
                (wchar_t **)&v74,
                (_DWORD **)&v67,
                &v68,
                (PCUNICODE_STRING)(k + 9),
                v66);
            }
          }
        }
        v62 = v67 == 0;
        *(__m128i *)(v40 + 24) = _mm_sub_epi64(_mm_loadu_si128((const __m128i *)(v40 + 24)), v48);
        if ( !v62 )
        {
          *(_QWORD *)(v40 + 40) -= v47;
        }
      }
      v63 = v77;
      v9 = (unsigned __int64)ProcessHotPatchContext;
      *v76 = v40;
      *v63 = v79;
    }
    else
    {
      v9 = (unsigned __int64)ProcessHotPatchContext;
      if ( v12 > 0xFFFFFFFF )
      {
        active = -1073741675;
        goto LABEL_92;
      }
      v36 = v77;
      *v76 = 0LL;
      *v36 = v12;
    }
    active = 0;
    goto LABEL_92;
  }
  v13 = 0;
  active = -1073741558;
LABEL_92:
  v64 = CurrentThread;
  if ( v13 >= 8 )
  {
    MmReleaseLoadLock(CurrentThread);
  }
  if ( (v13 & 1) != 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 16), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v9 + 16));
    }
    KeAbPostRelease(v9 + 16);
    v62 = v64->SpecialApcDisable++ == -1;
    if ( v62 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v64->ApcState.ApcListHead[0].Flink != &v64->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (v13 & 4) != 0 )
  {
    KiUnstackDetachProcess((__int64)v80, 0);
  }
  if ( (v13 & 2) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v8 + 61);
  }
  v7 = v71;
LABEL_105:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)active;
}
