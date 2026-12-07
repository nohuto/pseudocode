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
  char *v27; // r15
  UNICODE_STRING v28; // xmm1
  _WORD *v29; // r8
  PVOID v30; // rdi
  __int64 *v31; // rbx
  signed __int64 v32; // rax
  signed __int64 v33; // r8
  __int64 v34; // rtt
  __int64 v35; // r8
  volatile signed __int64 *v36; // rdx
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  NTSTATUS v39; // ecx
  struct _KTHREAD *v40; // rsi
  __int64 Process; // rdi
  __int64 ProcessServerSilo; // r14
  PESILO ThreadServerSilo; // rax
  PESILO v44; // rdx
  char v45; // r15
  struct _KTHREAD *v46; // r12
  void *v47; // rdx
  AutoBoost *v48; // r15
  _QWORD *p_Lock; // r14
  __int64 v50; // rax
  NTSTATUS TokenDeviceMap; // eax
  signed __int64 *ServerSiloGlobals; // r14
  signed __int64 v53; // r12
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  char *v56; // rsi
  struct _KTHREAD *v57; // rax
  struct _KTHREAD *v58; // rsi
  void *v59; // rdx
  AutoBoost *v60; // rdi
  unsigned __int64 v61; // r8
  signed __int64 v62; // rax
  signed __int64 v63; // rtt
  __int64 v64; // rcx
  unsigned __int16 v65; // ax
  __int16 epi16; // r9
  unsigned int v67; // ecx
  unsigned __int64 v68; // r14
  __int64 v69; // r12
  unsigned __int64 v70; // rdi
  signed __int64 v71; // r15
  char v72; // dl
  signed __int64 v73; // rax
  unsigned int v74; // edx
  ULONG_PTR v75; // rsi
  char v76; // cl
  NTSTATUS v77; // eax
  signed __int64 v78; // rax
  signed __int64 v79; // rtt
  int v80; // edx
  void *v81; // rdi
  volatile signed __int64 *v82; // r14
  __int64 v83; // r8
  signed __int64 v84; // rax
  signed __int64 v85; // rtt
  __int16 *v86; // rax
  __int16 v87; // cx
  unsigned __int8 v88; // si
  __int64 v89; // rdi
  __int64 (__fastcall *v90)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *); // rbx
  unsigned __int16 v91; // r12
  __int16 v92; // r9
  bool v93; // bl
  volatile signed __int32 *v94; // rdi
  AutoBoost *v95; // rax
  void *v96; // rdx
  AutoBoost *v97; // rsi
  char *v98; // rdi
  char *Buffer; // rsi
  wchar_t *v100; // r14
  unsigned int v101; // ebx
  unsigned __int64 v102; // rdi
  __int64 v103; // rsi
  unsigned int v104; // r8d
  unsigned int v105; // edx
  int v106; // edi
  unsigned int v107; // r8d
  __int64 v108; // rcx
  __int64 **v109; // rdi
  __int64 *v110; // rbx
  int v111; // esi
  __int64 v112; // rdi
  int v113; // eax
  __int64 v114; // rbx
  _QWORD *v115; // rax
  __int64 *v116; // rsi
  signed __int64 v117; // rax
  signed __int64 v118; // r8
  __int64 v119; // rtt
  NTSTATUS v120; // eax
  struct _ACCESS_STATE *v121; // rbx
  __int64 v122; // r12
  volatile signed __int64 *v123; // r14
  signed __int64 v124; // rax
  signed __int64 v125; // rtt
  __int64 *v126; // rbx
  signed __int64 v127; // rax
  signed __int64 v128; // r8
  __int64 v129; // rtt
  __int16 v130; // cx
  struct _KTHREAD *CurrentThread; // rax
  void *v132; // rdx
  AutoBoost *v133; // rdi
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v135; // rdx
  int v136; // r8d
  char *v137; // r15
  __int64 v138; // r14
  SIZE_T v139; // r8
  __int64 v140; // r12
  SIZE_T v141; // rax
  SIZE_T v142; // rax
  unsigned __int16 *v143; // r14
  char *v144; // r11
  unsigned __int16 *i; // rsi
  unsigned __int64 v146; // r9
  unsigned __int64 v147; // r10
  WCHAR *NtSystemRoot; // rax
  WCHAR v149; // di
  WCHAR v150; // dx
  __int64 v151; // rcx
  struct _KTHREAD *v152; // rcx
  char v153; // r14
  void *v154; // rdx
  AutoBoost *v155; // rsi
  __int64 v156; // rbx
  char v157; // al
  char *v158; // r12
  __int64 (__fastcall *v159)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *); // rdx
  PVOID v160; // rbx
  int v161; // ecx
  PVOID *v162; // rax
  char *v163; // rax
  struct _KTHREAD *v164; // rcx
  volatile signed __int64 *v165; // r14
  void *v166; // rdx
  AutoBoost *v167; // rsi
  __int64 v168; // rax
  int v169; // r15d
  __int64 v170; // rax
  __int128 v171; // rt0
  char *v172; // rsi
  struct _KTHREAD *v173; // rax
  struct _KTHREAD *v174; // rsi
  void *v175; // rdx
  AutoBoost *v176; // r15
  struct _OBJECT_TYPE *v177; // rbx
  char *v178; // r14
  ACCESS_MASK v179; // edx
  KPROCESSOR_MODE v180; // di
  unsigned int v181; // esi
  PVOID Pool2; // rdi
  __int64 v183; // rbx
  void *v184; // rcx
  int v185; // ebx
  void *v186; // rdx
  AutoBoost *v187; // rsi
  char v188; // r14
  __int64 **v189; // rsi
  int v190; // r14d
  __int64 *v191; // rbx
  _QWORD *v192; // rax
  __int64 v193; // rdx
  char *v194; // r15
  char *v195; // r13
  SIZE_T v196; // rax
  SIZE_T v197; // rax
  unsigned __int16 *v198; // r12
  char *v199; // r11
  unsigned __int16 *j; // r15
  unsigned __int64 v201; // r9
  unsigned __int64 v202; // r10
  __int64 v203; // rsi
  __int64 Tag; // [rsp+20h] [rbp-E0h]
  NTSTATUS v205; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  BOOLEAN v207; // [rsp+70h] [rbp-90h]
  __int64 v208[2]; // [rsp+80h] [rbp-80h] BYREF
  int v209; // [rsp+90h] [rbp-70h]
  int v210; // [rsp+94h] [rbp-6Ch]
  _QWORD *v211; // [rsp+98h] [rbp-68h]
  char *v212; // [rsp+A0h] [rbp-60h]
  int v213; // [rsp+A8h] [rbp-58h]
  NTSTATUS v214; // [rsp+ACh] [rbp-54h] BYREF
  signed __int64 *v215; // [rsp+B0h] [rbp-50h]
  PESILO v216; // [rsp+B8h] [rbp-48h]
  void *Source1; // [rsp+C0h] [rbp-40h] BYREF
  signed __int64 *v218; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v219; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v220[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v221; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v222; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING String2; // [rsp+100h] [rbp+0h] BYREF
  PVOID v224; // [rsp+110h] [rbp+10h]
  __int128 v225; // [rsp+118h] [rbp+18h] BYREF
  __int128 v226; // [rsp+128h] [rbp+28h]
  __int128 v227; // [rsp+138h] [rbp+38h]
  __int64 v228; // [rsp+148h] [rbp+48h]
  PVOID SiloContext; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v230; // [rsp+1A8h] [rbp+A8h]
  int v231; // [rsp+1B0h] [rbp+B0h]
  POBJECT_TYPE ObjectType; // [rsp+1B8h] [rbp+B8h]

  ObjectType = a4;
  v231 = a3;
  v230 = a2;
  v13 = a11;
  WORD1(v220[0]) = 0;
  v222 = 0LL;
  SiloContext = 0LL;
  *(_OWORD *)a11 = 0LL;
  *(_QWORD *)(v13 + 16) = 0LL;
  LODWORD(v14) = a3;
  v228 = 0LL;
  v15 = a2;
  v215 = 0LL;
  v218 = 0LL;
  v219 = 0LL;
  v211 = 0LL;
  v213 = 64;
  v225 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  *(_OWORD *)v208 = 0LL;
  if ( a12 )
  {
    *a12 = 0;
  }
  v17 = ObpCaseInsensitive == 0;
  v18 = a13;
  v19 = Silo;
  v205 = 0;
  v214 = 0;
  *a13 = 0LL;
  v207 = 1;
  Object = 0LL;
  LOWORD(v220[0]) = 16;
  HIDWORD(v220[0]) = -1;
  v220[1] = (__int64)v19;
  if ( !v17
    && (a4->TypeInfo.ObjectTypeFlags & 1) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x80000) == 0 )
  {
    LODWORD(v14) = a3 | 0x40;
    v231 = a3 | 0x40;
  }
  v20 = ReturnedSiloContext;
  v21 = 1;
  if ( (v14 & 0x400) == 0 )
  {
    v21 = a5;
  }
  v210 = v21;
  v209 = (v14 & 0x40) != 0 ? 0x40 : 0;
  if ( !ReturnedSiloContext )
  {
    v22 = 65;
    if ( (v14 & 0x40) == 0 )
    {
      v22 = 1;
    }
    v209 = v22;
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
          v212 = 0LL;
          if ( SepLearningModeTokenCount )
          {
            *((_QWORD *)&v226 + 1) = a2;
            *(_QWORD *)&v226 = &a4->Name;
            *(_QWORD *)&v227 = 0LL;
            SeSetLearningModeObjectInformation((__int64)&v225);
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
  result = ObpReferenceObjectByHandleWithTag(BugCheckParameter1, 0, 0LL, a5, 'tlfD', &SiloContext, 0LL, &v219);
  v205 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( HIDWORD(v219) )
  {
    HIDWORD(v220[0]) &= HIDWORD(v219);
    if ( (HIDWORD(v220[0]) & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
    {
      ObfDereferenceObject(SiloContext);
      return -1073741790;
    }
  }
  v17 = *(_WORD *)v15 == 0;
  v26 = SiloContext;
  v222 = SiloContext;
  if ( v17 )
  {
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)SiloContext - 24) ^ ((unsigned __int16)((_WORD)SiloContext - 48) >> 8))) == ObpDirectoryObjectType->Index )
    {
      v160 = 0LL;
      v205 = ObReferenceObjectByPointer(SiloContext, 0, ObjectType, a5);
      if ( v205 >= 0 )
      {
        v160 = v26;
      }
      ObfDereferenceObject(v26);
      result = v205;
      *v18 = v160;
      return result;
    }
  }
  else if ( **(_WORD **)(v15 + 8) == 92
         && ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)SiloContext - 24) ^ ((unsigned __int16)((_WORD)SiloContext - 48) >> 8))) != *((_BYTE *)IoFileObjectType + 40) )
  {
    ObfDereferenceObject(SiloContext);
    return -1073741765;
  }
  v27 = (char *)SiloContext;
  v28 = *(UNICODE_STRING *)v15;
  *(_OWORD *)v208 = *(_OWORD *)v15;
  if ( !SepLearningModeTokenCount )
  {
    v29 = (_WORD *)_mm_srli_si128((__m128i)v28, 8).m128i_u64[0];
LABEL_143:
    epi16 = _mm_extract_epi16((__m128i)v28, 1);
    v65 = _mm_cvtsi128_si32((__m128i)v28);
    goto LABEL_144;
  }
  *((_QWORD *)&v226 + 1) = v15;
  *(_QWORD *)&v226 = &ObjectType->Name;
  *(_QWORD *)&v227 = BugCheckParameter1;
  SeSetLearningModeObjectInformation((__int64)&v225);
  v29 = (_WORD *)v208[1];
  epi16 = WORD1(v208[0]);
  v65 = v208[0];
  v28 = *(UNICODE_STRING *)v208;
