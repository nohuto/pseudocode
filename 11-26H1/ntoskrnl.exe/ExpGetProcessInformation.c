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
  __int64 v12; // rdx
  __int64 *NextProcess; // r13
  int v14; // r14d
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  char *v17; // r12
  int v18; // edi
  PVOID *v19; // rdx
  _DWORD *NextProcessThread; // rax
  PVOID *v21; // rbx
  int v22; // ecx
  int v23; // r14d
  int v24; // ebx
  PVOID v25; // rdx
  const void *v26; // rbx
  KPROCESSOR_MODE v27; // bl
  __int64 v28; // r8
  __int64 v29; // r9
  ULONG_PTR v30; // rbx
  char v31; // di
  __int64 v32; // rax
  unsigned int v33; // eax
  char *v34; // rax
  unsigned int *v35; // rcx
  __int64 v36; // rdx
  int v37; // r10d
  unsigned int *v38; // r11
  unsigned int v39; // ebx
  __int64 *v40; // r8
  unsigned __int64 v41; // rcx
  _WORD *v42; // rdx
  unsigned __int64 v43; // rdi
  int v44; // r12d
  int v45; // r10d
  _WORD *v46; // rbx
  int v47; // edi
  int SessionId; // ebx
  unsigned int v49; // ecx
  char *v50; // rdi
  _DWORD *v51; // rcx
  _QWORD *v52; // rbx
  _DWORD *v53; // rcx
  ULONG_PTR v54; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 *v56; // rdx
  int v57; // edi
  unsigned int v58; // r12d
  unsigned int v59; // ebx
  unsigned int v60; // eax
  int v61; // edi
  unsigned int *v62; // rdx
  char *v63; // r12
  unsigned int v64; // eax
  int v65; // eax
  int *v66; // rcx
  KPROCESSOR_MODE v67; // bl
  _WORD *v68; // rbx
  _DWORD *v69; // rax
  int v70; // eax
  char v71; // dl
  int v72; // r8d
  char v73; // cl
  int v74; // eax
  _DWORD *v75; // rcx
  int ProcessActiveThreadCount; // eax
  int ProcessHandleCount; // eax
  size_t v78; // r8
  char *v79; // r12
  __int64 v80; // rbx
  unsigned int v81; // eax
  int v82; // eax
  int *v83; // rcx
  KPROCESSOR_MODE v84; // bl
  BOOLEAN IsUserAddress; // al
  __int64 result; // rax
  int v87; // eax
  signed __int32 v88[8]; // [rsp+0h] [rbp-938h] BYREF
  KPROCESSOR_MODE v89; // [rsp+30h] [rbp-908h]
  KPROCESSOR_MODE v90; // [rsp+31h] [rbp-907h]
  int v91; // [rsp+34h] [rbp-904h]
  int v92; // [rsp+38h] [rbp-900h]
  int v93; // [rsp+3Ch] [rbp-8FCh]
  NTSTATUS v94; // [rsp+40h] [rbp-8F8h]
  char v95; // [rsp+44h] [rbp-8F4h]
  PVOID Object; // [rsp+48h] [rbp-8F0h]
  unsigned int v97; // [rsp+50h] [rbp-8E8h]
  unsigned int *v98; // [rsp+58h] [rbp-8E0h]
  volatile void *v99; // [rsp+60h] [rbp-8D8h]
  bool v100; // [rsp+68h] [rbp-8D0h]
  unsigned int v101; // [rsp+6Ch] [rbp-8CCh]
  __int64 *v102; // [rsp+70h] [rbp-8C8h]
  volatile void *v103; // [rsp+78h] [rbp-8C0h]
  int v104; // [rsp+80h] [rbp-8B8h]
  int v105; // [rsp+84h] [rbp-8B4h]
  unsigned int *v106; // [rsp+88h] [rbp-8B0h]
  volatile void *v107; // [rsp+90h] [rbp-8A8h]
  char *v108; // [rsp+98h] [rbp-8A0h]
  int v109; // [rsp+A0h] [rbp-898h] BYREF
  int v110; // [rsp+A4h] [rbp-894h]
  char v111; // [rsp+A8h] [rbp-890h]
  BOOL IsRestrictedCaller; // [rsp+ACh] [rbp-88Ch]
  __int128 v113; // [rsp+B0h] [rbp-888h]
  ULONG_PTR PackageSize; // [rsp+C0h] [rbp-878h] BYREF
  ULONG_PTR AppIdSize; // [rsp+C8h] [rbp-870h] BYREF
  int v116; // [rsp+D0h] [rbp-868h]
  char *v117; // [rsp+D8h] [rbp-860h]
  volatile void *Destination; // [rsp+E0h] [rbp-858h]
  volatile void *v119; // [rsp+E8h] [rbp-850h]
  volatile void *v120; // [rsp+F0h] [rbp-848h]
  unsigned int v121; // [rsp+F8h] [rbp-840h]
  _WORD *v122; // [rsp+128h] [rbp-810h]
  size_t Length; // [rsp+138h] [rbp-800h]
  __int128 v124; // [rsp+140h] [rbp-7F8h] BYREF
  char *v125; // [rsp+160h] [rbp-7D8h]
  size_t v126; // [rsp+168h] [rbp-7D0h]
  PESILO CurrentServerSilo; // [rsp+170h] [rbp-7C8h]
  __int128 v128; // [rsp+178h] [rbp-7C0h] BYREF
  __int128 v129; // [rsp+188h] [rbp-7B0h]
  __int128 v130; // [rsp+198h] [rbp-7A0h]
  _QWORD Source[3]; // [rsp+1B0h] [rbp-788h] BYREF
  int v132; // [rsp+1C8h] [rbp-770h]
  const void *v133; // [rsp+1D0h] [rbp-768h]
  __int128 v134; // [rsp+1D8h] [rbp-760h]
  int v135; // [rsp+1E8h] [rbp-750h]
  int v136; // [rsp+1ECh] [rbp-74Ch]
  int v137; // [rsp+1F0h] [rbp-748h]
  int v138; // [rsp+1F4h] [rbp-744h]
  int v139; // [rsp+1F8h] [rbp-740h]
  __int128 v140; // [rsp+200h] [rbp-738h]
  __int64 v141; // [rsp+210h] [rbp-728h]
  __int64 v142; // [rsp+218h] [rbp-720h]
  __int64 v143; // [rsp+220h] [rbp-718h]
  __int64 v144; // [rsp+228h] [rbp-710h]
  __int64 v145; // [rsp+230h] [rbp-708h]
  __int128 v146; // [rsp+240h] [rbp-6F8h]
  __int128 v147; // [rsp+250h] [rbp-6E8h]
  _QWORD v148[7]; // [rsp+260h] [rbp-6D8h] BYREF
  int v149; // [rsp+298h] [rbp-6A0h]
  __int64 v150; // [rsp+2A0h] [rbp-698h]
  __int64 v151; // [rsp+2C0h] [rbp-678h]
  __int64 v152; // [rsp+2F0h] [rbp-648h]
  _BYTE v153[32]; // [rsp+360h] [rbp-5D8h] BYREF
  __int64 v154; // [rsp+380h] [rbp-5B8h]
  __int64 v155; // [rsp+3D0h] [rbp-568h] BYREF
  int v156; // [rsp+3D8h] [rbp-560h]
  __int128 v157; // [rsp+3E0h] [rbp-558h] BYREF
  __int128 v158; // [rsp+3F0h] [rbp-548h]
  __int64 v159; // [rsp+400h] [rbp-538h]
  __int64 v160; // [rsp+408h] [rbp-530h]
  _BYTE v161[12]; // [rsp+410h] [rbp-528h]
  char v162; // [rsp+420h] [rbp-518h] BYREF
  int v163; // [rsp+530h] [rbp-408h]
  __int64 v164; // [rsp+538h] [rbp-400h]
  int v165; // [rsp+540h] [rbp-3F8h]
  __int64 v166; // [rsp+548h] [rbp-3F0h]
  _BYTE v167[80]; // [rsp+550h] [rbp-3E8h] BYREF
  unsigned int v168[112]; // [rsp+5A0h] [rbp-398h] BYREF
  WCHAR AppId[72]; // [rsp+760h] [rbp-1D8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+7F0h] [rbp-148h] BYREF

  v98 = a3;
  v117 = a1;
  v106 = a3;
  memset_0(v168, 0, 0x1B8uLL);
  v155 = 0LL;
  v156 = 0;
  memset_0(v153, 0, 0x68uLL);
  v124 = 0LL;
  v7 = 0;
  v93 = 0;
  memset_0(v167, 0, 0x44uLL);
  v103 = 0LL;
  v99 = 0LL;
  v109 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a5 == 252 )
  {
    v95 = 0;
    v101 = 48;
    v104 = 0;
    v107 = v117;
    v108 = 0LL;
    v8 = 0LL;
LABEL_5:
    v120 = 0LL;
    goto LABEL_6;
  }
  v107 = 0LL;
  if ( a5 != 253 )
  {
    v101 = 624;
    v108 = v117;
    v87 = 136;
    if ( a5 == 5 )
    {
      v87 = 80;
    }
    v104 = v87;
    v8 = 136LL;
    if ( a5 == 5 )
    {
      v8 = 80LL;
    }
    v95 = a5 != 5;
    goto LABEL_5;
  }
  v95 = 0;
  v101 = 12;
  v7 = 12;
  v93 = 12;
  v104 = 0;
  v120 = v117;
  v108 = 0LL;
  v8 = 0LL;
