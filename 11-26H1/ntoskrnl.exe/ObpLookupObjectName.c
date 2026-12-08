/*
 * XREFs of ObpLookupObjectName
 * Callers:
 *     AlpcpCreateClientPort
 *     ObOpenObjectByNameEx
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     IopParseDevice
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     memcmp
 *     memmove
 *     ObCheckCreateObjectAccess
 *     ObDereferenceDeviceMap
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCheckTraverseAccess
 *     ObpFastReplenishReference
 *     ObpInsertDirectoryEntry
 *     ObpIsUnsecureName
 *     ObpLockDirectoryExclusive
 *     ObpParseSymbolicLinkEx
 *     ObpPushStackInfo
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceObjectByHandleWithTag
 *     ObpSetCurrentProcessDeviceMap
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceObjectByPointer
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetPermanentSiloContext
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 *     PspUnlockThreadSecurityShared
 *     PsReferenceSiloContext
 *     RtlCompareMemory
 *     RtlGetNtSystemRoot
 *     RtlIsSandboxedToken
 *     RtlUpcaseUnicodeChar
 *     SeClearLearningModeObjectInformation
 *     SeGetTokenDeviceMap
 *     SeSetLearningModeObjectInformation
 *     SeSinglePrivilegeCheck
 */

int __fastcall ObpLookupObjectName(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        int a3,
        POBJECT_TYPE a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        PVOID ReturnedSiloContext,
        PESILO Silo,
        struct _ACCESS_STATE *a10,
        __int64 a11,
        _DWORD *a12,
        _QWORD *a13)
{
  __int64 v13; // r13
  unsigned __int64 v14; // r12
  __int64 v15; // r14
  bool v17; // zf
  _QWORD *v18; // r15
  _EJOB *v19; // r10
  PVOID v20; // rdi
  int v21; // esi
  int v22; // eax
  __int64 v23; // rbx
  PVOID v24; // rbx
  int result; // eax
  PVOID v26; // rdi
  unsigned __int64 *v27; // r15
  UNICODE_STRING v28; // xmm1
  _WORD *v29; // r8
  PVOID v30; // rdi
  struct _LIST_ENTRY *v31; // rbx
  signed __int64 v32; // rax
  signed __int64 v33; // r8
  struct _LIST_ENTRY *v34; // rtt
  __int64 v35; // r8
  volatile signed __int64 *v36; // rdx
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  int v39; // ecx
  struct _KTHREAD *v40; // rsi
  __int64 Process; // rdi
  __int64 ProcessServerSilo; // r14
  _EJOB *ThreadServerSilo; // rax
  struct _KLOCK_ENTRIES *v44; // r9
  _EJOB *v45; // rdx
  char v46; // r15
  struct _KTHREAD *v47; // r12
  void *v48; // rdx
  AutoBoost *v49; // r15
  _QWORD *p_Lock; // r14
  __int64 v51; // rax
  NTSTATUS TokenDeviceMap; // eax
  signed __int64 *ServerSiloGlobals; // r14
  signed __int64 v54; // r12
  signed __int64 v55; // rdx
  signed __int64 v56; // rax
  char *v57; // rsi
  struct _KTHREAD *v58; // rax
  unsigned __int64 *v59; // rsi
  struct _KLOCK_ENTRIES *v60; // r9
  void *v61; // rdx
  AutoBoost *v62; // rdi
  unsigned __int64 v63; // r8
  signed __int64 v64; // rax
  signed __int64 v65; // rtt
  __int64 v66; // rcx
  unsigned __int16 v67; // ax
  unsigned __int64 epi16; // r9
  unsigned int v69; // ecx
  unsigned __int64 v70; // r14
  __int64 v71; // r12
  unsigned __int64 v72; // rdi
  signed __int64 v73; // r15
  char v74; // dl
  signed __int64 v75; // rax
  unsigned int v76; // edx
  ULONG_PTR v77; // rsi
  char v78; // cl
  NTSTATUS v79; // eax
  signed __int64 v80; // rax
  signed __int64 v81; // rtt
  int v82; // edx
  void *v83; // rdi
  volatile signed __int64 *v84; // r14
  __int64 v85; // r8
  signed __int64 v86; // rax
  signed __int64 v87; // rtt
  __int16 *v88; // rax
  __int16 v89; // cx
  unsigned __int8 v90; // si
  __int64 v91; // rdi
  __int64 (__fastcall *v92)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *); // rbx
  unsigned __int16 v93; // r12
  bool v94; // bl
  volatile signed __int32 *v95; // rdi
  AutoBoost *v96; // rax
  void *v97; // rdx
  AutoBoost *v98; // rsi
  unsigned __int64 *v99; // rdi
  unsigned __int64 v100; // r9
  char *Buffer; // rsi
  wchar_t *v102; // r14
  unsigned int v103; // ebx
  unsigned __int64 v104; // rdi
  __int64 v105; // rsi
  unsigned int v106; // r8d
  unsigned int v107; // edx
  int v108; // edi
  unsigned int v109; // r8d
  __int64 v110; // rcx
  __int64 **v111; // rdi
  __int64 *v112; // rbx
  int v113; // esi
  __int64 v114; // rdi
  int v115; // eax
  __int64 v116; // rbx
  _QWORD *v117; // rax
  struct _LIST_ENTRY *v118; // rsi
  signed __int64 Flink; // rax
  signed __int64 v120; // r8
  struct _LIST_ENTRY *v121; // rtt
  NTSTATUS v122; // eax
  struct _ACCESS_STATE *v123; // rbx
  __int64 v124; // r12
  volatile signed __int64 *v125; // r14
  signed __int64 v126; // rax
  signed __int64 v127; // rtt
  struct _LIST_ENTRY *v128; // rbx
  signed __int64 v129; // rax
  signed __int64 v130; // r8
  struct _LIST_ENTRY *v131; // rtt
  __int16 v132; // cx
  struct _KTHREAD *CurrentThread; // rax
  void *v134; // rdx
  AutoBoost *v135; // rdi
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v137; // rdx
  int v138; // r8d
  char *v139; // r15
  __int64 v140; // r14
  SIZE_T v141; // r8
  __int64 v142; // r12
  SIZE_T v143; // rax
  SIZE_T v144; // rax
  unsigned __int16 *v145; // r14
  char *v146; // r11
  unsigned __int16 *i; // rsi
  unsigned __int64 v148; // r10
  WCHAR *NtSystemRoot; // rax
  WCHAR v150; // di
  WCHAR v151; // dx
  __int64 v152; // rcx
  struct _KTHREAD *v153; // rcx
  char v154; // r14
  void *v155; // rdx
  AutoBoost *v156; // rsi
  __int64 v157; // rbx
  char v158; // al
  char *v159; // r12
  __int64 (__fastcall *v160)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *); // rdx
  PVOID v161; // rbx
  int v162; // ecx
  PVOID *v163; // rax
  char *v164; // rax
  struct _KTHREAD *v165; // rcx
  unsigned __int64 *v166; // r14
  struct _KLOCK_ENTRIES *v167; // r9
  void *v168; // rdx
  AutoBoost *v169; // rsi
  __int64 v170; // rax
  int v171; // r15d
  __int64 v172; // rax
  __int128 v173; // rt0
  char *v174; // rsi
  struct _KTHREAD *v175; // rax
  unsigned __int64 *v176; // rsi
  struct _KLOCK_ENTRIES *v177; // r9
  void *v178; // rdx
  AutoBoost *v179; // r15
  struct _OBJECT_TYPE *v180; // rbx
  char *v181; // r14
  ACCESS_MASK v182; // edx
  KPROCESSOR_MODE v183; // di
  unsigned int v184; // esi
  PVOID Pool2; // rdi
  __int64 v186; // rbx
  void *v187; // rcx
  int v188; // ebx
  struct _KLOCK_ENTRIES *v189; // r9
  void *v190; // rdx
  AutoBoost *v191; // rsi
  char v192; // r14
  __int64 **v193; // rsi
  int v194; // r14d
  __int64 *v195; // rbx
  _QWORD *v196; // rax
  __int64 v197; // rdx
  char *v198; // r15
  char *v199; // r13
  SIZE_T v200; // rax
  SIZE_T v201; // rax
  unsigned __int16 *v202; // r12
  char *v203; // r11
  unsigned __int16 *j; // r15
  unsigned __int64 v205; // r10
  __int64 v206; // rsi
  __int64 Tag; // [rsp+20h] [rbp-E0h]
  NTSTATUS v208; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  BOOLEAN v210; // [rsp+70h] [rbp-90h]
  __int64 v211[2]; // [rsp+80h] [rbp-80h] BYREF
  int v212; // [rsp+90h] [rbp-70h]
  int v213; // [rsp+94h] [rbp-6Ch]
  _QWORD *v214; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v215; // [rsp+A0h] [rbp-60h]
  int v216; // [rsp+A8h] [rbp-58h]
  NTSTATUS v217; // [rsp+ACh] [rbp-54h] BYREF
  signed __int64 *v218; // [rsp+B0h] [rbp-50h]
  _EJOB *v219; // [rsp+B8h] [rbp-48h]
  void *Source1; // [rsp+C0h] [rbp-40h] BYREF
  signed __int64 *v221; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v222; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v223[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v224; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v225; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING String2; // [rsp+100h] [rbp+0h] BYREF
  PVOID v227; // [rsp+110h] [rbp+10h]
  __int128 v228; // [rsp+118h] [rbp+18h] BYREF
  __int128 v229; // [rsp+128h] [rbp+28h]
  __int128 v230; // [rsp+138h] [rbp+38h]
  __int64 v231; // [rsp+148h] [rbp+48h]
  PVOID SiloContext; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v233; // [rsp+1A8h] [rbp+A8h]
  int v234; // [rsp+1B0h] [rbp+B0h]
  POBJECT_TYPE ObjectType; // [rsp+1B8h] [rbp+B8h]

  ObjectType = a4;
  v234 = a3;
  v233 = a2;
  v13 = a11;
  WORD1(v223[0]) = 0;
  v225 = 0LL;
  SiloContext = 0LL;
  *(_OWORD *)a11 = 0LL;
  *(_QWORD *)(v13 + 16) = 0LL;
  LODWORD(v14) = a3;
  v231 = 0LL;
  v15 = a2;
  v218 = 0LL;
  v221 = 0LL;
  v222 = 0LL;
  v214 = 0LL;
  v216 = 64;
  v228 = 0LL;
  v229 = 0LL;
  v230 = 0LL;
  *(_OWORD *)v211 = 0LL;
  if ( a12 )
  {
    *a12 = 0;
  }
  v17 = ObpCaseInsensitive == 0;
  v18 = a13;
  v19 = Silo;
  v208 = 0;
  v217 = 0;
  *a13 = 0LL;
  v210 = 1;
  Object = 0LL;
  LOWORD(v223[0]) = 16;
  HIDWORD(v223[0]) = -1;
  v223[1] = (__int64)v19;
  if ( !v17
    && (a4->TypeInfo.ObjectTypeFlags & 1) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x80000) == 0 )
  {
    LODWORD(v14) = a3 | 0x40;
    v234 = a3 | 0x40;
  }
  v20 = ReturnedSiloContext;
  v21 = 1;
  if ( (v14 & 0x400) == 0 )
  {
    v21 = a5;
  }
  v213 = v21;
  v212 = (v14 & 0x40) != 0 ? 0x40 : 0;
  if ( !ReturnedSiloContext )
  {
    v22 = 65;
    if ( (v14 & 0x40) == 0 )
    {
      v22 = 1;
    }
    v212 = v22;
  }
  if ( !BugCheckParameter1 )
  {
    if ( *(_WORD *)a2 )
    {
      v23 = a2 + 8;
      if ( **(_WORD **)(a2 + 8) == 92 )
      {
        if ( *(_WORD *)a2 != 2 )
        {
          v27 = 0LL;
          v215 = 0LL;
          if ( SepLearningModeTokenCount )
          {
            *((_QWORD *)&v229 + 1) = a2;
            *(_QWORD *)&v229 = &a4->Name;
            *(_QWORD *)&v230 = 0LL;
            SeSetLearningModeObjectInformation((__int64)&v228);
            goto LABEL_58;
          }
          goto LABEL_59;
        }
        ReturnedSiloContext = 0LL;
        if ( PsGetPermanentSiloContext(v19, PsObjectDirectorySiloContextSlot, &ReturnedSiloContext) >= 0 )
        {
          v24 = ReturnedSiloContext;
        }
        else
        {
          v24 = ObpRootDirectoryObject;
        }
        if ( v24 )
        {
          result = ObReferenceObjectByPointer(v24, 0, ObjectType, a5);
          if ( result >= 0 )
          {
            *v18 = v24;
          }
        }
        else if ( v20 )
        {
          result = ObReferenceObjectByPointer(v20, 0, ObjectType, a5);
          if ( result >= 0 )
          {
            *v18 = v20;
          }
        }
        else
        {
          return -1073741811;
        }
        return result;
      }
    }
    return -1073741765;
  }
  result = ObpReferenceObjectByHandleWithTag(BugCheckParameter1, 0, 0LL, a5, 'tlfD', &SiloContext, 0LL, &v222);
  v208 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( HIDWORD(v222) )
  {
    HIDWORD(v223[0]) &= HIDWORD(v222);
    if ( (HIDWORD(v223[0]) & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
    {
      ObfDereferenceObject(SiloContext);
      return -1073741790;
    }
  }
  v17 = *(_WORD *)v15 == 0;
  v26 = SiloContext;
  v225 = SiloContext;
  if ( v17 )
  {
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)SiloContext - 24) ^ ((unsigned __int16)((_WORD)SiloContext - 48) >> 8))) == ObpDirectoryObjectType->Index )
    {
      v161 = 0LL;
      v208 = ObReferenceObjectByPointer(SiloContext, 0, ObjectType, a5);
      if ( v208 >= 0 )
      {
        v161 = v26;
      }
      ObfDereferenceObject(v26);
      result = v208;
      *v18 = v161;
      return result;
    }
  }
  else if ( **(_WORD **)(v15 + 8) == 92
         && ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)SiloContext - 24) ^ ((unsigned __int16)((_WORD)SiloContext - 48) >> 8))) != *((_BYTE *)IoFileObjectType + 40) )
  {
    ObfDereferenceObject(SiloContext);
    return -1073741765;
  }
  v27 = (unsigned __int64 *)SiloContext;
  v28 = *(UNICODE_STRING *)v15;
  *(_OWORD *)v211 = *(_OWORD *)v15;
  if ( !SepLearningModeTokenCount )
  {
    v29 = (_WORD *)_mm_srli_si128((__m128i)v28, 8).m128i_u64[0];
LABEL_143:
    epi16 = (unsigned int)_mm_extract_epi16((__m128i)v28, 1);
    v67 = _mm_cvtsi128_si32((__m128i)v28);
    goto LABEL_144;
  }
  *((_QWORD *)&v229 + 1) = v15;
  *(_QWORD *)&v229 = &ObjectType->Name;
  *(_QWORD *)&v230 = BugCheckParameter1;
  SeSetLearningModeObjectInformation((__int64)&v228);
  v29 = (_WORD *)v211[1];
  epi16 = WORD1(v211[0]);
  v67 = v211[0];
  v28 = *(UNICODE_STRING *)v211;