LABEL_144:
  while ( 2 )
  {
    LODWORD(v212) = v14 & 0x1000;
LABEL_145:
    v88 = v210;
    while ( 1 )
    {
      v89 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(v27 - 24) ^ ((unsigned __int16)((_WORD)v27 - 48) >> 8))];
      v90 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *))(v89 + 144);
      if ( !v90 )
      {
        if ( (POBJECT_TYPE)v89 != ObpDirectoryObjectType )
        {
LABEL_479:
          v30 = Object;
          v205 = STATUS_OBJECT_TYPE_MISMATCH;
          goto LABEL_29;
        }
        if ( v65 && *v29 == 92 )
        {
          ++v29;
          v65 -= 2;
          epi16 -= 2;
          v208[1] = (__int64)v29;
          WORD1(v208[0]) = epi16;
          LOWORD(v208[0]) = v65;
          v28 = *(UNICODE_STRING *)v208;
        }
        String2 = v28;
        if ( v65 )
        {
          do
          {
            if ( *v29 == 92 )
            {
              break;
            }
            ++v29;
            v17 = v65 == 2;
            v65 -= 2;
            v208[1] = (__int64)v29;
            LOWORD(v208[0]) = v65;
          }
          while ( !v17 );
        }
        v91 = String2.Length - v65;
        v92 = epi16 - (String2.Length - v65);
        LOWORD(SiloContext) = v91;
        String2.Length -= v65;
        WORD1(v208[0]) = v92;
        if ( !v91 )
        {
          goto LABEL_28;
        }
        if ( v88 && (a10->Flags & 1) == 0 )
        {
          v207 = ObpCheckTraverseAccess((__int64)v27, 0x140000000uLL, a10, v92, v88, &v214);
          if ( v207 )
          {
            v65 = v208[0];
          }
          else
          {
            v80 = v214;
            if ( v214 >= 0 )
            {
              v80 = -1073741772;
              v214 = STATUS_OBJECT_NAME_NOT_FOUND;
            }
            v65 = v208[0];
            if ( LOWORD(v208[0]) )
            {
              goto LABEL_396;
            }
            if ( !ReturnedSiloContext )
            {
              v205 = v80;
              goto LABEL_328;
            }
          }
        }
        v224 = v27;
        v93 = ReturnedSiloContext && !v65;
        if ( !*(_QWORD *)v13 )
        {
          if ( v93 )
          {
            ObpLockDirectoryExclusive(v13, (__int64)v27);
          }
          else
          {
            *(_QWORD *)v13 = v27;
            *(_BYTE *)(v13 + 21) = 0;
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            v133 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v27 + 296), 0LL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v27 + 37, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v27 + 296, 0LL, v133, v27 + 296);
            }
            if ( v133 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v133, v132);
              }
              else
              {
                *((_BYTE *)v133 + 10) = 1;
              }
            }
          }
