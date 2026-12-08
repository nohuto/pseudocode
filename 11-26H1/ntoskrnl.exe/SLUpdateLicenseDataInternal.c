/*
 * XREFs of SLUpdateLicenseDataInternal
 * Callers:
 *     ExUpdateLicenseData
 *     sub_140A7588C
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpLicUpdateChecksum
 *     ExpReducedLicenseData
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 *     memmove
 *     memset_0
 *     MiRemoveFromSystemSpace
 *     MmMapViewInSessionSpace
 *     ntoskrnl_20
 *     ntoskrnl_24
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsReferenceSiloContext
 *     qsort
 *     RtlCompareMemory
 *     RtlULongLongToULong
 *     SLSendPolicyChangeNotifications
 *     sub_140846170
 *     sub_14084663C
 *     sub_14084675C
 *     ZwClose
 *     ZwCreateSection
 */

__int64 __fastcall SLUpdateLicenseDataInternal(__int64 a1, int a2, unsigned int *a3, struct _KLOCK_ENTRIES *a4)
{
  bool v7; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdx
  signed int v10; // edi
  char v11; // si
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v13; // r14
  void *v14; // rdx
  AutoBoost *v15; // rbx
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  unsigned int v18; // edx
  SIZE_T v19; // rbx
  SIZE_T v20; // rax
  int v21; // ecx
  struct _KTHREAD *v22; // rax
  AutoBoost *v23; // rax
  void *v24; // rdx
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  AutoBoost *v27; // rbx
  bool v28; // bl
  __int64 v29; // rdx
  int updated; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  PVOID v34; // r12
  struct _KTHREAD *v35; // rax
  AutoBoost *v36; // rax
  void *v37; // rdx
  AutoBoost *v38; // r14
  PVOID v39; // rbx
  unsigned int *v40; // rbx
  _DWORD *v41; // rcx
  struct _KTHREAD *v42; // rax
  void *v43; // rdx
  AutoBoost *v44; // rbx
  size_t v45; // r13
  PVOID Pool2; // rax
  struct _KTHREAD *v47; // rax
  void *v48; // rdx
  AutoBoost *v49; // rbx
  unsigned int v50; // edi
  unsigned int v51; // r12d
  _QWORD *v52; // rbx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rdx
  char v56; // r12
  struct _KTHREAD *v57; // rax
  struct _KLOCK_ENTRIES *v58; // r9
  AutoBoost *v59; // rax
  void *v60; // rdx
  AutoBoost *v61; // rbx
  __int64 v62; // r10
  int v63; // eax
  __int64 v64; // r10
  __int64 v65; // rdx
  __int64 v66; // r9
  _EJOB *CurrentServerSilo; // rax
  __int64 v68; // r8
  struct _KLOCK_ENTRIES *v69; // r9
  char v70; // al
  __int64 v71; // r8
  struct _KLOCK_ENTRIES *v72; // r9
  __int64 v73; // rdx
  __int64 v74; // r8
  PVOID v75; // rax
  struct _KTHREAD *v76; // rax
  AutoBoost *v77; // rax
  void *v78; // rdx
  __int64 v79; // r8
  struct _KLOCK_ENTRIES *v80; // r9
  AutoBoost *v81; // r14
  char v83; // [rsp+40h] [rbp-158h]
  PVOID BugCheckParameter1; // [rsp+48h] [rbp-150h]
  int v85; // [rsp+54h] [rbp-144h] BYREF
  unsigned int v86; // [rsp+58h] [rbp-140h]
  ULONG NumOfElements[3]; // [rsp+5Ch] [rbp-13Ch] BYREF
  bool v88; // [rsp+68h] [rbp-130h]
  unsigned int v89; // [rsp+6Ch] [rbp-12Ch]
  ULONG pulResult; // [rsp+70h] [rbp-128h] BYREF
  PVOID Object; // [rsp+78h] [rbp-120h] BYREF
  int v92; // [rsp+80h] [rbp-118h]
  __int128 v93; // [rsp+88h] [rbp-110h] BYREF
  __int128 v94; // [rsp+98h] [rbp-100h]
  __int128 v95; // [rsp+A8h] [rbp-F0h]
  LARGE_INTEGER MaximumSize; // [rsp+B8h] [rbp-E0h] BYREF
  HANDLE SectionHandle; // [rsp+C0h] [rbp-D8h] BYREF
  PVOID v98; // [rsp+C8h] [rbp-D0h]
  PVOID MappedBase; // [rsp+D0h] [rbp-C8h] BYREF
  ULONG_PTR ViewSize; // [rsp+D8h] [rbp-C0h] BYREF
  void *Source2; // [rsp+E0h] [rbp-B8h]
  PVOID v102; // [rsp+E8h] [rbp-B0h]
  ULONG_PTR v103; // [rsp+F0h] [rbp-A8h]
  __int128 v104; // [rsp+F8h] [rbp-A0h] BYREF
  __int128 v105; // [rsp+108h] [rbp-90h]
  __int128 v106; // [rsp+118h] [rbp-80h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+128h] [rbp-70h] BYREF
  char v108; // [rsp+1B0h] [rbp+18h]
  bool v109; // [rsp+1B8h] [rbp+20h]

  v7 = 0;
  v108 = 0;
  SectionHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  MaximumSize.QuadPart = 0LL;
  BugCheckParameter1 = 0LL;
  MappedBase = 0LL;
  v103 = 0LL;
  Object = 0LL;
  v102 = 0LL;
  memset(NumOfElements, 0, sizeof(NumOfElements));
  v85 = 0;
  pulResult = 0;
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  if ( !a3 || (unsigned int)(a2 - 25) > 0x13FE7 || ((unsigned __int8)a3 & 3) != 0 )
  {
    v10 = -1073741811;
    v11 = 1;
    v34 = 0LL;
    goto LABEL_63;
  }
  v8 = *a3;
  if ( *a3 > 0x14000
    || (v9 = a3[1], (unsigned int)v9 > 0x14000)
    || (a4 = (struct _KLOCK_ENTRIES *)a3[2], (unsigned int)a4 > 0x14000) )
  {
    v10 = -1073741760;
  }
  else
  {
    Source2 = (char *)a3 + v9 + 20;
    if ( ((unsigned __int8)Source2 & 3) == 0 && (_DWORD)v9 + (_DWORD)a4 + 20 == v8 )
    {
      v11 = 1;
      if ( v8 != a2 || a3[4] != 1 )
      {
        v10 = -1073741811;
        goto LABEL_62;
      }
      LOBYTE(v86) = 0;
      ViewSize = (ULONG_PTR)(a3 + 5);
      v10 = 0;
      *(_BYTE *)(a1 + 46856) = 0;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v13 = (volatile signed __int64 *)(a1 + 46840);
      v15 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 46840), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 46840), 0, v15, (struct _KLOCK_ENTRIES *)(a1 + 46840));
      }
      if ( v15 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v15, v14);
        }
        else
        {
          *((_BYTE *)v15 + 10) = 1;
        }
      }
      v98 = *(PVOID *)a1;
      v109 = v98 == 0LL;
      v88 = v98 == 0LL;
      if ( ExpReducedLicenseData() )
      {
        if ( !v98 )
        {
          v10 = -1073741823;
          goto LABEL_37;
        }
      }
      else if ( !v98 )
      {
        v16 = a3[3];
        if ( (v16 & 1) != 0 )
        {
          v10 = -1073741811;
          goto LABEL_37;
        }
      }
      LOBYTE(v16) = 0;
      v86 = v16;
      if ( !v98 )
      {
        v17 = *(_DWORD **)(a1 + 46832);
        if ( v17 )
        {
          if ( !*(_BYTE *)(a1 + 46992) && *a3 == *v17 )
          {
            v18 = a3[1];
            if ( v18 == v17[1]
              && a3[2] == v17[2]
              && a3[3] == v17[3]
              && a3[4] == v17[4]
              && RtlCompareMemory(v17 + 5, a3 + 5, v18) == v18 )
            {
              v19 = a3[2];
              v20 = RtlCompareMemory(
                      (const void *)(*(unsigned int *)(*(_QWORD *)(a1 + 46832) + 4LL) + *(_QWORD *)(a1 + 46832) + 20LL),
                      Source2,
                      v19);
              v21 = (unsigned __int8)v86;
              if ( v20 == v19 )
              {
                v21 = 1;
              }
              v86 = v21;
            }
          }
        }
      }
