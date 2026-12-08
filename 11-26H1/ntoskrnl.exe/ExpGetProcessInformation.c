/*
 * XREFs of ExpGetProcessInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExCheckFullProcessInformationAccess
 *     ExGetNextProcess
 *     ExIsRestrictedCaller
 *     ExpCopyProcessInfo
 *     ExpGetNextProcessThread
 *     ExpSysInfoShouldSkipProcess
 *     ExReleaseResourceLite
 *     KeFlushProcessWriteBuffers
 *     KeGetProcessPpmPolicy
 *     KeLeaveCriticalRegion
 *     KeQueryValuesThread
 *     memmove
 *     memset_0
 *     MmIsUserAddress
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObGetProcessHandleCount
 *     PsGetCurrentServerSilo
 *     PsGetProcessActiveThreadCount
 *     PsGetSessionId
 *     PsIsProcessInSilo
 *     PsQueryProcessEnergyValues
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlQueryPackageIdentity
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     SeSecurityAttributePresent
 */

__int64 __fastcall ExpGetProcessInformation(char *a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int a5)
{
  unsigned int v7; // r15d
  size_t v8; // rbx
  bool v9; // cf
  unsigned int v10; // edi
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 *NextProcess; // r13
  int v13; // r14d
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  char *v16; // r12
  int v17; // edi
  PVOID *v18; // rdx
  _DWORD *NextProcessThread; // rax
  PVOID *v20; // rbx
  int v21; // ecx
  int v22; // r14d
  int v23; // ebx
  PVOID v24; // rdx
  const void *v25; // rbx
  KPROCESSOR_MODE v26; // bl
  __int64 v27; // r8
  __int64 v28; // r9
  ULONG_PTR v29; // rbx
  char v30; // di
  __int64 v31; // rax
  unsigned int v32; // eax
  char *v33; // rax
  unsigned int *v34; // rcx
  __int64 v35; // rdx
  int v36; // r10d
  unsigned int *v37; // r11
  unsigned int v38; // ebx
  __int64 *v39; // r8
  unsigned __int64 v40; // rcx
  _WORD *v41; // rdx
  unsigned __int64 v42; // rdi
  int v43; // r12d
  int v44; // r10d
  _WORD *v45; // rbx
  int v46; // edi
  int SessionId; // ebx
  unsigned int v48; // ecx
  char *v49; // rdi
  _DWORD *v50; // rcx
  _QWORD *v51; // rbx
  _DWORD *v52; // rcx
  ULONG_PTR v53; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 *v55; // rdx
  int v56; // edi
  unsigned int v57; // r12d
  unsigned int v58; // ebx
  unsigned int v59; // eax
  int v60; // edi
  unsigned int *v61; // rdx
  char *v62; // r12
  unsigned int v63; // eax
  int v64; // eax
  int *v65; // rcx
  KPROCESSOR_MODE v66; // bl
  _WORD *v67; // rbx
  _DWORD *v68; // rax
  int v69; // eax
  char v70; // dl
  int v71; // r8d
  char v72; // cl
  int v73; // eax
  _DWORD *v74; // rcx
  int ProcessActiveThreadCount; // eax
  int ProcessHandleCount; // eax
  size_t v77; // r8
  char *v78; // r12
  __int64 v79; // rbx
  unsigned int v80; // eax
  int v81; // eax
  int *v82; // rcx
  KPROCESSOR_MODE v83; // bl
  BOOLEAN IsUserAddress; // al
  __int64 result; // rax
  int v86; // eax
  signed __int32 v87[8]; // [rsp+0h] [rbp-938h] BYREF
  KPROCESSOR_MODE v88; // [rsp+30h] [rbp-908h]
  KPROCESSOR_MODE v89; // [rsp+31h] [rbp-907h]
  int v90; // [rsp+34h] [rbp-904h]
  int v91; // [rsp+38h] [rbp-900h]
  int v92; // [rsp+3Ch] [rbp-8FCh]
  NTSTATUS v93; // [rsp+40h] [rbp-8F8h]
  char v94; // [rsp+44h] [rbp-8F4h]
  PVOID Object; // [rsp+48h] [rbp-8F0h]
  unsigned int v96; // [rsp+50h] [rbp-8E8h]
  unsigned int *v97; // [rsp+58h] [rbp-8E0h]
  volatile void *v98; // [rsp+60h] [rbp-8D8h]
  bool v99; // [rsp+68h] [rbp-8D0h]
  unsigned int v100; // [rsp+6Ch] [rbp-8CCh]
  __int64 *v101; // [rsp+70h] [rbp-8C8h]
  volatile void *v102; // [rsp+78h] [rbp-8C0h]
  int v103; // [rsp+80h] [rbp-8B8h]
  int v104; // [rsp+84h] [rbp-8B4h]
  unsigned int *v105; // [rsp+88h] [rbp-8B0h]
  volatile void *v106; // [rsp+90h] [rbp-8A8h]
  char *v107; // [rsp+98h] [rbp-8A0h]
  int v108; // [rsp+A0h] [rbp-898h] BYREF
  int v109; // [rsp+A4h] [rbp-894h]
  char v110; // [rsp+A8h] [rbp-890h]
  BOOL IsRestrictedCaller; // [rsp+ACh] [rbp-88Ch]
  __int128 v112; // [rsp+B0h] [rbp-888h]
  ULONG_PTR PackageSize; // [rsp+C0h] [rbp-878h] BYREF
  ULONG_PTR AppIdSize; // [rsp+C8h] [rbp-870h] BYREF
  int v115; // [rsp+D0h] [rbp-868h]
  char *v116; // [rsp+D8h] [rbp-860h]
  volatile void *Destination; // [rsp+E0h] [rbp-858h]
  volatile void *v118; // [rsp+E8h] [rbp-850h]
  volatile void *v119; // [rsp+F0h] [rbp-848h]
  unsigned int v120; // [rsp+F8h] [rbp-840h]
  _WORD *v121; // [rsp+128h] [rbp-810h]
  size_t Length; // [rsp+138h] [rbp-800h]
  __int128 v123; // [rsp+140h] [rbp-7F8h] BYREF
  char *v124; // [rsp+160h] [rbp-7D8h]
  size_t v125; // [rsp+168h] [rbp-7D0h]
  PESILO CurrentServerSilo; // [rsp+170h] [rbp-7C8h]
  __int128 v127; // [rsp+178h] [rbp-7C0h] BYREF
  __int128 v128; // [rsp+188h] [rbp-7B0h]
  __int128 v129; // [rsp+198h] [rbp-7A0h]
  _QWORD Source[3]; // [rsp+1B0h] [rbp-788h] BYREF
  int v131; // [rsp+1C8h] [rbp-770h]
  const void *v132; // [rsp+1D0h] [rbp-768h]
  __int128 v133; // [rsp+1D8h] [rbp-760h]
  int v134; // [rsp+1E8h] [rbp-750h]
  int v135; // [rsp+1ECh] [rbp-74Ch]
  int v136; // [rsp+1F0h] [rbp-748h]
  int v137; // [rsp+1F4h] [rbp-744h]
  int v138; // [rsp+1F8h] [rbp-740h]
  __int128 v139; // [rsp+200h] [rbp-738h]
  __int64 v140; // [rsp+210h] [rbp-728h]
  __int64 v141; // [rsp+218h] [rbp-720h]
  __int64 v142; // [rsp+220h] [rbp-718h]
  __int64 v143; // [rsp+228h] [rbp-710h]
  __int64 v144; // [rsp+230h] [rbp-708h]
  __int128 v145; // [rsp+240h] [rbp-6F8h]
  __int128 v146; // [rsp+250h] [rbp-6E8h]
  _QWORD v147[7]; // [rsp+260h] [rbp-6D8h] BYREF
  int v148; // [rsp+298h] [rbp-6A0h]
  __int64 v149; // [rsp+2A0h] [rbp-698h]
  __int64 v150; // [rsp+2C0h] [rbp-678h]
  __int64 v151; // [rsp+2F0h] [rbp-648h]
  _BYTE v152[32]; // [rsp+360h] [rbp-5D8h] BYREF
  __int64 v153; // [rsp+380h] [rbp-5B8h]
  __int64 v154; // [rsp+3D0h] [rbp-568h] BYREF
  int v155; // [rsp+3D8h] [rbp-560h]
  __int128 v156; // [rsp+3E0h] [rbp-558h] BYREF
  __int128 v157; // [rsp+3F0h] [rbp-548h]
  __int64 v158; // [rsp+400h] [rbp-538h]
  __int64 v159; // [rsp+408h] [rbp-530h]
  _BYTE v160[12]; // [rsp+410h] [rbp-528h]
  char v161; // [rsp+420h] [rbp-518h] BYREF
  int v162; // [rsp+530h] [rbp-408h]
  __int64 v163; // [rsp+538h] [rbp-400h]
  int v164; // [rsp+540h] [rbp-3F8h]
  __int64 v165; // [rsp+548h] [rbp-3F0h]
  _BYTE v166[80]; // [rsp+550h] [rbp-3E8h] BYREF
  unsigned int v167[112]; // [rsp+5A0h] [rbp-398h] BYREF
  WCHAR AppId[72]; // [rsp+760h] [rbp-1D8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+7F0h] [rbp-148h] BYREF

  v97 = a3;
  v116 = a1;
  v105 = a3;
  memset_0(v167, 0, 0x1B8uLL);
  v154 = 0LL;
  v155 = 0;
  memset_0(v152, 0, 0x68uLL);
  v123 = 0LL;
  v7 = 0;
  v92 = 0;
  memset_0(v166, 0, 0x44uLL);
  v102 = 0LL;
  v98 = 0LL;
  v108 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a5 == 252 )
  {
    v94 = 0;
    v100 = 48;
    v103 = 0;
    v106 = v116;
    v107 = 0LL;
    v8 = 0LL;
LABEL_5:
    v119 = 0LL;
    goto LABEL_6;
  }
  v106 = 0LL;
  if ( a5 != 253 )
  {
    v100 = 624;
    v107 = v116;
    v86 = 136;
    if ( a5 == 5 )
    {
      v86 = 80;
    }
    v103 = v86;
    v8 = 136LL;
    if ( a5 == 5 )
    {
      v8 = 80LL;
    }
    v94 = a5 != 5;
    goto LABEL_5;
  }
  v94 = 0;
  v100 = 12;
  v7 = 12;
  v92 = 12;
  v103 = 0;
  v119 = v116;
  v107 = 0LL;
  v8 = 0LL;