LABEL_170:
          Buffer = (char *)String2.Buffer;
          v100 = String2.Buffer;
          v101 = v91 >> 1;
          Source1 = String2.Buffer;
          if ( v101 < 4 )
          {
            v104 = 0;
          }
          else
          {
            v102 = 0LL;
            do
            {
              v103 = *(_QWORD *)v100;
              if ( (*(_QWORD *)v100 & 0xFF80FF80FF80FF80uLL) != 0 )
              {
                v169 = 4;
                do
                {
                  v170 = (unsigned __int16)v103;
                  if ( (unsigned __int16)v103 >= 0x61u )
                  {
                    if ( (unsigned __int16)v103 <= 0x7Au )
                    {
                      v170 = (unsigned int)(unsigned __int16)v103 - 32;
                    }
                    else
                    {
                      v170 = RtlUpcaseUnicodeChar(v103);
                    }
                  }
                  *(_QWORD *)&v171 = v103;
                  *((_QWORD *)&v171 + 1) = v170;
                  v103 = v171 >> 16;
                  --v169;
                }
                while ( v169 );
              }
              else
              {
                v103 &= 0xFFDFFFDFFFDFFFDFuLL;
              }
              v100 += 4;
              v101 -= 4;
              v102 = v103 + (v102 >> 1) + 3 * v102;
            }
            while ( v101 >= 4 );
            v13 = a11;
            v91 = (unsigned __int16)SiloContext;
            Buffer = (char *)Source1;
            v104 = v102 + HIDWORD(v102);
          }
          while ( v101 )
          {
            v105 = *v100++;
            --v101;
            v106 = 3 * v104 + (v104 >> 1);
            if ( v105 < 0x61 )
            {
              v104 = v106 + v105;
            }
            else
            {
              if ( v105 > 0x7A )
              {
                v107 = RtlUpcaseUnicodeChar(v105);
              }
              else
              {
                v107 = v105 - 32;
              }
              v104 = v106 + v107;
            }
          }
          *(_DWORD *)(v13 + 16) = v104;
          LODWORD(v216) = v209 & 0x40;
          v108 = v104 % 0x25;
          v109 = (__int64 **)(*(_QWORD *)v13 + 8 * v108);
          *(_BYTE *)(v13 + 20) = v108;
          v110 = *v109;
          if ( !*v109 )
          {
LABEL_185:
            v27 = 0LL;
            goto LABEL_186;
          }
          while ( 1 )
          {
            if ( *((_DWORD *)v110 + 4) == *(_DWORD *)(v13 + 16) )
            {
              CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
              if ( v91 == *(_WORD *)(v135 + 8) )
              {
                v137 = *(char **)(v135 + 16);
                v17 = v136 == 0;
                v138 = v91;
                v139 = v91;
                if ( !v17 )
                {
                  v140 = CurrentServerSiloGlobals[150];
                  v141 = RtlCompareMemory(Buffer, v137, v139);
                  if ( v141 != v138 )
                  {
                    v142 = v141 >> 1;
                    v143 = (unsigned __int16 *)&Buffer[v138];
                    v144 = &v137[2 * v142];
                    for ( i = (unsigned __int16 *)&Buffer[2 * v142]; i < v143; ++i )
                    {
                      v146 = *i;
                      v147 = *(unsigned __int16 *)v144;
                      if ( (_WORD)v146 != (_WORD)v147 )
                      {
                        if ( (unsigned int)v146 >= 0x61 )
                        {
                          if ( (unsigned int)v146 > 0x7A )
                          {
                            if ( v140 && (unsigned __int16)v146 >= 0xC0u )
                            {
                              LOWORD(v146) = *(_WORD *)(v140
                                                      + 2
                                                      * ((v146 & 0xF)
                                                       + *(unsigned __int16 *)(v140
                                                                             + 2LL
                                                                             * (((unsigned __int8)v146 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v140 + 2 * (v146 >> 8))))))
                                           + v146;
                            }
                          }
                          else
                          {
                            LOWORD(v146) = v146 - 32;
                          }
                        }
                        if ( (unsigned int)v147 >= 0x61 )
                        {
                          if ( (unsigned int)v147 > 0x7A )
                          {
                            if ( v140 && (unsigned __int16)v147 >= 0xC0u )
                            {
                              LOWORD(v147) = *(_WORD *)(v140
                                                      + 2
                                                      * ((v147 & 0xF)
                                                       + *(unsigned __int16 *)(v140
                                                                             + 2LL
                                                                             * (((unsigned __int8)v147 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v140 + 2 * (v147 >> 8))))))
                                           + v147;
                            }
                          }
                          else
                          {
                            LOWORD(v147) = v147 - 32;
                          }
                        }
                        if ( (_WORD)v146 != (_WORD)v147 )
                        {
                          v91 = (unsigned __int16)SiloContext;
                          goto LABEL_184;
                        }
                      }
                      v144 += 2;
                    }
                  }
                  v91 = (unsigned __int16)SiloContext;
LABEL_251:
                  v27 = (char *)v110[1];
                  *(_QWORD *)(v13 + 8) = v109;
                  if ( v27 )
                  {
                    goto LABEL_252;
                  }
LABEL_186:
                  v111 = v209;
                  if ( (v209 & 1) == 0 )
                  {
                    goto LABEL_252;
                  }
                  v112 = *(_QWORD *)v13;
                  while ( 2 )
                  {
                    while ( 2 )
                    {
                      v113 = *(_DWORD *)(v112 + 336);
                      v114 = 0LL;
                      if ( (v113 & 4) != 0 )
                      {
                        if ( (v113 & 0x10) != 0 && (v111 & 6) == 0 )
                        {
                          if ( RtlIsSandboxedToken(&a10->SubjectSecurityContext, v210) )
                          {
                            v111 |= 2u;
                          }
                          else
                          {
                            v111 |= 4u;
                          }
                          v209 = v111;
                        }
                        if ( (*(_DWORD *)(v112 + 336) & 0x10) == 0 || (v111 & 2) != 0 )
                        {
                          v114 = *(_QWORD *)(v112 + 312);
                        }
                      }
                      else
                      {
                        v115 = *(_QWORD **)(v112 + 304);
                        if ( !v115 )
                        {
                          goto LABEL_252;
                        }
                        if ( v115 == v211 )
                        {
                          v112 = v211[1];
                          goto LABEL_313;
                        }
                        v163 = (char *)PsGetCurrentServerSiloGlobals();
                        v164 = KeGetCurrentThread();
                        --v164->SpecialApcDisable;
                        v165 = (volatile signed __int64 *)(v163 + 120);
                        v167 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v163 + 120), 0LL);
                        if ( _InterlockedCompareExchange64(v165, 17LL, 0LL) )
                        {
                          ExfAcquirePushLockSharedEx(v165, 0LL, v167, v165);
                        }
                        if ( v167 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v167, v166);
                          }
                          else
                          {
                            *((_BYTE *)v167 + 10) = 1;
                          }
                        }
                        v168 = *(_QWORD *)(v112 + 304);
                        if ( v168 )
                        {
                          v114 = *(_QWORD *)(v168 + 8);
                        }
                        if ( _InterlockedCompareExchange64(v165, 0LL, 17LL) != 17 )
                        {
                          ExfReleasePushLockShared(v165);
                        }
                        KeAbPostRelease((ULONG_PTR)v165);
                        v152 = KeGetCurrentThread();
                        v17 = v152->SpecialApcDisable++ == -1;
                        if ( v17
                          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v152->ApcState.ApcListHead[0].Flink != &v152->152 )
                        {
                          KiCheckForKernelApcDelivery();
                        }
                      }
                      v112 = v114;
LABEL_313:
                      if ( !v112 )
                      {
                        goto LABEL_252;
                      }
                      v153 = *(_BYTE *)(v13 + 22);
                      v155 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v112 + 296), 0LL);
                      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v112 + 296), 17LL, 0LL)
                        || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)(v112 + 296), 0) )
                      {
                        if ( v155 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v155, v154);
                          }
                          else
                          {
                            *((_BYTE *)v155 + 10) = 1;
                          }
                        }
                        v156 = *(_QWORD *)v13;
                        if ( _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(*(_QWORD *)v13 + 296LL),
                               0LL,
                               17LL) != 17 )
                        {
                          ExfReleasePushLockShared(v156 + 296);
                        }
                        KeAbPostRelease(v156 + 296);
                        v157 = 0;
                      }
                      else
                      {
                        if ( v155 )
                        {
                          KeAbPostReleaseEx((struct _KTHREAD *)(v112 + 296), (unsigned __int64)v155);
                        }
                        ObfReferenceObjectWithTag((PVOID)v112, 'ULbO');
                        v203 = *(_QWORD *)v13;
                        if ( _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(*(_QWORD *)v13 + 296LL),
                               0LL,
                               17LL) != 17 )
                        {
                          ExfReleasePushLockShared(v203 + 296);
                        }
                        KeAbPostRelease(v203 + 296);
                        v187 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v112 + 296), 0LL);
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v112 + 296), 17LL, 0LL) )
                        {
                          ExfAcquirePushLockSharedEx(v112 + 296, 0LL, v187, v112 + 296);
                        }
                        if ( v187 )
                        {
                          if ( (KiAbpGlobalState & 1) != 0 )
                          {
                            AutoBoost::KiAbpPostAcquire(v187, v186);
                          }
                          else
                          {
                            *((_BYTE *)v187 + 10) = 1;
                          }
                        }
                        v157 = 1;
                      }
                      *(_BYTE *)(v13 + 22) = v157;
                      if ( v153 )
                      {
                        ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
                      }
                      v188 = v209;
                      v189 = (__int64 **)(v112 + 8LL * *(unsigned __int8 *)(v13 + 20));
                      *(_QWORD *)v13 = v112;
                      v190 = v188 & 0x40;
                      v191 = *v189;
                      if ( !*v189 )
                      {
LABEL_450:
                        v91 = (unsigned __int16)SiloContext;
                        v27 = 0LL;
                        v111 = v209;
                        continue;
                      }
                      break;
                    }
                    while ( 1 )
                    {
                      if ( *((_DWORD *)v191 + 4) != *(_DWORD *)(v13 + 16) )
                      {
                        goto LABEL_449;
                      }
                      v192 = PsGetCurrentServerSiloGlobals();
                      if ( v91 != *(_WORD *)(v193 + 8) )
                      {
                        goto LABEL_449;
                      }
                      v194 = (char *)Source1;
                      v195 = *(char **)(v193 + 16);
                      if ( v190 )
                      {
                        break;
                      }
                      if ( !memcmp(Source1, v195, v91) )
                      {
                        goto LABEL_454;
                      }
LABEL_467:
                      v13 = a11;
LABEL_449:
                      v189 = (__int64 **)v191;
                      v191 = (__int64 *)*v191;
                      if ( !v191 )
                      {
                        goto LABEL_450;
                      }
                      v91 = (unsigned __int16)SiloContext;
                    }
                    v216 = (PESILO)v192[150];
                    v196 = RtlCompareMemory(Source1, v195, v91);
                    if ( v196 != v91 )
                    {
                      v197 = v196 >> 1;
                      v198 = (unsigned __int16 *)&v194[v91];
                      v199 = &v195[2 * v197];
                      for ( j = (unsigned __int16 *)&v194[2 * v197]; j < v198; ++j )
                      {
                        v201 = *j;
                        v202 = *(unsigned __int16 *)v199;
                        if ( (_WORD)v201 != (_WORD)v202 )
                        {
                          if ( (unsigned int)v201 >= 0x61 )
                          {
                            if ( (unsigned int)v201 > 0x7A )
                            {
                              if ( v216 && (unsigned __int16)v201 >= 0xC0u )
                              {
                                LOWORD(v201) = *((_WORD *)&v216->Event.Header.Lock
                                               + (v201 & 0xF)
                                               + *((unsigned __int16 *)&v216->Event.Header.Lock
                                                 + ((unsigned __int8)v201 >> 4)
                                                 + (unsigned int)*((unsigned __int16 *)&v216->Event.Header.Lock
                                                                 + (v201 >> 8))))
                                             + v201;
                              }
                            }
                            else
                            {
                              LOWORD(v201) = v201 - 32;
                            }
                          }
                          if ( (unsigned int)v202 >= 0x61 )
                          {
                            if ( (unsigned int)v202 > 0x7A )
                            {
                              if ( v216 && (unsigned __int16)v202 >= 0xC0u )
                              {
                                LOWORD(v202) = *((_WORD *)&v216->Event.Header.Lock
                                               + (v202 & 0xF)
                                               + *((unsigned __int16 *)&v216->Event.Header.Lock
                                                 + ((unsigned __int8)v202 >> 4)
                                                 + (unsigned int)*((unsigned __int16 *)&v216->Event.Header.Lock
                                                                 + (v202 >> 8))))
                                             + v202;
                              }
                            }
                            else
                            {
                              LOWORD(v202) = v202 - 32;
                            }
                          }
                          if ( (_WORD)v201 != (_WORD)v202 )
                          {
                            goto LABEL_467;
                          }
                        }
                        v199 += 2;
                      }
                    }
