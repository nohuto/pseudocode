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
  unsigned int v27; // ecx
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // rax
  struct _KLOCK_ENTRIES *v31; // r9
  __int64 *v32; // rdx
  unsigned __int64 *v33; // r12
  void *v34; // rdx
  AutoBoost *v35; // rsi
  __int64 **v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  _DWORD *v39; // rcx
  int CurrentProcessorColor; // eax
  __int64 v41; // rdx
  _QWORD *PoolMm; // rax
  __int64 v43; // rsi
  __int64 v44; // r11
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r14
  __int64 v49; // rax
  __int64 v50; // r14
  __m128i v51; // xmm6
  unsigned int v52; // edi
  struct _MDL *v53; // r12
  struct _EPROCESS *Process; // rcx
  __int64 v55; // rdx
  const UNICODE_STRING *SourceString; // r8
  _QWORD *v57; // rax
  unsigned __int64 v58; // rax
  PVOID *k; // rdi
  __int64 BaseLoaderPortion; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 *v63; // r15
  __int64 *j; // rdi
  bool v65; // zf
  _DWORD *v66; // rcx
  struct _KTHREAD *v67; // r14
  int v69; // [rsp+58h] [rbp-B0h]
  __int64 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+70h] [rbp-98h] BYREF
  __int64 *ProcessHotPatchContext; // [rsp+78h] [rbp-90h]
  PVOID Object; // [rsp+80h] [rbp-88h] BYREF
  struct _MDL *v74; // [rsp+88h] [rbp-80h] BYREF
  __int64 v75; // [rsp+90h] [rbp-78h] BYREF
  __int64 v76; // [rsp+98h] [rbp-70h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-60h]
  __int64 *v79; // [rsp+B0h] [rbp-58h]
  _DWORD *v80; // [rsp+B8h] [rbp-50h]
  __int64 v81; // [rsp+C0h] [rbp-48h]
  __int64 v82; // [rsp+C8h] [rbp-40h]
  _OWORD v83[3]; // [rsp+D0h] [rbp-38h] BYREF

  v7 = 0LL;
  v79 = a2;
  v8 = 0LL;
  v81 = a4;
  v9 = 0LL;
  v80 = a3;
  v10 = 0;
  v76 = a1;
  v71 = 0LL;
  memset(v83, 0, sizeof(v83));
  Object = 0LL;
  v74 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v11 = 40LL;
  if ( a7 != 2 )
  {
    v11 = 48LL;
  }
  ProcessHotPatchContext = 0LL;
  v75 = v11;
  v12 = (unsigned int)v11;
  LODWORD(v70) = 0;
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
  active = ObpReferenceObjectByHandleWithTag(a1, 4096, (__int64)PsProcessType, a6, 'pHmM', &Object, 0LL, 0LL);
  if ( active < 0 )
  {
    goto LABEL_105;
  }
  v8 = Object;
  v24 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) & 1;
  v25 = 2 * v24;
  if ( v24 )
  {
    KiStackAttachProcess((_KPROCESS *)v8, 0, (__int64)v83);
    v26 = *((_QWORD *)v8 + 46);
    v13 = v25 | 4;
    if ( (v26 & 1) != 0 )
    {
      active = VslQueryActiveSecurePatches(v26 & 0xFFFFFFFFFFFFFFFCuLL, &v74, (unsigned int *)&v70);
      if ( active < 0 )
      {
        goto LABEL_92;
      }
      v10 = v70;
      if ( a7 == 2 )
      {
        if ( (_DWORD)v70 )
        {
          v27 = 0;
          do
          {
            v28 = 2LL * v27++;
            v12 += *(unsigned __int16 *)(*(_QWORD *)&v74->Size + 8 * v28) + 24LL;
          }
          while ( v27 < (unsigned int)v70 );
        }
      }
      else if ( (_DWORD)v70 )
      {
        v29 = 0;
        do
        {
          v30 = 2LL * v29++;
          v12 += *(unsigned __int16 *)(*(_QWORD *)&v74->Size + 8 * v30) + 28LL;
        }
        while ( v29 < (unsigned int)v70 );
      }
    }
    else
    {
      ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v8, 0);
      v32 = ProcessHotPatchContext;
      if ( ProcessHotPatchContext )
      {
        v13 = v25 | 5;
        --CurrentThread->SpecialApcDisable;
        v33 = (unsigned __int64 *)(v32 + 2);
        v35 = (AutoBoost *)KeAbPreAcquire((__int64)(v32 + 2), 0LL, 0LL, v31);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v33, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v33, 0, v35, (struct _KLOCK_ENTRIES *)v33);
        }
        if ( v35 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v35, v34);
          }
          else
          {
            *((_BYTE *)v35 + 10) = 1;
          }
        }
        v36 = (__int64 **)*ProcessHotPatchContext;
        if ( a7 == 2 )
        {
          while ( v36 != (__int64 **)ProcessHotPatchContext )
          {
            v38 = *((unsigned __int16 *)v36 + 20);
            ++v10;
            v36 = (__int64 **)*v36;
            v12 += v38 + 24;
          }
        }
        else
        {
          while ( v36 != (__int64 **)ProcessHotPatchContext )
          {
            v37 = *((unsigned __int16 *)v36 + 20);
            ++v10;
            v36 = (__int64 **)*v36;
            v12 += v37 + 28;
          }
        }
        v8 = Object;
      }
    }