LABEL_144:
  while ( 2 )
  {
    LODWORD(v215) = v14 & 0x1000;
LABEL_145:
    v90 = v213;
    while ( 1 )
    {
      v91 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v27 - 24) ^ ((unsigned __int16)((_WORD)v27 - 48) >> 8))];
      v92 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *))(v91 + 144);
      if ( !v92 )
      {
        if ( (POBJECT_TYPE)v91 != ObpDirectoryObjectType )
        {
LABEL_479:
          v30 = Object;
          v208 = STATUS_OBJECT_TYPE_MISMATCH;
          goto LABEL_29;
        }
        if ( v67 && *v29 == 92 )
        {
          ++v29;
          v67 -= 2;
          LOWORD(epi16) = epi16 - 2;
          v211[1] = (__int64)v29;
          WORD1(v211[0]) = epi16;
          LOWORD(v211[0]) = v67;
          v28 = *(UNICODE_STRING *)v211;
        }
        String2 = v28;
        if ( v67 )
        {
          do
          {
            if ( *v29 == 92 )
            {
              break;
            }
            ++v29;
            v17 = v67 == 2;
            v67 -= 2;
            v211[1] = (__int64)v29;
            LOWORD(v211[0]) = v67;
          }
          while ( !v17 );
        }
        v93 = String2.Length - v67;
        LOWORD(epi16) = epi16 - (String2.Length - v67);
        LOWORD(SiloContext) = v93;
        String2.Length -= v67;
        WORD1(v211[0]) = epi16;
        if ( !v93 )
        {
          goto LABEL_28;
        }
        if ( v90 && (a10->Flags & 1) == 0 )
        {
          v210 = ObpCheckTraverseAccess((__int64)v27, 0x140000000uLL, a10, epi16, v90, &v217);
          if ( v210 )
          {
            v67 = v211[0];
          }
          else
          {
            v82 = v217;
            if ( v217 >= 0 )
            {
              v82 = -1073741772;
              v217 = STATUS_OBJECT_NAME_NOT_FOUND;
            }
            v67 = v211[0];
            if ( LOWORD(v211[0]) )
            {
              goto LABEL_396;
            }
            if ( !ReturnedSiloContext )
            {
              v208 = v82;
              goto LABEL_328;
            }
          }
        }
        v227 = v27;
        v94 = ReturnedSiloContext && !v67;
        if ( !*(_QWORD *)v13 )
        {
          if ( v94 )
          {
            ObpLockDirectoryExclusive(v13, (__int64)v27);
          }
          else
          {
            *(_QWORD *)v13 = v27;
            *(_BYTE *)(v13 + 21) = 0;
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            v135 = (AutoBoost *)KeAbPreAcquire((__int64)(v27 + 37), 0LL, 0LL, (struct _KLOCK_ENTRIES *)epi16);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v27 + 37, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v27 + 37, 0, v135, (struct _KLOCK_ENTRIES *)(v27 + 37));
            }
            if ( v135 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v135, v134);
              }
              else
              {
                *((_BYTE *)v135 + 10) = 1;
              }
            }
          }