LABEL_454:
                    v27 = (char *)v191[1];
                    v13 = a11;
                    *(_QWORD *)(a11 + 8) = v189;
                    if ( !v27 )
                    {
                      v91 = (unsigned __int16)SiloContext;
                      v111 = v209;
                      continue;
                    }
                    break;
                  }
LABEL_252:
                  if ( !v207 )
                  {
                    if ( v27 )
                    {
                      v80 = v214;
LABEL_396:
                      v205 = v80;
                      goto LABEL_328;
                    }
LABEL_321:
                    if ( LOWORD(v208[0]) )
                    {
                      v30 = Object;
                      v205 = STATUS_OBJECT_PATH_NOT_FOUND;
                      goto LABEL_29;
                    }
                    v158 = (char *)ReturnedSiloContext;
                    if ( !ReturnedSiloContext )
                    {
                      goto LABEL_323;
                    }
                    v177 = ObjectType;
                    v178 = (char *)v224;
                    v179 = 4;
                    v180 = v210;
                    if ( ObjectType == ObpDirectoryObjectType )
                    {
                      v179 = 8;
                    }
                    LOBYTE(Tag) = 0;
                    if ( !ObCheckCreateObjectAccess((__int64)v224, v179, a10, (__int64)&String2, Tag, v210, &v205) )
                    {
                      v30 = Object;
                      if ( v205 >= 0 )
                      {
                        v205 = STATUS_OBJECT_NAME_NOT_FOUND;
                      }
                      goto LABEL_29;
                    }
                    if ( *((_DWORD *)v178 + 85) == -1
                      || v177 != MmSectionObjectType && v177 != ObpSymbolicLinkObjectType
                      || (v185 = *((_DWORD *)v178 + 85), v185 == (unsigned int)PsGetCurrentProcessSessionId())
                      || SeSinglePrivilegeCheck(SeCreateGlobalPrivilege, v180)
                      || ObpIsUnsecureName(&String2, (v231 & 0x40) != 0) )
                    {
                      v181 = (unsigned __int16)SiloContext;
                      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)SiloContext, 'mNbO');
                      if ( Pool2 )
                      {
                        if ( ObpInsertDirectoryEntry(v178, v158, v13) )
                        {
                          memmove(Pool2, Source1, v181);
                          v183 = (__int64)&v158[-(unsigned __int8)ObpInfoMaskToOffset[*(v158 - 22) & 3] - 48];
                          v184 = *(void **)(v183 + 16);
                          if ( v184 )
                          {
                            ExFreePoolWithTag(v184, 0);
                          }
                          *(_QWORD *)(v183 + 16) = Pool2;
                          v27 = v158;
                          v30 = Object;
                          *(_WORD *)(v183 + 8) = v181;
                          *(_WORD *)(v183 + 10) = v181;
                          v205 = 0;
                          goto LABEL_37;
                        }
                        ExFreePoolWithTag(Pool2, 0);
                      }
                      v30 = Object;
                      v205 = STATUS_INSUFFICIENT_RESOURCES;
                      goto LABEL_29;
                    }