LABEL_6:
  v9 = a2 < v100;
  if ( a2 < v100 )
  {
    if ( !a3 )
    {
      return 3221225476LL;
    }
    v9 = a2 < v100;
  }
  v10 = v9 ? 0xC0000004 : 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v88 = PreviousMode;
  v89 = PreviousMode;
  if ( a5 != 148 || (result = ExCheckFullProcessInformationAccess(PreviousMode), (int)result >= 0) )
  {
    v120 = v100;
    v124 = v116;
    v91 = 0;
    v96 = 0;
    v101 = 0LL;
    Object = 0LL;
    v125 = v8;
    Length = v8;
    IsRestrictedCaller = ExIsRestrictedCaller(PreviousMode, &v108);
    v99 = IsRestrictedCaller;
    if ( (unsigned int)(a5 - 252) > 1 && a2 )
    {
      KeFlushProcessWriteBuffers(1);
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    NextProcess = (__int64 *)PsIdleProcess;
    v101 = (__int64 *)PsIdleProcess;
    v90 = v10;
    while ( 1 )
    {
      if ( !NextProcess )
      {
        v73 = a5;
        if ( v90 < 0 )
        {
          goto LABEL_200;
        }
        if ( a5 != 252 )
        {
          v74 = v107;
          if ( v107 )
          {
            goto LABEL_187;
          }
LABEL_200:
          if ( v97 )
          {
            *v97 = v7;
          }
          if ( v73 != 253 )
          {
            goto LABEL_203;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(v119, &v154, 0xCuLL);
          }
          else
          {
            RtlCopyVolatileMemory(v119, &v154, 0xCuLL);
          }
          v69 = v90;
          goto LABEL_243;
        }
        if ( !v106 )
        {
          goto LABEL_200;
        }
        v74 = v107;
LABEL_187:
        if ( a5 == 252 )
        {
          if ( PreviousMode )
          {
            v74 = v106;
LABEL_189:
            RtlWriteULongToUser(v74, 0);
          }
          else
          {
            *(_DWORD *)v106 = 0;
          }
        }
        else
        {
          if ( PreviousMode )
          {
            goto LABEL_189;
          }
          *v74 = 0;
        }
        v73 = a5;
        goto LABEL_200;
      }
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess) && (!a4 || NextProcess != PsIdleProcess) )
      {
        SessionId = PsGetSessionId((__int64)NextProcess);
        if ( (!a4 || SessionId == *a4) && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
        {
          break;
        }
      }
LABEL_70:
      if ( NextProcess == PsIdleProcess )
      {
        NextProcess = 0LL;
      }
      NextProcess = ExGetNextProcess(NextProcess, v99, v27, (struct _KLOCK_ENTRIES *)v28);
      v101 = NextProcess;
    }
    if ( a5 == 253 )
    {
      LODWORD(v154) = v154 + 1;
      ProcessActiveThreadCount = PsGetProcessActiveThreadCount((__int64)NextProcess);
      HIDWORD(v154) += ProcessActiveThreadCount;
      ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)NextProcess, 0LL);
      v155 += ProcessHandleCount;