LABEL_170:
          Buffer = (char *)String2.Buffer;
          v102 = String2.Buffer;
          v103 = v93 >> 1;
          Source1 = String2.Buffer;
          if ( v103 < 4 )
          {
            v106 = 0;
          }
          else
          {
            v104 = 0LL;
            do
            {
              v105 = *(_QWORD *)v102;
              if ( (*(_QWORD *)v102 & 0xFF80FF80FF80FF80uLL) != 0 )
              {
                v171 = 4;
                do
                {
                  v172 = (unsigned __int16)v105;
                  if ( (unsigned __int16)v105 >= 0x61u )
                  {
                    if ( (unsigned __int16)v105 <= 0x7Au )
                    {
                      v172 = (unsigned int)(unsigned __int16)v105 - 32;
                    }
                    else
                    {
                      v172 = RtlUpcaseUnicodeChar(v105);
                    }
                  }
                  *(_QWORD *)&v173 = v105;
                  *((_QWORD *)&v173 + 1) = v172;
                  v105 = v173 >> 16;
                  --v171;
                }
                while ( v171 );
              }
              else
              {
                v105 &= 0xFFDFFFDFFFDFFFDFuLL;
              }
              v102 += 4;
              v103 -= 4;
              v104 = v105 + (v104 >> 1) + 3 * v104;
            }
            while ( v103 >= 4 );
            v13 = a11;
            v93 = (unsigned __int16)SiloContext;
            Buffer = (char *)Source1;
            v106 = v104 + HIDWORD(v104);
          }
          while ( v103 )
          {
            v107 = *v102++;
            --v103;
            v108 = 3 * v106 + (v106 >> 1);
            if ( v107 < 0x61 )
            {
              v106 = v108 + v107;
            }
            else
            {
              if ( v107 > 0x7A )
              {
                v109 = RtlUpcaseUnicodeChar(v107);
              }
              else
              {
                v109 = v107 - 32;
              }
              v106 = v108 + v109;
            }
          }
          *(_DWORD *)(v13 + 16) = v106;
          LODWORD(v219) = v212 & 0x40;
          v110 = v106 % 0x25;
          v111 = (__int64 **)(*(_QWORD *)v13 + 8 * v110);
          *(_BYTE *)(v13 + 20) = v110;
          v112 = *v111;
          if ( !*v111 )
          {
LABEL_185:
            v27 = 0LL;
            goto LABEL_186;
          }
          while ( 1 )
          {
            if ( *((_DWORD *)v112 + 4) == *(_DWORD *)(v13 + 16) )
            {
              CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
              if ( v93 == *(_WORD *)(v137 + 8) )
              {
                v139 = *(char **)(v137 + 16);
                v17 = v138 == 0;
                v140 = v93;
                v141 = v93;
                if ( !v17 )
                {
                  v142 = CurrentServerSiloGlobals[150];
                  v143 = RtlCompareMemory(Buffer, v139, v141);
                  if ( v143 != v140 )
                  {
                    v144 = v143 >> 1;
                    v145 = (unsigned __int16 *)&Buffer[v140];
                    v146 = &v139[2 * v144];
                    for ( i = (unsigned __int16 *)&Buffer[2 * v144]; i < v145; ++i )
                    {
                      v100 = *i;
                      v148 = *(unsigned __int16 *)v146;
                      if ( (_WORD)v100 != (_WORD)v148 )
                      {
                        if ( (unsigned int)v100 >= 0x61 )
                        {
                          if ( (unsigned int)v100 > 0x7A )
                          {
                            if ( v142 && (unsigned __int16)v100 >= 0xC0u )
                            {
                              LOWORD(v100) = *(_WORD *)(v142
                                                      + 2
                                                      * ((v100 & 0xF)
                                                       + *(unsigned __int16 *)(v142
                                                                             + 2LL
                                                                             * (((unsigned __int8)v100 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v142 + 2 * (v100 >> 8))))))
                                           + v100;
                            }
                          }
                          else
                          {
                            LOWORD(v100) = v100 - 32;
                          }
                        }
                        if ( (unsigned int)v148 >= 0x61 )
                        {
                          if ( (unsigned int)v148 > 0x7A )
                          {
                            if ( v142 && (unsigned __int16)v148 >= 0xC0u )
                            {
                              LOWORD(v148) = *(_WORD *)(v142
                                                      + 2
                                                      * ((v148 & 0xF)
                                                       + *(unsigned __int16 *)(v142
                                                                             + 2LL
                                                                             * (((unsigned __int8)v148 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v142 + 2 * (v148 >> 8))))))
                                           + v148;
                            }
                          }
                          else
                          {
                            LOWORD(v148) = v148 - 32;
                          }
                        }
                        if ( (_WORD)v100 != (_WORD)v148 )
                        {
                          v93 = (unsigned __int16)SiloContext;
                          goto LABEL_184;
                        }
                      }
                      v146 += 2;
                    }
                  }
                  v93 = (unsigned __int16)SiloContext;
LABEL_251:
                  v27 = (unsigned __int64 *)v112[1];
                  *(_QWORD *)(v13 + 8) = v111;
                  if ( v27 )
                  {
                    goto LABEL_252;
                  }
LABEL_186:
                  v113 = v212;
                  if ( (v212 & 1) == 0 )
                  {
                    goto LABEL_252;
                  }
                  v114 = *(_QWORD *)v13;
                  while ( 2 )
                  {
                    while ( 2 )
                    {
                      v115 = *(_DWORD *)(v114 + 336);
                      v116 = 0LL;
                      if ( (v115 & 4) != 0 )
                      {
                        if ( (v115 & 0x10) != 0 && (v113 & 6) == 0 )
                        {
                          if ( RtlIsSandboxedToken(&a10->SubjectSecurityContext, v213) )
                          {
                            v113 |= 2u;
                          }
                          else
                          {
                            v113 |= 4u;
                          }
                          v212 = v113;
                        }
                        if ( (*(_DWORD *)(v114 + 336) & 0x10) == 0 || (v113 & 2) != 0 )
                        {
                          v116 = *(_QWORD *)(v114 + 312);
                        }
                      }
                      else
                      {
                        v117 = *(_QWORD **)(v114 + 304);
                        if ( !v117 )
                        {
                          goto LABEL_252;
                        }
                        if ( v117 == v214 )
                        {
                          v114 = v214[1];
                          goto LABEL_313;
                        }
                        v164 = (char *)PsGetCurrentServerSiloGlobals();
                        v165 = KeGetCurrentThread();
                        --v165->SpecialApcDisable;
                        v166 = (unsigned __int64 *)(v164 + 120);
                        v169 = (AutoBoost *)KeAbPreAcquire((__int64)(v164 + 120), 0LL, 0LL, v167);
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v166, 17LL, 0LL) )
                        {
                          ExfAcquirePushLockSharedEx(v166, 0, v169, (struct _KLOCK_ENTRIES *)v166);
                        }
                        if ( v169 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v169, v168);
                          }
                          else
                          {
                            *((_BYTE *)v169 + 10) = 1;
                          }
                        }
                        v170 = *(_QWORD *)(v114 + 304);
                        if ( v170 )
                        {
                          v116 = *(_QWORD *)(v170 + 8);
                        }
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v166, 0LL, 17LL) != 17 )
                        {
                          ExfReleasePushLockShared(v166);
                        }
                        KeAbPostRelease((ULONG_PTR)v166);
                        v153 = KeGetCurrentThread();
                        v17 = v153->SpecialApcDisable++ == -1;
                        if ( v17
                          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v153->ApcState.ApcListHead[0].Flink != &v153->152 )
                        {
                          KiCheckForKernelApcDelivery();
                        }
                      }
                      v114 = v116;