LABEL_430:
                    v30 = Object;
                    v205 = STATUS_ACCESS_DENIED;
                    goto LABEL_29;
                  }
                  if ( !v27 )
                  {
                    goto LABEL_321;
                  }
                  v65 = v208[0];
                  if ( !LOWORD(v208[0]) )
                  {
                    v159 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *))(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(v27 - 24) ^ ((unsigned __int16)((_WORD)v27 - 48) >> 8))] + 144);
                    if ( !v159 || ReturnedSiloContext && v159 != ObpParseSymbolicLinkEx )
                    {
                      v80 = ObReferenceObjectByPointer(v27, 0, ObjectType, a5);
                      v205 = v80;
                      goto LABEL_328;
                    }
                  }
                  v29 = (_WORD *)v208[1];
                  epi16 = WORD1(v208[0]);
                  v28 = *(UNICODE_STRING *)v208;
                  goto LABEL_145;
                }
                if ( !memcmp(Buffer, v137, v91) )
                {
                  goto LABEL_251;
                }
              }
            }
LABEL_184:
            v109 = (__int64 **)v110;
            v110 = (__int64 *)*v110;
            if ( !v110 )
            {
              goto LABEL_185;
            }
            Buffer = (char *)Source1;
          }
        }
        v94 = (volatile signed __int32 *)(v27 + 296);
        v95 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v27 + 296), 0LL);
        v97 = v95;
        if ( v93 )
        {
          if ( _interlockedbittestandset64(v94, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v27 + 37, v95, (struct _KTHREAD *)(v27 + 296));
          }
          if ( !v97 )
          {
            goto LABEL_165;
          }
          if ( (KiAbpGlobalState & 1) == 0 )
          {
LABEL_164:
            *((_BYTE *)v97 + 10) = 1;
LABEL_165:
            v98 = *(char **)v13;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v13 + 296LL), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v98 + 296);
            }
            KeAbPostRelease((ULONG_PTR)(v98 + 296));
            if ( *(_BYTE *)(v13 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
              *(_BYTE *)(v13 + 22) = 0;
            }
            *(_QWORD *)v13 = v27;
            *(_BYTE *)(v13 + 21) = v93;
            goto LABEL_170;
          }
        }
        else
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v94, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v27 + 296, 0LL, v95, v27 + 296);
          }
          if ( !v97 )
          {
            goto LABEL_165;
          }
          if ( (KiAbpGlobalState & 1) == 0 )
          {
            goto LABEL_164;
          }
        }
        AutoBoost::KiAbpPostAcquire(v97, v96);
        goto LABEL_165;
      }
      v221 = 0LL;
      if ( v90 == ObpParseSymbolicLinkEx )
      {
        v15 = v230;
        v121 = a10;
        v80 = ObpParseSymbolicLinkEx(
                v27,
                ObjectType,
                (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                v88,
                v231,
                v230,
                (unsigned __int16 *)v208,
                a6,
                a7,
                (char *)v220,
                &v221);
        v205 = v80;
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
          v116 = (__int64 *)(*(_QWORD *)v13 + 296LL);
          _m_prefetchw(v116);
          v117 = *v116;
          v118 = *v116 - 16;
          if ( (unsigned __int64)*v116 >> 4 <= 1 )
          {
            v118 = 0LL;
          }
          if ( (v117 & 2) != 0 || (v119 = *v116, v119 != _InterlockedCompareExchange64(v116, v118, v117)) )
          {
            ExfReleasePushLock(v116);
          }
          KeAbPostRelease((ULONG_PTR)v116);
          if ( *(_BYTE *)(v13 + 22) )
          {
            ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
            *(_BYTE *)(v13 + 22) = 0;
          }
          *(_QWORD *)v13 = 0LL;
          *(_BYTE *)(v13 + 21) = 0;
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        v88 = v210;
        v15 = v230;
        LODWORD(Tag) = v231;
        if ( (*(_BYTE *)(v89 + 67) & 1) != 0 )
        {
          v120 = guard_dispatch_icall_no_overrides(
                   (__int64)v27,
                   ObjectType,
                   a10,
                   (unsigned __int8)v210,
                   Tag,
                   v230,
                   v208,
                   a6,
                   a7,
                   v220,
                   &v221);
        }
        else
        {
          v120 = guard_dispatch_icall_no_overrides(
                   (__int64)v27,
                   ObjectType,
                   a10,
                   (unsigned __int8)v210,
                   Tag,
                   v230,
                   v208,
                   a6,
                   a7,
                   &v221);
        }
        v205 = v120;
        ObfDereferenceObject(v27);
        v80 = v205;
        v121 = a10;
      }
      v30 = Object;
      if ( v80 < 0 )
      {
        goto LABEL_29;
      }
      v27 = (char *)v221;
      if ( Object )
      {
        ObDereferenceObjectDeferDelete(Object);
        v80 = v205;
        v30 = 0LL;
        Object = 0LL;
      }
      if ( v80 != 260 )
      {
        if ( v80 != 872 )
        {
          v30 = v27;
        }
        Object = v30;
      }
      if ( (HIDWORD(v220[0]) & v121->OriginalDesiredAccess) != v121->OriginalDesiredAccess )
      {
        goto LABEL_430;
      }
      if ( v80 != 280 && v80 != 260 && v80 != 872 )
      {
        if ( !v27 )
        {
          v80 = -1073741772;
          v205 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
        v30 = 0LL;
        goto LABEL_329;
      }
      if ( (_DWORD)v212 && v80 != 872 )
      {
        goto LABEL_410;
      }
      if ( !--v213 )
      {
        goto LABEL_323;
      }
      if ( !*(_WORD *)v15 )
      {
        goto LABEL_28;
      }
      v122 = (__int64)v211;
      if ( v211 )
      {
        v123 = v215;
        if ( v215 )
        {
          _m_prefetchw(v215);
          v124 = *v215;
          while ( (v122 ^ (unsigned __int64)v124) < 0xF )
          {
            v125 = v124;
            v124 = _InterlockedCompareExchange64(v123, v124 + 1, v124);
            if ( v125 == v124 )
            {
              goto LABEL_222;
            }
          }
        }
        ObDereferenceDeviceMap(v122, 1u);
LABEL_222:
        v80 = v205;
        v15 = v230;
        v211 = 0LL;
      }
      if ( *(_QWORD *)v13 )
      {
        v126 = (__int64 *)(*(_QWORD *)v13 + 296LL);
        _m_prefetchw(v126);
        v127 = *v126;
        v128 = *v126 - 16;
        if ( (unsigned __int64)*v126 >> 4 <= 1 )
        {
          v128 = 0LL;
        }
        if ( (v127 & 2) != 0 || (v129 = *v126, v129 != _InterlockedCompareExchange64(v126, v128, v127)) )
        {
          ExfReleasePushLock(v126);
        }
        KeAbPostRelease((ULONG_PTR)v126);
        if ( *(_BYTE *)(v13 + 22) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v13, 'ULbO');
          *(_BYTE *)(v13 + 22) = 0;
        }
        *(_QWORD *)v13 = 0LL;
        *(_BYTE *)(v13 + 21) = 0;
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v80 = v205;
      }
      v23 = v15 + 8;
      v130 = **(_WORD **)(v15 + 8);
      if ( v80 != 280 )
      {
        break;
      }
      if ( v130 == 92 )
      {
        goto LABEL_28;
      }
      v28 = *(UNICODE_STRING *)v15;
      v29 = *(_WORD **)(v15 + 8);
      *(UNICODE_STRING *)v208 = v28;
      epi16 = _mm_extract_epi16((__m128i)v28, 1);
      v65 = _mm_cvtsi128_si32((__m128i)v28);
    }
    if ( v130 != 92 )
    {
      goto LABEL_28;
    }
    if ( v80 == 872 )
    {
      v27 = (char *)ObpRootDirectoryObject;
    }
    else
    {
      SiloContext = 0LL;
      if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
      {
        v27 = (char *)SiloContext;
      }
      else
      {
        v27 = (char *)ObpRootDirectoryObject;
      }
    }
    LODWORD(v14) = v231;
    v212 = v27;