LABEL_54:
      v36 = v91;
    }
    else
    {
      v48 = v7 + v120;
      if ( a5 != 252 )
      {
        v49 = &v124[v7];
        v107 = v49;
        v91 = v120;
        v96 = v120;
        if ( v48 >= v7 )
        {
          v7 += v120;
          v92 = v48;
          v13 = 0;
        }
        else
        {
          v7 = v27;
          v92 = v27;
          v13 = -1073741675;
        }
        v93 = v13;
        if ( v13 < 0 )
        {
          goto LABEL_194;
        }
        memset_0(v152, 0, 0x68uLL);
        if ( v7 > a2 )
        {
          v90 = -1073741820;
          if ( !v97 )
          {
            goto LABEL_203;
          }
          goto LABEL_14;
        }
        memset_0(v147, 0, 0x100uLL);
        v69 = ExpCopyProcessInfo((__int64)v147, (__int64)NextProcess, v94, (__int64)v152);
        v13 = v69;
        v93 = v69;
        if ( v69 >= 0 )
        {
          v147[0] = 0LL;
          HIDWORD(v150) = SessionId;
          v149 = 0LL;
          v148 = 0;
          if ( NextProcess == PsIdleProcess )
          {
            v150 = 0LL;
          }
          if ( NextProcess == (__int64 *)PsSecureSystemProcess )
          {
            v151 = qword_140E2DB68 << 12;
            v147[1] = qword_140E2DB68 << 12;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(v49, v147, 0x100uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v49, v147, 0x100uLL);
          }
          if ( v13 < 0 )
          {
            goto LABEL_194;
          }
LABEL_14:
          v16 = v49 + 256;
          v98 = v49 + 256;
          v17 = 0;
          v115 = 0;
          v18 = 0LL;
          while ( 2 )
          {
            NextProcessThread = ExpGetNextProcessThread((char *)NextProcess, v18, v14, v15);
            Object = NextProcessThread;
            v20 = (PVOID *)NextProcessThread;
            if ( !NextProcessThread )
            {
              memset_0(&v156, 0, 0x170uLL);
              Destination = v16;
              v102 = v16 + 368;
              v98 = v16 + 368;
              if ( v90 >= 0 )
              {
                v29 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
                v30 = SeSecurityAttributePresent(v29, (const UNICODE_STRING *)&PspSysAppIdClaim);
                v110 = v30;
                ObFastDereferenceObject(NextProcess + 73, v29, 0x746C6644u);
                *(_QWORD *)&v160[4] = 0LL;
                v162 = 0;
                v163 = NextProcess[213] << 12;
                v159 = v153;
                *(_QWORD *)v160 = v30 != 0;
                v31 = NextProcess[199];
                if ( v31 )
                {
                  v156 = *(_OWORD *)v31;
                  v157 = *(_OWORD *)(v31 + 16);
                  v158 = *(_QWORD *)(v31 + 32);
                }
                else
                {
                  v156 = 0LL;
                  v157 = 0LL;
                  v158 = 0LL;
                }
                if ( (*((_DWORD *)NextProcess + 383) & 0x1000) != 0 )
                {
                  v32 = *(_DWORD *)v160 & 0xFFFFFFE1 | 2;
                  goto LABEL_43;
                }
                if ( NextProcess == (__int64 *)PsSecureSystemProcess )
                {
                  v32 = *(_DWORD *)v160 & 0xFFFFFFE1 | 4;
                }
                else if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
                {
                  v32 = *(_DWORD *)v160 & 0xFFFFFFE1 | 6;
                }
                else
                {
                  if ( !*((_QWORD *)&CmpRegistryProcess + 1) || NextProcess != *((__int64 **)&CmpRegistryProcess + 1) )
                  {
                    goto LABEL_44;
                  }
                  v32 = *(_DWORD *)v160 & 0xFFFFFFE1 | 8;
                }
LABEL_43:
                *(_DWORD *)v160 = v32;
LABEL_44:
                v165 = NextProcess[207];
                PsQueryProcessEnergyValues(NextProcess, v167);
                v33 = &v161;
                v34 = v167;
                v35 = 2LL;
                do
                {
                  *(_OWORD *)v33 = *(_OWORD *)v34;
                  *((_OWORD *)v33 + 1) = *((_OWORD *)v34 + 1);
                  *((_OWORD *)v33 + 2) = *((_OWORD *)v34 + 2);
                  *((_OWORD *)v33 + 3) = *((_OWORD *)v34 + 3);
                  *((_OWORD *)v33 + 4) = *((_OWORD *)v34 + 4);
                  *((_OWORD *)v33 + 5) = *((_OWORD *)v34 + 5);
                  *((_OWORD *)v33 + 6) = *((_OWORD *)v34 + 6);
                  *((_OWORD *)v33 + 7) = *((_OWORD *)v34 + 7);
                  v33 += 128;
                  v34 += 32;
                  --v35;
                }
                while ( v35 );
                *(_OWORD *)v33 = *(_OWORD *)v34;
                if ( NextProcess[84] )
                {
                  v164 = *(_DWORD *)(NextProcess[84] + 1468);
                }
                else
                {
                  v164 = 0;
                }
                if ( *((_DWORD *)NextProcess + 17) )
                {
                  goto LABEL_174;
                }
                if ( KeHeteroSystem )
                {
                  v71 = KiProcessPolicyToQosMappingTable[(int)KeGetProcessPpmPolicy((__int64)NextProcess)];
                  if ( v71 != 7 || (v72 = 1, v70 != 1) )
                  {
                    v72 = 0;
                  }
                  if ( PpmPerfQosEnabled && (((v71 - 1) & 0xFFFFFFFA) == 0 || v72) )
                  {
LABEL_174:
                    *(_DWORD *)v160 |= 0x20u;
                  }
                }
                if ( v88 )
                {
                  RtlCopyToUser(Destination, &v156, 0x170uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(Destination, &v156, 0x170uLL);
                }
              }
              if ( a5 != 148 )
              {
                goto LABEL_54;
              }
              v53 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v53 + 48), 1u);
              v55 = **(unsigned __int8 ***)(v53 + 152);
              v56 = 4 * v55[1];
              v57 = v56 + 8;
              if ( (unsigned int)(v56 + 8) <= 0x44 )
              {
                memmove(v166, v55, v57);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v53 + 48));
              KeLeaveCriticalRegion();
              v109 = v56 + 8;
              PackageSize = 254LL;
              AppIdSize = 130LL;
              v93 = RtlQueryPackageIdentity((HANDLE)v53, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
              if ( v93 < 0 )
              {
                PackageSize = 0LL;
                AppIdSize = 0LL;
              }
              ObFastDereferenceObject(NextProcess + 73, v53, 0x746C6644u);
              v58 = (v56 + 15) & 0xFFFFFFF8;
              v104 = v58;
              v59 = v58 + v7;
              if ( v58 + v7 < v7 )
              {
                v59 = -1;
                v13 = -1073741675;
              }
              else
              {
                v13 = 0;
              }
              v92 = v59;
              v7 = v59;
              v93 = v13;
              if ( v13 >= 0 )
              {
                v91 += v58;
                v96 = v91;
                v60 = v91;
                v109 = v91;
                v27 = a2;
                if ( v59 <= a2 )
                {
                  if ( v88 )
                  {
                    RtlWriteULongToUser((_DWORD *)Destination + 13, 368);
                  }
                  else
                  {
                    *((_DWORD *)Destination + 13) = 368;
                  }
                  v77 = v57;
                  v78 = (char *)v102;
                  if ( v88 )
                  {
                    RtlCopyToUser(v102, v166, v77);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(v102, v166, v77);
                  }
                  v61 = v97;
                  v62 = &v78[v58];
                  v102 = v62;
                  v98 = v62;
                  v27 = a2;
                }
                else
                {
                  v90 = -1073741820;
                  v61 = v97;
                  if ( !v97 )
                  {
                    goto LABEL_203;
                  }
                  v62 = (char *)v102;
                }
                v28 = 4294967294LL;
                if ( PackageSize - 1 > 0xFFFFFFFE )
                {
                  v36 = v91;
                  goto LABEL_127;
                }
                v104 = PackageSize;
                v80 = PackageSize + v7;
                if ( (unsigned int)PackageSize + v7 < v7 )
                {
                  v80 = -1;
                  v13 = -1073741675;
                }
                else
                {
                  v13 = 0;
                }
                v92 = v80;
                v7 = v80;
                v93 = v13;
                if ( v13 >= 0 )
                {
                  v36 = v60 + PackageSize;
                  v91 = v60 + PackageSize;
                  v96 = v60 + PackageSize;
                  if ( v80 > (unsigned int)v27 )
                  {
                    v90 = -1073741820;
                    if ( !v61 )
                    {
                      goto LABEL_203;
                    }
                  }
                  else
                  {
                    v81 = (_DWORD)v62 - (_DWORD)Destination;
                    v82 = (int *)((char *)Destination + 56);
                    v83 = v88;
                    if ( v88 )
                    {
                      RtlWriteULongToUser(v82, v81);
                    }
                    else
                    {
                      *v82 = v81;
                    }
                    if ( v83 )
                    {
                      RtlCopyToUser(v62, PackageFullName, (unsigned int)PackageSize);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(v62, PackageFullName, (unsigned int)PackageSize);
                    }
                    v36 = v91;
                    v28 = 4294967294LL;
                    v62 += (unsigned int)PackageSize;
                    v102 = v62;
                    v98 = v62;
                  }
LABEL_127:
                  if ( AppIdSize - 1 > 0xFFFFFFFE )
                  {
                    goto LABEL_55;
                  }
                  v104 = AppIdSize;
                  v63 = AppIdSize + v7;
                  if ( (unsigned int)AppIdSize + v7 < v7 )
                  {
                    v63 = -1;
                    v13 = -1073741675;
                  }
                  else
                  {
                    v13 = 0;
                  }
                  v92 = v63;
                  v7 = v63;
                  v93 = v13;
                  if ( v13 >= 0 )
                  {
                    v36 += AppIdSize;
                    v91 = v36;
                    v96 = v36;
                    v38 = a2;
                    if ( v63 <= a2 )
                    {
                      v64 = (_DWORD)v62 - (_DWORD)Destination;
                      v65 = (int *)((char *)Destination + 336);
                      v66 = v88;
                      if ( v88 )
                      {
                        RtlWriteULongToUser(v65, v64);
                      }
                      else
                      {
                        *v65 = v64;
                      }
                      if ( v66 )
                      {
                        RtlCopyToUser(v62, AppId, (unsigned int)AppIdSize);
                      }
                      else
                      {
                        RtlCopyVolatileMemory(v62, AppId, (unsigned int)AppIdSize);
                      }
                      v36 = v91;
                      v37 = v97;
                      v102 = &v62[(unsigned int)AppIdSize];
                      v98 = v102;
                      goto LABEL_56;
                    }
                    v90 = -1073741820;
                    v37 = v97;
                    if ( v97 )
                    {
                      goto LABEL_57;
                    }
LABEL_203:
                    v20 = (PVOID *)Object;
LABEL_257:
                    if ( NextProcess && NextProcess != PsIdleProcess )
                    {
                      ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
                    }
                    if ( v20 && v20[68] != PsIdleProcess )
                    {
                      ObfDereferenceObjectWithTag(v20, 'nEsP');
                    }
                    return (unsigned int)v90;
                  }
                }
              }
LABEL_194:
              v90 = v13;
              goto LABEL_203;
            }
            if ( (unsigned __int8)NextProcessThread[1] )
            {
LABEL_17:
              v18 = v20;
              continue;
            }
            break;
          }
          v21 = v7 + v103;
          if ( v7 + v103 < v7 )
          {
            v7 = -1;
            v92 = -1;
            v22 = -1073741675;
          }
          else
          {
            v7 += v103;
            v92 = v21;
            v22 = 0;
          }
          v93 = v22;
          if ( v22 < 0 )
          {
            v90 = v22;
            goto LABEL_257;
          }
          v23 = v103 + v91;
          v91 = v23;
          v96 = v23;
          if ( v7 > a2 )
          {
            v90 = -1073741820;
            if ( !v97 )
            {
              goto LABEL_203;
            }
            goto LABEL_37;
          }
          KeQueryValuesThread((PETHREAD)Object, &v123);
          if ( BYTE8(v123) == 4 )
          {
            v91 = v23 - v103;
            v96 = v23 - v103;
            v7 -= v103;
            v92 = v7;
LABEL_37:
            v20 = (PVOID *)Object;
            goto LABEL_17;
          }
          memset_0(Source, 0, 0x88uLL);
          v131 = v123;
          v137 = BYTE8(v123);
          v138 = BYTE9(v123);
          v134 = SBYTE10(v123);
          v135 = SBYTE11(v123);
          v24 = Object;
          Source[0] = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 163);
          Source[1] = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 183);
          Source[2] = *((_QWORD *)Object + 152);
          v136 = *((_DWORD *)Object + 85);
          v133 = *(_OWORD *)((char *)Object + 1288);
          if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
          {
            v25 = (const void *)*((_QWORD *)Object + 172);
          }
          else if ( (*((_DWORD *)Object + 362) & 8) != 0 )
          {
            v25 = 0LL;
          }
          else
          {
            v25 = (const void *)*((_QWORD *)Object + 156);
            _InterlockedOr(v87, 0);
            if ( (*((_DWORD *)v24 + 362) & 8) != 0 )
            {
              v25 = 0LL;
            }
          }
          if ( v108 || IsRestrictedCaller && (IsUserAddress = MmIsUserAddress(v25), v24 = Object, !IsUserAddress) )
          {
            v132 = 0LL;
          }
          else
          {
            v132 = v25;
          }
          if ( !v94 )
          {
LABEL_30:
            v115 = ++v17;
            v26 = v88;
            if ( v88 )
            {
              RtlCopyToUser(v16, Source, Length);
            }
            else
            {
              RtlCopyVolatileMemory(v16, Source, Length);
            }
            if ( v26 )
            {
              RtlWriteULongToUser((_DWORD *)v107 + 1, v17);
            }
            else
            {
              *((_DWORD *)v107 + 1) = v17;
            }
            v16 += v125;
            v98 = v16;
            goto LABEL_37;
          }
          if ( v108 || IsRestrictedCaller )
          {
            v139 = 0LL;
          }
          else
          {
            *(_QWORD *)&v139 = *((_QWORD *)v24 + 7);
            *((_QWORD *)&v139 + 1) = *((_QWORD *)v24 + 6);
          }
          if ( v108 )
          {
LABEL_164:
            v140 = 0LL;
            v24 = Object;
          }
          else
          {
            v79 = *((_QWORD *)v24 + 172);
            if ( IsRestrictedCaller )
            {
              if ( !MmIsUserAddress(*((const void **)v24 + 172)) )
              {
                goto LABEL_164;
              }
              v24 = Object;
            }
            v140 = v79;
          }
          v141 = *((_QWORD *)v24 + 30);
          v142 = 0LL;
          v143 = 0LL;
          v144 = 0LL;
          goto LABEL_30;
        }