LABEL_6:
  v9 = a2 < v101;
  if ( a2 < v101 )
  {
    if ( !a3 )
    {
      return 3221225476LL;
    }
    v9 = a2 < v101;
  }
  v10 = v9 ? 0xC0000004 : 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v89 = PreviousMode;
  v90 = PreviousMode;
  if ( a5 != 148 || (result = ExCheckFullProcessInformationAccess(PreviousMode), (int)result >= 0) )
  {
    v121 = v101;
    v125 = v117;
    v92 = 0;
    v97 = 0;
    v102 = 0LL;
    Object = 0LL;
    v126 = v8;
    Length = v8;
    IsRestrictedCaller = ExIsRestrictedCaller(PreviousMode, &v109);
    v100 = IsRestrictedCaller;
    if ( (unsigned int)(a5 - 252) > 1 && a2 )
    {
      KeFlushProcessWriteBuffers(1);
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    NextProcess = (__int64 *)PsIdleProcess;
    v102 = (__int64 *)PsIdleProcess;
    v91 = v10;
    while ( 1 )
    {
      if ( !NextProcess )
      {
        v74 = a5;
        if ( v91 < 0 )
        {
          goto LABEL_200;
        }
        if ( a5 != 252 )
        {
          v75 = v108;
          if ( v108 )
          {
            goto LABEL_187;
          }
LABEL_200:
          if ( v98 )
          {
            *v98 = v7;
          }
          if ( v74 != 253 )
          {
            goto LABEL_203;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(v120, &v155, 0xCuLL);
          }
          else
          {
            RtlCopyVolatileMemory(v120, &v155, 0xCuLL);
          }
          v70 = v91;
          goto LABEL_243;
        }
        if ( !v107 )
        {
          goto LABEL_200;
        }
        v75 = v108;
LABEL_187:
        if ( a5 == 252 )
        {
          if ( PreviousMode )
          {
            v75 = v107;
LABEL_189:
            RtlWriteULongToUser(v75, 0);
          }
          else
          {
            *(_DWORD *)v107 = 0;
          }
        }
        else
        {
          if ( PreviousMode )
          {
            goto LABEL_189;
          }
          *v75 = 0;
        }
        v74 = a5;
        goto LABEL_200;
      }
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess, v12, 0xFFFFFFFFLL)
        && (!a4 || NextProcess != PsIdleProcess) )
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
      NextProcess = ExGetNextProcess(NextProcess, v100, v28, (struct _KLOCK_ENTRIES *)v29);
      v102 = NextProcess;
    }
    if ( a5 == 253 )
    {
      LODWORD(v155) = v155 + 1;
      ProcessActiveThreadCount = PsGetProcessActiveThreadCount((__int64)NextProcess);
      HIDWORD(v155) += ProcessActiveThreadCount;
      ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)NextProcess, 0LL);
      v156 += ProcessHandleCount;