LABEL_58:
    a4 = ObjectType;
LABEL_59:
    if ( *(_WORD *)v15 < 8u )
    {
      if ( *(_WORD *)v15 == 6 )
      {
        v161 = **(_DWORD **)v23 - 4128860;
        if ( **(_DWORD **)v23 == 4128860 )
        {
          v161 = *(unsigned __int16 *)(*(_QWORD *)v23 + 4LL) - 63;
        }
        if ( !v161 )
        {
          v162 = (PVOID *)ObpReferenceCurrentDeviceMap(v14, &v218);
          v211 = v162;
          if ( v162 && *v162 )
          {
            v27 = (char *)*v162;
            v80 = ObReferenceObjectByPointer(*v162, 0, ObjectType, a5);
            v205 = v80;
            v215 = v218;
LABEL_328:
            v30 = Object;
LABEL_329:
            if ( v80 < 0 )
            {
              goto LABEL_29;
            }
            goto LABEL_37;
          }
          LOWORD(v14) = v231;
          v215 = v218;
        }
      }
LABEL_138:
      if ( !v27 )
      {
        SiloContext = 0LL;
        if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
        {
          v27 = (char *)SiloContext;
        }
        else
        {
          v27 = (char *)ObpRootDirectoryObject;
        }
      }
      v28 = *(UNICODE_STRING *)v15;
      v29 = *(_WORD **)(v15 + 8);
LABEL_142:
      *(UNICODE_STRING *)v208 = v28;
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
      v149 = RtlUpcaseUnicodeChar(*NtSystemRoot);
      v150 = RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)v23 + 8LL));
      if ( (ObpDriveRemappingMitigation & 1) != 0 )
      {
        v151 = *(_QWORD *)v23;
        if ( v149 == v150 && *(_WORD *)(v151 + 10) == 58 && *(_WORD *)(v151 + 12) == 92 )
        {
          LODWORD(v14) = v14 | 0x800;
          v231 = v14;
        }
      }
    }
    v40 = KeGetCurrentThread();
    v215 = 0LL;
    v218 = 0LL;
    Process = (__int64)v40->Process;
    ProcessServerSilo = PsGetProcessServerSilo(Process);
    ThreadServerSilo = PsGetThreadServerSilo(v40);
    v17 = ProcessServerSilo == (_QWORD)ThreadServerSilo;
    v216 = ThreadServerSilo;
    v44 = ThreadServerSilo;
    LODWORD(ThreadServerSilo) = *((_DWORD *)&v40[1].SwapListEntry + 2);
    v45 = !v17;
    LOBYTE(SiloContext) = !v17;
    if ( ((unsigned __int8)ThreadServerSilo & 8) == 0
      || (v14 & 0x800) != 0
      || (PESILO)ProcessServerSilo != v44
      || (*(_DWORD *)(&v40[1].SwapListEntry + 1) & 8) == 0 )
    {
LABEL_78:
      if ( v45 )
      {
        ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals((__int64)v216);
      }
      else
      {
        ServerSiloGlobals = (signed __int64 *)(Process + 792);
      }
      v215 = ServerSiloGlobals;
      v218 = ServerSiloGlobals;
      _m_prefetchw(ServerSiloGlobals);
      v53 = *ServerSiloGlobals;
      v54 = *ServerSiloGlobals;
      if ( (*ServerSiloGlobals & 0xF) != 0 )
      {
        do
        {
          v55 = _InterlockedCompareExchange64(ServerSiloGlobals, v53 - 1, v53);
          if ( v53 == v55 )
          {
            break;
          }
          v53 = v55;
          LOBYTE(v54) = v55;
        }
        while ( (v55 & 0xF) != 0 );
      }
      if ( (v54 & 0xF) == 0 )
      {
        v56 = (char *)PsGetCurrentServerSiloGlobals();
        v57 = KeGetCurrentThread();
        --v57->SpecialApcDisable;
        v58 = (struct _KTHREAD *)(v56 + 120);
        v60 = (AutoBoost *)KeAbPreAcquire(v58, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v58->Header.Lock, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v58, 0LL, v60, v58);
        }
        if ( v60 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v60, v59);
          }
          else
          {
            *((_BYTE *)v60 + 10) = 1;
          }
        }
        v53 = *ServerSiloGlobals;
        v61 = *ServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v61 )
        {
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v61 + 240), 0xFuLL) <= 0 )
          {
            __fastfail(0xEu);
          }
          _m_prefetchw(ServerSiloGlobals);
          v62 = *ServerSiloGlobals;
          while ( (unsigned __int64)(v62 & 0xF) + 14 <= 0xF && v61 == (v62 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            v63 = v62;
            v62 = _InterlockedCompareExchange64(ServerSiloGlobals, v62 + 14, v62);
            if ( v63 == v62 )
            {
              goto LABEL_94;
            }
          }
          ObDereferenceDeviceMap(v61, 0xEu);
        }