LABEL_53:
    if ( a5 >= v12 )
    {
      v82 = (unsigned int)v12;
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(256LL, v41, 1900571981LL, CurrentProcessorColor | 0x80000000);
      v43 = (__int64)PoolMm;
      if ( !PoolMm )
      {
        v9 = (unsigned __int64)ProcessHotPatchContext;
        active = -1073741670;
        goto LABEL_92;
      }
      v44 = v76;
      PoolMm[1] = v76;
      *(_DWORD *)PoolMm = a7;
      if ( v10 )
      {
        v45 = (__int64)PoolMm + v75;
        v46 = v10;
        v47 = (__int64)&PoolMm[2 * v10] + v75;
        v75 = v45;
        v76 = v47;
        PoolMm[3] = v45;
        PoolMm[4] = v47;
        v48 = 28LL;
        if ( a7 == 2 )
        {
          v48 = 24LL;
        }
        v49 = 0LL;
        if ( a7 != 2 )
        {
          v49 = v45 + 24LL * v10;
        }
        v70 = v49;
        v77 = v45 + v10 * v48;
        if ( v49 )
        {
          *(_QWORD *)(v43 + 40) = v49;
        }
        v50 = v43 - v81;
        v51 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v43 - v81), (__m128i)(unsigned __int64)(v43 - v81));
        if ( v44 )
        {
          if ( (*((_BYTE *)v8 + 368) & 1) != 0 )
          {
            v52 = 0;
            v53 = v74;
            do
            {
              Process = v53->Process;
              v55 = 28LL * v52;
              SourceString = (const UNICODE_STRING *)(*(_QWORD *)&v53->Size + 16LL * v52);
              v71 = *(_QWORD *)((char *)&Process->Pcb.Header.Lock + v55);
              MiFillActivePatchesQueryBuffer(
                v43,
                v55,
                (__int64)SourceString,
                v50,
                (_QWORD **)&v76,
                (UNICODE_STRING **)&v75,
                (wchar_t **)&v77,
                (_DWORD **)&v70,
                &v71,
                SourceString,
                *(_DWORD *)((char *)&Process->Pcb.ProfileListHead.Flink + v55));
              ++v52;
            }
            while ( v52 < v10 );
            v8 = Object;
          }
          else
          {
            v63 = ProcessHotPatchContext;
            for ( j = (__int64 *)*ProcessHotPatchContext; j != v63; j = (__int64 *)*j )
            {
              MiFillActivePatchesQueryBuffer(
                v43,
                (__int64)(j + 4),
                v47,
                v50,
                (_QWORD **)&v76,
                (UNICODE_STRING **)&v75,
                (wchar_t **)&v77,
                (_DWORD **)&v70,
                j + 4,
                (PCUNICODE_STRING)(j + 5),
                *((_DWORD *)j + 16));
            }
          }
        }
        else
        {
          while ( v9 )
          {
            v71 = *(_QWORD *)(v9 + 24);
            MiFillActivePatchesQueryBuffer(
              v43,
              v46,
              v47,
              v50,
              (_QWORD **)&v76,
              (UNICODE_STRING **)&v75,
              (wchar_t **)&v77,
              (_DWORD **)&v70,
              &v71,
              (PCUNICODE_STRING)(v9 + 48),
              *(_DWORD *)(v9 + 40));
            v57 = *(_QWORD **)(v9 + 8);
            if ( v57 )
            {
              v9 = *(_QWORD *)(v9 + 8);
              if ( *v57 )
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
                v58 = v9;
                v9 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
              }
              while ( v9 && *(_QWORD *)v9 != v58 );
            }
          }
          for ( k = (PVOID *)PsLoadedModuleList; k != &PsLoadedModuleList; k = (PVOID *)*k )
          {
            if ( MiIsActiveSystemHotPatch((__int64)k) )
            {
              BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)k);
              v61 = *(_QWORD *)(BaseLoaderPortion + 248);
              v69 = *(_DWORD *)(BaseLoaderPortion + 272);
              LODWORD(v71) = *(_DWORD *)(v61 + 120);
              HIDWORD(v71) = *(_DWORD *)(v61 + 156);
              MiFillActivePatchesQueryBuffer(
                v43,
                v61,
                v62,
                v50,
                (_QWORD **)&v76,
                (UNICODE_STRING **)&v75,
                (wchar_t **)&v77,
                (_DWORD **)&v70,
                &v71,
                (PCUNICODE_STRING)(k + 9),
                v69);
            }
          }
        }
        v65 = v70 == 0;
        *(__m128i *)(v43 + 24) = _mm_sub_epi64(_mm_loadu_si128((const __m128i *)(v43 + 24)), v51);
        if ( !v65 )
        {
          *(_QWORD *)(v43 + 40) -= v50;
        }
      }
      v66 = v80;
      v9 = (unsigned __int64)ProcessHotPatchContext;
      *v79 = v43;
      *v66 = v82;
    }
    else
    {
      v9 = (unsigned __int64)ProcessHotPatchContext;
      if ( v12 > 0xFFFFFFFF )
      {
        active = -1073741675;
        goto LABEL_92;
      }
      v39 = v80;
      *v79 = 0LL;
      *v39 = v12;
    }
    active = 0;
    goto LABEL_92;
  }
  v13 = 0;
  active = -1073741558;
LABEL_92:
  v67 = CurrentThread;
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
    v65 = v67->SpecialApcDisable++ == -1;
    if ( v65 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v67->ApcState.ApcListHead[0].Flink != &v67->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (v13 & 4) != 0 )
  {
    KiUnstackDetachProcess((__int64)v83, 0);
  }
  if ( (v13 & 2) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v8 + 61);
  }
  v7 = v74;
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