LABEL_313:
                      if ( !v114 )
                      {
                        goto LABEL_252;
                      }
                      v154 = *(_BYTE *)(v13 + 22);
                      v156 = (AutoBoost *)KeAbPreAcquire(v114 + 296, 0LL, 1LL, (struct _KLOCK_ENTRIES *)v100);
                      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v114 + 296), 17LL, 0LL)
                        || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)(v114 + 296), 0) )
                      {
                        if ( v156 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v156, v155);
                          }
                          else
                          {
                            *((_BYTE *)v156 + 10) = 1;
                          }
                        }
                        v157 = *(_QWORD *)v13;
                        if ( _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(*(_QWORD *)v13 + 296LL),
                               0LL,
                               17LL) != 17 )
                        {
                          ExfReleasePushLockShared((unsigned __int64 *)(v157 + 296));
                        }
                        KeAbPostRelease(v157 + 296);
                        v158 = 0;
                      }
                      else
                      {
                        if ( v156 )
                        {
                          KeAbPostReleaseEx((struct _KTHREAD *)(v114 + 296), (unsigned __int64)v156);
                        }
                        ObfReferenceObjectWithTag((PVOID)v114, 'ULbO');
                        v206 = *(_QWORD *)v13;
                        if ( _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(*(_QWORD *)v13 + 296LL),
                               0LL,
                               17LL) != 17 )
                        {
                          ExfReleasePushLockShared((unsigned __int64 *)(v206 + 296));
                        }
                        KeAbPostRelease(v206 + 296);
                        v191 = (AutoBoost *)KeAbPreAcquire(v114 + 296, 0LL, 0LL, v189);
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v114 + 296), 17LL, 0LL) )
                        {
                          ExfAcquirePushLockSharedEx(
                            (unsigned __int64 *)(v114 + 296),
                            0,
                            v191,
                            (struct _KLOCK_ENTRIES *)(v114 + 296));
                        }
                        if ( v191 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v191, v190);
                          }
                          else
                          {
                            *((_BYTE *)v191 + 10) = 1;
                          }
                        }
                        v158 = 1;
                      }
                      *(_BYTE *)(v13 + 22) = v158;
                      if ( v154 )
                      {
                        ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
                      }
                      v192 = v212;
                      v193 = (__int64 **)(v114 + 8LL * *(unsigned __int8 *)(v13 + 20));
                      *(_QWORD *)v13 = v114;
                      v194 = v192 & 0x40;
                      v195 = *v193;
                      if ( !*v193 )
                      {
LABEL_450:
                        v93 = (unsigned __int16)SiloContext;
                        v27 = 0LL;
                        v113 = v212;
                        continue;
                      }
                      break;
                    }
                    while ( 1 )
                    {
                      if ( *((_DWORD *)v195 + 4) != *(_DWORD *)(v13 + 16) )
                      {
                        goto LABEL_449;
                      }
                      v196 = PsGetCurrentServerSiloGlobals();
                      if ( v93 != *(_WORD *)(v197 + 8) )
                      {
                        goto LABEL_449;
                      }
                      v198 = (char *)Source1;
                      v199 = *(char **)(v197 + 16);
                      if ( v194 )
                      {
                        break;
                      }
                      if ( !memcmp(Source1, v199, v93) )
                      {
                        goto LABEL_454;
                      }
LABEL_467:
                      v13 = a11;
LABEL_449:
                      v193 = (__int64 **)v195;
                      v195 = (__int64 *)*v195;
                      if ( !v195 )
                      {
                        goto LABEL_450;
                      }
                      v93 = (unsigned __int16)SiloContext;
                    }
                    v219 = (_EJOB *)v196[150];
                    v200 = RtlCompareMemory(Source1, v199, v93);
                    if ( v200 != v93 )
                    {
                      v201 = v200 >> 1;
                      v202 = (unsigned __int16 *)&v198[v93];
                      v203 = &v199[2 * v201];
                      for ( j = (unsigned __int16 *)&v198[2 * v201]; j < v202; ++j )
                      {
                        v100 = *j;
                        v205 = *(unsigned __int16 *)v203;
                        if ( (_WORD)v100 != (_WORD)v205 )
                        {
                          if ( (unsigned int)v100 >= 0x61 )
                          {
                            if ( (unsigned int)v100 > 0x7A )
                            {
                              if ( v219 && (unsigned __int16)v100 >= 0xC0u )
                              {
                                LOWORD(v100) = *((_WORD *)&v219->Event.Header.Lock
                                               + (v100 & 0xF)
                                               + *((unsigned __int16 *)&v219->Event.Header.Lock
                                                 + ((unsigned __int8)v100 >> 4)
                                                 + (unsigned int)*((unsigned __int16 *)&v219->Event.Header.Lock
                                                                 + (v100 >> 8))))
                                             + v100;
                              }
                            }
                            else
                            {
                              LOWORD(v100) = v100 - 32;
                            }
                          }
                          if ( (unsigned int)v205 >= 0x61 )
                          {
                            if ( (unsigned int)v205 > 0x7A )
                            {
                              if ( v219 && (unsigned __int16)v205 >= 0xC0u )
                              {
                                LOWORD(v205) = *((_WORD *)&v219->Event.Header.Lock
                                               + (v205 & 0xF)
                                               + *((unsigned __int16 *)&v219->Event.Header.Lock
                                                 + ((unsigned __int8)v205 >> 4)
                                                 + (unsigned int)*((unsigned __int16 *)&v219->Event.Header.Lock
                                                                 + (v205 >> 8))))
                                             + v205;
                              }
                            }
                            else
                            {
                              LOWORD(v205) = v205 - 32;
                            }
                          }
                          if ( (_WORD)v100 != (_WORD)v205 )
                          {
                            goto LABEL_467;
                          }
                        }
                        v203 += 2;
                      }
                    }