LABEL_94:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v58->Header.Lock, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v58);
        }
        KeAbPostRelease((ULONG_PTR)v58);
        KeLeaveGuardedRegion();
      }
      v14 = v53 & 0xFFFFFFFFFFFFFFF0uLL;
      v211 = (_QWORD *)v14;
      if ( !v14 && !v45 )
      {
        v215 = 0LL;
        v218 = 0LL;
        v14 = ObpSetCurrentProcessDeviceMap();
        v211 = (_QWORD *)v14;
      }
      if ( v14 )
      {
        goto LABEL_99;
      }
      v15 = v230;
LABEL_398:
      v27 = v212;
      LOWORD(v14) = v231;
      goto LABEL_138;
    }
    v46 = KeGetCurrentThread();
    --v46->SpecialApcDisable;
    v48 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)v40 + 1424), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v40[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&v40[1].WaitBlockList, 0LL, v48, &v40[1].WaitBlockList);
    }
    if ( v48 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v48, v47);
      }
      else
      {
        *((_BYTE *)v48 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(&v40[1].SwapListEntry + 1) & 8) == 0 )
    {
      PspUnlockThreadSecurityShared((__int64)v40, (__int64)v46);
LABEL_478:
      v45 = (char)SiloContext;
      goto LABEL_78;
    }
    p_Lock = &v40[1].WaitBlock[1].Thread->Header.Lock;
    if ( !p_Lock )
    {
      p_Lock = (_QWORD *)(*(_QWORD *)((char *)&v40[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    ObfReferenceObjectWithTag(p_Lock, 'tlfD');
    PspUnlockThreadSecurityShared((__int64)v40, (__int64)v46);
    if ( !p_Lock )
    {
      goto LABEL_478;
    }
    v50 = p_Lock[3];
    v14 = 0LL;
    v211 = 0LL;
    if ( v50 == 999 )
    {
      v45 = 1;
    }
    else
    {
      Source1 = 0LL;
      TokenDeviceMap = SeGetTokenDeviceMap((__int64)p_Lock, &Source1);
      v45 = (char)SiloContext;
      if ( TokenDeviceMap >= 0 )
      {
        v14 = (unsigned __int64)Source1;
        v211 = Source1;
      }
    }
    ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
    if ( !v14 )
    {
      goto LABEL_78;
    }
LABEL_99:
    v15 = v230;
    if ( !*(_QWORD *)v14 )
    {
      goto LABEL_398;
    }
    v64 = *(_QWORD *)v23;
    v65 = *(_WORD *)v230 - 8;
    epi16 = *(_WORD *)(v230 + 2) - 8;
    v29 = (_WORD *)(*(_QWORD *)v23 + 8LL);
    v208[1] = (__int64)v29;
    LOWORD(v208[0]) = v65;
    WORD1(v208[0]) = epi16;
    if ( ObjectType != (POBJECT_TYPE)IoFileObjectType
      || (v209 & 1) == 0
      || v65 < 6u
      || *(_WORD *)(v64 + 10) != 58
      || *(_WORD *)(v64 + 12) != 92
      || (v67 = ((unsigned __int16)*v29 | 0x20) - 97, v67 >= 0x1A) )
    {
LABEL_299:
      v27 = *(char **)v14;
      LOWORD(v14) = v231;
      v28 = *(UNICODE_STRING *)v208;
      continue;
    }
    break;
  }
  v68 = v14;
  v69 = v67;
  while ( 2 )
  {
    v70 = v68 + 8 * v69;
    if ( !*(_QWORD *)(v70 + 32) )
    {
LABEL_389:
      v68 = *(_QWORD *)(v68 + 24);
      if ( !v68 )
      {
        v29 = (_WORD *)v208[1];
        epi16 = WORD1(v208[0]);
        v65 = v208[0];
        v14 = (unsigned __int64)v211;
        goto LABEL_299;
      }
      continue;
    }
    break;
  }
  _m_prefetchw((const void *)(v70 + 32));
  v71 = *(_QWORD *)(v70 + 32);
  v72 = v71;
  if ( (v71 & 0xF) != 0 )
  {
    do
    {
      v73 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 32), v71 - 1, v71);
      if ( v71 == v73 )
      {
        break;
      }
      v71 = v73;
      v72 = v73;
    }
    while ( (v73 & 0xF) != 0 );
  }
  v27 = (char *)(v71 & 0xFFFFFFFFFFFFFFF0uLL);
  v74 = v72 & 0xF;
  if ( v74 <= 1 )
  {
    if ( v74 )
    {
      ObpFastReplenishReference((signed __int64 *)(v70 + 32), (ULONG_PTR)v27);
      goto LABEL_111;
    }
    goto LABEL_381;
  }
LABEL_111:
  ObpTraceObjectReferenceIfActive((__int64)(v27 - 48), 1LL, 1431069263LL);
  if ( !v27 )
  {
LABEL_381:
    v172 = (char *)PsGetServerSiloGlobals(*(_QWORD *)(v68 + 16));
    v173 = KeGetCurrentThread();
    --v173->SpecialApcDisable;
    v174 = (struct _KTHREAD *)(v172 + 120);
    v176 = (AutoBoost *)KeAbPreAcquire(v174, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v174->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v174, 0LL, v176, v174);
    }
    if ( v176 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v176, v175);
      }
      else
      {
        *((_BYTE *)v176 + 10) = 1;
      }
    }
    v27 = (char *)ObFastReferenceObjectLocked((_QWORD *)(v70 + 32), 0x554C624Fu);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v174->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v174);
    }
    KeAbPostRelease((ULONG_PTR)v174);
    KeLeaveGuardedRegion();
    v75 = (ULONG_PTR)v27;
    if ( v27 )
    {
      goto LABEL_113;
    }
    goto LABEL_389;
  }
  v75 = (ULONG_PTR)v27;