LABEL_37:
      if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 46840));
      }
      KeAbPostRelease(a1 + 46840);
      KeLeaveCriticalRegion();
      if ( v10 < 0 )
      {
        goto LABEL_61;
      }
      if ( (_BYTE)v86 == 1 )
      {
        v22 = KeGetCurrentThread();
        --v22->KernelApcDisable;
        v23 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
        v27 = v23;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), v23, (struct _KTHREAD *)(a1 + 46840));
        }
        if ( v27 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v27, v24);
          }
          else
          {
            *((_BYTE *)v27 + 10) = 1;
          }
        }
        ExpGetLicenseTamperState(a1, &v85, v25, v26);
        v28 = v85 != 0;
        HIDWORD(v93) = 0;
        *(_DWORD *)((char *)&v95 + 9) = 0;
        *(_WORD *)((char *)&v95 + 13) = 0;
        HIBYTE(v95) = 0;
        v29 = *(unsigned int *)(a1 + 46824);
        if ( (_DWORD)v29 && a1 == -24 )
        {
          goto LABEL_56;
        }
        *(_QWORD *)&v93 = 0LL;
        v94 = 0uLL;
        DWORD2(v93) = 0;
        *(_QWORD *)&v95 = 10800LL;
        BYTE8(v95) = 1;
        updated = ExpLicUpdateChecksum(ViewSize, v29, &v93);
        if ( updated )
        {
          goto LABEL_54;
        }
        if ( (_DWORD)v31 )
        {
          if ( RtlULongLongToULong(16 * v31, &pulResult) )
          {
            goto LABEL_54;
          }
          updated = ExpLicUpdateChecksum(v33, v32, &v93);
        }
        if ( !updated )
        {
LABEL_55:
          v104 = v93;
          v105 = v94;
          v106 = v95;
          ntoskrnl_20(a1, (__int64)&v104, 7, (struct _KLOCK_ENTRIES *)1);
LABEL_56:
          if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
          }
          KeAbPostRelease(a1 + 46840);
          KeLeaveCriticalRegion();
          if ( v28 )
          {
            SLSendPolicyChangeNotifications(a1);
          }
          v10 = 0x40000000;
          goto LABEL_61;
        }