LABEL_454:
                    v27 = (unsigned __int64 *)v195[1];
                    v13 = a11;
                    *(_QWORD *)(a11 + 8) = v193;
                    if ( !v27 )
                    {
                      v93 = (unsigned __int16)SiloContext;
                      v113 = v212;
                      continue;
                    }
                    break;
                  }
LABEL_252:
                  if ( !v210 )
                  {
                    if ( v27 )
                    {
                      v82 = v217;
LABEL_396:
                      v208 = v82;
                      goto LABEL_328;
                    }
LABEL_321:
                    if ( LOWORD(v211[0]) )
                    {
                      v30 = Object;
                      v208 = STATUS_OBJECT_PATH_NOT_FOUND;
                      goto LABEL_29;
                    }
                    v159 = (char *)ReturnedSiloContext;
                    if ( !ReturnedSiloContext )
                    {
                      goto LABEL_323;
                    }
                    v180 = ObjectType;
                    v181 = (char *)v227;
                    v182 = 4;
                    v183 = v213;
                    if ( ObjectType == ObpDirectoryObjectType )
                    {
                      v182 = 8;
                    }
                    LOBYTE(Tag) = 0;
                    if ( !ObCheckCreateObjectAccess((__int64)v227, v182, a10, (__int64)&String2, Tag, v213, &v208) )
                    {
                      v30 = Object;
                      if ( v208 >= 0 )
                      {
                        v208 = STATUS_OBJECT_NAME_NOT_FOUND;
                      }
                      goto LABEL_29;
                    }
                    if ( *((_DWORD *)v181 + 85) == -1
                      || v180 != MmSectionObjectType && v180 != ObpSymbolicLinkObjectType
                      || (v188 = *((_DWORD *)v181 + 85), v188 == (unsigned int)PsGetCurrentProcessSessionId())
                      || SeSinglePrivilegeCheck(SeCreateGlobalPrivilege, v183)
                      || ObpIsUnsecureName(&String2, (v234 & 0x40) != 0) )
                    {
                      v184 = (unsigned __int16)SiloContext;
                      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)SiloContext, 'mNbO');
                      if ( Pool2 )
                      {
                        if ( ObpInsertDirectoryEntry(v181, v159, v13) )
                        {
                          memmove(Pool2, Source1, v184);
                          v186 = (__int64)&v159[-(unsigned __int8)ObpInfoMaskToOffset[*(v159 - 22) & 3] - 48];
                          v187 = *(void **)(v186 + 16);
                          if ( v187 )
                          {
                            ExFreePoolWithTag(v187, 0);
                          }
                          *(_QWORD *)(v186 + 16) = Pool2;
                          v27 = (unsigned __int64 *)v159;
                          v30 = Object;
                          *(_WORD *)(v186 + 8) = v184;
                          *(_WORD *)(v186 + 10) = v184;
                          v208 = 0;
                          goto LABEL_37;
                        }
                        ExFreePoolWithTag(Pool2, 0);
                      }
                      v30 = Object;
                      v208 = STATUS_INSUFFICIENT_RESOURCES;
                      goto LABEL_29;
                    }
LABEL_430:
                    v30 = Object;
                    v208 = STATUS_ACCESS_DENIED;
                    goto LABEL_29;
                  }
                  if ( !v27 )
                  {
                    goto LABEL_321;
                  }
                  v67 = v211[0];
                  if ( !LOWORD(v211[0]) )
                  {
                    v160 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *))(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v27 - 24) ^ ((unsigned __int16)((_WORD)v27 - 48) >> 8))] + 144);
                    if ( !v160 || ReturnedSiloContext && v160 != ObpParseSymbolicLinkEx )
                    {
                      v82 = ObReferenceObjectByPointer(v27, 0, ObjectType, a5);
                      v208 = v82;
                      goto LABEL_328;
                    }
                  }
                  v29 = (_WORD *)v211[1];
                  epi16 = WORD1(v211[0]);
                  v28 = *(UNICODE_STRING *)v211;
                  goto LABEL_145;
                }
                if ( !memcmp(Buffer, v139, v93) )
                {
                  goto LABEL_251;
                }
              }
            }