LABEL_113:
  v208[1] += 4LL;
  v14 = v230;
  LOWORD(v208[0]) -= 4;
  v76 = ObHeaderCookie ^ *(_BYTE *)(v75 - 24) ^ ((unsigned __int16)(v75 - 48) >> 8);
  v219 = 0LL;
  if ( v76 == *(_BYTE *)(IoDeviceObjectType + 40) )
  {
    v77 = IopParseDevice(
            v75,
            (POBJECT_TYPE *)ObjectType,
            a10,
            v210,
            v231,
            (UNICODE_STRING *)v230,
            (const UNICODE_STRING *)v208,
            a6,
            a7,
            v220,
            &v219);
  }
  else
  {
    v77 = ObpParseSymbolicLinkEx(
            (_DWORD *)v75,
            ObjectType,
            (struct _SECURITY_SUBJECT_CONTEXT *)a10,
            (unsigned __int8)v210,
            v231,
            v230,
            (unsigned __int16 *)v208,
            a6,
            a7,
            (char *)v220,
            &v219);
  }
  v205 = v77;
  _m_prefetchw((const void *)(v70 + 32));
  v78 = *(_QWORD *)(v70 + 32);
  do
  {
    if ( (v75 ^ v78) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v75, 'ULbO');
      goto LABEL_120;
    }
    v79 = v78;
    v78 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 32), v78 + 1, v78);
  }
  while ( v79 != v78 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v75 - 48, 0xFFFFFFFFLL, 1431069263LL);
  }
LABEL_120:
  v80 = v205;
  if ( v205 < 0 )
  {
    goto LABEL_328;
  }
  v27 = (char *)v219;
  if ( v205 != STATUS_REPARSE )
  {
    v81 = Object;
    if ( v205 != STATUS_REPARSE_GLOBAL )
    {
      v81 = (void *)v219;
    }
    Object = v81;
  }
  if ( (HIDWORD(v220[0]) & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
  {
    goto LABEL_430;
  }
  if ( v205 != STATUS_REPARSE_OBJECT && v205 != STATUS_REPARSE_GLOBAL && v205 != STATUS_REPARSE )
  {
    if ( !v219 )
    {
      v80 = -1073741772;
      v205 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    v30 = 0LL;
    goto LABEL_329;
  }
  if ( (v231 & 0x1000) != 0 && v205 != STATUS_REPARSE_GLOBAL )
  {
LABEL_410:
    v30 = Object;
    v205 = STATUS_REPARSE_POINT_ENCOUNTERED;
    goto LABEL_29;
  }
  if ( --v213 )
  {
    if ( *(_WORD *)v14 )
    {
      v82 = v215;
      v83 = (__int64)v211;
      if ( v215 )
      {
        _m_prefetchw(v215);
        v84 = *v215;
        while ( (v83 ^ (unsigned __int64)v84) < 0xF )
        {
          v85 = v84;
          v84 = _InterlockedCompareExchange64(v82, v84 + 1, v84);
          if ( v85 == v84 )
          {
            goto LABEL_134;
          }
        }
      }
      ObDereferenceDeviceMap(v83, 1u);
LABEL_134:
      v86 = *(__int16 **)v23;
      v211 = 0LL;
      v87 = *v86;
      if ( v205 == STATUS_REPARSE_OBJECT )
      {
        if ( v87 != 92 )
        {
          v28 = *(UNICODE_STRING *)v14;
          v29 = *(_WORD **)(v14 + 8);
          LOWORD(v14) = v231;
          goto LABEL_142;
        }
      }
      else if ( v87 == 92 )
      {
        if ( v205 == STATUS_REPARSE_GLOBAL )
        {
          v27 = (char *)ObpRootDirectoryObject;
        }
        else
        {
          SiloContext = 0LL;
          if ( PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &SiloContext) >= 0 )
          {
            v27 = (char *)SiloContext;
          }
          else
          {
            v27 = (char *)ObpRootDirectoryObject;
          }
        }
        v15 = v230;
        LODWORD(v14) = v231;
        v212 = v27;
        goto LABEL_58;
      }
    }
LABEL_28:
    v30 = Object;
    v205 = STATUS_OBJECT_NAME_INVALID;
  }
  else
  {
LABEL_323:
    v30 = Object;
    v205 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
LABEL_29:
  if ( *(_QWORD *)v13 )
  {
    v31 = (__int64 *)(*(_QWORD *)v13 + 296LL);
    _m_prefetchw(v31);
    v32 = *v31;
    v33 = *v31 - 16;
    if ( (unsigned __int64)*v31 >> 4 <= 1 )
    {
      v33 = 0LL;
    }
    if ( (v32 & 2) != 0 || (v34 = *v31, v34 != _InterlockedCompareExchange64(v31, v33, v32)) )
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
  if ( v222 )
  {
    ObDereferenceObjectDeferDelete(v222);
  }
  SeClearLearningModeObjectInformation();
  v35 = (__int64)v211;
  if ( v211 )
  {
    v36 = v215;
    if ( v215 )
    {
      _m_prefetchw(v215);
      v37 = *v215;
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
  v39 = v205;
  if ( v205 < 0 )
  {
    v27 = 0LL;
  }
  else if ( a12 && HIDWORD(v220[0]) != -1 )
  {
    *a12 = HIDWORD(v220[0]);
  }
  *a13 = v27;
  return v39;
}