LABEL_54:
      v37 = v92;
    }
    else
    {
      v49 = v7 + v121;
      if ( a5 != 252 )
      {
        v50 = &v125[v7];
        v108 = v50;
        v92 = v121;
        v97 = v121;
        if ( v49 >= v7 )
        {
          v7 += v121;
          v93 = v49;
          v14 = 0;
        }
        else
        {
          v7 = v28;
          v93 = v28;
          v14 = -1073741675;
        }
        v94 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_194;
        }
        memset_0(v153, 0, 0x68uLL);
        if ( v7 > a2 )
        {
          v91 = -1073741820;
          if ( !v98 )
          {
            goto LABEL_203;
          }
          goto LABEL_14;
        }
        memset_0(v148, 0, 0x100uLL);
        v70 = ExpCopyProcessInfo((__int64)v148, (__int64)NextProcess, v95, (__int64)v153);
        v14 = v70;
        v94 = v70;
        if ( v70 >= 0 )
        {
          v148[0] = 0LL;
          HIDWORD(v151) = SessionId;
          v150 = 0LL;
          v149 = 0;
          if ( NextProcess == PsIdleProcess )
          {
            v151 = 0LL;
          }
          if ( NextProcess == (__int64 *)PsSecureSystemProcess )
          {
            v152 = qword_140E2DB68 << 12;
            v148[1] = qword_140E2DB68 << 12;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(v50, v148, 0x100uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v50, v148, 0x100uLL);
          }
          if ( v14 < 0 )
          {
            goto LABEL_194;
          }
LABEL_14:
          v17 = v50 + 256;
          v99 = v50 + 256;
          v18 = 0;
          v116 = 0;
          v19 = 0LL;
          while ( 2 )
          {
            NextProcessThread = ExpGetNextProcessThread((char *)NextProcess, v19, v15, v16);
            Object = NextProcessThread;
            v21 = (PVOID *)NextProcessThread;
            if ( !NextProcessThread )
            {
              memset_0(&v157, 0, 0x170uLL);
              Destination = v17;
              v103 = v17 + 368;
              v99 = v17 + 368;
              if ( v91 >= 0 )
              {
                v30 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
                v31 = SeSecurityAttributePresent(v30, (const UNICODE_STRING *)&PspSysAppIdClaim);
                v111 = v31;
                ObFastDereferenceObject(NextProcess + 73, v30, 0x746C6644u);
                *(_QWORD *)&v161[4] = 0LL;
                v163 = 0;
                v164 = NextProcess[213] << 12;
                v160 = v154;
                *(_QWORD *)v161 = v31 != 0;
                v32 = NextProcess[199];
                if ( v32 )
                {
                  v157 = *(_OWORD *)v32;
                  v158 = *(_OWORD *)(v32 + 16);
                  v159 = *(_QWORD *)(v32 + 32);
                }
                else
                {
                  v157 = 0LL;
                  v158 = 0LL;
                  v159 = 0LL;
                }
                if ( (*((_DWORD *)NextProcess + 383) & 0x1000) != 0 )
                {
                  v33 = *(_DWORD *)v161 & 0xFFFFFFE1 | 2;
                  goto LABEL_43;
                }
                if ( NextProcess == (__int64 *)PsSecureSystemProcess )
                {
                  v33 = *(_DWORD *)v161 & 0xFFFFFFE1 | 4;
                }
                else if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
                {
                  v33 = *(_DWORD *)v161 & 0xFFFFFFE1 | 6;
                }
                else
                {
                  if ( !*((_QWORD *)&CmpRegistryProcess + 1) || NextProcess != *((__int64 **)&CmpRegistryProcess + 1) )
                  {
                    goto LABEL_44;
                  }
                  v33 = *(_DWORD *)v161 & 0xFFFFFFE1 | 8;
                }
LABEL_43:
                *(_DWORD *)v161 = v33;
LABEL_44:
                v166 = NextProcess[207];
                PsQueryProcessEnergyValues(NextProcess, v168);
                v34 = &v162;
                v35 = v168;
                v36 = 2LL;
                do
                {
                  *(_OWORD *)v34 = *(_OWORD *)v35;
                  *((_OWORD *)v34 + 1) = *((_OWORD *)v35 + 1);
                  *((_OWORD *)v34 + 2) = *((_OWORD *)v35 + 2);
                  *((_OWORD *)v34 + 3) = *((_OWORD *)v35 + 3);
                  *((_OWORD *)v34 + 4) = *((_OWORD *)v35 + 4);
                  *((_OWORD *)v34 + 5) = *((_OWORD *)v35 + 5);
                  *((_OWORD *)v34 + 6) = *((_OWORD *)v35 + 6);
                  *((_OWORD *)v34 + 7) = *((_OWORD *)v35 + 7);
                  v34 += 128;
                  v35 += 32;
                  --v36;
                }
                while ( v36 );
                *(_OWORD *)v34 = *(_OWORD *)v35;
                if ( NextProcess[84] )
                {
                  v165 = *(_DWORD *)(NextProcess[84] + 1468);
                }
                else
                {
                  v165 = 0;
                }
                if ( *((_DWORD *)NextProcess + 17) )
                {
                  goto LABEL_174;
                }
                if ( KeHeteroSystem )
                {
                  v72 = KiProcessPolicyToQosMappingTable[(int)KeGetProcessPpmPolicy((__int64)NextProcess)];
                  if ( v72 != 7 || (v73 = 1, v71 != 1) )
                  {
                    v73 = 0;
                  }
                  if ( PpmPerfQosEnabled && (((v72 - 1) & 0xFFFFFFFA) == 0 || v73) )
                  {
LABEL_174:
                    *(_DWORD *)v161 |= 0x20u;
                  }
                }
                if ( v89 )
                {
                  RtlCopyToUser(Destination, &v157, 0x170uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(Destination, &v157, 0x170uLL);
                }
              }
              if ( a5 != 148 )
              {
                goto LABEL_54;
              }
              v54 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v54 + 48), 1u);
              v56 = **(unsigned __int8 ***)(v54 + 152);
              v57 = 4 * v56[1];
              v58 = v57 + 8;
              if ( (unsigned int)(v57 + 8) <= 0x44 )
              {
                memmove(v167, v56, v58);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v54 + 48));
              KeLeaveCriticalRegion();
              v110 = v57 + 8;
              PackageSize = 254LL;
              AppIdSize = 130LL;
              v94 = RtlQueryPackageIdentity((HANDLE)v54, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
              if ( v94 < 0 )
              {
                PackageSize = 0LL;
                AppIdSize = 0LL;
              }
              ObFastDereferenceObject(NextProcess + 73, v54, 0x746C6644u);
              v59 = (v57 + 15) & 0xFFFFFFF8;
              v105 = v59;
              v60 = v59 + v7;
              if ( v59 + v7 < v7 )
              {
                v60 = -1;
                v14 = -1073741675;
              }
              else
              {
                v14 = 0;
              }
              v93 = v60;
              v7 = v60;
              v94 = v14;
              if ( v14 >= 0 )
              {
                v92 += v59;
                v97 = v92;
                v61 = v92;
                v110 = v92;
                v28 = a2;
                if ( v60 <= a2 )
                {
                  if ( v89 )
                  {
                    RtlWriteULongToUser((_DWORD *)Destination + 13, 368);
                  }
                  else
                  {
                    *((_DWORD *)Destination + 13) = 368;
                  }
                  v78 = v58;
                  v79 = (char *)v103;
                  if ( v89 )
                  {
                    RtlCopyToUser(v103, v167, v78);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(v103, v167, v78);
                  }
                  v62 = v98;
                  v63 = &v79[v59];
                  v103 = v63;
                  v99 = v63;
                  v28 = a2;
                }
                else
                {
                  v91 = -1073741820;
                  v62 = v98;
                  if ( !v98 )
                  {
                    goto LABEL_203;
                  }
                  v63 = (char *)v103;
                }
                v29 = 4294967294LL;
                if ( PackageSize - 1 > 0xFFFFFFFE )
                {
                  v37 = v92;
                  goto LABEL_127;
                }
                v105 = PackageSize;
                v81 = PackageSize + v7;
                if ( (unsigned int)PackageSize + v7 < v7 )
                {
                  v81 = -1;
                  v14 = -1073741675;
                }
                else
                {
                  v14 = 0;
                }
                v93 = v81;
                v7 = v81;
                v94 = v14;
                if ( v14 >= 0 )
                {
                  v37 = v61 + PackageSize;
                  v92 = v61 + PackageSize;
                  v97 = v61 + PackageSize;
                  if ( v81 > (unsigned int)v28 )
                  {
                    v91 = -1073741820;
                    if ( !v62 )
                    {
                      goto LABEL_203;
                    }
                  }
                  else
                  {
                    v82 = (_DWORD)v63 - (_DWORD)Destination;
                    v83 = (int *)((char *)Destination + 56);
                    v84 = v89;
                    if ( v89 )
                    {
                      RtlWriteULongToUser(v83, v82);
                    }
                    else
                    {
                      *v83 = v82;
                    }
                    if ( v84 )
                    {
                      RtlCopyToUser(v63, PackageFullName, (unsigned int)PackageSize);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(v63, PackageFullName, (unsigned int)PackageSize);
                    }
                    v37 = v92;
                    v29 = 4294967294LL;
                    v63 += (unsigned int)PackageSize;
                    v103 = v63;
                    v99 = v63;
                  }
LABEL_127:
                  if ( AppIdSize - 1 > 0xFFFFFFFE )
                  {
                    goto LABEL_55;
                  }
                  v105 = AppIdSize;
                  v64 = AppIdSize + v7;
                  if ( (unsigned int)AppIdSize + v7 < v7 )
                  {
                    v64 = -1;
                    v14 = -1073741675;
                  }
                  else
                  {
                    v14 = 0;
                  }
                  v93 = v64;
                  v7 = v64;
                  v94 = v14;
                  if ( v14 >= 0 )
                  {
                    v37 += AppIdSize;
                    v92 = v37;
                    v97 = v37;
                    v39 = a2;
                    if ( v64 <= a2 )
                    {
                      v65 = (_DWORD)v63 - (_DWORD)Destination;
                      v66 = (int *)((char *)Destination + 336);
                      v67 = v89;
                      if ( v89 )
                      {
                        RtlWriteULongToUser(v66, v65);
                      }
                      else
                      {
                        *v66 = v65;
                      }
                      if ( v67 )
                      {
                        RtlCopyToUser(v63, AppId, (unsigned int)AppIdSize);
                      }
                      else
                      {
                        RtlCopyVolatileMemory(v63, AppId, (unsigned int)AppIdSize);
                      }
                      v37 = v92;
                      v38 = v98;
                      v103 = &v63[(unsigned int)AppIdSize];
                      v99 = v103;
                      goto LABEL_56;
                    }
                    v91 = -1073741820;
                    v38 = v98;
                    if ( v98 )
                    {
                      goto LABEL_57;
                    }
LABEL_203:
                    v21 = (PVOID *)Object;
LABEL_257:
                    if ( NextProcess && NextProcess != PsIdleProcess )
                    {
                      ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
                    }
                    if ( v21 && v21[68] != PsIdleProcess )
                    {
                      ObfDereferenceObjectWithTag(v21, 'nEsP');
                    }
                    return (unsigned int)v91;
                  }
                }
              }
LABEL_194:
              v91 = v14;
              goto LABEL_203;
            }
            if ( (unsigned __int8)NextProcessThread[1] )
            {
LABEL_17:
              v19 = v21;
              continue;
            }
            break;
          }
          v22 = v7 + v104;
          if ( v7 + v104 < v7 )
          {
            v7 = -1;
            v93 = -1;
            v23 = -1073741675;
          }
          else
          {
            v7 += v104;
            v93 = v22;
            v23 = 0;
          }
          v94 = v23;
          if ( v23 < 0 )
          {
            v91 = v23;
            goto LABEL_257;
          }
          v24 = v104 + v92;
          v92 = v24;
          v97 = v24;
          if ( v7 > a2 )
          {
            v91 = -1073741820;
            if ( !v98 )
            {
              goto LABEL_203;
            }
            goto LABEL_37;
          }
          KeQueryValuesThread((__int64)Object, &v124);
          if ( BYTE8(v124) == 4 )
          {
            v92 = v24 - v104;
            v97 = v24 - v104;
            v7 -= v104;
            v93 = v7;
LABEL_37:
            v21 = (PVOID *)Object;
            goto LABEL_17;
          }
          memset_0(Source, 0, 0x88uLL);
          v132 = v124;
          v138 = BYTE8(v124);
          v139 = BYTE9(v124);
          v135 = SBYTE10(v124);
          v136 = SBYTE11(v124);
          v25 = Object;
          Source[0] = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 163);
          Source[1] = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 183);
          Source[2] = *((_QWORD *)Object + 152);
          v137 = *((_DWORD *)Object + 85);
          v134 = *(_OWORD *)((char *)Object + 1288);
          if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
          {
            v26 = (const void *)*((_QWORD *)Object + 172);
          }
          else if ( (*((_DWORD *)Object + 362) & 8) != 0 )
          {
            v26 = 0LL;
          }
          else
          {
            v26 = (const void *)*((_QWORD *)Object + 156);
            _InterlockedOr(v88, 0);
            if ( (*((_DWORD *)v25 + 362) & 8) != 0 )
            {
              v26 = 0LL;
            }
          }
          if ( v109 || IsRestrictedCaller && (IsUserAddress = MmIsUserAddress(v26), v25 = Object, !IsUserAddress) )
          {
            v133 = 0LL;
          }
          else
          {
            v133 = v26;
          }
          if ( !v95 )
          {
LABEL_30:
            v116 = ++v18;
            v27 = v89;
            if ( v89 )
            {
              RtlCopyToUser(v17, Source, Length);
            }
            else
            {
              RtlCopyVolatileMemory(v17, Source, Length);
            }
            if ( v27 )
            {
              RtlWriteULongToUser((_DWORD *)v108 + 1, v18);
            }
            else
            {
              *((_DWORD *)v108 + 1) = v18;
            }
            v17 += v126;
            v99 = v17;
            goto LABEL_37;
          }
          if ( v109 || IsRestrictedCaller )
          {
            v140 = 0LL;
          }
          else
          {
            *(_QWORD *)&v140 = *((_QWORD *)v25 + 7);
            *((_QWORD *)&v140 + 1) = *((_QWORD *)v25 + 6);
          }
          if ( v109 )
          {
LABEL_164:
            v141 = 0LL;
            v25 = Object;
          }
          else
          {
            v80 = *((_QWORD *)v25 + 172);
            if ( IsRestrictedCaller )
            {
              if ( !MmIsUserAddress(*((const void **)v25 + 172)) )
              {
                goto LABEL_164;
              }
              v25 = Object;
            }
            v141 = v80;
          }
          v142 = *((_QWORD *)v25 + 30);
          v143 = 0LL;
          v144 = 0LL;
          v145 = 0LL;
          goto LABEL_30;
        }