LABEL_184:
            v111 = (__int64 **)v112;
            v112 = (__int64 *)*v112;
            if ( !v112 )
            {
              goto LABEL_185;
            }
            Buffer = (char *)Source1;
          }
        }
        v95 = (volatile signed __int32 *)(v27 + 37);
        v96 = (AutoBoost *)KeAbPreAcquire((__int64)(v27 + 37), 0LL, 0LL, (struct _KLOCK_ENTRIES *)epi16);
        v98 = v96;
        if ( v94 )
        {
          if ( _interlockedbittestandset64(v95, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v27 + 37, v96, (struct _KTHREAD *)(v27 + 37));
          }
          if ( !v98 )
          {
            goto LABEL_165;
          }
          if ( (KiAbpGlobalState & 1) == 0 )
          {
LABEL_164:
            *((_BYTE *)v98 + 10) = 1;
LABEL_165:
            v99 = *(unsigned __int64 **)v13;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v13 + 296LL), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v99 + 37);
            }
            KeAbPostRelease((ULONG_PTR)(v99 + 37));
            if ( *(_BYTE *)(v13 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
              *(_BYTE *)(v13 + 22) = 0;
            }
            *(_QWORD *)v13 = v27;
            *(_BYTE *)(v13 + 21) = v94;
            goto LABEL_170;
          }
        }
        else
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v95, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v27 + 37, 0, v96, (struct _KLOCK_ENTRIES *)(v27 + 37));
          }
          if ( !v98 )
          {
            goto LABEL_165;
          }
          if ( (KiAbpGlobalState & 1) == 0 )
          {
            goto LABEL_164;
          }
        }
        AutoBoost::KiAbpPostAcquire(v98, v97);
        goto LABEL_165;
      }
      v224 = 0LL;
      if ( v92 == ObpParseSymbolicLinkEx )
      {
        v15 = v233;
        v123 = a10;
        v82 = ObpParseSymbolicLinkEx(
                v27,
                ObjectType,
                (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                v90,
                v234,
                v233,
                (unsigned __int16 *)v211,
                a6,
                a7,
                (char *)v223,
                &v224);
        v208 = v82;
      }
      else
      {
        if ( ReturnedSiloContext )
        {
          goto LABEL_479;
        }
        PsReferenceSiloContext(v27);
        if ( *(_QWORD *)v13 )
        {
          v118 = (struct _LIST_ENTRY *)(*(_QWORD *)v13 + 296LL);
          _m_prefetchw(v118);
          Flink = (signed __int64)v118->Flink;
          v120 = (signed __int64)&v118->Flink[-1];
          if ( (unsigned __int64)v118->Flink >> 4 <= 1 )
          {
            v120 = 0LL;
          }
          if ( (Flink & 2) != 0
            || (v121 = v118->Flink,
                v121 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                                (volatile signed __int64 *)v118,
                                                v120,
                                                Flink)) )
          {
            ExfReleasePushLock(v118);
          }
          KeAbPostRelease((ULONG_PTR)v118);
          if ( *(_BYTE *)(v13 + 22) )
          {
            ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
            *(_BYTE *)(v13 + 22) = 0;
          }
          *(_QWORD *)v13 = 0LL;
          *(_BYTE *)(v13 + 21) = 0;
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        v90 = v213;
        v15 = v233;
        LODWORD(Tag) = v234;
        if ( (*(_BYTE *)(v91 + 67) & 1) != 0 )
        {
          v122 = guard_dispatch_icall_no_overrides(
                   (__int64)v27,
                   ObjectType,
                   a10,
                   (unsigned __int8)v213,
                   Tag,
                   v233,
                   v211,
                   a6,
                   a7,
                   v223,
                   &v224);
        }
        else
        {
          v122 = guard_dispatch_icall_no_overrides(
                   (__int64)v27,
                   ObjectType,
                   a10,
                   (unsigned __int8)v213,
                   Tag,
                   v233,
                   v211,
                   a6,
                   a7,
                   &v224);
        }
        v208 = v122;
        ObfDereferenceObject(v27);
        v82 = v208;
        v123 = a10;
      }
      v30 = Object;
      if ( v82 < 0 )
      {
        goto LABEL_29;
      }
      v27 = (unsigned __int64 *)v224;
      if ( Object )
      {
        ObDereferenceObjectDeferDelete(Object);
        v82 = v208;
        v30 = 0LL;
        Object = 0LL;
      }
      if ( v82 != 260 )
      {
        if ( v82 != 872 )
        {
          v30 = v27;
        }
        Object = v30;
      }
      if ( (HIDWORD(v223[0]) & v123->OriginalDesiredAccess) != v123->OriginalDesiredAccess )
      {
        goto LABEL_430;
      }
      if ( v82 != 280 && v82 != 260 && v82 != 872 )
      {
        if ( !v27 )
        {
          v82 = -1073741772;
          v208 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
        v30 = 0LL;
        goto LABEL_329;
      }
      if ( (_DWORD)v215 && v82 != 872 )
      {
        goto LABEL_410;
      }
      if ( !--v216 )
      {
        goto LABEL_323;
      }
      if ( !*(_WORD *)v15 )
      {
        goto LABEL_28;
      }
      v124 = (__int64)v214;
      if ( v214 )
      {
        v125 = v218;
        if ( v218 )
        {
          _m_prefetchw(v218);
          v126 = *v218;
          while ( (v124 ^ (unsigned __int64)v126) < 0xF )
          {
            v127 = v126;
            v126 = _InterlockedCompareExchange64(v125, v126 + 1, v126);
            if ( v127 == v126 )
            {
              goto LABEL_222;
            }
          }
        }
        ObDereferenceDeviceMap(v124, 1u);
LABEL_222:
        v82 = v208;
        v15 = v233;
        v214 = 0LL;
      }
      if ( *(_QWORD *)v13 )
      {
        v128 = (struct _LIST_ENTRY *)(*(_QWORD *)v13 + 296LL);
        _m_prefetchw(v128);
        v129 = (signed __int64)v128->Flink;
        v130 = (signed __int64)&v128->Flink[-1];
        if ( (unsigned __int64)v128->Flink >> 4 <= 1 )
        {
          v130 = 0LL;
        }
        if ( (v129 & 2) != 0
          || (v131 = v128->Flink,
              v131 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v128, v130, v129)) )
        {
          ExfReleasePushLock(v128);
        }
        KeAbPostRelease((ULONG_PTR)v128);
        if ( *(_BYTE *)(v13 + 22) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
          *(_BYTE *)(v13 + 22) = 0;
        }
        *(_QWORD *)v13 = 0LL;
        *(_BYTE *)(v13 + 21) = 0;
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v82 = v208;
      }
      v23 = v15 + 8;
      v132 = **(_WORD **)(v15 + 8);
      if ( v82 != 280 )
      {
        break;
      }
      if ( v132 == 92 )
      {
        goto LABEL_28;
      }
      v28 = *(UNICODE_STRING *)v15;
      v29 = *(_WORD **)(v15 + 8);
      *(UNICODE_STRING *)v211 = v28;
      epi16 = (unsigned int)_mm_extract_epi16((__m128i)v28, 1);
      v67 = _mm_cvtsi128_si32((__m128i)v28);
    }
    if ( v132 != 92 )
    {
      goto LABEL_28;
    }
    if ( v82 == 872 )
    {
      v27 = (unsigned __int64 *)ObpRootDirectoryObject;
    }
    else
    {
      SiloContext = 0LL;
      if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
      {
        v27 = (unsigned __int64 *)SiloContext;
      }
      else
      {
        v27 = (unsigned __int64 *)ObpRootDirectoryObject;
      }
    }
    LODWORD(v14) = v234;
    v215 = v27;
LABEL_58:
    a4 = ObjectType;
