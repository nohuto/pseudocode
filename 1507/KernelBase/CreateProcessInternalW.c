/*
 * XREFs of CreateProcessInternalW @ 0x180024530
 * Callers:
 *     CreateProcessInternalA @ 0x180028030 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x180066090 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x180069C70 (CreateProcessAsUserW.c)
 * Callees:
 *     BasepCreateLowBox @ 0x180006A04 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x1800088A0 (StringCbCopyW.c)
 *     GetEnvironmentVariableW @ 0x18001F770 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 *     GetModuleHandleA @ 0x1800241A0 (GetModuleHandleA.c)
 *     BasepCreateProcessParameters @ 0x180027840 (BasepCreateProcessParameters.c)
 *     IsProcessInJob @ 0x180027CD0 (IsProcessInJob.c)
 *     GetFullPathNameW @ 0x180027E30 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180027E70 (SearchPathW.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepAdjustApplicationPath @ 0x180057A34 (BasepAdjustApplicationPath.c)
 *     BasepConvertWin32AttributeList @ 0x180060C50 (BasepConvertWin32AttributeList.c)
 *     BasepCsrCaptureSxsMessage @ 0x1800631DC (BasepCsrCaptureSxsMessage.c)
 *     BasepUpdateProcessParametersField @ 0x18006C80C (BasepUpdateProcessParametersField.c)
 *     BuildSubSysCommandLine @ 0x18006D810 (BuildSubSysCommandLine.c)
 *     StringCbCatW @ 0x1800713E4 (StringCbCatW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180075F18 (DbgPrint_0.c)
 *     IsBasepProcessInvalidImagePresent @ 0x180078A04 (IsBasepProcessInvalidImagePresent.c)
 *     _local_unwind_1 @ 0x180079184 (_local_unwind_1.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800A8E94 (BasepIsRealtimeAllowed.c)
 *     BasepGetConsoleHost @ 0x1800C062C (BasepGetConsoleHost.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // rbx
  _QWORD *v12; // r14
  HANDLE ThreadDebugObject; // r12
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // ecx
  ULONG ProcessFlags; // r15d
  ULONG LastErrorValue; // r14d
  const WCHAR *v19; // rax
  STRSAFE_LPCWSTR v20; // rcx
  STRSAFE_LPCWSTR v21; // rbx
  char v22; // r15
  int ExePath; // eax
  ULONG v24; // eax
  DWORD v25; // eax
  STRSAFE_LPCWSTR v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  const WCHAR *v29; // rbx
  PVOID Heap; // rax
  DWORD FullPathNameW; // eax
  NTSTATUS IsProcessAllowed; // eax
  unsigned int v33; // ecx
  HANDLE v34; // rdx
  PVOID v35; // rbx
  unsigned int v36; // r12d
  HANDLE v37; // r14
  __int64 v38; // rdx
  PVOID v39; // rbx
  PWSTR v40; // rcx
  const WCHAR *v41; // rbx
  DWORD FileAttributesW; // eax
  char v43; // r12
  char v44; // r13
  RTL_PATH_TYPE v45; // eax
  const WCHAR *v46; // rcx
  LPCWSTR v47; // r13
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  NTSTATUS v49; // ebx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  char v58; // r15
  char v59; // al
  HANDLE v60; // r12
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int16 v63; // ax
  __int64 v64; // r8
  HANDLE v65; // r15
  __int64 v66; // rdx
  __int64 PebAddressWow64; // rcx
  NTSTATUS v68; // ebx
  NTSTATUS v69; // eax
  char v70; // al
  _QWORD *v71; // rbx
  PVOID v72; // rsi
  NTSTATUS v73; // ecx
  _DWORD *v74; // rbx
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v76; // rax
  unsigned int v77; // r12d
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  WCHAR *v82; // rax
  void *v83; // rax
  __int64 v84; // rax
  _WORD *v85; // rax
  __int64 v86; // rcx
  const wchar_t *v87; // r14
  __int64 v88; // r9
  WCHAR *v89; // rax
  DWORD EnvironmentVariableW; // eax
  __int64 v91; // r8
  NTSTATUS updated; // eax
  __int64 v93; // r14
  SIZE_T v94; // r14
  wchar_t *v95; // rax
  wchar_t *v96; // r13
  wchar_t *v97; // rbx
  char v98; // r14
  HANDLE v99; // r12
  NTSTATUS v100; // ecx
  ULONG v101; // ecx
  NTSTATUS v102; // ecx
  ULONG v103; // ecx
  NTSTATUS v104; // ecx
  HANDLE v105; // r15
  _WORD *v106; // r14
  NTSTATUS v107; // ebx
  __int64 v108; // r8
  unsigned __int16 *v109; // rbx
  char v110; // al
  __int64 v111; // rdx
  __int64 v112; // rcx
  unsigned int v113; // eax
  __int64 ConsoleHost; // rcx
  __int64 v115; // rdx
  __int64 v116; // rcx
  HANDLE v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v121; // rax
  __int64 v122; // rax
  NTSTATUS v123; // ecx
  NTSTATUS v124; // eax
  __int64 v125; // [rsp+0h] [rbp-A48h] BYREF
  __int64 v126; // [rsp+58h] [rbp-9F0h]
  __int64 v127; // [rsp+60h] [rbp-9E8h]
  unsigned int ProcessInternalW; // [rsp+B0h] [rbp-998h]
  char v129; // [rsp+B4h] [rbp-994h] BYREF
  PVOID HeapHandle; // [rsp+B8h] [rbp-990h]
  int v131; // [rsp+C0h] [rbp-988h]
  int v132; // [rsp+C8h] [rbp-980h] BYREF
  char v133; // [rsp+D0h] [rbp-978h]
  unsigned int v134; // [rsp+D4h] [rbp-974h]
  char v135; // [rsp+D8h] [rbp-970h]
  char v136; // [rsp+D9h] [rbp-96Fh]
  char v137[6]; // [rsp+DAh] [rbp-96Eh] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp-968h] BYREF
  unsigned int v139; // [rsp+E8h] [rbp-960h] BYREF
  unsigned int v140; // [rsp+ECh] [rbp-95Ch] BYREF
  char v141; // [rsp+F0h] [rbp-958h]
  char v142; // [rsp+F1h] [rbp-957h] BYREF
  wchar_t v143; // [rsp+F4h] [rbp-954h]
  char v144; // [rsp+F8h] [rbp-950h]
  char v145; // [rsp+F9h] [rbp-94Fh]
  unsigned int v146; // [rsp+FCh] [rbp-94Ch] BYREF
  PCWSTR DosPathName; // [rsp+100h] [rbp-948h] BYREF
  char v148; // [rsp+108h] [rbp-940h]
  BOOL Result; // [rsp+10Ch] [rbp-93Ch] BYREF
  char v150; // [rsp+110h] [rbp-938h]
  PVOID SourceEnvironment; // [rsp+118h] [rbp-930h] BYREF
  NTSTATUS ExitStatus; // [rsp+120h] [rbp-928h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+128h] [rbp-920h] BYREF
  HANDLE FileHandle; // [rsp+130h] [rbp-918h]
  __int64 v155; // [rsp+138h] [rbp-910h] BYREF
  unsigned int v156; // [rsp+140h] [rbp-908h] BYREF
  BOOL v157; // [rsp+144h] [rbp-904h]
  HANDLE ThreadHandle; // [rsp+148h] [rbp-900h] BYREF
  unsigned int v159; // [rsp+150h] [rbp-8F8h] BYREF
  HANDLE TokenHandle; // [rsp+158h] [rbp-8F0h]
  STRSAFE_LPCWSTR v161; // [rsp+160h] [rbp-8E8h]
  PWSTR v162; // [rsp+168h] [rbp-8E0h] BYREF
  HANDLE PebAddressNative; // [rsp+170h] [rbp-8D8h]
  LPCWSTR lpFileName; // [rsp+178h] [rbp-8D0h]
  HANDLE v165; // [rsp+180h] [rbp-8C8h] BYREF
  int v166; // [rsp+188h] [rbp-8C0h] BYREF
  int v167; // [rsp+18Ch] [rbp-8BCh] BYREF
  __int64 v168; // [rsp+190h] [rbp-8B8h] BYREF
  HANDLE v169; // [rsp+198h] [rbp-8B0h] BYREF
  LPWSTR lpBuffer; // [rsp+1A0h] [rbp-8A8h]
  _UNICODE_STRING UnicodeString; // [rsp+1A8h] [rbp-8A0h] BYREF
  LPWSTR v172; // [rsp+1B8h] [rbp-890h]
  _UNICODE_STRING v173; // [rsp+1C0h] [rbp-888h] BYREF
  int v174; // [rsp+1D0h] [rbp-878h] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+1D4h] [rbp-874h] BYREF
  void *v176; // [rsp+1E0h] [rbp-868h]
  int v177; // [rsp+1E8h] [rbp-860h] BYREF
  PVOID v178; // [rsp+1F0h] [rbp-858h]
  unsigned int v179; // [rsp+1F8h] [rbp-850h]
  STRSAFE_LPWSTR pszDest; // [rsp+200h] [rbp-848h]
  int v181; // [rsp+208h] [rbp-840h] BYREF
  PVOID v182; // [rsp+210h] [rbp-838h]
  int v183; // [rsp+218h] [rbp-830h] BYREF
  ULONG CurrentParameterFlags; // [rsp+21Ch] [rbp-82Ch] BYREF
  int v185; // [rsp+220h] [rbp-828h]
  int v186; // [rsp+224h] [rbp-824h] BYREF
  int v187; // [rsp+228h] [rbp-820h] BYREF
  HANDLE ProcessHandle; // [rsp+230h] [rbp-818h] BYREF
  PWSTR SearchPathA[2]; // [rsp+238h] [rbp-810h] BYREF
  __int64 v190; // [rsp+248h] [rbp-800h] BYREF
  PVOID P; // [rsp+250h] [rbp-7F8h]
  int v192; // [rsp+258h] [rbp-7F0h] BYREF
  PVOID Buffer; // [rsp+260h] [rbp-7E8h] BYREF
  HANDLE SectionHandle; // [rsp+268h] [rbp-7E0h]
  STRSAFE_LPCWSTR v195; // [rsp+270h] [rbp-7D8h]
  __int64 v196; // [rsp+278h] [rbp-7D0h] BYREF
  ULONG ManifestSize; // [rsp+280h] [rbp-7C8h]
  unsigned int v198; // [rsp+284h] [rbp-7C4h]
  _UNICODE_STRING DestinationString; // [rsp+290h] [rbp-7B8h] BYREF
  _DWORD v200[2]; // [rsp+2A0h] [rbp-7A8h] BYREF
  _QWORD *v201; // [rsp+2A8h] [rbp-7A0h]
  __int64 v202; // [rsp+2B0h] [rbp-798h] BYREF
  __int64 v203; // [rsp+2B8h] [rbp-790h] BYREF
  struct _PEB *v204; // [rsp+2C0h] [rbp-788h]
  PVOID BaseAddress; // [rsp+2C8h] [rbp-780h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+2D0h] [rbp-778h] BYREF
  PVOID Environment; // [rsp+2D8h] [rbp-770h] BYREF
  int v208; // [rsp+2E0h] [rbp-768h] BYREF
  HANDLE DebugObject; // [rsp+2E8h] [rbp-760h]
  RTL_PATH_TYPE PathType; // [rsp+2F0h] [rbp-758h] BYREF
  ULONG ReturnLength; // [rsp+2F4h] [rbp-754h] BYREF
  int TokenInformation; // [rsp+2F8h] [rbp-750h] BYREF
  ULONG ReturnedLength; // [rsp+2FCh] [rbp-74Ch] BYREF
  WCHAR *v214; // [rsp+300h] [rbp-748h] BYREF
  ULONG Response; // [rsp+308h] [rbp-740h] BYREF
  ULONG v216; // [rsp+30Ch] [rbp-73Ch]
  _UNICODE_STRING v217; // [rsp+310h] [rbp-738h] BYREF
  int v218[4]; // [rsp+320h] [rbp-728h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+330h] [rbp-718h] BYREF
  __int64 v220; // [rsp+390h] [rbp-6B8h]
  _UNICODE_STRING DynamicString; // [rsp+3A0h] [rbp-6A8h] BYREF
  char v222[8]; // [rsp+3B0h] [rbp-698h] BYREF
  __int64 v223; // [rsp+3B8h] [rbp-690h]
  __int64 v224; // [rsp+3C0h] [rbp-688h] BYREF
  __int64 v225; // [rsp+3C8h] [rbp-680h]
  void *v226; // [rsp+3D0h] [rbp-678h]
  ULONGLONG ManifestAddress; // [rsp+3D8h] [rbp-670h]
  char v228[8]; // [rsp+3E0h] [rbp-668h] BYREF
  __int64 v229; // [rsp+3E8h] [rbp-660h]
  __m128i v230; // [rsp+3F0h] [rbp-658h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+400h] [rbp-648h] BYREF
  ULONG_PTR RegionSize; // [rsp+408h] [rbp-640h] BYREF
  PVOID v233; // [rsp+410h] [rbp-638h]
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+418h] [rbp-630h] BYREF
  LPWSTR FilePart; // [rsp+420h] [rbp-628h] BYREF
  __int64 v236; // [rsp+428h] [rbp-620h]
  __int64 v237[2]; // [rsp+430h] [rbp-618h] BYREF
  __int128 v238; // [rsp+440h] [rbp-608h]
  __int128 v239; // [rsp+450h] [rbp-5F8h]
  __int128 v240; // [rsp+460h] [rbp-5E8h]
  __int128 v241; // [rsp+470h] [rbp-5D8h]
  __int128 v242; // [rsp+480h] [rbp-5C8h]
  __int64 v243; // [rsp+490h] [rbp-5B8h]
  _BYTE v244[32]; // [rsp+4A0h] [rbp-5A8h] BYREF
  int v245; // [rsp+4C0h] [rbp-588h]
  unsigned __int16 v246; // [rsp+4C4h] [rbp-584h]
  unsigned __int16 v247; // [rsp+4C6h] [rbp-582h]
  unsigned __int16 v248; // [rsp+4CEh] [rbp-57Ah]
  unsigned __int16 v249; // [rsp+4D0h] [rbp-578h]
  unsigned __int64 Parameters; // [rsp+4E0h] [rbp-568h] BYREF
  __int64 v251; // [rsp+4F0h] [rbp-558h] BYREF
  __int64 *v252; // [rsp+4F8h] [rbp-550h]
  _BYTE v253[96]; // [rsp+500h] [rbp-548h] BYREF
  char v254[48]; // [rsp+560h] [rbp-4E8h] BYREF
  char v255[48]; // [rsp+590h] [rbp-4B8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+5C0h] [rbp-488h] BYREF
  __int64 v257; // [rsp+5E8h] [rbp-460h]
  __int64 v258; // [rsp+5F0h] [rbp-458h]
  __m128i *v259; // [rsp+5F8h] [rbp-450h]
  __int64 v260; // [rsp+600h] [rbp-448h]
  __int64 v261; // [rsp+608h] [rbp-440h]
  __int64 v262; // [rsp+610h] [rbp-438h]
  _BYTE *v263; // [rsp+618h] [rbp-430h]
  __int64 v264; // [rsp+620h] [rbp-428h]
  __int64 v265; // [rsp+628h] [rbp-420h]
  __int64 v266; // [rsp+630h] [rbp-418h]
  HANDLE v267; // [rsp+638h] [rbp-410h]
  __int64 v268; // [rsp+640h] [rbp-408h]
  _BYTE ApiMessage[52]; // [rsp+850h] [rbp-1F8h] BYREF
  NTSTATUS v270; // [rsp+884h] [rbp-1C4h]
  unsigned __int64 v271; // [rsp+890h] [rbp-1B8h] BYREF
  unsigned __int64 v272; // [rsp+898h] [rbp-1B0h]
  __m128i v273; // [rsp+8A0h] [rbp-1A8h]
  unsigned int v274; // [rsp+8B0h] [rbp-198h]
  unsigned int v275; // [rsp+8B4h] [rbp-194h]
  unsigned int v276; // [rsp+8B8h] [rbp-190h]
  __int64 v277; // [rsp+8C0h] [rbp-188h]
  _BYTE v278[4]; // [rsp+8C8h] [rbp-180h] BYREF
  ULONG v279; // [rsp+8CCh] [rbp-17Ch]
  _BYTE v280[12]; // [rsp+960h] [rbp-E8h] BYREF
  __int16 v281; // [rsp+96Ch] [rbp-DCh] BYREF
  _QWORD v282[4]; // [rsp+970h] [rbp-D8h] BYREF
  __int16 v283; // [rsp+990h] [rbp-B8h]

  v252 = &v125;
  v225 = a4;
  v176 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v220 = a5;
  v132 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v11 = a10;
  v236 = a10;
  v12 = a11;
  v201 = a11;
  v161 = 0LL;
  v143 = 0;
  v156 = 0;
  v140 = 0;
  v146 = 0;
  Environment = 0LL;
  P = 0LL;
  SearchPathA[0] = 0LL;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v177 = 0;
  if ( !a2 && !a3 )
  {
    v123 = -1073741776;
LABEL_506:
    BaseSetLastNTError(v123);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v123 = -1073741811;
    goto LABEL_506;
  }
  v165 = 0LL;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  Handle = 0LL;
  ThreadHandle = 0LL;
  ThreadDebugObject = 0LL;
  DebugObject = 0LL;
  lpBuffer = 0LL;
  v178 = 0LL;
  CaptureBuffer = 0LL;
  v192 = 0;
  v182 = 0LL;
  FilePart = 0LL;
  v172 = 0LL;
  v217.Buffer = 0LL;
  v137[0] = 0;
  v136 = 0;
  v133 = 0;
  v135 = 0;
  ProcessHandle = 0LL;
  pszDest = 0LL;
  Buffer = 0LL;
  NumberOfBytesToWrite = 0LL;
  v190 = 0LL;
  v187 = 0;
  v196 = 0LL;
  v159 = 0;
  v181 = 0;
  v203 = 0LL;
  v167 = 0;
  v202 = 0LL;
  v183 = 0;
  ExitStatus = 0;
  v157 = 0;
  v166 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v229 = 0LL;
  v223 = 0LL;
  v224 = 0LL;
  memset_0(v253, 0, 0x58uLL);
  v204 = NtCurrentPeb();
  HeapHandle = v204->ProcessHeap;
  SearchPathA[1] = (PWSTR)HeapHandle;
  *(_DWORD *)&v173.Length = 0;
  v173.Buffer = 0LL;
  v162 = 0LL;
  v169 = 0LL;
  v168 = 0LL;
  v155 = 0LL;
  v145 = 0;
  v142 = 0;
  v14 = v132;
  if ( (v132 & 0x18) == 0x18 )
    goto LABEL_489;
  v15 = 2048LL;
  if ( (v132 & 0x800) != 0 )
  {
    if ( (v132 & 0x1000) == 0 )
      goto LABEL_9;
LABEL_489:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  if ( (v132 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
  {
    v14 = v132 | 0x800;
    v132 |= 0x800u;
  }
LABEL_9:
  if ( (v14 & 0x40) != 0 )
  {
    v129 = 1;
  }
  else if ( (v14 & 0x4000) != 0 )
  {
    v129 = 5;
  }
  else if ( (v14 & 0x20) != 0 )
  {
    v129 = 2;
  }
  else if ( (v14 & 0x8000) != 0 )
  {
    v129 = 6;
  }
  else if ( (v14 & 0x80u) != 0 )
  {
    v129 = 3;
  }
  else if ( (v14 & 0x100) != 0 )
  {
    LOBYTE(v15) = v176 != 0LL;
    v129 = (BasepIsRealtimeAllowed(0LL, v15) != 0) + 3;
    v14 = v132;
  }
  else
  {
    v129 = 0;
  }
  v16 = v14 & 0xFFFF3E1F;
  v132 = v16;
  ProcessFlags = v157;
  if ( (v16 & 0x40000) != 0 )
    ProcessFlags = 64;
  if ( (v16 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v16 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v16 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v16 & 3) != 0 )
  {
    v124 = DbgUiConnectToDbg();
    if ( v124 < 0 )
    {
      v123 = v124;
      goto LABEL_506;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v16 = v132;
    if ( (v132 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v257 = 65539LL;
  v258 = 16LL;
  v260 = 0LL;
  v259 = &v230;
  v261 = 6LL;
  v262 = 64LL;
  v264 = 0LL;
  v263 = v244;
  v139 = 3;
  if ( ThreadDebugObject )
  {
    v265 = 393217LL;
    v266 = 8LL;
    v268 = 0LL;
    v267 = ThreadDebugObject;
    v139 = 4;
  }
  if ( v129 )
  {
    v121 = v139;
    AttributeList.Attributes[v121].Attribute = 131080LL;
    AttributeList.Attributes[v121].Size = 1LL;
    AttributeList.Attributes[v121].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v121 * 32) = (ULONG_PTR)&v129;
    ++v139;
    v16 = v132;
  }
  if ( (v16 & 0x4000000) != 0 )
  {
    v208 = 1;
    v122 = v139;
    AttributeList.Attributes[v122].Attribute = 131081LL;
    AttributeList.Attributes[v122].Size = 4LL;
    AttributeList.Attributes[v122].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v122 * 32) = (ULONG_PTR)&v208;
    ++v139;
    v16 = v132;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  if ( SourceEnvironment && (v16 & 0x400) == 0 )
  {
    v27 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v131 = v27;
    if ( v27 < 0 )
    {
      BaseSetLastNTError(v27);
      local_unwind_1(v252, &loc_180082A78);
      goto LABEL_342;
    }
    SourceEnvironment = Environment;
    v16 = v132 | 0x400;
    v132 |= 0x400u;
  }
  *(_OWORD *)v237 = *(_OWORD *)v11;
  v238 = *(_OWORD *)(v11 + 16);
  v239 = *(_OWORD *)(v11 + 32);
  v240 = *(_OWORD *)(v11 + 48);
  v241 = *(_OWORD *)(v11 + 64);
  v242 = *(_OWORD *)(v11 + 80);
  v243 = *(_QWORD *)(v11 + 96);
  if ( (v16 & 0x80000) != 0 )
  {
    if ( LODWORD(v237[0]) == 112 )
    {
      v74 = *(_DWORD **)(v11 + 104);
      if ( !v74 )
        goto LABEL_55;
      IsProcessAllowed = BasepConvertWin32AttributeList(
                           (int)v74,
                           0,
                           (int)&v166,
                           (int)&v173,
                           (__int64)&v168,
                           (__int64)&v142,
                           (__int64)&ProcessHandle,
                           (__int64)&v224,
                           (__int64)&v251,
                           (__int64)&v202,
                           (__int64)&AttributeList,
                           (__int64)&v139,
                           v127);
      v131 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_343;
      if ( (*v74 & 0x100) == 0 || !v168 && !ProcessHandle )
      {
        if ( (v166 & 4) != 0 )
        {
          ProcessFlags |= 0x400u;
          v157 = ProcessFlags;
        }
        LOWORD(v16) = v132;
        goto LABEL_55;
      }
    }
LABEL_342:
    v73 = -1073741811;
    goto LABEL_218;
  }
LABEL_55:
  if ( (v16 & 0x800) == 0 )
  {
    v28 = -1LL;
    if ( ProcessHandle )
      v28 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v28, 0LL, &Result) && Result )
      v132 = v132 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v240) & 0x100) != 0 && (WORD6(v240) & 0x600) != 0 )
    HIDWORD(v240) &= ~0x100u;
  v29 = lpFileName;
  if ( lpFileName )
  {
    Heap = RtlAllocateHeap(HeapHandle, 0, 0x206uLL);
    v182 = Heap;
    if ( !Heap )
    {
      v73 = -1073741801;
      goto LABEL_218;
    }
    FullPathNameW = GetFullPathNameW(v29, 0x103u, (LPWSTR)Heap, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      v101 = 267;
      goto LABEL_347;
    }
    if ( !FullPathNameW )
      goto LABEL_219;
    lpFileName = (LPCWSTR)v182;
  }
  IsProcessAllowed = BaseFormatObjectAttributes((__int64)v254, v225, 0LL, (__int64 *)&ProcessObjectAttributes);
  v131 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_343;
  IsProcessAllowed = BaseFormatObjectAttributes((__int64)v255, v220, 0LL, (__int64 *)&ThreadObjectAttributes);
  v131 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_343;
  v33 = v139;
  v198 = v139;
  v34 = v176;
  v226 = v176;
  v233 = SourceEnvironment;
LABEL_72:
  v134 = v33;
  PebAddressNative = v34;
LABEL_73:
  v35 = HeapHandle;
  while ( 1 )
  {
    v36 = v33;
    v139 = v33;
    if ( !a6 || (v185 = 1, v142) )
      v185 = 0;
    v37 = v34;
    TokenHandle = v34;
    v176 = v34;
    SourceEnvironment = v233;
    if ( lpBuffer )
    {
      RtlFreeHeap(v35, 0, lpBuffer);
      lpBuffer = 0LL;
    }
    if ( P )
    {
      RtlFreeHeap(v35, 0, P);
      P = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    v39 = HeapHandle;
    if ( pszDest )
    {
      RtlFreeHeap(HeapHandle, 0, pszDest);
      pszDest = 0LL;
    }
    if ( FileHandle )
    {
      NtClose(FileHandle);
      FileHandle = 0LL;
    }
    if ( v169 )
    {
      NtClose(v169);
      v169 = 0LL;
    }
    v40 = v162;
    if ( v162 )
    {
      RtlDestroyEnvironment(v162);
      v162 = 0LL;
    }
    if ( ProcessHandle || v145 || !v173.Length && (v204->BitField & 0x10) == 0 )
      goto LABEL_92;
    v145 = 1;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v40, v38) )
      ExePath = BasepAppXExtension(PebAddressNative, &v173, v168, SourceEnvironment, &v155, &v162);
    else
      ExePath = -1073741823;
    v131 = ExePath;
    if ( ExePath < 0 )
    {
      v155 = 0LL;
      v162 = 0LL;
      goto LABEL_351;
    }
    v83 = SourceEnvironment;
    if ( v162 )
      v83 = v162;
    SourceEnvironment = v83;
    if ( !v155 )
    {
      *(_DWORD *)&v173.Length = 0;
      v173.Buffer = 0LL;
LABEL_92:
      v41 = lpFileName;
      goto LABEL_93;
    }
    RtlInitUnicodeString(&v173, *(PCWSTR *)(v155 + 32));
    v84 = v168;
    if ( *(_QWORD *)(v155 + 8) )
      v84 = *(_QWORD *)(v155 + 8);
    v168 = v84;
    if ( !*(_QWORD *)(v155 + 24) )
      goto LABEL_92;
    if ( v182 )
    {
      RtlFreeHeap(v39, 0, v182);
      v182 = 0LL;
    }
    v41 = *(const WCHAR **)(v155 + 24);
    lpFileName = v41;
LABEL_93:
    if ( v168 )
    {
      ExePath = BasepCreateLowBox(PebAddressNative, v168, &v169);
      v131 = ExePath;
      if ( ExePath < 0
        || ((v214 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v81, v80))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v168, SourceEnvironment, &v214)),
            v131 = ExePath,
            ExePath < 0) )
      {
        v169 = 0LL;
        goto LABEL_351;
      }
      if ( v169 )
        v37 = v169;
      TokenHandle = v37;
      v176 = v37;
      v82 = v214;
      if ( v214 )
      {
        if ( v162 )
        {
          RtlDestroyEnvironment(v162);
          v82 = v214;
        }
        v162 = v82;
        SourceEnvironment = v82;
      }
    }
    if ( v41 )
    {
      FileAttributesW = GetFileAttributesW(v41);
      if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
      {
        v103 = 267;
LABEL_359:
        RtlSetLastWin32Error(v103);
        goto LABEL_340;
      }
    }
    if ( v37 )
    {
      v77 = v134;
      v78 = v134;
      AttributeList.Attributes[v78].Attribute = 393218LL;
      AttributeList.Attributes[v78].Size = 8LL;
      AttributeList.Attributes[v78].ReturnLength = 0LL;
      AttributeList.Attributes[v78].Value = (ULONG_PTR)v37;
      v36 = v77 + 1;
      v139 = v36;
    }
    v186 = 0;
    v174 = 0;
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    v157 = ProcessFlags;
    Result = ProcessFlags;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    if ( !v155 || (v85 = *(_WORD **)(v155 + 32)) == 0LL || !*v85 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    if ( !v185 && !v146 && (WORD6(v240) & 0x100) == 0 && !ProcessHandle && (v132 & 0x8000018) == 0 )
    {
      v200[1] = 3;
      v200[0] = v200[0] & 0xFFFFFFE0 | 1;
      v79 = v36;
      AttributeList.Attributes[v79].Attribute = 131082LL;
      AttributeList.Attributes[v79].Size = 8LL;
      AttributeList.Attributes[v79].ReturnLength = 0LL;
      AttributeList.Attributes[v79].Value = (ULONG_PTR)v200;
      v139 = v36 + 1;
    }
    if ( (v132 & 3) == 0 || v204->ReadImageFileExecOptions )
    {
      if ( v135 )
      {
        v135 = 0;
        *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
      *(_BYTE *)&CreateInfo.InitState.1 |= 8u;
    }
    *(_BYTE *)&CreateInfo.InitState.1 |= 1u;
    *((_WORD *)&CreateInfo.InitState.1 + 1) = 0x2000;
    CreateInfo.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v238 )
      *(_QWORD *)&v238 = v204->ProcessParameters->DesktopInfo.Buffer;
    v43 = 0;
    v150 = 0;
    v44 = 0;
    v141 = 0;
    v179 = 1;
    if ( !DosPathName )
    {
      lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !lpBuffer )
      {
LABEL_362:
        v102 = -1073741801;
        goto LABEL_353;
      }
      LastErrorValue = 0;
      v216 = 0;
      v19 = pszSrc;
      DosPathName = pszSrc;
      v20 = pszSrc;
      v161 = pszSrc;
      v21 = pszSrc;
      v195 = pszSrc;
      if ( *pszSrc != 34 )
      {
        v22 = 1;
        v144 = 1;
        goto LABEL_36;
      }
      v22 = 0;
      v144 = 0;
      v21 = pszSrc + 1;
      v195 = pszSrc + 1;
      DosPathName = pszSrc + 1;
      while ( 1 )
      {
        if ( !*v21 )
          goto LABEL_43;
        if ( *v21 == 34 )
          break;
        v195 = ++v21;
        v20 = v21;
        v161 = v21;
      }
      v161 = v21;
      v179 = 0;
LABEL_42:
      v20 = v21;
LABEL_43:
      while ( 2 )
      {
        v143 = *v20;
        *v20 = 0;
        if ( SearchPathA[0] )
        {
          RtlReleasePath(SearchPathA[0]);
          SearchPathA[0] = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, SearchPathA);
        v131 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_351;
        v24 = SearchPathW(SearchPathA[0], DosPathName, L".exe", 0x104u, lpBuffer, 0LL);
        ReturnLength = v24;
        if ( v24 )
        {
          if ( v24 >= 0x104 )
          {
            v104 = -1073741562;
            goto LABEL_365;
          }
          v25 = GetFileAttributesW(lpBuffer);
          if ( v25 != -1 )
          {
            if ( (v25 & 0x10) == 0 )
            {
              *v161 = v143;
              DosPathName = lpBuffer;
              v26 = pszSrc;
              ProcessFlags = Result;
              goto LABEL_112;
            }
            v104 = -1073741638;
LABEL_365:
            BaseSetLastNTError(v104);
          }
        }
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v216 = LastErrorValue;
          Result = v157;
          v134 = v198;
          PebAddressNative = v226;
          v44 = v141;
          v21 = v195;
          v22 = v144;
          TokenHandle = v176;
        }
        *v161 = v143;
        if ( !*v21 || !v22 )
        {
          v103 = LastErrorValue;
          goto LABEL_359;
        }
        v195 = ++v21;
        v20 = v21;
        v161 = v21;
        v43 = 1;
        v150 = 1;
        v179 = 0;
        v19 = pszSrc;
LABEL_36:
        DosPathName = v19;
        while ( *v21 )
        {
          if ( *v21 == 32 || *v21 == 9 )
          {
            v161 = v21;
            goto LABEL_42;
          }
          v195 = ++v21;
          v20 = v21;
          v161 = v21;
        }
        continue;
      }
    }
    v26 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v44 = 1;
      v141 = 1;
      v26 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_112:
    if ( v43 || v44 )
    {
      v93 = -1LL;
      do
        ++v93;
      while ( v26[v93] );
      v94 = 2 * v93 + 6;
      v95 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v94);
      pszDest = v95;
      if ( v95 )
      {
        StringCbCopyW(v95, v94, L"\"");
        v96 = (wchar_t *)v161;
        if ( v43 )
        {
          v143 = *v161;
          *v161 = 0;
        }
        v97 = pszDest;
        StringCbCatW(pszDest, v94, pszSrc);
        StringCbCatW(v97, v94, L"\"");
        if ( v43 )
        {
          *v96 = v143;
          StringCbCatW(v97, v94, v96);
        }
        pszSrc = pszDest;
      }
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v103 = 3;
      goto LABEL_359;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v131 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_351;
    v45 = RtlDetermineDosPathNameType_U(DosPathName);
    PathType = v45;
    if ( (unsigned int)(v45 - 1) > 1 && (unsigned int)(v45 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
      v131 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_351;
      DestinationString = DynamicString;
      P = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( v155 )
      v46 = *(const WCHAR **)(v155 + 16);
    else
      v46 = 0LL;
    v47 = lpFileName;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                          DosPathName,
                                                          v46,
                                                          v173.Length != 0,
                                                          SourceEnvironment,
                                                          (__int64)v237,
                                                          v132,
                                                          v185,
                                                          ProcessFlags,
                                                          v224);
    if ( !ProcessParameters )
      goto LABEL_219;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v139 + 8;
    v49 = NtCreateUserProcess(
            &Handle,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            ProcessFlags,
            1u,
            ProcessParameters,
            &CreateInfo,
            &AttributeList);
    v131 = v49;
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v49 >= 0 )
      goto LABEL_122;
    Handle = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_217;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( !RtlIsDosDeviceName_U(DosPathName) )
        goto LABEL_217;
      v101 = 1200;
      goto LABEL_347;
    }
    v86 = (unsigned int)(CreateInfo.State - 2);
    if ( CreateInfo.State == PsCreateFailOnSectionCreate )
    {
      FileHandle = CreateInfo.FailSection.FileHandle;
      if ( v49 == -1073741790 )
      {
        v101 = 5;
        goto LABEL_347;
      }
      if ( v133 )
      {
LABEL_217:
        v73 = v49;
LABEL_218:
        BaseSetLastNTError(v73);
        goto LABEL_219;
      }
      if ( v49 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v87 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4];
        if ( !_wcsnicmp(v87, L".bat", 4uLL) || !_wcsnicmp(v87, L".cmd", 4uLL) )
        {
          v136 = 1;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v86, v50) )
          {
            LOWORD(v88) = MEMORY[0x7FFE026A];
            ProcessInternalW = BasepQueryAppCompat(
                                 0LL,
                                 0LL,
                                 0LL,
                                 v88,
                                 FileHandle,
                                 Handle,
                                 DestinationString.Buffer,
                                 SourceEnvironment,
                                 &v173,
                                 &v196,
                                 (char *)&NumberOfBytesToWrite + 4,
                                 &v190,
                                 &v187,
                                 &v181,
                                 &v203,
                                 &v167,
                                 &v186,
                                 &v174,
                                 &v177,
                                 &v202,
                                 &v183);
          }
          else
          {
            ProcessInternalW = 1;
          }
          if ( !ProcessInternalW )
            goto LABEL_220;
          v89 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v172 = v89;
          if ( !v89 )
            goto LABEL_362;
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v89, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v102 = -1073741809;
LABEL_353:
            BaseSetLastNTError(v102);
LABEL_340:
            ProcessInternalW = 0;
            goto LABEL_220;
          }
          if ( !EnvironmentVariableW )
          {
            v109 = v172;
            if ( GetEnvironmentVariableW(L"SystemRoot", v172, 0xF3u) - 1 > 0xF1 )
            {
              v102 = -1073741565;
              goto LABEL_353;
            }
            RtlStringCchCatW(v109, 0x104uLL, L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v172, 0x107uLL, L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(v179, v172, v91, pszSrc, &v217) )
            goto LABEL_340;
          pszSrc = v217.Buffer;
          DosPathName = 0LL;
          v133 = 1;
          ProcessFlags = v157;
          v33 = v198;
          v34 = v226;
          goto LABEL_72;
        }
      }
      if ( (v132 & 0x2000000) != 0 )
        goto LABEL_330;
      v98 = 1;
      v148 = 1;
      if ( v49 == -1073741541 )
        goto LABEL_329;
      if ( v49 == -1073741521 )
      {
        if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v86, v50)
          || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
        {
          goto LABEL_328;
        }
      }
      else if ( v49 <= -1073741521 || v49 > -1073741519 && v49 != -1073741209 )
      {
LABEL_328:
        v98 = 0;
        v148 = 0;
      }
LABEL_329:
      if ( !v98 )
      {
LABEL_330:
        v99 = TokenHandle;
        goto LABEL_331;
      }
      v110 = IsBasepProcessInvalidImagePresent(v86, v50);
      v99 = TokenHandle;
      if ( v110 )
        ExePath = BasepCheckWinSaferRestrictions(TokenHandle, DosPathName, FileHandle, &v173);
      else
        ExePath = 0;
      if ( ExePath < 0 )
        goto LABEL_351;
LABEL_331:
      if ( v49 == -1073741519 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v86, v50) )
          ProcessInternalW = NtVdm64CreateProcessInternalW(
                               v99,
                               DosPathName,
                               pszSrc,
                               v225,
                               v220,
                               a6,
                               v132,
                               SourceEnvironment,
                               v47,
                               v236,
                               v201,
                               0LL);
        else
          ProcessInternalW = 0;
        if ( !ProcessInternalW
          && NtCurrentTeb()->LastErrorValue == 216
          && (unsigned __int8)IsBasepProcessInvalidImagePresent(v112, v111) )
        {
          RaiseInvalid16BitExeError(&UnicodeString);
        }
        goto LABEL_220;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v86, v50) )
        ProcessInternalW = BasepProcessInvalidImage(
                             (unsigned int)v49,
                             v99,
                             DestinationString.Buffer,
                             &DosPathName,
                             &pszSrc,
                             v47,
                             &v132,
                             &a6,
                             &UnicodeString,
                             v137,
                             &SourceEnvironment,
                             v237,
                             ApiMessage,
                             &v156,
                             &v217,
                             v228,
                             v222,
                             &v140,
                             &v146,
                             &v192,
                             &v165);
      else
        ProcessInternalW = 0;
      if ( !ProcessInternalW )
        goto LABEL_220;
      if ( v165 )
        goto LABEL_200;
      v133 = 1;
LABEL_409:
      v33 = v134;
      v34 = PebAddressNative;
      goto LABEL_73;
    }
    if ( CreateInfo.State == PsCreateFailExeFormat )
    {
      if ( ((CreateInfo.ExeFormat.DllCharacteristics ^ 0x1000) & 0x3000) == 0 )
      {
        v101 = 4251;
        goto LABEL_347;
      }
LABEL_383:
      v101 = 193;
      goto LABEL_347;
    }
    v51 = (unsigned int)(CreateInfo.State - 4);
    if ( CreateInfo.State == PsCreateFailMachineMismatch )
    {
      Response = 6;
      Parameters = (unsigned __int64)&UnicodeString;
      NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
      v101 = 193;
      if ( v204->ImageSubsystemMajorVersion > 3 )
        v101 = 216;
      goto LABEL_347;
    }
    if ( CreateInfo.State != PsCreateFailExeName )
    {
LABEL_122:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      FileHandle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v245 - 2) > 1 )
      {
        v101 = 129;
        goto LABEL_347;
      }
      if ( v247 < 3u || v247 == 3 && v246 < 0xAu )
      {
        v52 = 0;
LABEL_129:
        if ( v52 )
        {
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
          {
            ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
            ManifestSize = CreateInfo.SuccessState.ManifestSize;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v51, v246) )
            v55 = BasepCheckWebBladeHashes(FileHandle);
          else
            v55 = 0;
          if ( v55 != -1073741790 )
          {
            if ( v55 < 0 )
            {
              v101 = 1278;
              goto LABEL_347;
            }
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v54, v53) )
              IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
            else
              IsProcessAllowed = 0;
            v131 = IsProcessAllowed;
            if ( IsProcessAllowed >= 0 )
            {
              if ( !v137[0] && (v132 & 0x800) != 0 )
                v132 &= ~0x800u;
              if ( v146 )
              {
                v165 = Handle;
                if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v57, v56) )
                  ProcessInternalW = BaseUpdateVDMEntry(1LL, &v165, v156, v146);
                else
                  ProcessInternalW = 0;
                if ( !ProcessInternalW )
                {
                  v165 = 0LL;
                  goto LABEL_220;
                }
                v140 |= 2u;
              }
              PebAddressNative = (HANDLE)CreateInfo.SuccessState.PebAddressNative;
              v58 = v133;
              if ( v133 || (v132 & 0x2000000) != 0 )
              {
                v60 = TokenHandle;
                goto LABEL_148;
              }
              v59 = IsBasepProcessInvalidImagePresent(v57, v56);
              v60 = TokenHandle;
              if ( v59 )
                ExePath = BasepCheckWinSaferRestrictions(TokenHandle, DosPathName, FileHandle, &v173);
              else
                ExePath = 0;
              if ( ExePath >= 0 )
              {
LABEL_148:
                memset_0(v278, 0, 0xB8uLL);
                v61 = v249;
                v62 = (unsigned int)v249 - 332;
                if ( v249 == 332 )
                {
                  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
                  {
                    v63 = MEMORY[0x7FFE026A];
                    goto LABEL_152;
                  }
                  LOWORD(v134) = 10;
                }
                else
                {
                  v62 = (unsigned int)v249 - 452;
                  if ( v249 == 452 )
                  {
                    v63 = 5;
LABEL_152:
                    LOWORD(v134) = v63;
                  }
                  else
                  {
                    v62 = (unsigned int)v249 - 34404;
                    if ( v249 == 34404 )
                    {
                      v63 = 9;
                      goto LABEL_152;
                    }
                    if ( v249 != 43620 )
                    {
                      DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v249);
                      v63 = -1;
                      goto LABEL_152;
                    }
                    LOWORD(v134) = 12;
                  }
                }
                if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0
                  && (!v58 || v192 == 1)
                  && (unsigned __int8)IsBasepProcessInvalidImagePresent(v62, v61)
                  && !(unsigned int)BasepQueryAppCompat(
                                      SectionHandle,
                                      v244,
                                      (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                                      (unsigned __int16)v134,
                                      FileHandle,
                                      Handle,
                                      DestinationString.Buffer,
                                      SourceEnvironment,
                                      &v173,
                                      &v196,
                                      (char *)&NumberOfBytesToWrite + 4,
                                      &v190,
                                      &v187,
                                      &v181,
                                      &v203,
                                      &v167,
                                      &v186,
                                      &v174,
                                      &v177,
                                      &v202,
                                      &v183) )
                {
                  goto LABEL_340;
                }
                if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0
                  || ((CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags,
                       v279 = CreateInfo.SuccessState.CurrentParameterFlags,
                       v281 = 0,
                       !(unsigned __int8)IsBasepProcessInvalidImagePresent(&v271, v61))
                    ? (ExePath = 0)
                    : (v155 ? (v64 = *(_QWORD *)(v155 + 24)) : (v64 = 0LL),
                       ExePath = BasepConstructSxsCreateProcessMessage(
                                   &UnicodeString,
                                   &DestinationString,
                                   FileHandle,
                                   Handle,
                                   SectionHandle,
                                   v60,
                                   v186,
                                   v174,
                                   (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                                   v181,
                                   v190,
                                   v187,
                                   (v248 >> 9) & 1,
                                   v64,
                                   PebAddressNative,
                                   ManifestAddress,
                                   ManifestSize,
                                   &CurrentParameterFlags,
                                   v278,
                                   v253)),
                      v131 = ExePath,
                      ExePath >= 0) )
                {
                  v282[3] = CreateInfo.SuccessState.PebAddressWow64;
                  v282[2] = CreateInfo.SuccessState.PebAddressNative;
                  v271 = (unsigned __int64)Handle;
                  v272 = (unsigned __int64)ThreadHandle;
                  v273 = _mm_loadu_si128(&v230);
                  v283 = v134;
                  v274 = v132 & 0xFFFFFFFC;
                  if ( v245 == 2 || v137[0] )
                  {
                    v271 = (unsigned __int64)Handle | 2;
                    ModuleHandleA = GetModuleHandleA(0LL);
                    v76 = RtlImageNtHeader(ModuleHandleA);
                    if ( v76 )
                    {
                      if ( v76->OptionalHeader.Subsystem == 2 )
                        v271 |= 1uLL;
                    }
                  }
                  v65 = TokenHandle;
                  if ( !TokenHandle )
                  {
LABEL_166:
                    if ( (BYTE12(v240) & 0x40) != 0 )
                      v271 |= 1uLL;
                    if ( SBYTE12(v240) < 0 )
                      v271 &= ~1uLL;
                    v275 = v146;
                    if ( v146 )
                    {
                      v113 = v156;
                      if ( v156 )
                      {
                        ConsoleHost = 0LL;
                      }
                      else
                      {
                        ConsoleHost = BasepGetConsoleHost();
                        v113 = v156;
                      }
                      v277 = ConsoleHost;
                      v276 = v113;
                    }
                    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
                      v272 |= 2uLL;
                    ExePath = BasepCsrCaptureSxsMessage(v278, &CaptureBuffer);
                    v131 = ExePath;
                    if ( ExePath < 0 )
                      goto LABEL_351;
                    CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
                    PebAddressWow64 = (unsigned int)v270;
                    if ( v270 < 0 )
                    {
                      BaseSetLastNTError(v270);
                      ExitStatus = v270;
                      goto LABEL_340;
                    }
                    if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                    {
                      CurrentParameterFlags = v279;
                      if ( v279 != CreateInfo.SuccessState.CurrentParameterFlags )
                      {
                        updated = BasepUpdateProcessParametersField(Handle, 8LL, 8, (__int64)&CreateInfo);
                        v131 = updated;
                        if ( updated < 0 )
                        {
                          BaseSetLastNTError(updated);
                          goto LABEL_219;
                        }
                      }
                    }
                    if ( v136
                      || (v166 & 2) != 0
                      || v168
                      || ((v159 |= 1u, !(unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v66))
                        ? (v68 = 0, v131 = 0)
                        : (v68 = BaseCheckElevation(
                                   Handle,
                                   FileHandle,
                                   DestinationString.Buffer,
                                   &v159,
                                   v203,
                                   v280,
                                   v282,
                                   v167,
                                   v65,
                                   0LL,
                                   0LL),
                           v131 = v68),
                          v68 >= 0) )
                    {
                      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                      {
                        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v66) )
                        {
                          LOWORD(v126) = v134;
                          BasepGetAppCompatData(
                            FileHandle,
                            DestinationString.Buffer,
                            v173.Buffer,
                            &v159,
                            v203,
                            v280,
                            &v281,
                            v282,
                            v167,
                            v244,
                            (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                            v126,
                            v177,
                            v202,
                            v183,
                            &v196,
                            (char *)&NumberOfBytesToWrite + 4,
                            &Buffer,
                            &NumberOfBytesToWrite);
                        }
                        if ( Buffer )
                        {
                          BaseAddress = 0LL;
                          RegionSize = (unsigned int)NumberOfBytesToWrite;
                          ExePath = NtAllocateVirtualMemory(Handle, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
                          v131 = ExePath;
                          if ( ExePath < 0 )
                            goto LABEL_351;
                          ExePath = NtWriteVirtualMemory(
                                      Handle,
                                      BaseAddress,
                                      Buffer,
                                      (unsigned int)NumberOfBytesToWrite,
                                      0LL);
                          v131 = ExePath;
                          if ( ExePath < 0 )
                            goto LABEL_351;
                          ExePath = NtWriteVirtualMemory(
                                      Handle,
                                      (char *)PebAddressNative + 728,
                                      &BaseAddress,
                                      8uLL,
                                      0LL);
                          v131 = ExePath;
                          if ( ExePath < 0 )
                            goto LABEL_351;
                          PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
                          if ( CreateInfo.SuccessState.PebAddressWow64 )
                          {
                            v218[0] = (int)BaseAddress;
                            ExePath = NtWriteVirtualMemory(
                                        Handle,
                                        (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                        v218,
                                        4uLL,
                                        0LL);
                            v131 = ExePath;
                          }
                          if ( ExePath < 0 )
                            goto LABEL_351;
                        }
                      }
                      if ( !v136 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                      {
                        ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v66)
                                ? BaseElevationPostProcessing(v159, (unsigned __int16)v134, Handle)
                                : 0;
                        v131 = ExePath;
                        if ( ExePath < 0 )
                          goto LABEL_350;
                      }
                      if ( v155 )
                      {
                        ExePath = BasepPostSuccessAppXExtension(Handle);
                        v131 = ExePath;
                        if ( ExePath < 0 )
                          goto LABEL_350;
                        if ( *(_QWORD *)(v155 + 80) )
                        {
                          ExePath = BasepUpdateProcessParametersField(Handle, 1024LL, 664, (__int64)&CreateInfo);
                          v131 = ExePath;
                        }
                        if ( ExePath < 0 )
                        {
LABEL_350:
                          ExitStatus = ExePath;
                          goto LABEL_351;
                        }
                      }
                      if ( (v132 & 4) != 0 || (v69 = NtResumeThread(ThreadHandle, 0LL), v68 = v69, v131 = v69, v69 >= 0) )
                      {
LABEL_200:
                        ProcessInternalW = 1;
                        v70 = v140;
                        if ( v140 )
                        {
                          v70 = v140 | 8;
                          v140 |= 8u;
                        }
                        v71 = v201;
                        if ( v165 )
                        {
                          if ( v146 == 32 )
                          {
                            *v201 = (unsigned __int64)v165 | 2;
                            if ( (v70 & 4) != 0 )
                              v230 = 0LL;
                          }
                          else
                          {
                            *v201 = (unsigned __int64)v165 | 1;
                          }
                          if ( Handle )
                            NtClose(Handle);
                        }
                        else
                        {
                          *v201 = Handle;
                        }
                        v71[1] = ThreadHandle;
                        *((_DWORD *)v71 + 4) = v230.m128i_i32[0];
                        *((_DWORD *)v71 + 5) = v230.m128i_i32[2];
                        Handle = 0LL;
                        ThreadHandle = 0LL;
                        v72 = HeapHandle;
                        goto LABEL_440;
                      }
                      v100 = v69;
                    }
                    else
                    {
                      if ( v68 == -1073740756
                        && (v166 & 1) == 0
                        && (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v66) )
                      {
                        BaseWriteErrorElevationRequiredEvent();
                      }
                      v100 = v68;
                    }
                    BaseSetLastNTError(v100);
                    ExitStatus = v68;
                    goto LABEL_340;
                  }
                  ExePath = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
                  v131 = ExePath;
                  if ( ExePath >= 0 )
                  {
                    if ( TokenInformation != NtCurrentPeb()->SessionId )
                      v272 |= 1uLL;
                    v65 = v176;
                    goto LABEL_166;
                  }
                }
              }
LABEL_351:
              v102 = ExePath;
              goto LABEL_353;
            }
LABEL_343:
            v73 = IsProcessAllowed;
            goto LABEL_218;
          }
          v101 = 1277;
LABEL_347:
          RtlSetLastWin32Error(v101);
          goto LABEL_219;
        }
      }
      else
      {
        v51 = MEMORY[0x7FFE026C];
        if ( (unsigned int)v247 <= MEMORY[0x7FFE026C]
          && (v247 != MEMORY[0x7FFE026C] || (unsigned int)v246 <= MEMORY[0x7FFE0270]) )
        {
          v52 = 1;
          goto LABEL_129;
        }
      }
      goto LABEL_383;
    }
    v105 = CreateInfo.FailSection.FileHandle;
    if ( !v178 )
    {
      v178 = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
      if ( !v178 )
      {
        NtClose(v105);
        v101 = 8;
        goto LABEL_347;
      }
    }
    v106 = v178;
    v107 = LdrQueryImageFileKeyOption(v105, L"Debugger", 1u, v178, 0x208u, &ReturnedLength);
    v131 = v107;
    NtClose(v105);
    if ( v107 >= 0 && ReturnedLength >= 2 && *v106 )
      break;
    v35 = HeapHandle;
    RtlFreeHeap(HeapHandle, 0, v178);
    v178 = 0LL;
    v135 = 1;
    ProcessFlags = Result;
    v33 = v134;
    v34 = PebAddressNative;
  }
  v106[260] = 0;
  if ( (unsigned int)BuildSubSysCommandLine(3LL, v106, v108, pszSrc, &v217) )
  {
    pszSrc = v217.Buffer;
    DosPathName = 0LL;
    ProcessFlags = Result;
    goto LABEL_409;
  }
LABEL_219:
  ProcessInternalW = 0;
LABEL_220:
  v72 = HeapHandle;
LABEL_440:
  if ( v178 )
    RtlFreeHeap(v72, 0, v178);
  if ( P )
    RtlFreeHeap(v72, 0, P);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v146 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v115) )
    BasepReleaseSxsCreateProcessUtilityStruct(v253);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v155 )
  {
    BasepReleaseAppXContext();
    v155 = 0LL;
  }
  if ( v169 )
    NtClose(v169);
  if ( v162 )
    RtlDestroyEnvironment(v162);
  if ( pszDest )
    RtlFreeHeap(v72, 0, pszDest);
  if ( lpBuffer )
    RtlFreeHeap(v72, 0, lpBuffer);
  if ( v172 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v172);
  if ( v182 )
    RtlFreeHeap(v72, 0, v182);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( SectionHandle )
    NtClose(SectionHandle);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Handle, DebugObject);
    NtTerminateProcess(Handle, ExitStatus);
    NtWaitForSingleObject(Handle, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v117 = Handle;
  if ( Handle )
    NtClose(Handle);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v117, v115) )
    BasepFreeAppCompatData(Buffer, v190, v196);
  RtlFreeUnicodeString(&v217);
  if ( (v229 || v223) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v119, v118) )
    BaseDestroyVDMEnvironment(v228, v222);
  if ( v140 && (v140 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v119, v118) )
      BaseUpdateVDMEntry(0LL, &v156, v140, v146);
    if ( v165 )
      NtClose(v165);
  }
  if ( SearchPathA[0] )
    RtlReleasePath(SearchPathA[0]);
  if ( CaptureBuffer )
    CsrFreeCaptureBuffer(CaptureBuffer);
  return ProcessInternalW;
}