LABEL_243:
        v90 = v69;
        goto LABEL_203;
      }
      v106 = &v124[v7];
      v36 = v120;
      v91 = v120;
      v96 = v120;
      if ( v48 < v7 )
      {
        v7 = v27;
        v92 = v27;
        v13 = -1073741675;
      }
      else
      {
        v7 += v120;
        v92 = v48;
        v13 = 0;
      }
      v93 = v13;
      if ( v13 < 0 )
      {
        goto LABEL_194;
      }
      if ( v7 > a2 )
      {
        v90 = -1073741820;
        if ( !v97 )
        {
          goto LABEL_203;
        }
      }
      if ( v90 >= 0 )
      {
        v127 = 0LL;
        v128 = 0LL;
        v129 = 0LL;
        *((_QWORD *)&v127 + 1) = NextProcess[58];
        *(_QWORD *)&v128 = NextProcess[90];
        *((_QWORD *)&v128 + 1) = NextProcess[207];
        *((_QWORD *)&v129 + 1) = 0LL;
        LODWORD(v129) = 0;
        if ( PreviousMode )
        {
          RtlCopyToUser(v106, &v127, 0x30uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v106, &v127, 0x30uLL);
        }
        v36 = v91;
        v102 = &v116[v7];
        v98 = v102;
      }
    }