LABEL_59:
    if ( *(_WORD *)v15 < 8u )
    {
      if ( *(_WORD *)v15 == 6 )
      {
        v162 = **(_DWORD **)v23 - 4128860;
        if ( **(_DWORD **)v23 == 4128860 )
        {
          v162 = *(unsigned __int16 *)(*(_QWORD *)v23 + 4LL) - 63;
        }
        if ( !v162 )
        {
          v163 = (PVOID *)ObpReferenceCurrentDeviceMap(v14, &v221);
          v214 = v163;
          if ( v163 && *v163 )
          {
            v27 = (unsigned __int64 *)*v163;
            v82 = ObReferenceObjectByPointer(*v163, 0, ObjectType, a5);
            v208 = v82;
            v218 = v221;
LABEL_328:
            v30 = Object;
LABEL_329:
            if ( v82 < 0 )
            {
              goto LABEL_29;
            }
            goto LABEL_37;
          }
          LOWORD(v14) = v234;
          v218 = v221;
        }
      }
LABEL_138:
      if ( !v27 )
      {
        SiloContext = 0LL;
        if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
        {
          v27 = (unsigned __int64 *)SiloContext;
        }
        else
        {
          v27 = (unsigned __int64 *)ObpRootDirectoryObject;
        }
      }
      v28 = *(UNICODE_STRING *)v15;
      v29 = *(_WORD **)(v15 + 8);
LABEL_142:
      *(UNICODE_STRING *)v211 = v28;
      goto LABEL_143;
    }
    v23 = v15 + 8;
    if ( **(_QWORD **)(v15 + 8) != 0x5C003F003F005CLL )
    {
      goto LABEL_138;
    }
    if ( a4 == (POBJECT_TYPE)IoFileObjectType
      && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) != 0
      && *(_WORD *)v15 >= 0xEu )
    {
      NtSystemRoot = RtlGetNtSystemRoot();
      v150 = RtlUpcaseUnicodeChar(*NtSystemRoot);
      v151 = RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)v23 + 8LL));
      if ( (ObpDriveRemappingMitigation & 1) != 0 )
      {
        v152 = *(_QWORD *)v23;
        if ( v150 == v151 && *(_WORD *)(v152 + 10) == 58 && *(_WORD *)(v152 + 12) == 92 )
        {
          LODWORD(v14) = v14 | 0x800;
          v234 = v14;
        }
      }
    }
    v40 = KeGetCurrentThread();
    v218 = 0LL;
    v221 = 0LL;
    Process = (__int64)v40->Process;
    ProcessServerSilo = PsGetProcessServerSilo(Process);
    ThreadServerSilo = PsGetThreadServerSilo(v40);
    v17 = ProcessServerSilo == (_QWORD)ThreadServerSilo;
    v219 = ThreadServerSilo;
    v45 = ThreadServerSilo;
    LODWORD(ThreadServerSilo) = *((_DWORD *)&v40[1].SwapListEntry + 2);
    v46 = !v17;
    LOBYTE(SiloContext) = !v17;
    if ( ((unsigned __int8)ThreadServerSilo & 8) == 0
      || (v14 & 0x800) != 0
      || (_EJOB *)ProcessServerSilo != v45
      || (*(_DWORD *)(&v40[1].SwapListEntry + 1) & 8) == 0 )
    {
LABEL_78:
      if ( v46 )
      {
        ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals(v219);
      }
      else
      {
        ServerSiloGlobals = (signed __int64 *)(Process + 792);
      }
      v218 = ServerSiloGlobals;
      v221 = ServerSiloGlobals;
      _m_prefetchw(ServerSiloGlobals);
      v54 = *ServerSiloGlobals;
      v55 = *ServerSiloGlobals;
      if ( (*ServerSiloGlobals & 0xF) != 0 )
      {
        do
        {
          v56 = _InterlockedCompareExchange64(ServerSiloGlobals, v54 - 1, v54);
          if ( v54 == v56 )
          {
            break;
          }
          v54 = v56;
          LOBYTE(v55) = v56;
        }
        while ( (v56 & 0xF) != 0 );
      }
      if ( (v55 & 0xF) == 0 )
      {
        v57 = (char *)PsGetCurrentServerSiloGlobals();
        v58 = KeGetCurrentThread();
        --v58->SpecialApcDisable;
        v59 = (unsigned __int64 *)(v57 + 120);
        v62 = (AutoBoost *)KeAbPreAcquire((__int64)v59, 0LL, 0LL, v60);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v59, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v59, 0, v62, (struct _KLOCK_ENTRIES *)v59);
        }
        if ( v62 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v62, v61);
          }
          else
          {
            *((_BYTE *)v62 + 10) = 1;
          }
        }
        v54 = *ServerSiloGlobals;
        v63 = *ServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v63 )
        {
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 240), 0xFuLL) <= 0 )
          {
            __fastfail(0xEu);
          }
          _m_prefetchw(ServerSiloGlobals);
          v64 = *ServerSiloGlobals;
          while ( (unsigned __int64)(v64 & 0xF) + 14 <= 0xF && v63 == (v64 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            v65 = v64;
            v64 = _InterlockedCompareExchange64(ServerSiloGlobals, v64 + 14, v64);
            if ( v65 == v64 )
            {
              goto LABEL_94;
            }
          }
          ObDereferenceDeviceMap(v63, 0xEu);
        }
LABEL_94:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v59, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v59);
        }
        KeAbPostRelease((ULONG_PTR)v59);
        KeLeaveGuardedRegion();
      }
      v14 = v54 & 0xFFFFFFFFFFFFFFF0uLL;
      v214 = (_QWORD *)v14;
      if ( !v14 && !v46 )
      {
        v218 = 0LL;
        v221 = 0LL;
        v14 = ObpSetCurrentProcessDeviceMap();
        v214 = (_QWORD *)v14;
      }
      if ( v14 )
      {
        goto LABEL_99;
      }
      v15 = v233;
LABEL_398:
      v27 = v215;
      LOWORD(v14) = v234;
      goto LABEL_138;
    }
    v47 = KeGetCurrentThread();
    --v47->SpecialApcDisable;
    v49 = (AutoBoost *)KeAbPreAcquire((__int64)&v40[1].WaitBlockList, 0LL, 0LL, v44);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v40[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)&v40[1].WaitBlockList,
        0,
        v49,
        (struct _KLOCK_ENTRIES *)&v40[1].WaitBlockList);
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
    if ( (*(_DWORD *)(&v40[1].SwapListEntry + 1) & 8) == 0 )
    {
      PspUnlockThreadSecurityShared((__int64)v40, (__int64)v47);
LABEL_478:
      v46 = (char)SiloContext;
      goto LABEL_78;
    }
    p_Lock = &v40[1].WaitBlock[1].Thread->Header.Lock;
    if ( !p_Lock )
    {
      p_Lock = (_QWORD *)(*(_QWORD *)((char *)&v40[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    ObfReferenceObjectWithTag(p_Lock, 'tlfD');
    PspUnlockThreadSecurityShared((__int64)v40, (__int64)v47);
    if ( !p_Lock )
    {
      goto LABEL_478;
    }
    v51 = p_Lock[3];
    v14 = 0LL;
    v214 = 0LL;
    if ( v51 == 999 )
    {
      v46 = 1;
    }
    else
    {
      Source1 = 0LL;
      TokenDeviceMap = SeGetTokenDeviceMap((__int64)p_Lock, &Source1);
      v46 = (char)SiloContext;
      if ( TokenDeviceMap >= 0 )
      {
        v14 = (unsigned __int64)Source1;
        v214 = Source1;
      }
    }
    ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
    if ( !v14 )
    {
      goto LABEL_78;
    }
LABEL_99:
    v15 = v233;
    if ( !*(_QWORD *)v14 )
    {
      goto LABEL_398;
    }
    v66 = *(_QWORD *)v23;
    epi16 = *(unsigned __int16 *)(v233 + 2);
    v67 = *(_WORD *)v233 - 8;
    LOWORD(epi16) = epi16 - 8;
    v29 = (_WORD *)(*(_QWORD *)v23 + 8LL);
    v211[1] = (__int64)v29;
    LOWORD(v211[0]) = v67;
    WORD1(v211[0]) = epi16;
    if ( ObjectType != (POBJECT_TYPE)IoFileObjectType
      || (v212 & 1) == 0
      || v67 < 6u
      || *(_WORD *)(v66 + 10) != 58
      || *(_WORD *)(v66 + 12) != 92
      || (v69 = ((unsigned __int16)*v29 | 0x20) - 97, v69 >= 0x1A) )
    {
LABEL_299:
      v27 = *(unsigned __int64 **)v14;
      LOWORD(v14) = v234;
      v28 = *(UNICODE_STRING *)v211;
      continue;
    }
    break;
  }
  v70 = v14;
  v71 = v69;
  while ( 2 )
  {
    v72 = v70 + 8 * v71;
    if ( !*(_QWORD *)(v72 + 32) )
    {
LABEL_389:
      v70 = *(_QWORD *)(v70 + 24);
      if ( !v70 )
      {
        v29 = (_WORD *)v211[1];
        epi16 = WORD1(v211[0]);
        v67 = v211[0];
        v14 = (unsigned __int64)v214;
        goto LABEL_299;
      }
      continue;
    }
    break;
  }
  _m_prefetchw((const void *)(v72 + 32));
  v73 = *(_QWORD *)(v72 + 32);
  v74 = v73;
  if ( (v73 & 0xF) != 0 )
  {
    do
    {
      v75 = _InterlockedCompareExchange64((volatile signed __int64 *)(v72 + 32), v73 - 1, v73);
      if ( v73 == v75 )
      {
        break;
      }
      v73 = v75;
      v74 = v75;
    }
    while ( (v75 & 0xF) != 0 );
  }
  v27 = (unsigned __int64 *)(v73 & 0xFFFFFFFFFFFFFFF0uLL);
  v76 = v74 & 0xF;
  if ( v76 <= 1 )
  {
    if ( v76 )
    {
      ObpFastReplenishReference((signed __int64 *)(v72 + 32), (ULONG_PTR)v27);
      goto LABEL_111;
    }
    goto LABEL_381;
  }
LABEL_111:
  ObpTraceObjectReferenceIfActive((__int64)(v27 - 6), 1LL, 1431069263LL);
  if ( !v27 )
  {
LABEL_381:
    v174 = (char *)PsGetServerSiloGlobals(*(_EJOB **)(v70 + 16));
    v175 = KeGetCurrentThread();
    --v175->SpecialApcDisable;
    v176 = (unsigned __int64 *)(v174 + 120);
    v179 = (AutoBoost *)KeAbPreAcquire((__int64)v176, 0LL, 0LL, v177);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v176, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v176, 0, v179, (struct _KLOCK_ENTRIES *)v176);
    }
    if ( v179 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v179, v178);
      }
      else
      {
        *((_BYTE *)v179 + 10) = 1;
      }
    }
    v27 = (unsigned __int64 *)ObFastReferenceObjectLocked((_QWORD *)(v72 + 32), 0x554C624Fu);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v176, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v176);
    }
    KeAbPostRelease((ULONG_PTR)v176);
    KeLeaveGuardedRegion();
    v77 = (ULONG_PTR)v27;
    if ( v27 )
    {
      goto LABEL_113;
    }
    goto LABEL_389;
  }
  v77 = (ULONG_PTR)v27;
