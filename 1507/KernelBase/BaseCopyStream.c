/*
 * XREFs of BaseCopyStream @ 0x180047104
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18004315C (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 * Callees:
 *     ReadFile @ 0x18001F380 (ReadFile.c)
 *     DeviceIoControl @ 0x18001F800 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180020FF0 (GetOverlappedResult.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     BasepRemoteIsSMBv1 @ 0x180043804 (BasepRemoteIsSMBv1.c)
 *     BasepDisableLocalFileBuffering @ 0x180043A3C (BasepDisableLocalFileBuffering.c)
 *     _PrivCopyOffloadStatus @ 0x1800440A8 (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x180044100 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x180044270 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x180044A60 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x180044B74 (BasepCopySecurityInformation.c)
 *     WriteFile @ 0x180046AE0 (WriteFile.c)
 *     BasepQueryDeviceCharacteristics @ 0x180046D2C (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x180046D80 (CreateEventA.c)
 *     BasepRemoteFile @ 0x180046EF4 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x180046F40 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180046FE0 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x180047028 (BasepSelectReadyChunk.c)
 *     CreateEventW @ 0x180054770 (CreateEventW.c)
 *     CreateThreadpoolWait @ 0x1800657E0 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x18007521C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1800769B4 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x180077FC0 (IsEfsClientQueryProtectorsPresent.c)
 *     __chkstk_1 @ 0x180079178 (__chkstk_1.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180095B20 (BaseMarkFileForDelete.c)
 *     BasepCheckCopyChunkFile @ 0x180095BE4 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x180095F54 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x180096424 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x180096884 (BasepCsvEnableDirectIO.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800969CC (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x180096C40 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800972A8 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x180097B8C (CopyReparsePoint.c)
 *     _TlgCreateWsz @ 0x180097D48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180097D84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180097DB0 (_TlgWrite.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        PLARGE_INTEGER a7,
        int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a17)
{
  LARGE_INTEGER *v18; // r12
  char *v19; // rbx
  int v20; // r13d
  int v21; // edi
  int v22; // r15d
  int *v23; // rdi
  int v24; // eax
  DWORD v25; // r15d
  int v26; // edi
  _BOOL8 v27; // r13
  int ready; // r14d
  char *v29; // rsi
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  char **v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdi
  char **v37; // rax
  DWORD LastError; // eax
  __int64 v39; // rcx
  char **v40; // rax
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  char **v43; // rcx
  __int64 v44; // rcx
  char **v45; // rax
  DWORD v46; // edi
  DWORD v47; // r12d
  DWORD v48; // r15d
  __int64 v49; // rdi
  DWORD v50; // r13d
  char **v51; // rax
  unsigned int v52; // r15d
  HANDLE *v53; // rdi
  HANDLE *v54; // r12
  HANDLE *v55; // rsi
  HANDLE v56; // r13
  int v57; // esi
  HANDLE *v58; // r14
  int v59; // r14d
  int v60; // edi
  unsigned __int64 v61; // rcx
  int *v62; // rax
  int v63; // edi
  int v64; // ebx
  int v65; // esi
  int v66; // edi
  unsigned int v67; // r8d
  unsigned __int64 v68; // rcx
  DWORD v69; // eax
  _DWORD *v70; // r15
  __int64 v71; // rdx
  __int64 *v72; // rcx
  unsigned int v73; // esi
  char *v74; // rdi
  HANDLE v75; // rax
  char *v76; // rax
  SIZE_T v77; // rax
  HANDLE *v78; // r14
  int v79; // r15d
  int v80; // r13d
  __int64 v81; // r12
  __int64 v82; // rsi
  int v83; // r15d
  char *v84; // rdi
  DWORD *v85; // r8
  int v86; // ebx
  int v87; // eax
  _QWORD *v88; // rax
  bool v89; // zf
  char *v90; // r12
  int v91; // r13d
  NTSTATUS v92; // edi
  int v93; // r14d
  const WCHAR *v94; // rsi
  int v95; // ecx
  int v96; // r14d
  ULONG v97; // r14d
  int v98; // eax
  ULONG v99; // r12d
  ACCESS_MASK v100; // r13d
  int v101; // edi
  NTSTATUS v102; // eax
  int v103; // eax
  ULONG v104; // edi
  ULONG Information; // r8d
  ACCESS_MASK v106; // esi
  ULONG v107; // ecx
  PVOID v108; // rdx
  unsigned int v109; // edi
  ULONG v110; // r15d
  int v111; // edi
  NTSTATUS v112; // edi
  int v113; // esi
  int *v114; // r13
  HANDLE *v115; // rdi
  int *v116; // rsi
  unsigned int v117; // ecx
  __int64 v118; // rcx
  NTSTATUS v119; // edi
  ACCESS_MASK v120; // r13d
  int *v121; // rdi
  int v122; // eax
  HANDLE v123; // rdi
  int v124; // ecx
  HANDLE v125; // rsi
  __int64 v126; // rdx
  bool v127; // cf
  ULONG v128; // edi
  BOOL v129; // edi
  __int64 v130; // rdx
  __int64 v131; // rcx
  HANDLE EventA; // r15
  int v133; // esi
  int v134; // eax
  unsigned int v135; // edi
  NTSTATUS v136; // esi
  int v137; // eax
  NTSTATUS v138; // ecx
  ULONG v139; // ecx
  PVOID Heap; // rbx
  NTSTATUS v141; // eax
  unsigned int v142; // edi
  int v143; // edi
  int EncryptedFileVersion; // eax
  ULONG v145; // ecx
  ULONG v146; // ecx
  int v147; // eax
  ULONG v148; // edi
  NTSTATUS inited; // eax
  NTSTATUS v150; // ecx
  HANDLE v151; // rcx
  __int64 v152; // rdx
  HANDLE EventW; // rax
  void *v154; // rsi
  int v155; // edi
  _DWORD *v156; // rax
  NTSTATUS Status; // eax
  unsigned int *v158; // rax
  unsigned int *v159; // rbx
  NTSTATUS v160; // eax
  unsigned int *v161; // rdi
  NTSTATUS v162; // ecx
  int v163; // ecx
  int v164; // edi
  _QWORD *v165; // r8
  int v166; // r14d
  signed int v167; // esi
  int v168; // r12d
  int v169; // r15d
  NTSTATUS v170; // eax
  NTSTATUS v171; // ecx
  HANDLE v172; // rcx
  int v173; // r13d
  NTSTATUS v174; // r15d
  NTSTATUS v175; // ecx
  NTSTATUS v176; // edi
  unsigned int v177; // eax
  int v178; // edi
  int v179; // ecx
  LONG *v180; // rbx
  LONG *v181; // r8
  _QWORD *v182; // rbx
  int v183; // eax
  char *v184; // rcx
  HANDLE v185; // rsi
  unsigned __int64 v186; // rcx
  char *v187; // rax
  char *v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rax
  BOOL IsCopyCancelled; // eax
  NTSTATUS v192; // edi
  _QWORD *v193; // rdx
  HANDLE v194; // rsi
  unsigned __int64 v195; // rdi
  LPCVOID v196; // r10
  int v197; // eax
  _DWORD *v198; // r10
  __int64 v199; // rax
  __int64 v200; // rdx
  BOOL v201; // eax
  int v202; // eax
  _DWORD *v203; // rdi
  _DWORD *v204; // rax
  DWORD v205; // ecx
  int v206; // r15d
  unsigned int v207; // r8d
  int v208; // ecx
  char *v209; // rdx
  __int64 v210; // rcx
  BOOL v211; // eax
  __int64 v212; // r14
  char v213; // al
  HANDLE v214; // rsi
  int v215; // eax
  LPCVOID v216; // r10
  int v217; // eax
  _DWORD *v218; // r10
  BOOL v219; // eax
  DWORD v220; // edi
  _TP_WAIT *v221; // rax
  __int64 v222; // rcx
  char **v223; // rax
  int v224; // eax
  int v225; // r12d
  __int64 v226; // rdi
  char *v227; // rsi
  __int64 v228; // rcx
  char **v229; // rax
  __int64 v230; // rax
  DWORD v231; // r14d
  BOOL v232; // eax
  const void *v233; // rsi
  DWORD v234; // r8d
  char v235; // al
  _QWORD *v236; // r14
  HANDLE v237; // r14
  NTSTATUS v238; // eax
  LPCVOID v239; // r10
  int v240; // eax
  _DWORD *v241; // r10
  _TP_WAIT *v242; // r14
  unsigned int j; // ebx
  wchar_t *v244; // r15
  __int16 v245; // bx
  void *v247; // rcx
  WCHAR *StaticUnicodeBuffer; // rcx
  __int16 *v249; // rdx
  __int64 v250; // rax
  const struct _TlgProvider_t *v251; // rcx
  const struct _TlgProvider_t *v252; // rcx
  NTSTATUS v253; // eax
  NTSTATUS v254; // ecx
  _DWORD *v255; // rdi
  HANDLE v256; // rcx
  WCHAR *v257; // rcx
  __int16 *v258; // rdx
  __int64 v259; // rax
  ULONG LastWin32Error; // esi
  NTSTATUS LastNtStatus; // r14d
  const struct _TlgProvider_t *v262; // rcx
  LPCWSTR v263; // r10
  TraceLoggingHProvider v264; // rcx
  __int64 v265; // [rsp+68h] [rbp-11F8h] BYREF
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+88h] [rbp-11D8h]
  ULONG FsControlCode[2]; // [rsp+90h] [rbp-11D0h]
  PVOID InputBuffer; // [rsp+98h] [rbp-11C8h]
  ULONG InputBufferLength[2]; // [rsp+A0h] [rbp-11C0h]
  PVOID OutputBuffer; // [rsp+A8h] [rbp-11B8h]
  ULONG OutputBufferLength[2]; // [rsp+B0h] [rbp-11B0h]
  ULONG EaLength[2]; // [rsp+B8h] [rbp-11A8h]
  int v273; // [rsp+C0h] [rbp-11A0h]
  int v274; // [rsp+C8h] [rbp-1198h]
  __int64 *v275; // [rsp+D0h] [rbp-1190h]
  __int64 v276; // [rsp+D8h] [rbp-1188h] BYREF
  HANDLE hFile; // [rsp+E0h] [rbp-1180h] BYREF
  NTSTATUS v278; // [rsp+E8h] [rbp-1178h]
  HANDLE *v279; // [rsp+F0h] [rbp-1170h]
  __int64 v280; // [rsp+F8h] [rbp-1168h]
  HANDLE v281; // [rsp+100h] [rbp-1160h]
  HANDLE *v282; // [rsp+108h] [rbp-1158h]
  BOOL OverlappedResult; // [rsp+110h] [rbp-1150h]
  ULONG v284; // [rsp+114h] [rbp-114Ch] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+118h] [rbp-1148h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+11Ch] [rbp-1144h] BYREF
  int v287; // [rsp+120h] [rbp-1140h]
  ULONG ShareAccess; // [rsp+124h] [rbp-113Ch]
  unsigned int v289; // [rsp+128h] [rbp-1138h]
  LONG lDistanceToMove[2]; // [rsp+130h] [rbp-1130h] BYREF
  unsigned int v291; // [rsp+138h] [rbp-1128h]
  DWORD v292; // [rsp+13Ch] [rbp-1124h]
  unsigned int i; // [rsp+140h] [rbp-1120h] BYREF
  int v294; // [rsp+144h] [rbp-111Ch]
  int v295; // [rsp+148h] [rbp-1118h]
  ULONG v296; // [rsp+14Ch] [rbp-1114h]
  unsigned int v297; // [rsp+150h] [rbp-1110h] BYREF
  int v298; // [rsp+154h] [rbp-110Ch]
  ACCESS_MASK v299; // [rsp+158h] [rbp-1108h]
  PVOID EaBuffer; // [rsp+160h] [rbp-1100h] BYREF
  int *v301; // [rsp+168h] [rbp-10F8h]
  int v302; // [rsp+170h] [rbp-10F0h]
  int v303; // [rsp+174h] [rbp-10ECh]
  unsigned int v304; // [rsp+178h] [rbp-10E8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+180h] [rbp-10E0h] BYREF
  int v306; // [rsp+190h] [rbp-10D0h]
  int IsCopyOverSMBCAWithLargeMTU; // [rsp+194h] [rbp-10CCh] BYREF
  unsigned int v308; // [rsp+198h] [rbp-10C8h]
  int v309; // [rsp+19Ch] [rbp-10C4h]
  int v310; // [rsp+1A0h] [rbp-10C0h]
  int v311; // [rsp+1A4h] [rbp-10BCh]
  bool v312; // [rsp+1A8h] [rbp-10B8h] BYREF
  bool v313; // [rsp+1A9h] [rbp-10B7h] BYREF
  int v314; // [rsp+1ACh] [rbp-10B4h]
  unsigned int v315; // [rsp+1B0h] [rbp-10B0h]
  unsigned int v316; // [rsp+1B4h] [rbp-10ACh] BYREF
  char v317[4]; // [rsp+1B8h] [rbp-10A8h] BYREF
  DWORD v318; // [rsp+1BCh] [rbp-10A4h]
  unsigned __int64 v319; // [rsp+1C0h] [rbp-10A0h] BYREF
  LPCVOID v320; // [rsp+1C8h] [rbp-1098h]
  int v321; // [rsp+1D0h] [rbp-1090h]
  BOOL v322; // [rsp+1D4h] [rbp-108Ch]
  ULONG Length; // [rsp+1D8h] [rbp-1088h]
  DWORD *v324; // [rsp+1E0h] [rbp-1080h]
  PLARGE_INTEGER AllocationSize; // [rsp+1E8h] [rbp-1078h]
  int v326; // [rsp+1F0h] [rbp-1070h]
  int v327; // [rsp+1F4h] [rbp-106Ch]
  PVOID v328; // [rsp+1F8h] [rbp-1068h]
  int v329; // [rsp+200h] [rbp-1060h]
  PCWSTR SourceString; // [rsp+208h] [rbp-1058h]
  __int64 v331; // [rsp+210h] [rbp-1050h] BYREF
  __int64 v332; // [rsp+218h] [rbp-1048h]
  int v333; // [rsp+220h] [rbp-1040h]
  LPVOID lpBuffer; // [rsp+228h] [rbp-1038h]
  int v335; // [rsp+230h] [rbp-1030h] BYREF
  int v336; // [rsp+234h] [rbp-102Ch] BYREF
  char *v337; // [rsp+238h] [rbp-1028h] BYREF
  int v338; // [rsp+240h] [rbp-1020h]
  int v339; // [rsp+244h] [rbp-101Ch]
  _IO_STATUS_BLOCK v340; // [rsp+248h] [rbp-1018h] BYREF
  wchar_t *Str; // [rsp+258h] [rbp-1008h]
  PVOID P; // [rsp+260h] [rbp-1000h]
  int v343; // [rsp+268h] [rbp-FF8h]
  int v344; // [rsp+26Ch] [rbp-FF4h]
  DWORD v345; // [rsp+270h] [rbp-FF0h] BYREF
  int v346; // [rsp+274h] [rbp-FECh] BYREF
  ULONG v347; // [rsp+278h] [rbp-FE8h]
  int v348; // [rsp+27Ch] [rbp-FE4h]
  int v349; // [rsp+280h] [rbp-FE0h]
  int v350; // [rsp+284h] [rbp-FDCh] BYREF
  int v351; // [rsp+288h] [rbp-FD8h]
  __int64 v352; // [rsp+290h] [rbp-FD0h]
  PTP_WAIT Wait; // [rsp+298h] [rbp-FC8h]
  HANDLE FileHandle; // [rsp+2A0h] [rbp-FC0h] BYREF
  LPVOID lpInBuffer; // [rsp+2A8h] [rbp-FB8h]
  DWORD v356; // [rsp+2B0h] [rbp-FB0h]
  ULONG v357; // [rsp+2B4h] [rbp-FACh] BYREF
  int v358; // [rsp+2B8h] [rbp-FA8h] BYREF
  int v359; // [rsp+2BCh] [rbp-FA4h]
  DWORD NumberOfBytesWritten; // [rsp+2C0h] [rbp-FA0h] BYREF
  BOOL v361; // [rsp+2C4h] [rbp-F9Ch]
  int v362; // [rsp+2C8h] [rbp-F98h] BYREF
  _DWORD v363[2]; // [rsp+2D0h] [rbp-F90h] BYREF
  ULONG v364; // [rsp+2D8h] [rbp-F88h] BYREF
  PVOID Buffer; // [rsp+2E0h] [rbp-F80h]
  DWORD v366; // [rsp+2E8h] [rbp-F78h] BYREF
  int v367; // [rsp+2ECh] [rbp-F74h]
  DWORD v368; // [rsp+2F0h] [rbp-F70h] BYREF
  ULONG v369; // [rsp+2F4h] [rbp-F6Ch]
  int v370; // [rsp+2F8h] [rbp-F68h]
  ACCESS_MASK v371; // [rsp+2FCh] [rbp-F64h] BYREF
  DWORD v372; // [rsp+300h] [rbp-F60h]
  int v373; // [rsp+304h] [rbp-F5Ch]
  struct _OVERLAPPED ApcContext; // [rsp+308h] [rbp-F58h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+328h] [rbp-F38h] BYREF
  PVOID v376; // [rsp+338h] [rbp-F28h]
  SIZE_T Size; // [rsp+340h] [rbp-F20h]
  void *v378; // [rsp+348h] [rbp-F18h]
  LONG DistanceToMoveHigh[2]; // [rsp+350h] [rbp-F10h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+358h] [rbp-F08h] BYREF
  HANDLE *v381; // [rsp+380h] [rbp-EE0h]
  __int64 v382; // [rsp+388h] [rbp-ED8h]
  HANDLE v383; // [rsp+390h] [rbp-ED0h]
  __int64 v384; // [rsp+398h] [rbp-EC8h]
  wchar_t *v385; // [rsp+3A0h] [rbp-EC0h]
  HANDLE v386; // [rsp+3A8h] [rbp-EB8h] BYREF
  char FsInformation[4]; // [rsp+3B0h] [rbp-EB0h] BYREF
  int v388; // [rsp+3B4h] [rbp-EACh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+3B8h] [rbp-EA8h] BYREF
  int *v390; // [rsp+3E8h] [rbp-E78h]
  PLARGE_INTEGER v391; // [rsp+3F0h] [rbp-E70h]
  _WORD v392[4]; // [rsp+3F8h] [rbp-E68h] BYREF
  unsigned int *v393; // [rsp+400h] [rbp-E60h]
  LONG v394[2]; // [rsp+408h] [rbp-E58h] BYREF
  HANDLE *v395; // [rsp+410h] [rbp-E50h]
  const void *v396; // [rsp+418h] [rbp-E48h]
  unsigned int *v397; // [rsp+420h] [rbp-E40h]
  __int64 v398; // [rsp+428h] [rbp-E38h]
  LONG v399[2]; // [rsp+430h] [rbp-E30h] BYREF
  __int64 v400; // [rsp+438h] [rbp-E28h]
  _OBJECT_ATTRIBUTES v401; // [rsp+440h] [rbp-E20h] BYREF
  _IO_STATUS_BLOCK v402; // [rsp+470h] [rbp-DF0h] BYREF
  _UNICODE_STRING v403; // [rsp+480h] [rbp-DE0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+490h] [rbp-DD0h] BYREF
  _OBJECT_ATTRIBUTES v405; // [rsp+4A0h] [rbp-DC0h] BYREF
  _IO_STATUS_BLOCK v406; // [rsp+4D0h] [rbp-D90h] BYREF
  _BYTE FileInformation[32]; // [rsp+4E0h] [rbp-D80h] BYREF
  int v408; // [rsp+500h] [rbp-D60h]
  GUID ActivityId; // [rsp+508h] [rbp-D58h] BYREF
  _DWORD v410[2]; // [rsp+518h] [rbp-D48h] BYREF
  __int16 v411; // [rsp+520h] [rbp-D40h]
  GUID pActivityId; // [rsp+528h] [rbp-D38h] BYREF
  int OutBuffer; // [rsp+538h] [rbp-D28h] BYREF
  __int64 v414; // [rsp+53Ch] [rbp-D24h]
  _QWORD v415[4]; // [rsp+548h] [rbp-D18h] BYREF
  char v416[8]; // [rsp+568h] [rbp-CF8h] BYREF
  __int64 v417; // [rsp+570h] [rbp-CF0h]
  __int128 v418; // [rsp+578h] [rbp-CE8h] BYREF
  __int64 v419; // [rsp+588h] [rbp-CD8h]
  __int64 v420; // [rsp+590h] [rbp-CD0h]
  _BYTE v421[20]; // [rsp+598h] [rbp-CC8h] BYREF
  unsigned int v422; // [rsp+5ACh] [rbp-CB4h]
  unsigned __int16 v423[2]; // [rsp+5B0h] [rbp-CB0h] BYREF
  int v424; // [rsp+5B4h] [rbp-CACh]
  _BYTE v425[32]; // [rsp+5C0h] [rbp-CA0h] BYREF
  unsigned int v426; // [rsp+5E0h] [rbp-C80h]
  int v427[4]; // [rsp+5E8h] [rbp-C78h] BYREF
  _BYTE v428[32]; // [rsp+5F8h] [rbp-C68h] BYREF
  int v429; // [rsp+618h] [rbp-C48h]
  _BYTE v430[32]; // [rsp+620h] [rbp-C40h] BYREF
  int v431; // [rsp+640h] [rbp-C20h]
  _BYTE v432[48]; // [rsp+648h] [rbp-C18h] BYREF
  ULONG v433[2]; // [rsp+678h] [rbp-BE8h] BYREF
  char *v434; // [rsp+680h] [rbp-BE0h]
  unsigned __int64 v435; // [rsp+688h] [rbp-BD8h]
  char *v436; // [rsp+690h] [rbp-BD0h]
  char v437; // [rsp+698h] [rbp-BC8h] BYREF
  int v438; // [rsp+898h] [rbp-9C8h] BYREF
  char *v439; // [rsp+8A0h] [rbp-9C0h]
  char v440; // [rsp+8A8h] [rbp-9B8h] BYREF
  _DWORD v441[3]; // [rsp+AA8h] [rbp-7B8h] BYREF
  WCHAR v442[266]; // [rsp+AB4h] [rbp-7ACh] BYREF
  _BYTE v443[12]; // [rsp+CC8h] [rbp-598h] BYREF
  WCHAR pwsz[266]; // [rsp+CD4h] [rbp-58Ch] BYREF
  __int64 v445; // [rsp+EE8h] [rbp-378h] BYREF
  char *v446; // [rsp+EF0h] [rbp-370h]
  char v447; // [rsp+EF8h] [rbp-368h] BYREF
  char *v448; // [rsp+F00h] [rbp-360h]
  char v449; // [rsp+F08h] [rbp-358h] BYREF
  char *v450; // [rsp+F10h] [rbp-350h]
  char v451[32]; // [rsp+F18h] [rbp-348h] BYREF
  DWORD *v452; // [rsp+F38h] [rbp-328h]
  __int64 v453; // [rsp+F40h] [rbp-320h]
  HANDLE *v454; // [rsp+F48h] [rbp-318h]
  __int64 v455; // [rsp+F50h] [rbp-310h]
  bool *v456; // [rsp+F58h] [rbp-308h]
  __int64 v457; // [rsp+F60h] [rbp-300h]
  bool *v458; // [rsp+F68h] [rbp-2F8h]
  __int64 v459; // [rsp+F70h] [rbp-2F0h]
  ACCESS_MASK *v460; // [rsp+F78h] [rbp-2E8h]
  __int64 v461; // [rsp+F80h] [rbp-2E0h]
  ULONG *v462; // [rsp+F88h] [rbp-2D8h]
  __int64 v463; // [rsp+F90h] [rbp-2D0h]
  char v464[16]; // [rsp+F98h] [rbp-2C8h] BYREF
  char v465[16]; // [rsp+FA8h] [rbp-2B8h] BYREF
  int *v466; // [rsp+FB8h] [rbp-2A8h]
  __int64 v467; // [rsp+FC0h] [rbp-2A0h]
  int *v468; // [rsp+FC8h] [rbp-298h]
  __int64 v469; // [rsp+FD0h] [rbp-290h]
  char v470[16]; // [rsp+FD8h] [rbp-288h] BYREF
  char v471[32]; // [rsp+FE8h] [rbp-278h] BYREF
  __int16 v472; // [rsp+1008h] [rbp-258h] BYREF
  char v473[494]; // [rsp+100Ah] [rbp-256h] BYREF

  SourceString = a4;
  v350 = a3;
  v279 = a2;
  Str = a1;
  v385 = a1;
  v395 = a2;
  v281 = a5;
  v378 = a5;
  v280 = (__int64)a7;
  v391 = a7;
  v301 = a8;
  v282 = a9;
  v398 = (__int64)a9;
  v390 = a10;
  v400 = (__int64)a10;
  v324 = a11;
  v320 = a13;
  v396 = a13;
  v332 = a17;
  hFile = (HANDLE)-1LL;
  v322 = 0;
  v329 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v297 = 0;
  v328 = 0LL;
  v337 = 0LL;
  v292 = 0;
  v315 = 0;
  v276 = *a12;
  CriticalSection.DebugInfo = 0LL;
  memset_0(&CriticalSection.LockCount, 0, 0x38uLL);
  v294 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v289 = 0;
  v310 = 0;
  v335 = 0;
  v336 = 0;
  i = 0;
  NtFileName.Length = 0;
  *(_QWORD *)&NtFileName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtFileName.Buffer + 2) = 0;
  HIWORD(NtFileName.Buffer) = 0;
  Buffer = 0LL;
  P = 0LL;
  v349 = 0;
  v472 = 0;
  memset_0(v473, 0, 0x208uLL);
  v321 = 0;
  v302 = 0;
  v318 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v344 = 0;
  v418 = 0uLL;
  v419 = 0LL;
  v420 = 0LL;
  lpInBuffer = 0LL;
  OutBuffer = 0;
  v414 = 0LL;
  IsCopyOverSMBCAWithLargeMTU = 0;
  v298 = *a8 & 0x11000;
  v331 = 0LL;
  v309 = 1;
  v326 = (*a8 & 0x40000) == 0 && a7->QuadPart >= 0x40000;
  v18 = a7;
  AllocationSize = a7;
  if ( a7 )
  {
    if ( a7->QuadPart < 4096 )
      v18 = 0LL;
    AllocationSize = v18;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v249 = &v472;
    v250 = 4LL;
    do
    {
      *(_OWORD *)v249 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v249 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v249 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v249 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v249 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v249 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v249 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v249 += 64;
      *((_OWORD *)v249 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v250;
    }
    while ( v250 );
    *(_QWORD *)v249 = *(_QWORD *)StaticUnicodeBuffer;
    v249[4] = StaticUnicodeBuffer[4];
    Str = (wchar_t *)&v472;
    v385 = (wchar_t *)&v472;
  }
  v19 = *(char **)lDistanceToMove;
  if ( v276 )
  {
    *(_DWORD *)(v276 + 48) = 2;
    *(LARGE_INTEGER *)(v276 + 56) = *a7;
    *(_QWORD *)(v276 + 64) = v19;
    ++*(_DWORD *)(v276 + 16);
    *(_DWORD *)(v276 + 20) = 1;
    *(_DWORD *)(v276 + 24) = 1235;
    *(_QWORD *)(v276 + 32) = *a2;
    *(_QWORD *)(v276 + 40) = hFile;
    v20 = 0;
    *(_QWORD *)(v276 + 80) = 0LL;
    *(_QWORD *)(v276 + 96) = 0LL;
  }
  else
  {
    v20 = 0;
  }
  v21 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v22 = 0;
  if ( v21 >= 0 )
    v22 = v408;
  v327 = v22;
  ActivityId.Data1 = 0;
  *(_QWORD *)&ActivityId.Data2 = 0LL;
  *(_DWORD *)&ActivityId.Data4[4] = 0;
  pActivityId.Data1 = 0;
  *(_QWORD *)&pActivityId.Data2 = 0LL;
  *(_DWORD *)&pActivityId.Data4[4] = 0;
  if ( (v22 & 0x4010) == 0x4000 )
  {
    EventActivityIdControl(5u, &ActivityId);
    EventActivityIdControl(1u, &pActivityId);
    if ( (unsigned int)dword_1801B5220 > 5 )
    {
      if ( TlgKeywordOn(v251, 0x400000000000uLL) )
        TlgWrite(v252, &unk_18018CF94, &pActivityId, &ActivityId, 2u, (EVENT_DATA_DESCRIPTOR *)v471);
    }
  }
  if ( a5 )
  {
    v408 = 0;
  }
  else if ( v21 < 0 )
  {
    BaseSetLastNTError(v21);
    return 0LL;
  }
  v23 = v301;
  v24 = *v301;
  if ( (*v301 & 2) == 0 )
    goto LABEL_16;
  v20 = 1;
  v295 = 1;
  if ( (v22 & 0x10) != 0 )
  {
    v20 = 0;
    *v301 = v24 & 0xFFFFFFFD;
    *(_WORD *)v320 = 19139;
LABEL_16:
    v295 = 0;
  }
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    if ( v276 )
      *(_DWORD *)(v276 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v403, SourceString);
    v278 = inited;
    if ( inited < 0 )
    {
LABEL_423:
      v150 = inited;
LABEL_425:
      BaseSetLastNTError(v150);
      goto LABEL_91;
    }
    v401.Length = 48;
    v401.RootDirectory = a5;
    v401.Attributes = 0;
    v401.ObjectName = &v403;
    *(_OWORD *)&v401.SecurityDescriptor = 0LL;
    v163 = *v23 & 1;
    v164 = v163 != 0 ? 2 : 5;
    v343 = v164;
    if ( v20 || (*v301 & 0x4000) != 0 )
    {
      v165 = v320;
      v164 = *((_QWORD *)v320 + 5) != 0LL ? 1 : 5;
      v343 = v164;
    }
    else
    {
      v165 = v320;
    }
    v166 = 36;
    v348 = 36;
    v167 = 1074790400;
    v303 = 1074790400;
    if ( (*v301 & 0x180) != 0 )
      v166 = 16420;
    v348 = v166;
    if ( a14 )
    {
      if ( (v166 |= 0x200000u, v348 = v166, v167 = -1072693248, v303 = -1072693248, !v163)
        || !v20 && (*v301 & 0x4000) == 0
        || !v165[5] )
      {
        v164 = 3;
        v343 = 3;
      }
    }
    if ( v167 < 0 )
      v302 = 1;
    EaLength[0] = 0;
    *(_QWORD *)OutputBufferLength = 0LL;
    LODWORD(OutputBuffer) = v166;
    InputBufferLength[0] = v164;
    LODWORD(InputBuffer) = 7;
    FsControlCode[0] = 0;
    if ( !v302 )
    {
      v168 = v167 | 1;
      v169 = NtCreateFile(
               &hFile,
               v167 | 1,
               &v401,
               &IoStatusBlock,
               AllocationSize,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
      v278 = v169;
      if ( v169 >= 0 )
      {
        v302 = 1;
        v167 |= 1u;
        v303 = v168;
        v18 = AllocationSize;
        goto LABEL_520;
      }
      EaLength[0] = 0;
      *(_QWORD *)OutputBufferLength = 0LL;
      LODWORD(OutputBuffer) = v166;
      InputBufferLength[0] = v164;
      LODWORD(InputBuffer) = 7;
      FsControlCode[0] = 0;
      v18 = AllocationSize;
    }
    v278 = NtCreateFile(
             &hFile,
             v167,
             &v401,
             &IoStatusBlock,
             v18,
             FsControlCode[0],
             (ULONG)InputBuffer,
             InputBufferLength[0],
             (ULONG)OutputBuffer,
             *(PVOID *)OutputBufferLength,
             EaLength[0]);
    v169 = v278;
LABEL_520:
    if ( v169 >= 0 )
    {
LABEL_557:
      v298 = 0;
      v322 = 1;
      v23 = v301;
      if ( a14 && ((*(_BYTE *)v301 & 1) == 0 || !v295 && (*v301 & 0x4000) == 0 || !*((_QWORD *)v320 + 5)) )
        SetFilePointer(hFile, 0, 0LL, 0);
      v314 = 0x1000000;
      goto LABEL_100;
    }
    BaseSetLastNTError(v169);
    if ( v169 == -1073741773 && (unsigned __int16)(v403.Buffer[1] - 1) <= 0x1Eu )
    {
      v102 = NtQueryVolumeInformationFile(v281, &v406, v427, 0x10u, FileFsAttributeInformation);
      if ( ((v102 + 0x80000000) & 0x80000000) == 0 && v102 != -2147483643 )
      {
        v278 = v102;
LABEL_360:
        v138 = v102;
        goto LABEL_362;
      }
      if ( (v427[0] & 0x10000) == 0 )
      {
        v278 = 0;
        v289 = 1;
        goto LABEL_91;
      }
    }
    if ( v169 != -1073741790 )
    {
      v138 = v169;
      goto LABEL_362;
    }
    v56 = v281;
    v170 = NtQueryInformationFile(v281, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v278 = v170;
    if ( v170 < 0 )
    {
      v171 = v170;
LABEL_531:
      BaseSetLastNTError(v171);
      goto LABEL_533;
    }
    v173 = v408;
    if ( (v408 & 1) == 0 )
      goto LABEL_91;
    memset_0(FileInformation, 0, 0x28uLL);
    v408 = 128;
    NtSetInformationFile(v281, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    EaLength[0] = 0;
    *(_QWORD *)OutputBufferLength = 0LL;
    LODWORD(OutputBuffer) = v166;
    InputBufferLength[0] = v164;
    LODWORD(InputBuffer) = 7;
    FsControlCode[0] = 0;
    if ( v302 )
    {
      *(_QWORD *)FileInformationClass = v18;
    }
    else
    {
      v174 = NtCreateFile(
               &hFile,
               v167 | 1,
               &v401,
               &IoStatusBlock,
               AllocationSize,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
      v278 = v174;
      if ( v174 >= 0 )
      {
        v302 = 1;
        v303 = v167 | 1;
        goto LABEL_549;
      }
      EaLength[0] = 0;
      *(_QWORD *)OutputBufferLength = 0LL;
      LODWORD(OutputBuffer) = v166;
      InputBufferLength[0] = v164;
      LODWORD(InputBuffer) = 7;
      FsControlCode[0] = 0;
      *(_QWORD *)FileInformationClass = AllocationSize;
    }
    v278 = NtCreateFile(
             &hFile,
             v167,
             &v401,
             &IoStatusBlock,
             *(PLARGE_INTEGER *)FileInformationClass,
             FsControlCode[0],
             (ULONG)InputBuffer,
             InputBufferLength[0],
             (ULONG)OutputBuffer,
             *(PVOID *)OutputBufferLength,
             EaLength[0]);
    v174 = v278;
LABEL_549:
    v408 = v173;
    v56 = v281;
    NtSetInformationFile(v281, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v174 < 0 )
    {
      v175 = v174;
      goto LABEL_552;
    }
    goto LABEL_557;
  }
  v296 = 0;
  v376 = 0LL;
  v347 = 0;
  if ( v20 || (*v23 & 0x4000) != 0 )
  {
    v54 = (HANDLE *)v280;
    v94 = SourceString;
    v78 = v279;
    v137 = BasepOpenRestartableFile(
             *v279,
             SourceString,
             *v23,
             (__int64)v320,
             v280,
             (__int64)a12,
             v408,
             a14,
             (__int64)&IsCopyOverSMBCAWithLargeMTU);
    OverlappedResult = v137;
    if ( v137 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v279) )
        *v324 = 61440;
      v289 = 2;
      v53 = v78;
      goto LABEL_93;
    }
    if ( !v137 )
      goto LABEL_495;
  }
  else
  {
    v94 = SourceString;
  }
  if ( hFile != (HANDLE)-1LL )
  {
    v314 = 0x1000000;
    goto LABEL_271;
  }
  *v23 &= ~0x4000u;
  v95 = *v23;
  v96 = dword_1801B84F8;
  if ( v20 )
    v96 = 32;
  dword_1801B84F8 = v96;
  v296 = 0;
  if ( (v22 & 0x10) != 0 )
  {
    v97 = 16417;
  }
  else
  {
    v97 = v96 | 0x44;
    v296 = v97;
    if ( (v95 & 0x11000) == 0 )
      goto LABEL_212;
    v97 |= 8u;
  }
  v296 = v97;
LABEL_212:
  if ( (v95 & 0x140) != 0 )
  {
    v97 |= 0x4000u;
    v296 = v97;
  }
  v98 = v95 & 1;
  if ( (v22 & 0x10) != 0 )
    v99 = 3 - (v98 != 0);
  else
    v99 = v98 != 0 ? 2 : 5;
  v306 = v99;
  v100 = -1072365440;
  v303 = -1072365440;
  if ( (v22 & 0x10) != 0 )
  {
    v100 = -2146106989;
    v303 = -2146106989;
  }
  v101 = v302;
  if ( (v95 & 0x2010) != 0 )
    v101 = 1;
  v302 = v101;
  if ( (v95 & 0x2040) != 0 )
  {
    v100 |= 0x80000u;
    v303 = v100;
  }
  v314 = 0x1000000;
  if ( (((v95 & 0x2020) != 0) & _bittest(&v350, 0x18u)) != 0 )
  {
    v100 |= 0x1000000u;
    v303 = v100;
  }
  v287 = -1;
  if ( a14 )
  {
    v97 |= 0x200000u;
    v296 = v97;
    v308 = v100 & 0x7FFEFFFF | 0x80000000;
    v100 = v308;
    v303 = v308;
    v99 = 3 - ((v95 & 1) != 0);
    v306 = v99;
    v302 = 1;
  }
  v308 = v97;
  v369 = v99;
  v102 = RtlInitUnicodeStringEx(&DestinationString, v94);
  v278 = v102;
  if ( v102 < 0 )
    goto LABEL_360;
  v361 = v94[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  v103 = RtlDosPathNameToNtPathName_U_WithStatus(v94, &NtFileName, 0LL, 0LL);
  if ( v103 < 0 )
  {
    if ( v103 != -1073741801 && v103 != -1073741670 )
    {
      v139 = 3;
      goto LABEL_366;
    }
    BaseSetLastNTError(v103);
LABEL_342:
    hFile = (HANDLE)-1LL;
    goto LABEL_91;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v411 = 257;
  v410[1] = 2;
  v410[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v410;
  EaBuffer = 0LL;
  P = 0LL;
  v284 = 0;
  Length = 0;
  v278 = NtQueryInformationFile(*v279, &v340, &v357, 4u, FileEaInformation);
  if ( v278 >= 0 && (v104 = v357) != 0 )
  {
    Length = v357;
    do
    {
      Length = 2 * v104;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v104);
      EaBuffer = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        v19 = *(char **)lDistanceToMove;
        v53 = v279;
        goto LABEL_92;
      }
      v104 = Length;
      v141 = NtQueryEaFile(*v279, &v340, Heap, Length, 0, 0LL, 0, 0LL, 1u);
      v278 = v141;
      if ( v141 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        EaBuffer = 0LL;
        P = 0LL;
        v340.Information = 0LL;
        v104 = Length;
        v141 = v278;
      }
    }
    while ( v141 == -2147483643 || v141 == -1073741789 );
    Information = v340.Information;
    v284 = v340.Information;
    Length = v340.Information;
    v19 = *(char **)lDistanceToMove;
    v22 = v327;
    v99 = v306;
    v100 = v303;
  }
  else
  {
    Information = v284;
  }
  v106 = v100;
  DesiredAccess = v100;
  v299 = v100;
  v107 = 0;
  ShareAccess = 0;
  v108 = EaBuffer;
  v376 = EaBuffer;
  v347 = Information;
  v22 &= ~0x1000u;
  v291 = v22;
  v327 = v22;
  if ( (v22 & 0x4010) == 0x4000 && (v99 == 2 || v99 == 5) )
  {
    if ( v99 == 2 )
      v142 = 1;
    else
      v142 = 2;
    v278 = 0;
    v287 = -2;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      v143 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v142, v22 & 0x2FFB6, 0LL);
    else
      v143 = 50;
    if ( v143 )
    {
      v316 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v316);
        if ( !EncryptedFileVersion && v316 - 5 <= 1 || EncryptedFileVersion == 50 )
          v287 = -16386;
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v145 = EncryptedFileVersion;
      else
        v145 = v143;
    }
    else
    {
      v99 = 1;
      v306 = 1;
      v145 = 0;
    }
    RtlSetLastWin32Error(v145);
    Information = v284;
    v108 = EaBuffer;
    v107 = ShareAccess;
  }
LABEL_232:
  v109 = v287;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_251;
      v298 = ((unsigned __int8)v97 >> 3) & 1;
      v316 = v22 & v109;
      v110 = v22 & v109 & 0x2FFB7;
      v106 |= 1u;
      v111 = NtCreateFile(
               &hFile,
               v106,
               &ObjectAttributes,
               &v340,
               AllocationSize,
               v110,
               v107,
               v99,
               v97,
               v108,
               Information);
      v278 = v111;
      if ( v111 >= 0 )
      {
LABEL_235:
        v302 = 1;
        DesiredAccess = v106;
        v299 = v106;
        goto LABEL_236;
      }
      if ( v302 )
      {
        v106 = DesiredAccess;
      }
      else
      {
        DesiredAccess &= ~0x80000000;
        v299 = DesiredAccess;
        v106 = DesiredAccess | 1;
        v111 = NtCreateFile(
                 &hFile,
                 DesiredAccess | 1,
                 &ObjectAttributes,
                 &v340,
                 AllocationSize,
                 v110,
                 ShareAccess,
                 v99,
                 v97,
                 EaBuffer,
                 v284);
        v278 = v111;
        if ( v111 >= 0 )
          goto LABEL_235;
        v106 = DesiredAccess;
        v111 = NtCreateFile(
                 &hFile,
                 DesiredAccess,
                 &ObjectAttributes,
                 &v340,
                 AllocationSize,
                 v110,
                 ShareAccess,
                 v99,
                 v97,
                 EaBuffer,
                 v284);
        v278 = v111;
      }
LABEL_236:
      if ( v111 >= 0 )
        break;
      BaseSetLastNTError(v111);
      if ( (*v301 & 1) != 0 && v111 == -1073741771 )
      {
        v139 = 80;
LABEL_366:
        RtlSetLastWin32Error(v139);
        goto LABEL_342;
      }
      if ( v111 == -1073741638 )
      {
        v146 = 3;
        if ( !v361 )
          v146 = 5;
        RtlSetLastWin32Error(v146);
        goto LABEL_402;
      }
      if ( *(char *)v301 < 0 && v111 == -1073741565 && (*v301 & 1) == 0 )
      {
        v147 = NtCreateFile(&hFile, 0x110000u, &ObjectAttributes, &v340, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
        v278 = v147;
        if ( v147 < 0 )
        {
          BaseSetLastNTError(v147);
LABEL_402:
          hFile = (HANDLE)-1LL;
          goto LABEL_91;
        }
        NtClose(hFile);
        hFile = (HANDLE)-1LL;
        goto LABEL_427;
      }
      if ( GetLastError() == 32 || GetLastError() == 5 )
      {
        v107 = ShareAccess;
        if ( (ShareAccess & 3) != 3 )
        {
          v107 = 3;
          goto LABEL_295;
        }
        if ( (v106 & 0x10000) != 0 )
        {
          v106 &= ~0x10000u;
          DesiredAccess = v106;
          v299 = v106;
          goto LABEL_296;
        }
      }
      if ( EaBuffer && GetLastError() == 282 )
      {
        v349 = 1;
        v108 = 0LL;
        EaBuffer = 0LL;
        v376 = 0LL;
        Information = 0;
        v284 = 0;
        v347 = 0;
        v106 = v100;
        DesiredAccess = v100;
        v299 = v100;
        v107 = 0;
        ShareAccess = 0;
        v22 = v291;
        goto LABEL_232;
      }
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v106 & 0x1000000) != 0 )
      {
        v106 &= ~0x1000000u;
LABEL_426:
        DesiredAccess = v106;
        v299 = v106;
LABEL_427:
        v107 = ShareAccess;
LABEL_296:
        v109 = v287;
LABEL_297:
        v22 = v291;
        goto LABEL_298;
      }
      if ( GetLastError() == 5 && (v106 & 0xC0000) != 0 )
      {
        if ( (v106 & 0x40000) != 0 )
        {
          v106 &= ~0x40000u;
          goto LABEL_319;
        }
        if ( (v106 & 0x80000) != 0 )
        {
          v299 = v106 & 0xFFF7FFFF;
          v106 = v100 & 0x40000 | v106 & 0xFFF7FFFF;
LABEL_319:
          v299 = v106;
          DesiredAccess = v106;
        }
        v107 = 0;
LABEL_295:
        ShareAccess = v107;
        goto LABEL_296;
      }
      v109 = v287;
      if ( _bittest((const signed __int32 *)&v316, 0xEu) )
      {
        v109 = v287 & 0xFFFFBFFF;
        v287 &= ~0x4000u;
        v97 = v308;
        v296 = v308;
        v106 = v100;
        DesiredAccess = v100;
        v299 = v100;
        v107 = 0;
        ShareAccess = 0;
        goto LABEL_297;
      }
      v22 = v291;
      if ( (v291 & 0x110) == 272 && (v287 & 0x100) != 0 )
      {
        v109 = v287 & 0xFFFFFEFF;
        v287 &= ~0x100u;
        v97 = v308;
        v299 = v100;
LABEL_415:
        DesiredAccess = v100;
        v106 = v100;
        v296 = v97;
        v107 = 0;
        ShareAccess = 0;
        goto LABEL_298;
      }
      if ( GetLastError() != 87 && GetLastError() != 183 || (v22 & 0x10) == 0 || v99 != 3 )
      {
        if ( ((unsigned __int8)v100 & (unsigned __int8)v106 & 2) == 0 || (v22 & 0x10) == 0 )
          goto LABEL_342;
        v100 &= ~2u;
        v303 = v100;
        v299 = v100;
        v99 = v369;
        v306 = v369;
        v97 = v308;
        goto LABEL_415;
      }
      v99 = 1;
      v306 = 1;
      v109 = -1;
      v287 = -1;
      v97 = v308;
      v296 = v308;
      v106 = v100;
      DesiredAccess = v100;
      v299 = v100;
      v107 = 0;
      ShareAccess = 0;
      v108 = EaBuffer;
      Information = v284;
    }
    v316 = v291 & 0x10;
    if ( (v291 & 0x10) != 0 && v99 == 1 && (v106 & 2) != 0 && (v97 & 1) != 0 )
    {
      v97 &= ~1u;
      v296 = v97;
      NtClose(hFile);
      v148 = ShareAccess;
      v278 = NtCreateFile(
               &hFile,
               v106,
               &ObjectAttributes,
               &v340,
               AllocationSize,
               v110,
               ShareAccess,
               1u,
               v97,
               EaBuffer,
               v284);
      if ( v278 < 0 )
      {
        v97 |= 1u;
        v296 = v97;
        inited = NtCreateFile(
                   &hFile,
                   v106,
                   &ObjectAttributes,
                   &v340,
                   AllocationSize,
                   v110,
                   v148,
                   1u,
                   v97,
                   EaBuffer,
                   v284);
        v278 = inited;
        if ( inited < 0 )
        {
          hFile = (HANDLE)-1LL;
          goto LABEL_423;
        }
      }
    }
    else if ( (v291 & 0x10) != 0 && v99 == 3 )
    {
      v112 = NtQueryInformationFile(hFile, &IoStatusBlock, v432, 0x28u, FileBasicInformation);
      v278 = v112;
      if ( v112 < 0 )
      {
LABEL_424:
        BaseMarkFileForDelete(hFile);
        v150 = v112;
        goto LABEL_425;
      }
      if ( (v432[32] & 0x10) == 0 )
      {
        BaseMarkFileForDelete(hFile);
        NtClose(hFile);
        hFile = (HANDLE)-1LL;
        v99 = 2;
        v306 = 2;
        v106 &= ~2u;
        goto LABEL_426;
      }
    }
    v112 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v278 = v112;
    if ( v112 < 0 )
      goto LABEL_424;
    if ( (v388 & 0x10) == 0 || (v388 & 0x1000) != 0 )
    {
      v113 = 0;
    }
    else
    {
      v113 = 1;
      if ( *(__int64 *)v280 > 0x800000 )
      {
        IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(hFile);
        goto LABEL_243;
      }
    }
    IsCopyOverSMBCAWithLargeMTU = 0;
LABEL_243:
    if ( v295 || (v97 & 8) != 0 )
      goto LABEL_250;
    v322 = v113 == 0;
    if ( !v113 )
      break;
    if ( (v97 & 0x20) == 0 )
      goto LABEL_247;
LABEL_288:
    v22 = v291;
    v109 = v287;
    if ( (v291 & 1) != 0 && (v287 & 1) != 0 )
    {
      v119 = NtQueryInformationFile(hFile, &IoStatusBlock, v428, 0x28u, FileBasicInformation);
      v278 = v119;
      if ( v119 < 0 )
        goto LABEL_433;
      v429 &= ~1u;
      v429 |= 0x80u;
      v119 = NtSetInformationFile(hFile, &IoStatusBlock, v428, 0x28u, FileBasicInformation);
      v278 = v119;
      if ( v119 < 0 )
        goto LABEL_433;
      v109 = v287 & 0xFFFFFFFE;
      v287 &= ~1u;
    }
    NtClose(hFile);
    hFile = (HANDLE)-1LL;
    if ( IsCopyOverSMBCAWithLargeMTU )
    {
      v97 |= 8u;
      v296 = v97;
    }
    v127 = v316 != 0;
    v316 = -v316;
    v99 = v127 ? 1 : 3;
    v306 = v99;
    if ( v113 )
    {
      v97 &= ~0x20u;
      dword_1801B84F8 = 0;
    }
    else
    {
      v97 |= 0x20u;
      dword_1801B84F8 = 32;
    }
    v296 = v97;
    v106 = DesiredAccess;
    v107 = ShareAccess;
LABEL_298:
    v108 = EaBuffer;
    Information = v284;
  }
  if ( (v97 & 0x20) == 0 )
    goto LABEL_288;
LABEL_247:
  if ( IsCopyOverSMBCAWithLargeMTU )
    goto LABEL_288;
  if ( v113 )
    BasepDisableLocalFileBuffering(hFile);
LABEL_250:
  v22 = v291;
  if ( (v287 & 1) == 0 && (v291 & 1) != 0 )
  {
    v119 = NtQueryInformationFile(hFile, &IoStatusBlock, v430, 0x28u, FileBasicInformation);
    v278 = v119;
    v151 = hFile;
    if ( v119 < 0 )
      goto LABEL_434;
    v431 |= 1u;
    v119 = NtSetInformationFile(hFile, &IoStatusBlock, v430, 0x28u, FileBasicInformation);
    v278 = v119;
    if ( v119 < 0 )
      goto LABEL_433;
  }
LABEL_251:
  v114 = v301;
  if ( v349 && (*(_BYTE *)v301 & 0x10) != 0 )
  {
    v152 = v276;
    if ( v276 )
    {
      *(_DWORD *)(v276 + 20) = 1;
      *(_DWORD *)(v276 + 24) = 282;
      *(_QWORD *)(v276 + 64) = 0LL;
      v115 = v279;
      *(_QWORD *)(v276 + 32) = *v279;
      *(_QWORD *)(v276 + 40) = -1LL;
      v152 = v276;
    }
    else
    {
      v115 = v279;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v152) )
    {
      if ( BasepIsCopyCancelled(v276) )
        BaseMarkFileForDelete(hFile);
      NtClose(hFile);
      goto LABEL_402;
    }
  }
  else
  {
    v115 = v279;
  }
  if ( a14 && hFile != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v154 = EventW;
    if ( !EventW )
      goto LABEL_91;
    v155 = CopyReparsePoint(*v115, hFile, EventW);
    CloseHandle(v154);
    if ( !v155 )
    {
      if ( (*(_BYTE *)v114 & 1) != 0 )
      {
        v317[0] = 1;
        NtSetInformationFile(hFile, &IoStatusBlock, v317, 1u, FileDispositionInformation);
      }
      v55 = v282;
      *v282 = hFile;
      v53 = v279;
      v54 = (HANDLE *)v280;
      goto LABEL_94;
    }
  }
  v116 = (int *)v332;
  *(_DWORD *)v332 = 0;
  i = 0;
  memset_0(v443, 0, 0x218uLL);
  memset_0(v441, 0, 0x218uLL);
  v278 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v441, 0x218u, FileFsAttributeInformation);
  if ( v278 >= 0 )
    *v116 = v441[0];
  v278 = NtQueryInformationFile(hFile, &IoStatusBlock, v425, 0x28u, FileBasicInformation);
  v117 = i;
  if ( v278 >= 0 )
    v117 = v426;
  i = v117;
  v119 = NtQueryVolumeInformationFile(*v279, &IoStatusBlock, v443, 0x218u, FileFsAttributeInformation);
  v278 = v119;
  if ( v119 < 0 )
    goto LABEL_433;
  if ( (v443[0] & 8) != 0 && (v118 = SecurityInfo) != 0 )
  {
    v346 = 0;
    v120 = DesiredAccess;
    v53 = v279;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Str,
                          *v279,
                          v350,
                          (__int64)SourceString,
                          hFile,
                          DesiredAccess,
                          SecurityInfo,
                          v276,
                          *v116,
                          &v346,
                          0) )
    {
      if ( v346 )
      {
        BaseMarkFileForDelete(hFile);
        if ( v276 )
        {
          v156 = *(_DWORD **)(v276 + 112);
          if ( v156 )
            *v156 = 1;
        }
      }
      goto LABEL_92;
    }
  }
  else
  {
    v120 = DesiredAccess;
  }
  v121 = v301;
  if ( (*(_BYTE *)v301 & 0x10) != 0 )
  {
    v351 = 0;
    v129 = (i & 0x800) != 0;
    v339 = v129;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v133 = 0;
    v351 = 0;
    while ( v133 < 2 )
    {
      if ( v129 )
      {
        v129 = 0;
        v339 = 0;
        v134 = BasepCopyCompression(*v279, hFile, v291, i, *(_DWORD *)v332, *v301, EventA, &v276);
      }
      else
      {
        v129 = 1;
        v339 = 1;
        if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent(v131, v130) )
        {
          v275 = &v276;
          v274 = *v301;
          v273 = *(_DWORD *)v332;
          InputBufferLength[0] = v97;
          LODWORD(InputBuffer) = v99;
          v134 = BasepCopyEncryption(
                   *v279,
                   SourceString,
                   &hFile,
                   &ObjectAttributes,
                   v120,
                   ShareAccess,
                   InputBuffer,
                   *(_QWORD *)InputBufferLength,
                   v291,
                   v287,
                   &i,
                   v273,
                   v274,
                   &v276);
        }
        else
        {
          v134 = 0;
        }
      }
      OverlappedResult = v134;
      if ( !v134 )
      {
        CloseHandle(EventA);
        goto LABEL_91;
      }
      v351 = ++v133;
    }
    CloseHandle(EventA);
    v22 = v291;
    v116 = (int *)v332;
  }
  else
  {
    if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent(v118, 0LL) )
    {
      v275 = &v276;
      v274 = *v121;
      v273 = *v116;
      InputBufferLength[0] = v97;
      LODWORD(InputBuffer) = v99;
      v122 = BasepCopyEncryption(
               *v279,
               SourceString,
               &hFile,
               &ObjectAttributes,
               v120,
               ShareAccess,
               InputBuffer,
               *(_QWORD *)InputBufferLength,
               v22,
               v287,
               &i,
               v273,
               v274,
               &v276);
    }
    else
    {
      v122 = 1;
    }
    OverlappedResult = v122;
    if ( !v122 )
      goto LABEL_91;
  }
  v123 = CreateEventA(0LL, 0, 0, 0LL);
  v124 = *v116;
  v125 = hFile;
  if ( (((v22 & 0x8000) != 0 && (v124 & 0x4000000) != 0) & !_bittest((const signed __int32 *)&i, 0xFu)) != 0 )
  {
    Status = NtFsControlFile(*v279, v123, 0LL, 0LL, &v402, 0x9027Cu, 0LL, 0, v423, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v123, 0xFFFFFFFF, 0);
      Status = v402.Status;
    }
    if ( Status >= 0 )
    {
      v363[0] = v423[0];
      v363[1] = v424;
      if ( NtFsControlFile(v125, v123, 0LL, 0LL, &v402, 0x9C280u, v363, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v123, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v123);
  if ( (*v301 & 0x200) == 0 || (v22 & 0x10) == 0 )
    goto LABEL_268;
  v128 = 4096;
  v367 = 4096;
  while ( 2 )
  {
    v158 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v128);
    v159 = v158;
    if ( !v158 )
      goto LABEL_476;
    v160 = NtQueryInformationFile(hFile, &IoStatusBlock, v158, v128, FileStreamInformation);
    v278 = v160;
    if ( v160 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v159);
      v128 *= 2;
      v367 = v128;
      goto LABEL_469;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v159);
LABEL_469:
      v160 = v278;
      v159 = 0LL;
    }
    if ( v160 == -2147483643 || v160 == -1073741789 )
      continue;
    break;
  }
  if ( !v159 )
    goto LABEL_480;
  v161 = v159;
  v397 = v159;
  while ( 2 )
  {
    v392[0] = *((_WORD *)v161 + 2);
    v392[1] = v392[0];
    v393 = v161 + 6;
    v405.Length = 48;
    v405.RootDirectory = hFile;
    v405.Attributes = 64;
    v405.ObjectName = (PUNICODE_STRING)v392;
    *(_OWORD *)&v405.SecurityDescriptor = 0LL;
    v278 = NtCreateFile(&FileHandle, 0x110000u, &v405, &v340, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v278 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v159);
      BaseMarkFileForDelete(hFile);
      v162 = v278;
LABEL_477:
      BaseSetLastNTError(v162);
      v19 = *(char **)lDistanceToMove;
      goto LABEL_91;
    }
    NtClose(FileHandle);
    if ( *v161 )
    {
      v161 = (unsigned int *)((char *)v161 + *v161);
      v397 = v161;
      continue;
    }
    break;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v159);
LABEL_480:
  v19 = *(char **)lDistanceToMove;
  v22 = v327;
LABEL_268:
  if ( v22 != i && (v22 & 0x10) != 0 || (v22 & 0xFFFF0000) != 0 && (v22 & 0xFFFF0000) != (i & 0xFFFF0000) )
  {
    if ( (v22 & 0x10) != 0 )
      v135 = v22 | i;
    else
      v135 = v22 & 0xFFFF0000 | i;
    for ( i = v135; ; i &= ~0x100u )
    {
      memset_0(v425, 0, 0x28uLL);
      v426 = v135;
      v136 = NtSetInformationFile(hFile, &IoStatusBlock, v425, 0x28u, FileBasicInformation);
      v278 = v136;
      if ( v136 >= 0 )
        break;
      if ( (v22 & 0x10) == 0 || (i & 0x100) == 0 )
      {
        BaseMarkFileForDelete(hFile);
        v138 = v136;
        goto LABEL_362;
      }
      v135 = i & 0xFFFFFEFF;
    }
    i = 0;
    v119 = NtQueryInformationFile(hFile, &IoStatusBlock, v425, 0x28u, FileBasicInformation);
    v278 = v119;
    if ( v119 >= 0 )
    {
      i = v426;
      v23 = v301;
      goto LABEL_271;
    }
LABEL_433:
    v151 = hFile;
LABEL_434:
    BaseMarkFileForDelete(v151);
    v138 = v119;
LABEL_362:
    BaseSetLastNTError(v138);
    goto LABEL_91;
  }
  v23 = v301;
LABEL_271:
  if ( (*v23 & 0x100000) != 0 || (v22 & 0x10) != 0 )
  {
    v329 = 1;
    v126 = v276;
    if ( v276 )
    {
      *(_DWORD *)(v276 + 48) = 4;
      *(_DWORD *)(v276 + 20) = 1;
      *(_DWORD *)(v276 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v276 + 64) = 0LL;
      v53 = v279;
      *(_QWORD *)(v276 + 32) = *v279;
      *(_QWORD *)(v276 + 40) = hFile;
      v126 = v276;
    }
    else
    {
      v53 = v279;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v126) || BasepIsCopyCancelled(v276) )
    {
      v289 = 0;
      if ( BasepIsCopyCancelled(v276) )
        BaseMarkFileForDelete(hFile);
    }
    else
    {
      v289 = 1;
    }
    goto LABEL_92;
  }
LABEL_100:
  v57 = v295;
  v58 = v279;
  if ( v295 && !(unsigned int)BasepRemoteFile(*v279) && !(unsigned int)BasepRemoteFile(hFile) )
  {
    *v23 &= ~2u;
    v57 = 0;
    v295 = 0;
    *(_WORD *)v320 = 19139;
  }
  v56 = v281;
  if ( v281 || v298 )
  {
    v176 = NtQueryVolumeInformationFile(*v58, &IoStatusBlock, v421, 0x18u, FileFsSizeInformation);
    v278 = v176;
    if ( v176 < 0
      || (v315 = v422,
          v176 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v421, 0x18u, FileFsSizeInformation),
          v278 = v176,
          v176 < 0) )
    {
      if ( !v56 && !v57 && (*v301 & 0x4000) == 0 )
        BaseMarkFileForDelete(hFile);
      v171 = v176;
      goto LABEL_531;
    }
    v177 = v315;
    if ( v422 > v315 )
      v177 = v422;
    v315 = v177;
  }
  v59 = 1;
  if ( v298 )
    v59 = v315;
  v291 = v59;
  v60 = BasepQueryDeviceCharacteristics(hFile, &v336);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v279, &v335)
    || (v335 & 0x10) == 0 && (v335 & 0x10000) == 0
    || !v60
    || (v336 & 0x10) == 0 && (v336 & 0x10000) == 0 )
  {
    goto LABEL_108;
  }
  v178 = v335 & v336;
  if ( ((unsigned __int8)v335 & (unsigned __int8)v336 & 0x10) != 0 )
    v321 = BasepCheckCopyChunkFile(*v279, hFile, &v418);
  if ( !v321 )
  {
    v127 = (v178 & 0x10000) != 0;
    v53 = v279;
    if ( v127 )
    {
      v321 = BasepCsvCheckCopyChunkFile(*v279, hFile, &v418);
      v179 = v318;
      if ( v321 )
        v179 = 1;
      v318 = v179;
    }
  }
  else
  {
LABEL_108:
    v53 = v279;
  }
  if ( !v57 || !*((_QWORD *)v320 + 5) )
  {
    v61 = *(_QWORD *)v280;
    if ( *(_QWORD *)v280 )
    {
      if ( v298 )
        v61 = ~(v315 - 1LL) & (v315 + v61 - 1);
      v319 = v61;
      v278 = NtSetInformationFile(hFile, &IoStatusBlock, &v319, 8u, FileEndOfFileInformation);
      if ( v278 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v301 & 0x4000) == 0 )
          BaseMarkFileForDelete(hFile);
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
        goto LABEL_554;
      }
    }
  }
  v62 = v301;
  if ( (*v301 & 0x4000) != 0 )
    v19 = (char *)*((_QWORD *)v320 + 5);
  else
    v19 = 0LL;
  *(_QWORD *)lDistanceToMove = v19;
  v329 = 1;
  if ( v276 )
  {
    *(_DWORD *)(v276 + 20) = 1;
    *(_DWORD *)(v276 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v276 + 56) = *(_QWORD *)v280;
    *(_QWORD *)(v276 + 64) = v19;
    *(_QWORD *)(v276 + 32) = *v53;
    *(_QWORD *)(v276 + 40) = hFile;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v276) || BasepIsCopyCancelled(v276) )
    {
      if ( BasepIsCopyCancelled(v276) )
      {
        v172 = hFile;
        if ( v56 )
          v172 = v56;
        BaseMarkFileForDelete(v172);
      }
      BaseSetLastNTError(-1073741248);
      goto LABEL_538;
    }
    v62 = v301;
  }
  if ( !*(_QWORD *)v280 )
  {
    v289 = 1;
    v54 = (HANDLE *)v280;
    goto LABEL_556;
  }
  if ( v57 || (*v62 & 0x4000) != 0 )
  {
    v180 = (LONG *)((char *)v320 + 44);
    SetFilePointer(*v53, *((_DWORD *)v320 + 10), (PLONG)v320 + 11, 0);
    v181 = v180;
    v182 = v320;
    SetFilePointer(hFile, *((_DWORD *)v320 + 10), v181, 0);
    *(_QWORD *)lDistanceToMove = v182[5];
  }
  v63 = v326;
  if ( v326 )
  {
    v86 = BasepRemoteFile(hFile);
    v87 = BasepRemoteFile(*v279);
    v326 = (unsigned int)PrivCopyOffloadCapable(*v279, hFile, v87, v86, &v331) != 0 ? v63 : 0;
  }
  if ( v57 )
  {
    v78 = v279;
    v183 = BasepRemoteFile(*v279);
    v70 = v324;
    if ( v183 )
      *v324 = 61440;
    v77 = (unsigned int)*v70;
  }
  else
  {
    v64 = 0;
    v359 = 0;
    v65 = BasepRemoteFile(*v279);
    v66 = BasepRemoteFile(hFile);
    if ( v65 && (unsigned int)BasepRemoteIsSMBv1(*v279) || v66 && (unsigned int)BasepRemoteIsSMBv1(hFile) )
    {
      v64 = 1;
      v359 = 1;
    }
    if ( IsCopyOverSMBCAWithLargeMTU )
      BasepCopyGetSMBCAChunkInfo(v324, &v297);
    else
      BasepCopyGetChunkInfo(v324, &v297);
    v67 = 0;
    if ( *v324 )
    {
      v70 = v324;
    }
    else
    {
      v68 = *(_QWORD *)v280;
      FileHandle = *(HANDLE *)v280;
      if ( &v265 != (__int64 *)-176LL )
      {
        if ( v64 )
        {
          NumberOfBytesTransferred = 0x8000;
        }
        else if ( IsCopyOverSMBCAWithLargeMTU )
        {
          NumberOfBytesTransferred = 0x800000;
        }
        else
        {
          if ( v68 <= 0x80000 )
          {
            v69 = 0x20000;
            if ( v68 < 0x20000 )
              v69 = v68;
            goto LABEL_137;
          }
          if ( v68 > 0x200000 )
          {
            v69 = 0x100000;
            if ( v68 <= 0x800000 )
              v69 = 0x80000;
LABEL_137:
            NumberOfBytesTransferred = v69;
          }
          else
          {
            NumberOfBytesTransferred = 0x40000;
          }
        }
      }
      v70 = v324;
      *v324 = NumberOfBytesTransferred;
    }
    LODWORD(v71) = v297;
    if ( v297 )
      goto LABEL_601;
    if ( v64 )
    {
      LODWORD(v71) = 16;
      goto LABEL_598;
    }
    if ( IsCopyOverSMBCAWithLargeMTU && *v70 >= 0x800000u )
    {
      LODWORD(v71) = 2;
LABEL_598:
      v297 = v71;
LABEL_601:
      v54 = (HANDLE *)v280;
    }
    else
    {
      v54 = (HANDLE *)v280;
      if ( *(_QWORD *)v280 > (__int64)(unsigned int)(7 * *v70) )
      {
        LODWORD(v71) = 8;
        v297 = 8;
      }
      else
      {
        v71 = ((unsigned int)*v70 + *(_QWORD *)v280 - 1LL) / (unsigned int)*v70;
        v297 = v71;
      }
    }
    if ( !v298 && !v65 )
    {
      if ( !v66 )
        LODWORD(v71) = 1;
      v297 = v71;
    }
    *v70 = ~(v59 - 1) & (v59 + *v70 - 1);
    while ( 1 )
    {
      v304 = v67;
      if ( v67 >= 3 )
        break;
      v72 = &v445 + 2 * v67;
      v72[1] = (__int64)v72;
      *v72 = (__int64)v72;
      ++v67;
    }
    v328 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v71);
    if ( !v328 )
    {
      if ( !v56 && !v295 && (*v301 & 0x4000) == 0 )
        BaseMarkFileForDelete(hFile);
      BaseSetLastNTError(-1073741801);
      v19 = *(char **)lDistanceToMove;
      goto LABEL_540;
    }
    v73 = 0;
    v304 = 0;
    v19 = *(char **)lDistanceToMove;
    while ( v73 < v297 )
    {
      v74 = (char *)v328 + 80 * v73;
      v337 = v74;
      v75 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v74 + 9) = v75;
      if ( !v75 )
        goto LABEL_606;
      *((_DWORD *)v74 + 5) = v73;
      *((_QWORD *)v74 + 3) = &v19[v73 * *v70];
      *((_DWORD *)v74 + 10) = *v70;
      *((_DWORD *)v74 + 4) = 0;
      v76 = v446;
      *(_QWORD *)v74 = &v445;
      *((_QWORD *)v74 + 1) = v76;
      if ( *(__int64 **)v76 != &v445 )
        __fastfail(3u);
      *(_QWORD *)v76 = v74;
      v446 = v74;
      v304 = ++v73;
    }
    v77 = v297 * *v70;
    v78 = v279;
  }
  Size = v77;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v77);
  if ( !lpBuffer )
  {
    if ( !v56 && !v295 && (*v301 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    BaseSetLastNTError(-1073741801);
    v19 = *(char **)lDistanceToMove;
    goto LABEL_533;
  }
  v19 = *(char **)lDistanceToMove;
  if ( v276 )
  {
    v34 = *(_QWORD *)lDistanceToMove % (__int64)(unsigned int)*v70;
    *(_QWORD *)(v276 + 96) = *(_QWORD *)lDistanceToMove / (__int64)(unsigned int)*v70;
  }
  v79 = 0;
  if ( v326 || v321 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
LABEL_606:
      if ( !v56 && !v295 && (*v301 & 0x4000) == 0 )
        BaseMarkFileForDelete(hFile);
      v171 = -1073741801;
      goto LABEL_531;
    }
  }
  v80 = v295;
  v81 = v295;
  v332 = v295;
  if ( !v326 )
    goto LABEL_165;
  v88 = (_QWORD *)v280;
  v89 = *(_QWORD *)v280 == (_QWORD)v19;
  if ( *(_QWORD *)v280 < (__int64)v19 )
    goto LABEL_165;
  v90 = v19;
  v333 = 0;
  if ( v89 )
  {
    v289 = 1;
    v53 = v279;
    v54 = (HANDLE *)v280;
    goto LABEL_93;
  }
  if ( v276 )
  {
    *(_DWORD *)(v276 + 20) = 1;
    *(_DWORD *)(v276 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v276 + 32) = *v78;
    *(_QWORD *)(v276 + 40) = hFile;
    v88 = (_QWORD *)v280;
  }
  v91 = v310;
LABEL_180:
  v415[0] = 32LL;
  v415[1] = 0LL;
  v415[2] = v19;
  v415[3] = (*v88 - (_QWORD)v19 + 0xFFFFFLL) & 0xFFFFFFFFFFF00000uLL;
  v92 = NtFsControlFile(*v78, ApcContext.hEvent, 0LL, &ApcContext, &v340, 0x94264u, v415, 0x20u, &v438, 0x210u);
  v278 = v92;
  if ( v92 == 259 )
    WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
  if ( v92 >= 0 )
    v92 = v340.Status;
  v278 = v92;
  v93 = 1;
  PrivCopyOffloadStatus(1, v92, (_QWORD *)v331);
  if ( v92 >= 0 && v438 == 528 )
  {
    v184 = v439;
    if ( !v439 )
    {
      v289 = 1;
      goto LABEL_91;
    }
    while ( 1 )
    {
      v185 = v19;
      FileHandle = v19;
      *(_QWORD *)v433 = 544LL;
      v434 = v19;
      v186 = (unsigned __int64)&v90[v184 - v19];
      v435 = v186;
      if ( v186 > 0x10000000 )
        v186 = 0x10000000LL;
      v435 = v186;
      v436 = (char *)(v19 - v90);
      v187 = &v437;
      v188 = &v440;
      v189 = 4LL;
      do
      {
        *(_OWORD *)v187 = *(_OWORD *)v188;
        *((_OWORD *)v187 + 1) = *((_OWORD *)v188 + 1);
        *((_OWORD *)v187 + 2) = *((_OWORD *)v188 + 2);
        *((_OWORD *)v187 + 3) = *((_OWORD *)v188 + 3);
        *((_OWORD *)v187 + 4) = *((_OWORD *)v188 + 4);
        *((_OWORD *)v187 + 5) = *((_OWORD *)v188 + 5);
        *((_OWORD *)v187 + 6) = *((_OWORD *)v188 + 6);
        v187 += 128;
        *((_OWORD *)v187 - 1) = *((_OWORD *)v188 + 7);
        v188 += 128;
        --v189;
      }
      while ( v189 );
      if ( v276 )
      {
        *(_DWORD *)(v276 + 48) = 3;
        *(_QWORD *)(v276 + 64) = v19;
        *(_QWORD *)(v276 + 72) = v435;
        *(_QWORD *)(v276 + 80) = *(_QWORD *)(v276 + 96);
        *(_DWORD *)(v276 + 88) |= 1u;
        v190 = *(_QWORD *)v280 - (_QWORD)v19;
        if ( *(_QWORD *)(v276 + 72) > v190 )
          *(_QWORD *)(v276 + 72) = v190;
        if ( v309 && !(unsigned int)BasepCopyFileCallback(1u, v276) || BasepIsCopyCancelled(v276) )
        {
          IsCopyCancelled = BasepIsCopyCancelled(v276);
          v56 = v281;
          if ( IsCopyCancelled && !v281 )
            BaseMarkFileForDelete(hFile);
          v171 = -1073741248;
          goto LABEL_531;
        }
        v309 = 0;
      }
      v192 = NtFsControlFile(hFile, ApcContext.hEvent, 0LL, &ApcContext, &v340, 0x98268u, v433, v433[0], v416, 0x10u);
      v278 = v192;
      if ( v192 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v192 >= 0 )
        v192 = v340.Status;
      v278 = v192;
      PrivCopyOffloadStatus(2, v192, (_QWORD *)v331);
      if ( v192 < 0 )
      {
        v79 = v93;
        v333 = v93;
        if ( v93 && v192 == -1073740699 && !v19 )
          PrivCopyOffloadStatus(2, -1073740700, (_QWORD *)v331);
LABEL_675:
        if ( v79 )
          goto LABEL_186;
        v90 = v19;
        v88 = (_QWORD *)v280;
        v78 = v279;
        if ( (unsigned __int64)v19 >= *(_QWORD *)v280 )
        {
          v54 = (HANDLE *)v280;
          if ( (__int64)v19 > *(_QWORD *)v280 )
          {
            if ( v298 )
            {
              if ( !v321 )
              {
                v319 = *(_QWORD *)v280;
                v202 = NtSetInformationFile(hFile, &IoStatusBlock, &v319, 8u, FileEndOfFileInformation);
                v278 = v202;
                if ( v202 < 0 )
                {
                  BaseSetLastNTError(v202);
                  v289 = 0;
                  goto LABEL_189;
                }
              }
            }
          }
          if ( (__int64)v19 > (__int64)*v54 )
            v19 = (char *)*v54;
          *(_QWORD *)lDistanceToMove = v19;
          v289 = 1;
LABEL_495:
          v53 = v78;
          goto LABEL_93;
        }
        goto LABEL_180;
      }
      v93 = 0;
      v19 += v417;
      *(_QWORD *)lDistanceToMove = v19;
      v310 = ++v91;
      if ( !v332 )
        goto LABEL_655;
      if ( (v91 & 3) == 0 && v19 )
        break;
      v193 = (_QWORD *)v280;
      if ( v19 == *(char **)v280 )
        break;
LABEL_656:
      if ( v276 )
      {
        *(_DWORD *)(v276 + 48) = 4;
        *(_QWORD *)(v276 + 8) += v417;
        *(_QWORD *)(v276 + 64) = v19;
        *(_QWORD *)(v276 + 72) = v417;
        v199 = *v193 - (_QWORD)v185;
        v200 = v276;
        if ( *(_QWORD *)(v276 + 72) > v199 )
        {
          *(_QWORD *)(v276 + 72) = v199;
          v200 = v276;
        }
        if ( !(unsigned int)BasepCopyFileCallback(2u, v200) || BasepIsCopyCancelled(v276) )
        {
          v201 = BasepIsCopyCancelled(v276);
          v56 = v281;
          if ( v201 && !v281 )
            BaseMarkFileForDelete(hFile);
          BaseSetLastNTError(-1073741248);
          v54 = (HANDLE *)v280;
          if ( (__int64)v19 > *(_QWORD *)v280 )
          {
            v19 = *(char **)v280;
            *(_QWORD *)lDistanceToMove = *(_QWORD *)v280;
            goto LABEL_540;
          }
LABEL_668:
          v53 = v279;
          goto LABEL_93;
        }
        ++*(_QWORD *)(v276 + 96);
        v309 = 1;
      }
      v184 = v439;
      if ( v19 - v90 >= (unsigned __int64)v439 )
        goto LABEL_675;
    }
    v194 = hFile;
    if ( v281 )
      v194 = v281;
    v102 = NtFlushBuffersFile(v194, &IoStatusBlock);
    v278 = v102;
    if ( v102 < 0 )
      goto LABEL_360;
    *(_QWORD *)DistanceToMoveHigh = v19;
    v195 = (unsigned __int64)v19;
    if ( (__int64)v19 > *(_QWORD *)v280 )
      v195 = *(_QWORD *)v280;
    *(_QWORD *)DistanceToMoveHigh = v195;
    SetFilePointer(v194, 0, 0LL, 0);
    v196 = v320;
    *((_QWORD *)v320 + 5) = v195;
    v197 = BasepChecksum(v196);
    v198[13] = v197;
    OverlappedResult = WriteFile(v194, v198, 0x38u, &NumberOfBytesWritten, 0LL);
    if ( !OverlappedResult || NumberOfBytesWritten != 56 )
    {
      v54 = (HANDLE *)v280;
      goto LABEL_668;
    }
    v102 = NtFlushBuffersFile(v194, &IoStatusBlock);
    v278 = v102;
    if ( v102 < 0 )
      goto LABEL_360;
    SetFilePointer(v194, v195, &DistanceToMoveHigh[1], 0);
    v185 = FileHandle;
LABEL_655:
    v193 = (_QWORD *)v280;
    goto LABEL_656;
  }
  v333 = 1;
LABEL_186:
  if ( v276 )
    *(_DWORD *)(v276 + 88) &= ~1u;
  v278 = 0;
LABEL_189:
  if ( v331 )
  {
    PrivCopyOffloadStatus(3, 0, (_QWORD *)v331);
    v331 = 0LL;
  }
  v310 = 0;
  v78 = v279;
  SetFilePointer(*v279, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(hFile, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v19 = *(char **)lDistanceToMove;
  v81 = v332;
  v80 = v295;
LABEL_165:
  if ( !v321 )
  {
    LODWORD(v82) = NumberOfBytesTransferred;
    goto LABEL_167;
  }
  v203 = lpInBuffer;
  if ( !lpInBuffer )
  {
    v204 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
    v203 = v204;
    lpInBuffer = v204;
    if ( !v204 )
    {
LABEL_476:
      v162 = -1073741801;
      goto LABEL_477;
    }
    memset_0(v204, 0, 0x1B8uLL);
    v19 = *(char **)lDistanceToMove;
    v80 = v295;
  }
  *(_OWORD *)v203 = v418;
  *((_QWORD *)v203 + 2) = v419;
  v205 = 0x1000000;
  v338 = 0x1000000;
  v206 = v344;
  v54 = (HANDLE *)v280;
  while ( 1 )
  {
    v82 = (_BYTE *)*v54 - v19;
    if ( v82 <= v205 )
    {
      NumberOfBytesTransferred = *(_DWORD *)v54 - (_DWORD)v19;
      if ( v298 )
      {
        LODWORD(v82) = ~(v291 - 1) & v82;
        NumberOfBytesTransferred = v82;
      }
    }
    else
    {
      LODWORD(v82) = v205;
      NumberOfBytesTransferred = v205;
    }
    if ( !(_DWORD)v82 )
      break;
    v203[6] = 0;
    v207 = v82;
    v370 = v82;
    while ( v207 )
    {
      v208 = 0x100000;
      if ( v207 < 0x100000 )
        v208 = v207;
      v203[6 * v203[6] + 12] = v208;
      v209 = &v19[v203[6] << 20];
      *(_QWORD *)&v203[6 * v203[6] + 8] = v209;
      *(_QWORD *)&v203[6 * v203[6] + 10] = v209;
      v210 = (unsigned int)v203[6];
      v207 -= v203[6 * v210 + 12];
      v370 = v207;
      v203[6] = v210 + 1;
    }
    if ( v276 )
    {
      *(_DWORD *)(v276 + 48) = 5;
      *(_QWORD *)(v276 + 56) = *v54;
      *(_QWORD *)(v276 + 64) = v19;
      *(_DWORD *)(v276 + 20) = 1;
      *(_DWORD *)(v276 + 24) = 1235;
      *(_QWORD *)(v276 + 32) = *v78;
      *(_QWORD *)(v276 + 40) = hFile;
      *(_QWORD *)(v276 + 72) = (unsigned int)v82;
      *(_QWORD *)(v276 + 80) = *(_QWORD *)(v276 + 96);
      if ( v309 && !(unsigned int)BasepCopyFileCallback(1u, v276) || BasepIsCopyCancelled(v276) )
      {
        v211 = BasepIsCopyCancelled(v276);
        v56 = v281;
        if ( v211 && !v281 )
          BaseMarkFileForDelete(hFile);
        OverlappedResult = 0;
LABEL_708:
        BaseSetLastNTError(-1073741248);
LABEL_540:
        v53 = v279;
        goto LABEL_541;
      }
      v309 = 0;
    }
    OverlappedResult = DeviceIoControl(
                         hFile,
                         v302 != 0 ? 1328152 : 1344540,
                         v203,
                         24 * v203[6] + 32,
                         &OutBuffer,
                         0xCu,
                         (LPDWORD)&EaBuffer,
                         &ApcContext);
    if ( !OverlappedResult && GetLastError() == 997 )
      OverlappedResult = GetOverlappedResult(hFile, &ApcContext, (LPDWORD)&EaBuffer, 1);
    if ( !OverlappedResult )
    {
      if ( GetLastError() == 87 && !v206 )
      {
        v205 = v414;
        if ( (unsigned int)(v414 - 0x10000) <= 0xF0000 )
        {
          v314 = v414;
          v338 = v414;
          v206 = 1;
          v344 = 1;
          continue;
        }
      }
      if ( !OverlappedResult )
        break;
    }
    v212 = (unsigned int)v82;
    v19 += (unsigned int)v82;
    *(_QWORD *)lDistanceToMove = v19;
    v213 = ++v310;
    if ( v80 && ((v213 & 3) == 0 && v19 || v19 == *v54) )
    {
      v214 = hFile;
      if ( v281 )
        v214 = v281;
      v215 = NtFlushBuffersFile(v214, &IoStatusBlock);
      v278 = v215;
      if ( v215 < 0 )
      {
LABEL_496:
        BaseSetLastNTError(v215);
LABEL_497:
        v53 = v279;
        goto LABEL_93;
      }
      *(_QWORD *)v394 = v19;
      SetFilePointer(v214, 0, 0LL, 0);
      v216 = v320;
      *((_QWORD *)v320 + 5) = v19;
      v217 = BasepChecksum(v216);
      v218[13] = v217;
      OverlappedResult = WriteFile(v214, v218, 0x38u, &v368, 0LL);
      if ( !OverlappedResult || v368 != 56 )
        goto LABEL_497;
      v215 = NtFlushBuffersFile(v214, &IoStatusBlock);
      v278 = v215;
      if ( v215 < 0 )
        goto LABEL_496;
      SetFilePointer(v214, lDistanceToMove[0], &v394[1], 0);
    }
    v205 = v314;
    if ( v276 )
    {
      *(_QWORD *)(v276 + 8) += v212;
      *(_QWORD *)(v276 + 56) = *v54;
      *(_QWORD *)(v276 + 64) = v19;
      *(_DWORD *)(v276 + 20) = 1;
      *(_DWORD *)(v276 + 24) = 1235;
      *(_QWORD *)(v276 + 32) = *v279;
      *(_QWORD *)(v276 + 40) = hFile;
      *(_QWORD *)(v276 + 72) = v212;
      if ( !(unsigned int)BasepCopyFileCallback(2u, v276) || BasepIsCopyCancelled(v276) )
      {
        v219 = BasepIsCopyCancelled(v276);
        v56 = v281;
        if ( v219 && !v281 )
          BaseMarkFileForDelete(hFile);
        goto LABEL_708;
      }
      ++*(_QWORD *)(v276 + 96);
      v309 = 1;
      v205 = v314;
    }
    v78 = v279;
  }
  v220 = v318;
  if ( v318 )
    BasepCsvEnableDirectIO(*v78, hFile);
  if ( OverlappedResult )
  {
    if ( *v54 == v19 )
    {
      v289 = 1;
      goto LABEL_668;
    }
  }
  else if ( v310 && !v220 )
  {
    if ( !v281 && GetLastError() != 1112 && !v80 && (*v301 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    goto LABEL_668;
  }
  SetFilePointer(*v78, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(hFile, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v19 = *(char **)lDistanceToMove;
  v81 = v332;
LABEL_167:
  v83 = v295;
  if ( v295 )
  {
    v84 = v337;
  }
  else
  {
    v34 = 0LL;
    v304 = 0;
    v84 = v337;
    v85 = v324;
    while ( (unsigned int)v34 < v297 )
    {
      v84 = (char *)v328 + 80 * (unsigned int)v34;
      v337 = v84;
      *((_DWORD *)v84 + 5) = v34;
      *((_QWORD *)v84 + 3) = &v19[(unsigned int)v34 * *v85];
      *((_DWORD *)v84 + 10) = *v85;
      v34 = (unsigned int)(v34 + 1);
      v304 = v34;
    }
  }
  if ( v276 && *(_QWORD *)(v276 + 128) )
  {
    v381 = v78;
    v382 = *(_QWORD *)(v276 + 136);
    v383 = hFile;
    v221 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v221;
    if ( !v221 )
      goto LABEL_91;
    TpSetWait(v221, *(HANDLE *)(v276 + 128), 0LL);
  }
  if ( v83 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v294 = 9277;
      v231 = *v324;
      v338 = *v324;
      if ( v276 )
      {
        *(_DWORD *)(v276 + 48) = 3;
        *(_QWORD *)(v276 + 56) = *(_QWORD *)v280;
        *(_QWORD *)(v276 + 64) = v19;
        *(_DWORD *)(v276 + 20) = 1;
        *(_DWORD *)(v276 + 24) = 1235;
        *(_QWORD *)(v276 + 32) = *v279;
        *(_QWORD *)(v276 + 40) = hFile;
        *(_QWORD *)(v276 + 72) = (unsigned int)v82;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v276) || BasepIsCopyCancelled(v276) )
        {
          v232 = BasepIsCopyCancelled(v276);
          v56 = v281;
          if ( v232 && !v281 )
            BaseMarkFileForDelete(hFile);
          if ( *(_DWORD *)(v276 + 104) )
            *(_DWORD *)(v276 + 104) = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_QWORD *)v84 + 1) = v84;
          *(_QWORD *)v84 = v84;
LABEL_812:
          v294 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_533;
        }
      }
      *(_QWORD *)FileInformationClass = 0LL;
      v233 = lpBuffer;
      ready = ReadFile(*v279, lpBuffer, v231, &NumberOfBytesTransferred, 0LL);
      OverlappedResult = ready;
      v294 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready || (v234 = NumberOfBytesTransferred) == 0 )
      {
LABEL_89:
        if ( !ready )
          goto LABEL_845;
        v289 = 1;
LABEL_91:
        v53 = v279;
LABEL_92:
        v54 = (HANDLE *)v280;
LABEL_93:
        v55 = v282;
LABEL_94:
        v56 = v281;
        goto LABEL_849;
      }
      if ( v276 )
        *(_DWORD *)(v276 + 48) = 4;
      if ( !WriteFile(hFile, v233, v234, &NumberOfBytesTransferred, 0LL) )
      {
        v56 = v281;
        if ( !v281 )
          GetLastError();
        goto LABEL_533;
      }
      v82 = NumberOfBytesTransferred;
      v19 += NumberOfBytesTransferred;
      *(_QWORD *)lDistanceToMove = v19;
      v235 = ++v310;
      if ( v81 )
      {
        if ( (v235 & 3) != 0 || !v19 )
        {
          v236 = (_QWORD *)v280;
          if ( v19 != *(char **)v280 )
          {
            v56 = v281;
            goto LABEL_832;
          }
        }
        v237 = hFile;
        v56 = v281;
        if ( v281 )
          v237 = v281;
        v238 = NtFlushBuffersFile(v237, &IoStatusBlock);
        v278 = v238;
        if ( v238 < 0 )
          goto LABEL_551;
        *(_QWORD *)v399 = v19;
        SetFilePointer(v237, 0, 0LL, 0);
        v239 = v320;
        *((_QWORD *)v320 + 5) = v19;
        v240 = BasepChecksum(v239);
        v241[13] = v240;
        OverlappedResult = WriteFile(v237, v241, 0x38u, &v366, 0LL);
        if ( !OverlappedResult || v366 != 56 )
          goto LABEL_533;
        v238 = NtFlushBuffersFile(v237, &IoStatusBlock);
        v278 = v238;
        if ( v238 < 0 )
        {
LABEL_551:
          v175 = v238;
LABEL_552:
          BaseSetLastNTError(v175);
          v53 = v279;
LABEL_554:
          v54 = (HANDLE *)v280;
LABEL_556:
          v55 = v282;
          goto LABEL_849;
        }
        SetFilePointer(v237, lDistanceToMove[0], &v399[1], 0);
      }
      else
      {
        v56 = v281;
      }
      v236 = (_QWORD *)v280;
LABEL_832:
      RtlEnterCriticalSection(&CriticalSection);
      v294 = 9421;
      if ( v276 )
      {
        *(_QWORD *)(v276 + 8) += v82;
        *(_DWORD *)(v276 + 20) = 1;
        *(_DWORD *)(v276 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v276 + 56) = *v236;
        *(_QWORD *)(v276 + 64) = v19;
        *(_QWORD *)(v276 + 32) = *v279;
        *(_QWORD *)(v276 + 40) = hFile;
        *(_QWORD *)(v276 + 72) = v82;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v276) || BasepIsCopyCancelled(v276) )
        {
          if ( BasepIsCopyCancelled(v276) && !v56 )
            BaseMarkFileForDelete(hFile);
          if ( *(_DWORD *)(v276 + 104) )
            *(_DWORD *)(v276 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          goto LABEL_812;
        }
        ++*(_QWORD *)(v276 + 80);
      }
      v294 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
  }
  v25 = *v324;
  v318 = v25;
  v338 = v25;
  NumberOfBytesTransferred = 0;
  v26 = 0;
  v311 = 0;
  OverlappedResult = 1;
  v27 = v322;
  do
  {
    ready = BasepSelectReadyChunk(&v445, v34, &v337);
    OverlappedResult = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v292 = LastError;
      ready = LastError == 259;
      OverlappedResult = ready;
      break;
    }
    v29 = v337;
    v30 = *((_DWORD *)v337 + 4);
    if ( !v30 )
    {
      v39 = *(_QWORD *)v337;
      v40 = (char **)*((_QWORD *)v337 + 1);
      if ( *(char **)(*(_QWORD *)v337 + 8LL) != v337 || *v40 != v337 )
        __fastfail(3u);
      *v40 = (char *)v39;
      *(_QWORD *)(v39 + 8) = v40;
      RtlEnterCriticalSection(&CriticalSection);
      v294 = 8785;
      if ( v26 || (v41 = (_QWORD *)v280, *((_QWORD *)v29 + 3) >= *(_QWORD *)v280) )
      {
        v26 = 1;
        v311 = 1;
        *((_DWORD *)v29 + 4) = 3;
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        v294 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        LastError = v292;
        continue;
      }
      *((_DWORD *)v29 + 16) = *((_DWORD *)v29 + 6);
      *((_DWORD *)v29 + 17) = *((_DWORD *)v29 + 7);
      if ( v276 )
      {
        *(_DWORD *)(v276 + 48) = 3;
        *((_QWORD *)v29 + 4) = (*(_QWORD *)(v276 + 96))++;
        *(_QWORD *)(v276 + 56) = *v41;
        *(_QWORD *)(v276 + 64) = v19;
        *(_DWORD *)(v276 + 20) = 1;
        *(_DWORD *)(v276 + 24) = 1235;
        *(_QWORD *)(v276 + 32) = *v279;
        *(_QWORD *)(v276 + 40) = hFile;
        *(_QWORD *)(v276 + 80) = *((_QWORD *)v29 + 4);
        v42 = v25;
        if ( v25 > (__int64)(*v41 - *((_QWORD *)v29 + 3)) )
          v42 = *v41 - *((_QWORD *)v29 + 3);
        *(_QWORD *)(v276 + 72) = v42;
        if ( v309 && !(unsigned int)BasepCopyFileCallback(1u, v276) || BasepIsCopyCancelled(v276) )
        {
          if ( BasepIsCopyCancelled(v276) && !v281 )
            BaseMarkFileForDelete(hFile);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v29 + 4) = 3;
          *((_QWORD *)v29 + 1) = v29;
          *(_QWORD *)v29 = v29;
          v294 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_756;
        }
        v309 = 1;
      }
      ready = ReadFile(*v279, (char *)lpBuffer + v25 * *((_DWORD *)v29 + 5), v25, 0LL, (LPOVERLAPPED)(v29 + 48));
      OverlappedResult = ready;
      v294 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( ready )
      {
        LastError = v292;
LABEL_56:
        *((_DWORD *)v29 + 4) = 1;
        v43 = (char **)v448;
        *(_QWORD *)v29 = &v447;
        *((_QWORD *)v29 + 1) = v43;
        v34 = (__int64)&v447;
        if ( *v43 != &v447 )
          __fastfail(3u);
        *v43 = v29;
        v448 = v29;
        continue;
      }
      LastError = GetLastError();
      v292 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v26 = 1;
        v311 = 1;
      }
      else if ( LastError == 997 )
      {
        ready = 1;
        OverlappedResult = 1;
        goto LABEL_56;
      }
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
      continue;
    }
    v31 = v30 - 1;
    if ( v31 )
    {
      if ( v31 == 1 )
      {
        if ( v276 )
          *(_DWORD *)(v276 + 48) = 4;
        v32 = *(_QWORD *)v29;
        v33 = (char **)*((_QWORD *)v29 + 1);
        if ( *(char **)(*(_QWORD *)v29 + 8LL) != v29 || *v33 != v29 )
          __fastfail(3u);
        *v33 = (char *)v32;
        *(_QWORD *)(v32 + 8) = v33;
        ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v29 + 48), &NumberOfBytesTransferred, 1);
        OverlappedResult = ready;
        if ( ready )
        {
          v35 = *((unsigned int *)v29 + 10);
          if ( NumberOfBytesTransferred > (unsigned int)v35 )
          {
            NumberOfBytesTransferred = *((_DWORD *)v29 + 10);
            v36 = v35;
            v19 += v35;
            *(_QWORD *)lDistanceToMove = v19;
            v319 = (unsigned __int64)v19;
            v224 = NtSetInformationFile(hFile, &IoStatusBlock, &v319, 8u, FileEndOfFileInformation);
            v278 = v224;
            if ( v224 < 0 )
            {
              ready = 0;
              OverlappedResult = 0;
              BaseSetLastNTError(v224);
              *((_DWORD *)v29 + 4) = 3;
              *((_QWORD *)v29 + 1) = v29;
              *(_QWORD *)v29 = v29;
LABEL_39:
              LastError = v292;
              goto LABEL_40;
            }
          }
          else
          {
            v36 = NumberOfBytesTransferred;
            v19 += NumberOfBytesTransferred;
            *(_QWORD *)lDistanceToMove = v19;
          }
          RtlEnterCriticalSection(&CriticalSection);
          v294 = 9126;
          if ( !v276 )
            goto LABEL_37;
          *(_QWORD *)(v276 + 8) += v36;
          *(_QWORD *)(v276 + 56) = *(_QWORD *)v280;
          *(_QWORD *)(v276 + 64) = v19;
          *(_DWORD *)(v276 + 20) = 1;
          *(_DWORD *)(v276 + 24) = 1235;
          *(_QWORD *)(v276 + 32) = *v279;
          *(_QWORD *)(v276 + 40) = hFile;
          *(_QWORD *)(v276 + 80) = *((_QWORD *)v29 + 4);
          *(_QWORD *)(v276 + 72) = v36;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v276) || BasepIsCopyCancelled(v276) )
          {
            if ( BasepIsCopyCancelled(v276) && !v281 )
              BaseMarkFileForDelete(hFile);
            ready = 0;
            OverlappedResult = 0;
            BaseSetLastNTError(-1073741248);
            *((_DWORD *)v29 + 4) = 3;
            *((_QWORD *)v29 + 1) = v29;
            *(_QWORD *)v29 = v29;
            v294 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
          }
          else
          {
LABEL_37:
            v294 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            *((_QWORD *)v29 + 3) += v297 * v25;
            *((_DWORD *)v29 + 10) = v25;
            *((_DWORD *)v29 + 4) = 0;
            v37 = (char **)v446;
            *(_QWORD *)v29 = &v445;
            *((_QWORD *)v29 + 1) = v37;
            if ( *v37 != (char *)&v445 )
              __fastfail(3u);
            *v37 = v29;
            v446 = v29;
          }
          goto LABEL_39;
        }
      }
      else
      {
        v222 = *(_QWORD *)v337;
        v223 = (char **)*((_QWORD *)v337 + 1);
        if ( *(char **)(*(_QWORD *)v337 + 8LL) != v337 || *v223 != v337 )
          __fastfail(3u);
        *v223 = (char *)v222;
        *(_QWORD *)(v222 + 8) = v223;
        ready = 0;
        OverlappedResult = 0;
        RtlSetLastWin32Error(0x54Fu);
      }
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
LABEL_756:
      LastError = v292;
      continue;
    }
    if ( v276 )
      *(_DWORD *)(v276 + 48) = 3;
    v44 = *(_QWORD *)v29;
    v45 = (char **)*((_QWORD *)v29 + 1);
    if ( *(char **)(*(_QWORD *)v29 + 8LL) != v29 || *v45 != v29 )
      __fastfail(3u);
    *v45 = (char *)v44;
    *(_QWORD *)(v44 + 8) = v45;
    ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v29 + 48), &NumberOfBytesTransferred, 1);
    OverlappedResult = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v292 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v26 = 1;
        v311 = 1;
      }
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
      continue;
    }
    v46 = NumberOfBytesTransferred;
    if ( v298 )
      v47 = ~(v291 - 1) & (v291 + NumberOfBytesTransferred - 1);
    else
      v47 = NumberOfBytesTransferred;
    if ( v47 > NumberOfBytesTransferred )
      memset_0(
        (char *)lpBuffer + v25 * *((_DWORD *)v29 + 5) + NumberOfBytesTransferred,
        0,
        v47 - NumberOfBytesTransferred);
    *((_DWORD *)v29 + 10) = v46;
    v48 = v47;
    if ( v27 )
      v48 = 0x100000;
    v356 = v48;
    v49 = *((_QWORD *)v29 + 3);
    v384 = v49;
    v50 = 0;
    v372 = 0;
    while ( 1 )
    {
      if ( v48 > v47 - v50 )
        v48 = v47 - v50;
      v356 = v48;
      *((_DWORD *)v29 + 16) = v49;
      *((_DWORD *)v29 + 17) = HIDWORD(v384);
      ready = WriteFile(hFile, (char *)lpBuffer + *((_DWORD *)v29 + 5) * v318 + v50, v48, 0LL, (LPOVERLAPPED)(v29 + 48));
      OverlappedResult = ready;
      if ( ready )
        goto LABEL_73;
      LastError = GetLastError();
      v292 = LastError;
      if ( LastError != 997 )
        break;
      ready = 1;
      OverlappedResult = 1;
LABEL_73:
      v50 += v48;
      v372 = v50;
      v49 += v48;
      v384 = v49;
      if ( v50 >= v47 )
      {
        LastError = v292;
        goto LABEL_75;
      }
    }
    *((_DWORD *)v29 + 4) = 3;
    *((_QWORD *)v29 + 1) = v29;
    *(_QWORD *)v29 = v29;
LABEL_75:
    if ( ready )
    {
      if ( v322 )
        *((_QWORD *)v29 + 7) = v50;
      *((_DWORD *)v29 + 4) = 2;
      v51 = (char **)v450;
      *(_QWORD *)v29 = &v449;
      *((_QWORD *)v29 + 1) = v51;
      if ( *v51 != &v449 )
        __fastfail(3u);
      *v51 = v29;
      v450 = v29;
      LastError = v292;
    }
    v27 = v322;
    v25 = v318;
LABEL_40:
    v26 = v311;
  }
  while ( ready );
  v52 = 0;
  if ( !ready )
  {
    v352 = 0LL;
    v225 = 1;
    v373 = 1;
    v304 = 0;
    v226 = 0LL;
    while ( v52 < v297 )
    {
      v227 = (char *)v328 + 80 * v52;
      v337 = v227;
      if ( *((_DWORD *)v227 + 4) != 3 )
      {
        v228 = *(_QWORD *)v227;
        v229 = (char **)*((_QWORD *)v227 + 1);
        if ( *(char **)(*(_QWORD *)v227 + 8LL) != v227 || *v229 != v227 )
          __fastfail(3u);
        *v229 = (char *)v228;
        *(_QWORD *)(v228 + 8) = v229;
        if ( (unsigned int)(*((_DWORD *)v227 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v227 + 48), &NumberOfBytesTransferred, 1) )
          {
            if ( v276 && *(_DWORD *)(v276 + 104) && *((_DWORD *)v227 + 4) == 2 && v225 )
            {
              v230 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v227 + 10) )
                v230 = *((unsigned int *)v227 + 10);
              v226 += v230;
              v352 = v226;
            }
          }
          else
          {
            v225 = 0;
            v373 = 0;
          }
        }
        *((_DWORD *)v227 + 4) = 3;
        *((_QWORD *)v227 + 1) = v227;
        *(_QWORD *)v227 = v227;
      }
      v304 = ++v52;
    }
    if ( v225 )
    {
      v19 += v226;
      *(_QWORD *)lDistanceToMove = v19;
      if ( v276 )
        *(_QWORD *)(v276 + 8) += v226;
    }
    LastError = v292;
  }
  if ( LastError == 1112 || v276 && *(_DWORD *)(v276 + 104) )
    goto LABEL_91;
  if ( ready )
  {
    BaseSetLastNTError(0);
    goto LABEL_89;
  }
LABEL_845:
  v56 = v281;
  if ( !v281 )
  {
    if ( !v295 && (*v301 & 0x4000) == 0 )
    {
      BaseMarkFileForDelete(hFile);
      goto LABEL_91;
    }
    v56 = v281;
  }
LABEL_533:
  v53 = v279;
LABEL_538:
  v54 = (HANDLE *)v280;
LABEL_541:
  v55 = v282;
LABEL_849:
  if ( v294 )
    RtlLeaveCriticalSection(&CriticalSection);
  v242 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v242);
  }
  if ( v276 )
  {
    if ( v329 )
    {
      *(_QWORD *)(v276 + 56) = *v54;
      *(_QWORD *)(v276 + 64) = v19;
      *(_DWORD *)(v276 + 20) = 1;
      *(_DWORD *)(v276 + 24) = 1235;
      *(_QWORD *)(v276 + 32) = *v53;
      *(_QWORD *)(v276 + 40) = hFile;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v276) || BasepIsCopyCancelled(v276) )
      {
        if ( v289 )
        {
          if ( BasepIsCopyCancelled(v276) && !v56 )
            BaseMarkFileForDelete(hFile);
          BaseSetLastNTError(-1073741248);
          v289 = 0;
        }
      }
    }
  }
  if ( v276 && *(_DWORD *)(v276 + 104) )
  {
    v289 = 0;
    if ( *(_QWORD *)(v276 + 8) < *(_QWORD *)v276 || BasepIsCopyCancelled(v276) )
    {
      v255 = v320;
      *((_QWORD *)v320 + 5) = v19;
      v255[13] = BasepChecksum(v255);
      v319 = (unsigned __int64)v19;
      NtSetInformationFile(hFile, &IoStatusBlock, &v319, 8u, FileEndOfFileInformation);
      v256 = hFile;
      if ( v56 )
        v256 = v56;
      if ( !(unsigned int)BasepWriteRestartState(v256, v255) )
        goto LABEL_859;
      v254 = -1073740711;
    }
    else
    {
      v319 = (unsigned __int64)v19;
      v253 = NtSetInformationFile(hFile, &IoStatusBlock, &v319, 8u, FileEndOfFileInformation);
      if ( v253 >= 0 )
      {
        v289 = 1;
        *(_DWORD *)(v276 + 104) = 0;
      }
      v254 = v253;
    }
    BaseSetLastNTError(v254);
  }
LABEL_859:
  if ( hFile != (HANDLE)-1LL )
    *v55 = hFile;
  if ( v390 )
    *v390 = v298;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v328 )
  {
    for ( j = 0; j < v297; ++j )
    {
      v247 = (void *)*((_QWORD *)v328 + 10 * j + 9);
      if ( v247 )
        CloseHandle(v247);
    }
  }
  if ( v331 )
    PrivCopyOffloadStatus(3, 0, (_QWORD *)v331);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v244 = Str;
  if ( Str == (wchar_t *)&v472 )
  {
    v257 = NtCurrentTeb()->StaticUnicodeBuffer;
    v258 = &v472;
    v259 = 4LL;
    do
    {
      *(_OWORD *)v257 = *(_OWORD *)v258;
      *((_OWORD *)v257 + 1) = *((_OWORD *)v258 + 1);
      *((_OWORD *)v257 + 2) = *((_OWORD *)v258 + 2);
      *((_OWORD *)v257 + 3) = *((_OWORD *)v258 + 3);
      *((_OWORD *)v257 + 4) = *((_OWORD *)v258 + 4);
      *((_OWORD *)v257 + 5) = *((_OWORD *)v258 + 5);
      *((_OWORD *)v257 + 6) = *((_OWORD *)v258 + 6);
      v257 += 64;
      *((_OWORD *)v257 - 1) = *((_OWORD *)v258 + 7);
      v258 += 64;
      --v259;
    }
    while ( v259 );
    *(_QWORD *)v257 = *(_QWORD *)v258;
    v257[4] = v258[4];
  }
  RtlDeleteCriticalSection(&CriticalSection);
  v245 = v327;
  if ( (v327 & 0x4010) == 0x4000 )
  {
    DesiredAccess = 0;
    v284 = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v244 )
      wcsrchr(v244, 0x2Eu);
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v244 )
        EfsClientGetEncryptedFileVersion(v244, &DesiredAccess);
      if ( SourceString && (i & 0x4000) != 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &v284);
    }
    if ( (unsigned int)dword_1801B5220 > 5 && TlgKeywordOn(v262, 0x400000000000uLL) )
    {
      if ( v289 )
        v345 = 0;
      else
        v345 = GetLastError();
      if ( v54 )
        v386 = *v54;
      else
        v386 = 0LL;
      v313 = (v245 & 0x4000) != 0;
      v312 = (i & 0x4000) != 0;
      v371 = DesiredAccess;
      v364 = v284;
      v358 = v335;
      v362 = v336;
      v452 = &v345;
      v453 = 4LL;
      v454 = &v386;
      v455 = 8LL;
      v456 = &v313;
      v457 = 1LL;
      v458 = &v312;
      v459 = 1LL;
      v460 = &v371;
      v461 = 4LL;
      v462 = &v364;
      v463 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v464, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v465, v442);
      v466 = &v358;
      v467 = 4LL;
      v468 = &v362;
      v469 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v470, v263);
      TlgWrite(v264, &unk_18018CE81, &pActivityId, &ActivityId, 0xDu, (EVENT_DATA_DESCRIPTOR *)v451);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v289;
}