LABEL_55:
    v37 = v97;
LABEL_56:
    v38 = a2;
LABEL_57:
    if ( a5 == 253 )
    {
      goto LABEL_69;
    }
    if ( NextProcess == PsIdleProcess )
    {
      v46 = v91;
    }
    else
    {
      if ( NextProcess == (__int64 *)PsInitialSystemProcess )
      {
        v39 = &ExpSystemProcessName;
      }
      else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
      {
        v39 = &ExpSecureSystemProcessName;
      }
      else
      {
        v39 = (__int64 *)L"$&";
        if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0 )
        {
          v39 = (__int64 *)NextProcess[106];
        }
      }
      v40 = *(unsigned __int16 *)v39;
      v104 = v40;
      v109 = v40;
      v28 = v39[1];
      v41 = (_WORD *)v28;
      v121 = (_WORD *)v28;
      if ( a5 != 148 && (_WORD)v40 )
      {
        v41 = (_WORD *)(v28 + 2 * (v40 >> 1));
        v121 = v41;
        while ( v41 != (_WORD *)v28 )
        {
          v121 = --v41;
          if ( *v41 == 92 )
          {
            v121 = ++v41;
            break;
          }
        }
        LODWORD(v40) = v40 - 2 * (((__int64)v41 - v28) >> 1);
        v109 = v40;
      }
      v27 = (unsigned int)v40;
      v42 = (unsigned int)v40;
      v43 = (v40 + 9) & 0xFFFFFFF8;
      v104 = v43;
      if ( v43 + v7 < v7 )
      {
        v7 = -1;
        v92 = -1;
        v13 = -1073741675;
      }
      else
      {
        v7 += v43;
        v92 = v7;
        v13 = 0;
      }
      v93 = v13;
      if ( v13 < 0 )
      {
        goto LABEL_194;
      }
      v44 = v43 + v36;
      v91 = v44;
      v96 = v44;
      if ( v7 <= v38 )
      {
        v67 = v102;
        v118 = v102;
        if ( (_DWORD)v40 )
        {
          if ( v88 )
          {
            RtlCopyToUser(v102, v41, (unsigned int)v40);
          }
          else
          {
            RtlCopyVolatileMemory(v102, v41, (unsigned int)v40);
          }
          v67 = (char *)v102 + 2 * (v42 >> 1);
          v118 = v67;
        }
        LOBYTE(v27) = v88;
        if ( v88 )
        {
          RtlWriteUShortToUser(v67, 0);
          LOBYTE(v27) = v88;
        }
        else
        {
          *v67 = 0;
        }
        v45 = v67 + 1;
        v118 = v45;
        v46 = v91;
      }
      else
      {
        v90 = -1073741820;
        if ( !v37 )
        {
          goto LABEL_203;
        }
        LOWORD(v45) = 0;
        v118 = 0LL;
        LOBYTE(v27) = v88;
        v46 = v44;
      }
      if ( v90 < 0 )
      {
        goto LABEL_69;
      }
      DWORD1(v112) = 0;
      LOWORD(v112) = (_WORD)v45 - (_WORD)v102 - 2;
      WORD1(v112) = v43;
      *((_QWORD *)&v112 + 1) = __PAIR64__(HIDWORD(v98), (unsigned int)v102);
      if ( a5 == 252 )
      {
        v145 = v112;
        v50 = (char *)v106 + 32;
      }
      else
      {
        v146 = v112;
        v50 = v107 + 56;
      }
      v51 = v50 + 2;
      if ( (_BYTE)v27 )
      {
        RtlWriteULongToUser(v50, v112);
        RtlWriteULong64ToUser(v51, *((__int64 *)&v112 + 1));
      }
      else
      {
        *v50 = v112;
        *v51 = *((_QWORD *)&v112 + 1);
      }
    }
    if ( v90 < 0 )
    {
LABEL_69:
      PreviousMode = v88;
      goto LABEL_70;
    }
    if ( a5 == 252 )
    {
      if ( v88 )
      {
        v52 = v106;
        goto LABEL_100;
      }
      v68 = v106;
    }
    else
    {
      if ( v88 )
      {
        v52 = v107;
LABEL_100:
        RtlWriteULongToUser(v52, v46);
        goto LABEL_69;
      }
      v68 = v107;
    }
    *v68 = v46;
    goto LABEL_69;
  }
  return result;
}