LABEL_54:
        *(_QWORD *)&v93 = 0LL;
        DWORD2(v93) = 4;
        goto LABEL_55;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_EXCLUSIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      MaximumSize.QuadPart = *a3;
      v10 = ZwCreateSection(&SectionHandle, 0xF0007u, &ObjectAttributes, &MaximumSize, 4u, 0x8000000u, 0LL);
      if ( v10 < 0
        || (Object = 0LL,
            v10 = ObReferenceObjectByHandle(SectionHandle, 0, 0LL, 0, &Object, 0LL),
            v39 = Object,
            ZwClose(SectionHandle),
            v10 < 0) )
      {
LABEL_61:
        v7 = v109;
        goto LABEL_62;
      }
      ViewSize = 0LL;
      v10 = MmMapViewInSessionSpace(v39, &MappedBase, &ViewSize);
      if ( v10 < 0 )
      {
        v34 = MappedBase;
        goto LABEL_164;
      }
      v40 = (unsigned int *)MappedBase;
      BugCheckParameter1 = MappedBase;
      *(_OWORD *)MappedBase = *(_OWORD *)a3;
      v40[4] = a3[4];
      memmove(v40 + 5, a3 + 5, a3[1]);
      memmove((char *)v40 + a3[1] + 20, Source2, a3[2]);
      if ( v40[2] != 4 || (v41 = (unsigned int *)((char *)v40 + v40[1] + 20)) == 0LL || *v41 != 69 )
      {
        v10 = -1073741761;
        v34 = v40;
        goto LABEL_164;
      }
      v10 = sub_14084663C((__int64)v40, 1, 0LL, 0, NumOfElements);
      if ( v10 == -1073741789 )
      {
        v42 = KeGetCurrentThread();
        --v42->KernelApcDisable;
        v44 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
        if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 46840), 0, v44, (struct _KLOCK_ENTRIES *)(a1 + 46840));
        }
        if ( v44 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v44, v43);
          }
          else
          {
            *((_BYTE *)v44 + 10) = 1;
          }
        }
        v45 = NumOfElements[0];
        v10 = NumOfElements[0] > 0xB6D ? 0xC000000D : 0;
        if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(a1 + 46840));
        }
        KeAbPostRelease(a1 + 46840);
        KeLeaveCriticalRegion();
        if ( v10 < 0 )
        {
          goto LABEL_61;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v45, ' SLS');
        *(_QWORD *)&NumOfElements[1] = Pool2;
        if ( !Pool2 )
        {
          v10 = -1073741801;
          goto LABEL_61;
        }
        v10 = sub_14084663C((__int64)BugCheckParameter1, 0, Pool2, v45, 0LL);
        if ( v10 >= 0 )
        {
          qsort(*(void **)&NumOfElements[1], v45, 0x10uLL, (int (__cdecl *)(const void *, const void *))sub_140846170);
        }
      }
      else
      {
        LODWORD(v45) = NumOfElements[0];
      }
      if ( v10 < 0 )
      {
        if ( v10 == -1073741762 )
        {
          v10 = -1073741811;
        }
        goto LABEL_61;
      }
      v83 = 0;
      v47 = KeGetCurrentThread();
      --v47->KernelApcDisable;
      v49 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
      if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 46840), 0, v49, (struct _KLOCK_ENTRIES *)(a1 + 46840));
      }
      if ( v49 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v49, v48);
        }
        else
        {
          *((_BYTE *)v49 + 10) = 1;
        }
      }
      if ( !v98 )
      {
        v50 = 0;
        v89 = 0;
        v51 = 0;
        v92 = 0;
        while ( v50 < (unsigned int)v45 )
        {
          if ( v51 >= *(_DWORD *)(a1 + 46824) )
          {
            while ( v50 < (unsigned int)v45 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&NumOfElements[1] + 16LL * v50 + 8) + 8LL) & 2) != 0 )
              {
                goto LABEL_109;
              }
              v89 = ++v50;
            }
            break;
          }
          v52 = (_QWORD *)(*(_QWORD *)&NumOfElements[1] + 16LL * v50);
          v53 = sub_140846170(v52, (_QWORD *)(a1 + 16LL * v51 + 24));
          v54 = v52[1];
          if ( v53 >= 0 )
          {
            if ( v53 <= 0 )
            {
              if ( (*(_DWORD *)(v54 + 8) & 2) != 0 )
              {
                v55 = *(_QWORD *)(a1 + 16 * (v51 + 2LL));
                if ( *(_WORD *)(v54 + 6) != *(_WORD *)(v55 + 6)
                  || memcmp(
                       (const void *)(*(unsigned __int16 *)(v54 + 2) + 16LL + v54),
                       (const void *)(*(unsigned __int16 *)(v55 + 2) + 16LL + v55),
                       *(unsigned __int16 *)(v55 + 6)) )
                {
LABEL_109:
                  v83 = 1;
                  break;
                }
              }
              v89 = ++v50;
            }
            v92 = ++v51;
          }
          else
          {
            if ( (*(_DWORD *)(v54 + 8) & 2) != 0 )
            {
              goto LABEL_109;
            }
            v89 = ++v50;
          }
        }
      }
      v56 = 0;
      if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 46840));
      }
      KeAbPostRelease(a1 + 46840);
      KeLeaveCriticalRegion();
      PsReferenceSiloContext(Object);
      v57 = KeGetCurrentThread();
      --v57->KernelApcDisable;
      v59 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, v58);
      v61 = v59;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), v59, (struct _KTHREAD *)(a1 + 46840));
      }
      v62 = 0LL;
      if ( v61 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v61, v60);
        }
        else
        {
          *((_BYTE *)v61 + 10) = 1;
        }
      }
      HIDWORD(v93) = v62;
      *(_DWORD *)((char *)&v95 + 9) = v62;
      *(_WORD *)((char *)&v95 + 13) = v62;
      HIBYTE(v95) = v62;
      if ( !BugCheckParameter1 || (_DWORD)v45 && !*(_QWORD *)&NumOfElements[1] )
      {
        v10 = -1073741811;
        goto LABEL_139;
      }
      *(_QWORD *)&v93 = v62;
      *(_QWORD *)&v94 = v62;
      DWORD2(v93) = v62;
      *((_QWORD *)&v94 + 1) = v62;
      *(_QWORD *)&v95 = 10800LL;
      BYTE8(v95) = 1;
      v63 = ExpLicUpdateChecksum((__int64)BugCheckParameter1 + 20, (__int64)v60, &v93);
      if ( v63 )
      {
        goto LABEL_136;
      }
      if ( (_DWORD)v45 )
      {
        if ( RtlULongLongToULong(16LL * (unsigned int)v45, NumOfElements) )
        {
          goto LABEL_136;
        }
        v63 = ExpLicUpdateChecksum(v66, v65, &v93);
      }
      if ( !v63 )
      {
LABEL_137:
        v104 = v93;
        v105 = v94;
        v106 = v95;
        v10 = v64;
LABEL_139:
        if ( v10 >= 0 )
        {
          ntoskrnl_20(a1, (__int64)&v104, 7, (struct _KLOCK_ENTRIES *)1);
          v102 = *(PVOID *)(a1 + 16);
          v103 = *(_QWORD *)(a1 + 46832);
          *(_QWORD *)(a1 + 16) = Object;
          *(_QWORD *)(a1 + 46832) = BugCheckParameter1;
          v56 = 0;
          BugCheckParameter1 = 0LL;
          CurrentServerSilo = PsGetCurrentServerSilo();
          if ( !PsIsHostSilo(CurrentServerSilo) && *(_QWORD *)a1 )
          {
            ExFreePoolWithTag(*(PVOID *)a1, 'iSLS');
          }
          *(_QWORD *)a1 = 0LL;
          v108 = *(_BYTE *)(a1 + 46992);
          *(_BYTE *)(a1 + 46992) = 0;
          memset_0((void *)(a1 + 24), 0, 16LL * *(unsigned int *)(a1 + 46824));
          *(_DWORD *)(a1 + 46824) = 0;
          if ( *(_QWORD *)&NumOfElements[1] )
          {
            memmove((void *)(a1 + 24), *(const void **)&NumOfElements[1], 16LL * (unsigned int)v45);
            *(_DWORD *)(a1 + 46824) = v45;
          }
          *(_BYTE *)(a1 + 46828) = 1;
          ExpGetLicenseTamperState(a1, &pulResult, v68, v69);
          v70 = v109;
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 46832) + 12LL) & 1) != 0 )
          {
            v70 = 1;
          }
          v109 = v70;
          ExpSetLicenseTamperState(a1, 2 * (*(_DWORD *)(*(_QWORD *)(a1 + 46832) + 12LL) & 1));
          ExpGetLicenseTamperState(a1, &v85, v71, v72);
          if ( pulResult != v85 && (!pulResult || !v85) )
          {
            v56 = 1;
          }
        }
        if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
        }
        KeAbPostRelease(a1 + 46840);
        KeLeaveCriticalRegion();
        if ( v10 < 0 )
        {
          goto LABEL_61;
        }
        v75 = v98;
        if ( v98 )
        {
          goto LABEL_157;
        }
        v10 = sub_14084675C(a1, v73, v74, a4);
        if ( v10 >= 0 )
        {
          v75 = v98;
LABEL_157:
          if ( v56 || !v75 )
          {
            SLSendPolicyChangeNotifications(a1);
          }
          v10 = 0;
          if ( v83 == 1 )
          {
            v10 = 263;
          }
          goto LABEL_61;
        }
        v34 = BugCheckParameter1;