LABEL_243:
        v91 = v70;
        goto LABEL_203;
      }
      v107 = &v125[v7];
      v37 = v121;
      v92 = v121;
      v97 = v121;
      if ( v49 < v7 )
      {
        v7 = v28;
        v93 = v28;
        v14 = -1073741675;
      }
      else
      {
        v7 += v121;
        v93 = v49;
        v14 = 0;
      }
      v94 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_194;
      }
      if ( v7 > a2 )
      {
        v91 = -1073741820;
        if ( !v98 )
        {
          goto LABEL_203;
        }
      }
      if ( v91 >= 0 )
      {
        v128 = 0LL;
        v129 = 0LL;
        v130 = 0LL;
        *((_QWORD *)&v128 + 1) = NextProcess[58];
        *(_QWORD *)&v129 = NextProcess[90];
        *((_QWORD *)&v129 + 1) = NextProcess[207];
        *((_QWORD *)&v130 + 1) = 0LL;
        LODWORD(v130) = 0;
        if ( PreviousMode )
        {
          RtlCopyToUser(v107, &v128, 0x30uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v107, &v128, 0x30uLL);
        }
        v37 = v92;
        v103 = &v117[v7];
        v99 = v103;
      }
    }
LABEL_55:
    v38 = v98;
LABEL_56:
    v39 = a2;