LABEL_113:
  v211[1] += 4LL;
  v14 = v233;
  LOWORD(v211[0]) -= 4;
  v78 = ObHeaderCookie ^ *(_BYTE *)(v77 - 24) ^ ((unsigned __int16)(v77 - 48) >> 8);
  v222 = 0LL;
  if ( v78 == *(_BYTE *)(IoDeviceObjectType + 40) )
  {
    v79 = IopParseDevice(
            v77,
            (POBJECT_TYPE *)ObjectType,
            a10,
            v213,
            v234,
            (UNICODE_STRING *)v233,
            (const UNICODE_STRING *)v211,
            a6,
            a7,
            v223,
            &v222);
  }
  else
  {
    v79 = ObpParseSymbolicLinkEx(
            (_DWORD *)v77,
            ObjectType,
            (struct _SECURITY_SUBJECT_CONTEXT *)a10,
            (unsigned __int8)v213,
            v234,
            v233,
            (unsigned __int16 *)v211,
            a6,
            a7,
            (char *)v223,
            &v222);
  }
  v208 = v79;
  _m_prefetchw((const void *)(v72 + 32));
  v80 = *(_QWORD *)(v72 + 32);
  do
  {
    if ( (v77 ^ v80) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v77, 'ULbO');
      goto LABEL_120;
    }
    v81 = v80;
    v80 = _InterlockedCompareExchange64((volatile signed __int64 *)(v72 + 32), v80 + 1, v80);
  }
  while ( v81 != v80 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v77 - 48, -1, 0x554C624Fu);
  }
LABEL_120:
  v82 = v208;
  if ( v208 < 0 )
  {
    goto LABEL_328;
  }
  v27 = (unsigned __int64 *)v222;
  if ( v208 != STATUS_REPARSE )
  {
    v83 = Object;
    if ( v208 != STATUS_REPARSE_GLOBAL )
    {
      v83 = (void *)v222;
    }
    Object = v83;
  }
  if ( (HIDWORD(v223[0]) & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
  {
    goto LABEL_430;
  }
  if ( v208 != STATUS_REPARSE_OBJECT && v208 != STATUS_REPARSE_GLOBAL && v208 != STATUS_REPARSE )
  {
    if ( !v222 )
    {
      v82 = -1073741772;
      v208 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    v30 = 0LL;
    goto LABEL_329;
  }
  if ( (v234 & 0x1000) != 0 && v208 != STATUS_REPARSE_GLOBAL )
  {
LABEL_410:
    v30 = Object;
    v208 = STATUS_REPARSE_POINT_ENCOUNTERED;
    goto LABEL_29;
  }
  if ( --v216 )
  {
    if ( *(_WORD *)v14 )
    {
      v84 = v218;
      v85 = (__int64)v214;
      if ( v218 )
      {
        _m_prefetchw(v218);
        v86 = *v218;
        while ( (v85 ^ (unsigned __int64)v86) < 0xF )
        {
          v87 = v86;
          v86 = _InterlockedCompareExchange64(v84, v86 + 1, v86);
          if ( v87 == v86 )
          {
            goto LABEL_134;
          }
        }
      }
      ObDereferenceDeviceMap(v85, 1u);
LABEL_134:
      v88 = *(__int16 **)v23;
      v214 = 0LL;
      v89 = *v88;
      if ( v208 == STATUS_REPARSE_OBJECT )
      {
        if ( v89 != 92 )
        {
          v28 = *(UNICODE_STRING *)v14;
          v29 = *(_WORD **)(v14 + 8);
          LOWORD(v14) = v234;
          goto LABEL_142;
        }
      }
      else if ( v89 == 92 )
      {
        if ( v208 == STATUS_REPARSE_GLOBAL )
        {
          v27 = (unsigned __int64 *)ObpRootDirectoryObject;
        }
        else
        {
          SiloContext = 0LL;
          if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
          {
            v27 = (unsigned __int64 *)SiloContext;
          }
          else
          {
            v27 = (unsigned __int64 *)ObpRootDirectoryObject;
          }
        }
        v15 = v233;
        LODWORD(v14) = v234;
        v215 = v27;
        goto LABEL_58;
      }
    }
LABEL_28:
    v30 = Object;
    v208 = STATUS_OBJECT_NAME_INVALID;
  }
  else
  {
LABEL_323:
    v30 = Object;
    v208 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
LABEL_29:
  if ( *(_QWORD *)v13 )
  {
    v31 = (struct _LIST_ENTRY *)(*(_QWORD *)v13 + 296LL);
    _m_prefetchw(v31);
    v32 = (signed __int64)v31->Flink;
    v33 = (signed __int64)&v31->Flink[-1];
    if ( (unsigned __int64)v31->Flink >> 4 <= 1 )
    {
      v33 = 0LL;
    }
    if ( (v32 & 2) != 0
      || (v34 = v31->Flink,
          v34 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v31, v33, v32)) )
    {
      ExfReleasePushLock(v31);
    }
    KeAbPostRelease((ULONG_PTR)v31);
    if ( *(_BYTE *)(v13 + 22) )
    {
      ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
      *(_BYTE *)(v13 + 22) = 0;
    }
    *(_QWORD *)v13 = 0LL;
    *(_BYTE *)(v13 + 21) = 0;
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_37:
  if ( v30 )
  {
    ObDereferenceObjectDeferDelete(v30);
  }
  if ( v225 )
  {
    ObDereferenceObjectDeferDelete(v225);
  }
  SeClearLearningModeObjectInformation();
  v35 = (__int64)v214;
  if ( v214 )
  {
    v36 = v218;
    if ( v218 )
    {
      _m_prefetchw(v218);
      v37 = *v218;
      while ( (v35 ^ (unsigned __int64)v37) < 0xF )
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange64(v36, v37 + 1, v37);
        if ( v38 == v37 )
        {
          goto LABEL_46;
        }
      }
    }
    ObDereferenceDeviceMap(v35, 1u);
  }
LABEL_46:
  v39 = v208;
  if ( v208 < 0 )
  {
    v27 = 0LL;
  }
  else if ( a12 && HIDWORD(v223[0]) != -1 )
  {
    *a12 = HIDWORD(v223[0]);
  }
  *a13 = v27;
  return v39;
}