LABEL_164:
        v7 = v109;
        goto LABEL_63;
      }
LABEL_136:
      *(_QWORD *)&v93 = v64;
      DWORD2(v93) = 4;
      goto LABEL_137;
    }
    v10 = -1073741811;
  }
  v11 = 1;
LABEL_62:
  v34 = BugCheckParameter1;
LABEL_63:
  if ( v108 && !*(_BYTE *)(a1 + 46992) )
  {
    ntoskrnl_24(&KernelLicensingCacheCorruptionFixed);
  }
  if ( v7 )
  {
    v35 = KeGetCurrentThread();
    --v35->KernelApcDisable;
    v36 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
    v38 = v36;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), v36, (struct _KTHREAD *)(a1 + 46840));
    }
    if ( v38 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v38, v37);
      }
      else
      {
        *((_BYTE *)v38 + 10) = 1;
      }
    }
    v104 = 0LL;
    v105 = 0LL;
    v106 = 0LL;
    ntoskrnl_20(a1, (__int64)&v104, 32, 0LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
    }
    KeAbPostRelease(a1 + 46840);
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v102 )
  {
    ObfDereferenceObject(v102);
  }
  if ( v34 )
  {
    MiRemoveFromSystemSpace((ULONG_PTR)v34);
  }
  if ( v103 )
  {
    MiRemoveFromSystemSpace(v103);
  }
  if ( *(_QWORD *)&NumOfElements[1] )
  {
    ExFreePoolWithTag(*(PVOID *)&NumOfElements[1], 0);
  }
  if ( v10 == -1073741811 || (unsigned int)(v10 + 1073741761) <= 1 )
  {
    v76 = KeGetCurrentThread();
    --v76->KernelApcDisable;
    v77 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
    v81 = v77;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), v77, (struct _KTHREAD *)(a1 + 46840));
    }
    if ( v81 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v81, v78);
      }
      else
      {
        *((_BYTE *)v81 + 10) = 1;
      }
    }
    ExpGetLicenseTamperState(a1, &v85, v79, v80);
    if ( v85 )
    {
      v11 = 0;
    }
    else
    {
      ExpSetLicenseTamperState(a1, 5);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
    }
    KeAbPostRelease(a1 + 46840);
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      SLSendPolicyChangeNotifications(a1);
    }
  }
  return (unsigned int)v10;
}