LABEL_57:
    if ( a5 == 253 )
    {
      goto LABEL_69;
    }
    if ( NextProcess == PsIdleProcess )
    {
      v47 = v92;
    }
    else
    {
      if ( NextProcess == (__int64 *)PsInitialSystemProcess )
      {
        v40 = &ExpSystemProcessName;
      }
      else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
      {
        v40 = &ExpSecureSystemProcessName;
      }
      else
      {
        v40 = (__int64 *)L"$&";
        if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0 )
        {
          v40 = (__int64 *)NextProcess[106];
        }
      }
      v41 = *(unsigned __int16 *)v40;
      v105 = v41;
      v110 = v41;
      v29 = v40[1];
      v42 = (_WORD *)v29;
      v122 = (_WORD *)v29;
      if ( a5 != 148 && (_WORD)v41 )
      {
        v42 = (_WORD *)(v29 + 2 * (v41 >> 1));
        v122 = v42;
        while ( v42 != (_WORD *)v29 )
        {
          v122 = --v42;
          if ( *v42 == 92 )
          {
            v122 = ++v42;
            break;
          }
        }
        LODWORD(v41) = v41 - 2 * (((__int64)v42 - v29) >> 1);
        v110 = v41;
      }
      v28 = (unsigned int)v41;
      v43 = (unsigned int)v41;
      v44 = (v41 + 9) & 0xFFFFFFF8;
      v105 = v44;
      if ( v44 + v7 < v7 )
      {
        v7 = -1;
        v93 = -1;
        v14 = -1073741675;
      }
      else
      {
        v7 += v44;
        v93 = v7;
        v14 = 0;
      }
      v94 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_194;
      }
      v45 = v44 + v37;
      v92 = v45;
      v97 = v45;
      if ( v7 <= v39 )
      {
        v68 = v103;
        v119 = v103;
        if ( (_DWORD)v41 )
        {
          if ( v89 )
          {
            RtlCopyToUser(v103, v42, (unsigned int)v41);
          }
          else
          {
            RtlCopyVolatileMemory(v103, v42, (unsigned int)v41);
          }
          v68 = (char *)v103 + 2 * (v43 >> 1);
          v119 = v68;
        }
        LOBYTE(v28) = v89;
        if ( v89 )
        {
          RtlWriteUShortToUser(v68, 0);
          LOBYTE(v28) = v89;
        }
        else
        {
          *v68 = 0;
        }
        v46 = v68 + 1;
        v119 = v46;
        v47 = v92;
      }
      else
      {
        v91 = -1073741820;
        if ( !v38 )
        {
          goto LABEL_203;
        }
        LOWORD(v46) = 0;
        v119 = 0LL;
        LOBYTE(v28) = v89;
        v47 = v45;
      }
      if ( v91 < 0 )
      {
        goto LABEL_69;
      }
      DWORD1(v113) = 0;
      LOWORD(v113) = (_WORD)v46 - (_WORD)v103 - 2;
      WORD1(v113) = v44;
      *((_QWORD *)&v113 + 1) = __PAIR64__(HIDWORD(v99), (unsigned int)v103);
      if ( a5 == 252 )
      {
        v146 = v113;
        v51 = (char *)v107 + 32;
      }
      else
      {
        v147 = v113;
        v51 = v108 + 56;
      }
      v52 = v51 + 2;
      if ( (_BYTE)v28 )
      {
        RtlWriteULongToUser(v51, v113);
        RtlWriteULong64ToUser(v52, *((__int64 *)&v113 + 1));
      }
      else
      {
        *v51 = v113;
        *v52 = *((_QWORD *)&v113 + 1);
      }
    }
    if ( v91 < 0 )
    {
LABEL_69:
      PreviousMode = v89;
      goto LABEL_70;
    }
    if ( a5 == 252 )
    {
      if ( v89 )
      {
        v53 = v107;
        goto LABEL_100;
      }
      v69 = v107;
    }
    else
    {
      if ( v89 )
      {
        v53 = v108;
LABEL_100:
        RtlWriteULongToUser(v53, v47);
        goto LABEL_69;
      }
      v69 = v108;
    }
    *v69 = v47;
    goto LABEL_69;
  }
  return result;
}
