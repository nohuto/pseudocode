/*
 * XREFs of ?_DefaultVisualEffects@@YAXXZ
 * Callers:
 *     DllInstall
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@UUISettingsController@Core@ViewManagement@UI@34@@impl@winrt@@QEBA@XZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_TERMINALCLIENT@@YAHXZ
 *     ?RequestDefaultAsync@UISettingsController@Core@ViewManagement@UI@Windows@winrt@@SA@XZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SetAnimationsEnabled@?$consume_Windows_UI_ViewManagement_Core_IUISettingsController@UIUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=2
void _DefaultVisualEffects(void)
{
  _DWORD *v0; // rsi
  DWORD v1; // ebx
  DWORD i; // edx
  int v3; // edi
  int v4; // ebx
  HLOCAL v5; // rax
  _QWORD *v6; // r14
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  _OWORD *v9; // r12
  signed int v10; // r15d
  HANDLE v11; // rax
  _QWORD *v12; // rax
  NTSTATUS v13; // eax
  UINT v14; // ecx
  NTSTATUS v15; // eax
  int v16; // r10d
  NTSTATUS v17; // eax
  int v18; // r10d
  NTSTATUS v19; // eax
  size_t v20; // rdx
  int v21; // r10d
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  int v24; // r10d
  NTSTATUS v25; // eax
  int v26; // r10d
  UINT v27; // esi
  HANDLE v28; // rax
  _DWORD *v29; // r13
  unsigned int v30; // r13d
  UINT v31; // r10d
  UINT *v32; // r11
  UINT m; // esi
  ULONGLONG v34; // r11
  _DWORD *v35; // r11
  _OWORD *v36; // rax
  UINT v37; // r11d
  UINT *v38; // r10
  UINT n; // esi
  ULONGLONG v40; // r10
  _DWORD *v41; // r10
  UINT v42; // r11d
  UINT *v43; // r10
  size_t v44; // rdx
  UINT ii; // esi
  ULONGLONG v46; // r10
  _DWORD *v47; // r10
  unsigned int v48; // r11d
  __int64 v49; // rsi
  UINT *v50; // r10
  UINT v51; // r11d
  UINT v52; // r11d
  ULONGLONG v53; // r10
  _DWORD *v54; // r10
  UINT *v55; // r10
  UINT jj; // esi
  ULONGLONG v57; // r10
  _DWORD *v58; // r10
  UINT v59; // r11d
  UINT *v60; // r10
  UINT i2; // esi
  ULONGLONG v62; // r10
  _DWORD *v63; // r10
  UINT v64; // ecx
  UINT v65; // r10d
  UINT v66; // r13d
  unsigned __int8 *v67; // r14
  UINT v68; // esi
  NTSTATUS v69; // r15d
  UINT v70; // eax
  UINT v71; // esi
  HANDLE v72; // rax
  char *v73; // rax
  char *v74; // rsi
  ULONGLONG v75; // rdx
  size_t v76; // rcx
  HANDLE v77; // rax
  _DWORD *v78; // r13
  char *v79; // r11
  unsigned __int8 v80; // al
  unsigned __int64 kk; // rcx
  unsigned __int8 *v82; // r15
  SIZE_T v83; // rsi
  signed int v84; // edx
  UINT v85; // r10d
  unsigned int v86; // r9d
  int v87; // r8d
  int v88; // ecx
  unsigned int v89; // r9d
  unsigned int v90; // r10d
  unsigned int v91; // ecx
  unsigned int v92; // r8d
  _BYTE *v93; // rdi
  char v94; // bl
  UINT v95; // r10d
  int v96; // r11d
  _BYTE *v97; // rdi
  SIZE_T v98; // r12
  UINT v99; // r13d
  int v100; // eax
  int v101; // r14d
  int v102; // esi
  int v103; // r8d
  UINT v104; // r10d
  int v105; // r11d
  UINT v106; // r9d
  int v107; // r8d
  unsigned int v108; // edx
  UINT v109; // r9d
  UINT v110; // ecx
  UINT v111; // edx
  UINT v112; // r8d
  int v113; // r10d
  UINT v114; // r8d
  UINT v115; // r10d
  UINT v116; // r9d
  UINT v117; // edx
  UINT v118; // r8d
  int v119; // r9d
  UINT v120; // edx
  int v121; // r8d
  UINT v122; // r10d
  int v123; // edx
  UINT v124; // r9d
  unsigned int v125; // r8d
  UINT v126; // edx
  HANDLE v127; // rax
  _DWORD *v128; // rax
  size_t v129; // rsi
  int v130; // r15d
  SIZE_T *v131; // rsi
  HANDLE v132; // rax
  HANDLE v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  NTSTATUS v137; // r15d
  UINT v138; // esi
  HANDLE v139; // rax
  _DWORD *v140; // rax
  unsigned int v141; // r15d
  HANDLE v142; // rax
  void *v143; // rax
  HANDLE v144; // rax
  _OWORD *v145; // rax
  HANDLE v146; // rax
  _QWORD *v147; // rax
  _QWORD *v148; // rsi
  HANDLE v149; // rax
  HANDLE v150; // rax
  HANDLE v151; // rax
  HANDLE v152; // rax
  ULONGLONG v153; // rcx
  ULONGLONG v154; // rcx
  HANDLE v155; // rax
  NTSTATUS v156; // eax
  unsigned __int64 v157; // rax
  UINT *v158; // rcx
  int mm; // esi
  unsigned int *v160; // rcx
  size_t v161; // r11
  UINT v162; // esi
  HANDLE v163; // rax
  LPVOID v164; // rax
  ULONGLONG v165; // rsi
  unsigned int nn; // esi
  unsigned int *v167; // r11
  ULONGLONG v168; // r10
  UINT *v169; // r11
  signed int v170; // eax
  FARPROC v171; // rax
  int v172; // eax
  unsigned int v173; // r11d
  unsigned int *v174; // r10
  UINT v175; // edx
  NTSTATUS v176; // r15d
  unsigned int *v177; // rcx
  int v178; // r11d
  SIZE_T v179; // rcx
  UINT v180; // edx
  int v181; // r11d
  UINT v182; // edx
  int v183; // r11d
  int v184; // r11d
  UINT v185; // edx
  int v186; // r11d
  int v187; // edx
  int v188; // r11d
  HANDLE v189; // rax
  unsigned int *v190; // rax
  unsigned int *v191; // r15
  HANDLE v192; // rax
  void *v193; // rax
  HANDLE v194; // rax
  void *v195; // rax
  SIZE_T v196; // rax
  HANDLE v197; // rax
  void *v198; // rax
  size_t v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  unsigned __int64 v204; // r15
  void *v205; // r9
  unsigned __int8 v206; // al
  unsigned __int64 v207; // rdx
  UINT v208; // r11d
  int v209; // r10d
  unsigned __int8 *v210; // rbx
  int v211; // r8d
  UINT v212; // ecx
  unsigned int v213; // r10d
  unsigned int v214; // r11d
  int v215; // ecx
  unsigned int v216; // r8d
  _BYTE *v217; // rdi
  char v218; // bl
  UINT v219; // r11d
  int v220; // esi
  UINT v221; // r14d
  unsigned __int8 *v222; // rbx
  _BYTE *v223; // rax
  unsigned __int64 v224; // r13
  UINT v225; // r12d
  UINT v226; // r15d
  int v227; // r8d
  unsigned int v228; // edx
  int v229; // r9d
  int v230; // r8d
  unsigned int v231; // edx
  int v232; // r9d
  int v233; // r10d
  int v234; // r11d
  unsigned int v235; // r8d
  int v236; // r9d
  int v237; // r14d
  unsigned int v238; // r8d
  UINT v239; // esi
  int v240; // r10d
  unsigned int v241; // r11d
  int v242; // r9d
  int v243; // r8d
  int v244; // edx
  UINT v245; // r9d
  int v246; // r8d
  int v247; // r11d
  UINT v248; // r10d
  int v249; // r11d
  unsigned __int64 i1; // rcx
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  void *v256; // rsi
  HANDLE v257; // rax
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  _QWORD *v263; // rsi
  void *v264; // r14
  HANDLE v265; // rax
  void *v266; // r14
  HANDLE v267; // rax
  void *v268; // r14
  HANDLE v269; // rax
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  NTSTATUS v273; // r15d
  UINT v274; // edx
  ULONGLONG v275; // r10
  void *v276; // r11
  ULONGLONG v277; // rdx
  UINT v278; // edx
  size_t v279; // rdx
  const void *v280; // rcx
  void *v281; // rcx
  void *v282; // r11
  ULONGLONG v283; // r10
  ULONGLONG v284; // r11
  void *v285; // r10
  UINT *v286; // r10
  SIZE_T v287; // r11
  ULONGLONG v288; // r10
  void *v289; // rsi
  HANDLE v290; // rax
  UINT v291; // eax
  size_t v292; // rcx
  int v293; // r10d
  signed int *v294; // r15
  UINT v295; // r13d
  int v296; // r10d
  unsigned int v297; // r11d
  int v298; // r10d
  int v299; // r10d
  SIZE_T *v300; // rdx
  size_t v301; // rcx
  unsigned int v302; // r10d
  unsigned int v303; // r11d
  int v304; // r10d
  int v305; // r10d
  int *v306; // rdx
  size_t v307; // rcx
  int v308; // r14d
  NTSTATUS v309; // eax
  ULONGLONG v310; // rdx
  unsigned int v311; // r11d
  unsigned int v312; // r10d
  const void *v313; // r13
  size_t v314; // rcx
  unsigned int v315; // r10d
  unsigned int *v316; // rcx
  int v317; // r10d
  int v318; // r10d
  _DWORD *v319; // rdx
  size_t v320; // rcx
  unsigned int v321; // r10d
  unsigned int *v322; // rcx
  int v323; // r10d
  int v324; // r10d
  size_t v325; // r11
  int *v326; // rcx
  void *v327; // r13
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // r14
  _DWORD *v334; // r12
  HANDLE v335; // rax
  _OWORD *v336; // rax
  _OWORD *v337; // r13
  HANDLE v338; // rax
  _QWORD *v339; // rax
  _QWORD *v340; // r12
  NTSTATUS v341; // eax
  int v342; // r10d
  NTSTATUS v343; // eax
  int v344; // r10d
  NTSTATUS v345; // eax
  int v346; // r10d
  UINT v347; // esi
  HANDLE v348; // rax
  LPVOID v349; // rax
  void *v350; // rbx
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  _DWORD *v355; // r10
  UINT v356; // r10d
  UINT v357; // eax
  UINT *v358; // r11
  ULONGLONG v359; // r11
  _DWORD *v360; // r11
  _OWORD *v361; // rax
  UINT v362; // r11d
  UINT v363; // eax
  UINT *v364; // r10
  ULONGLONG v365; // r10
  _DWORD *v366; // r10
  UINT v367; // r11d
  UINT v368; // eax
  UINT *v369; // r10
  ULONGLONG v370; // r10
  _DWORD *v371; // r10
  UINT v372; // ecx
  UINT v373; // r10d
  unsigned __int8 *v374; // r14
  int v375; // ecx
  UINT v376; // r10d
  UINT v377; // r11d
  UINT v378; // eax
  UINT v379; // esi
  HANDLE v380; // rax
  char *v381; // rax
  char *v382; // rsi
  ULONGLONG v383; // rdx
  size_t v384; // rcx
  HANDLE v385; // rax
  unsigned int *v386; // rsi
  unsigned int *v387; // r12
  int v388; // ecx
  void *v389; // rcx
  unsigned __int8 v390; // al
  ULONGLONG v391; // rdx
  unsigned __int8 *v392; // r10
  signed int v393; // edx
  UINT v394; // r11d
  unsigned int v395; // r9d
  int v396; // r8d
  UINT v397; // ecx
  unsigned int v398; // r9d
  unsigned int v399; // r11d
  unsigned int v400; // ecx
  unsigned int v401; // r8d
  _BYTE *v402; // rdi
  char v403; // bl
  unsigned int v404; // r11d
  ULONGLONG v405; // rdx
  _BYTE *v406; // rdi
  ULONGLONG v407; // r13
  UINT v408; // r12d
  UINT v409; // eax
  int v410; // r14d
  int v411; // esi
  int v412; // r8d
  int v413; // r9d
  int v414; // r11d
  int v415; // r8d
  int v416; // r9d
  unsigned int v417; // edx
  int v418; // r8d
  int v419; // ecx
  int v420; // edx
  int v421; // r11d
  int v422; // r10d
  unsigned int v423; // r11d
  unsigned int v424; // r9d
  int v425; // edx
  int v426; // r8d
  int v427; // r9d
  int v428; // edx
  int v429; // r8d
  int v430; // r10d
  int v431; // edx
  int v432; // r9d
  unsigned int v433; // r8d
  int v434; // edx
  HANDLE v435; // rax
  _QWORD *v436; // rbx
  SIZE_T *v437; // rbx
  HANDLE v438; // rax
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  int v443; // eax
  NTSTATUS v444; // ebx
  UINT v445; // r10d
  UINT v446; // r10d
  UINT v447; // ebx
  HANDLE v448; // rax
  _DWORD *v449; // rax
  signed int v450; // edi
  HANDLE v451; // rax
  void *v452; // rax
  HANDLE v453; // rax
  _OWORD *v454; // rax
  HANDLE v455; // rax
  _QWORD *v456; // rax
  HANDLE v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  size_t v461; // rax
  ULONGLONG v462; // rcx
  ULONGLONG v463; // rcx
  UINT v464; // eax
  HANDLE v465; // rax
  int v466; // ebx
  NTSTATUS v467; // eax
  unsigned __int64 v468; // rax
  HANDLE v469; // rax
  void *v470; // rbx
  HANDLE v471; // rax
  void *v472; // rbx
  HANDLE v473; // rax
  void *v474; // rbx
  HANDLE v475; // rax
  HANDLE v476; // rax
  void *v477; // rbx
  HANDLE v478; // rax
  HANDLE v479; // rax
  _QWORD *v480; // rbx
  void *v481; // rsi
  HANDLE v482; // rax
  void *v483; // rsi
  HANDLE v484; // rax
  void *v485; // rsi
  HANDLE v486; // rax
  HANDLE v487; // rax
  void *v488; // rbx
  HANDLE v489; // rax
  ULONGLONG v490; // rdx
  unsigned int v491; // r10d
  int *v492; // rcx
  ULONGLONG v493; // r10
  UINT v494; // r11d
  UINT *v495; // rcx
  NTSTATUS v496; // eax
  UINT v497; // ebx
  HANDLE v498; // rax
  unsigned int *v499; // rax
  int v500; // ebx
  ULONGLONG v501; // r11
  unsigned int v502; // r10d
  UINT v503; // ebx
  size_t v504; // rcx
  unsigned int v505; // r10d
  unsigned int v506; // r11d
  int v507; // r10d
  UINT v508; // r11d
  UINT v509; // r11d
  UINT v510; // r11d
  UINT v511; // r10d
  signed int LastError; // eax
  bool v513; // sf
  FARPROC ProcAddress; // rax
  UINT v515; // r10d
  int v516; // eax
  UINT v517; // edx
  unsigned int *v518; // rcx
  int v519; // r10d
  ULONGLONG v520; // r11
  UINT v521; // edx
  int v522; // r10d
  SIZE_T v523; // rbx
  UINT v524; // edx
  int v525; // r10d
  UINT v526; // edx
  int v527; // r10d
  UINT v528; // ebx
  UINT v529; // edx
  int v530; // r10d
  int v531; // r10d
  int v532; // r11d
  HANDLE v533; // rax
  _QWORD *v534; // rax
  unsigned int *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rcx
  HANDLE v538; // rax
  void *v539; // rcx
  ULONGLONG v540; // rcx
  HANDLE v541; // rax
  void *v542; // rcx
  ULONGLONG v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  DirectUI *v548; // r11
  unsigned __int8 v549; // al
  unsigned __int8 *v550; // r8
  size_t v551; // r10
  size_t v552; // rdx
  UINT v553; // ecx
  UINT v554; // edi
  UINT v555; // r10d
  int v556; // r9d
  char v557; // r13
  _BYTE *v558; // rcx
  unsigned int v559; // r9d
  UINT v560; // r8d
  int v561; // edi
  UINT v562; // r13d
  int v563; // ebx
  char v564; // al
  UINT v565; // r8d
  int v566; // r15d
  UINT v567; // r13d
  unsigned __int8 *v568; // rax
  _BYTE *v569; // rsi
  UINT v570; // r14d
  size_t v571; // r12
  int v572; // ebx
  UINT v573; // r11d
  unsigned int v574; // r10d
  UINT v575; // r9d
  unsigned int v576; // edx
  UINT v577; // r8d
  int v578; // r9d
  unsigned int v579; // edx
  UINT v580; // r8d
  UINT v581; // r9d
  int v582; // r10d
  UINT v583; // r8d
  int v584; // edx
  UINT v585; // r10d
  unsigned int v586; // r9d
  UINT v587; // r10d
  int v588; // r9d
  UINT v589; // r10d
  int v590; // r9d
  unsigned int v591; // r10d
  UINT v592; // r13d
  UINT v593; // r9d
  int v594; // r13d
  UINT v595; // r9d
  UINT v596; // r13d
  size_t v597; // rcx
  unsigned int k; // edi
  signed int v599; // eax
  UINT v600; // edx
  ULONGLONG v601; // r10
  UINT *v602; // r11
  ULONGLONG v603; // rdx
  UINT v604; // edx
  size_t v605; // rdx
  __int64 v606; // r8
  size_t v607; // rcx
  UINT *v608; // rdi
  ULONGLONG v609; // r11
  ULONGLONG v610; // r10
  SIZE_T v611; // r11
  ULONGLONG v612; // r10
  UINT v613; // r10d
  ULONGLONG v614; // r11
  void *v615; // rbx
  HANDLE v616; // rax
  int v617; // ecx
  size_t v618; // rcx
  int v619; // r10d
  unsigned int v620; // r11d
  int v621; // r10d
  __int64 *v622; // rax
  __int64 v623; // r8
  __int64 *v624; // rax
  char v625; // dl
  UINT v626; // [rsp+50h] [rbp-B0h] BYREF
  UINT puResult; // [rsp+54h] [rbp-ACh] BYREF
  UINT uAugend; // [rsp+58h] [rbp-A8h] BYREF
  UINT v629; // [rsp+5Ch] [rbp-A4h] BYREF
  UINT v630; // [rsp+60h] [rbp-A0h] BYREF
  size_t ullAugend; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG v632; // [rsp+70h] [rbp-90h]
  UINT v633; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int8 v634; // [rsp+7Ch] [rbp-84h]
  ULONGLONG v635; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG v636; // [rsp+88h] [rbp-78h]
  ULONGLONG ullAddend; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v638; // [rsp+98h] [rbp-68h]
  SIZE_T dwBytes; // [rsp+A0h] [rbp-60h]
  ULONGLONG pullResult; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v642; // [rsp+B8h] [rbp-48h]
  ULONGLONG v643; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG v644; // [rsp+C8h] [rbp-38h] BYREF
  void *v645; // [rsp+D0h] [rbp-30h]
  UINT uAddend[4]; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG j; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T Size; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int8 *v649; // [rsp+F8h] [rbp-8h]
  UINT v650; // [rsp+100h] [rbp+0h] BYREF
  UINT v651[4]; // [rsp+108h] [rbp+8h] BYREF
  UINT v652[2]; // [rsp+118h] [rbp+18h]
  ULONGLONG v653; // [rsp+120h] [rbp+20h] BYREF
  void *Src; // [rsp+128h] [rbp+28h] BYREF
  UINT v655; // [rsp+130h] [rbp+30h] BYREF
  UINT v656; // [rsp+134h] [rbp+34h] BYREF
  int v657; // [rsp+138h] [rbp+38h]
  LPVOID lpMem; // [rsp+140h] [rbp+40h]
  ULONGLONG v659; // [rsp+148h] [rbp+48h] BYREF
  _QWORD *v660; // [rsp+150h] [rbp+50h]
  unsigned int *v661; // [rsp+158h] [rbp+58h]
  void *v662; // [rsp+160h] [rbp+60h] BYREF
  int v663; // [rsp+168h] [rbp+68h]
  LPVOID v664; // [rsp+170h] [rbp+70h]
  UINT v665; // [rsp+178h] [rbp+78h] BYREF
  UINT v666; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v667; // [rsp+180h] [rbp+80h]
  UINT v668; // [rsp+184h] [rbp+84h] BYREF
  UINT v669; // [rsp+188h] [rbp+88h] BYREF
  int *v670; // [rsp+190h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+198h] [rbp+98h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v673; // [rsp+1A8h] [rbp+A8h]
  __int128 v674; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v675; // [rsp+1C0h] [rbp+C0h]
  __int128 v676; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v677; // [rsp+1E0h] [rbp+E0h]
  char v678[8]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v679[40]; // [rsp+200h] [rbp+100h] BYREF
  HKEY v680; // [rsp+228h] [rbp+128h] BYREF
  HKEY v681; // [rsp+230h] [rbp+130h] BYREF
  HKEY phkResult; // [rsp+238h] [rbp+138h] BYREF
  HKEY hKey; // [rsp+240h] [rbp+140h] BYREF
  DWORD cchName; // [rsp+248h] [rbp+148h] BYREF
  DWORD dwDisposition; // [rsp+24Ch] [rbp+14Ch] BYREF
  WCHAR SubKey[96]; // [rsp+250h] [rbp+150h] BYREF

  v0 = 0LL;
  hKey = 0LL;
  dwDisposition = 0;
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
          0,
          (LPWSTR)&pszStart,
          0,
          2u,
          0LL,
          &hKey,
          &dwDisposition) )
  {
    v680 = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
            0,
            0x20019u,
            &v680) )
    {
      cchName = 96;
      v1 = 0;
      for ( i = 0; !RegEnumKeyExW(v680, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL); i = v1 )
      {
        cchName = 96;
        phkResult = 0LL;
        if ( !RegCreateKeyExW(hKey, SubKey, 0, (LPWSTR)&pszStart, 0, 3u, 0LL, &phkResult, &dwDisposition) )
        {
          v681 = 0LL;
          if ( !RegOpenKeyExW(v680, SubKey, 0, 0x20019u, &v681) )
          {
            if ( RegQueryValueExW(v681, L"NoApplyDefault", 0LL, 0LL, 0LL, 0LL) )
            {
              _ApplyDefaultVisualEffect(v681, phkResult);
            }
            RegCloseKey(v681);
          }
          RegCloseKey(phkResult);
        }
        ++v1;
      }
      RegCloseKey(v680);
    }
    if ( IsOS_OS_TERMINALCLIENT() )
    {
      goto LABEL_877;
    }
    v3 = 0;
    v667 = 0;
    v670 = 0LL;
    v4 = 0;
    v662 = 0LL;
    v5 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v662, v5);
    v673 = v662;
    if ( !v662 )
    {
      v10 = -2147024882;
      goto LABEL_862;
    }
    v657 = 0;
    v663 = 0;
    v6 = 0LL;
    *(_OWORD *)uAddend = 0LL;
    v644 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v9 = v8;
    v653 = (ULONGLONG)v8;
    v650 = -1;
    if ( !v8 )
    {
      goto LABEL_16;
    }
    *v8 = xmmword_180724110;
    v8[1] = xmmword_180724120;
    v8[2] = xmmword_180724130;
    v8[3] = xmmword_180724140;
    v8[4] = xmmword_180724150;
    v8[5] = xmmword_180724160;
    v8[6] = xmmword_180724170;
    v8[7] = xmmword_180724180;
    v8[8] = xmmword_180724190;
    v8[9] = xmmword_1807241A0;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    if ( !v12 )
    {
LABEL_16:
      v10 = -1073741801;
LABEL_17:
      v626 = v10;
LABEL_490:
      *(_QWORD *)uAddend = 0LL;
      v327 = *(void **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        v328 = GetProcessHeap();
        HeapFree(v328, 0, v327);
        *(_QWORD *)&uAddend[2] = 0LL;
      }
      if ( v0 )
      {
        v329 = GetProcessHeap();
        HeapFree(v329, 0, v0);
      }
      v330 = 0LL;
      if ( v9 )
      {
        v331 = GetProcessHeap();
        HeapFree(v331, 0, v9);
      }
      if ( v6 )
      {
        v332 = GetProcessHeap();
        HeapFree(v332, 0, v6);
      }
      if ( v10 >= 0 )
      {
        if ( !v663 )
        {
LABEL_523:
          v4 = v657;
          v662 = 0LL;
          v670 = (int *)v673;
          v3 = v667;
          goto LABEL_862;
        }
        v333 = 0LL;
        *(_OWORD *)v651 = 0LL;
        v334 = 0LL;
        v632 = 0LL;
        v335 = GetProcessHeap();
        v336 = HeapAlloc(v335, 8u, 0xA0uLL);
        v337 = v336;
        v662 = v336;
        if ( !v336 )
        {
LABEL_515:
          *(_QWORD *)v651 = 0LL;
          v350 = *(void **)&v651[2];
          if ( *(_QWORD *)&v651[2] )
          {
            v351 = GetProcessHeap();
            HeapFree(v351, 0, v350);
            *(_QWORD *)&v651[2] = 0LL;
          }
          if ( v334 )
          {
            v352 = GetProcessHeap();
            HeapFree(v352, 0, v334);
          }
          if ( v330 )
          {
            v353 = GetProcessHeap();
            HeapFree(v353, 0, v330);
          }
          if ( v333 )
          {
            v354 = GetProcessHeap();
            HeapFree(v354, 0, v333);
          }
          goto LABEL_523;
        }
        *v336 = xmmword_180724110;
        v336[1] = xmmword_180724120;
        v336[2] = xmmword_180724130;
        v336[3] = xmmword_180724140;
        v336[4] = xmmword_180724150;
        v336[5] = xmmword_180724160;
        v336[6] = xmmword_180724170;
        v336[7] = xmmword_180724180;
        v336[8] = xmmword_180724190;
        v336[9] = xmmword_1807241A0;
        v338 = GetProcessHeap();
        v339 = HeapAlloc(v338, 8u, 8uLL);
        v340 = v339;
        v660 = v339;
        if ( !v339 )
        {
          goto LABEL_513;
        }
        *v339 = qword_180724108;
        dwBytes = __rdtsc();
        v630 = 0;
        puResult = 0;
        if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
        {
          goto LABEL_512;
        }
        if ( RtlUIntAdd(0, puResult, &v630) < 0 )
        {
          goto LABEL_512;
        }
        puResult = 0;
        if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 )
        {
          goto LABEL_512;
        }
        v341 = RtlUIntAdd(v630, puResult, &v630);
        if ( (v342 | v341) < 0 )
        {
          goto LABEL_512;
        }
        puResult = 0;
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
        {
          goto LABEL_512;
        }
        v343 = RtlUIntAdd(v630, puResult, &v630);
        if ( (v344 | v343) < 0 )
        {
          goto LABEL_512;
        }
        puResult = 0;
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
        {
          goto LABEL_512;
        }
        v345 = RtlUIntAdd(v630, puResult, &v630);
        if ( (v346 | v345) < 0 )
        {
          goto LABEL_512;
        }
        v651[1] = v630;
        v347 = v630;
        v348 = GetProcessHeap();
        v349 = HeapAlloc(v348, 8u, v347);
        if ( !v349 )
        {
          goto LABEL_512;
        }
        *(_QWORD *)&v651[2] = v349;
        v651[0] = 0;
        LODWORD(v659) = 0;
        lpMem = 0LL;
        j = (ULONGLONG)v349;
        if ( RtlULongLongAdd((ULONGLONG)v349, 4uLL, &v659) < 0
          || (unsigned __int64)(v355 + 2) > *(_QWORD *)&v651[2] + (unsigned __int64)v651[1] )
        {
          goto LABEL_512;
        }
        *v355 = 4;
        *(_DWORD *)v659 = 4;
        v356 = ++v651[0];
        v357 = 0;
        LODWORD(v659) = 0;
        lpMem = 0LL;
        v358 = *(UINT **)&v651[2];
        if ( *(_QWORD *)&v651[2] )
        {
          for ( j = *(_QWORD *)&v651[2]; ; v358 = (UINT *)j )
          {
            v633 = v357;
            if ( v357 >= v356 )
            {
              break;
            }
            puResult = 0;
            v333 = v340;
            v330 = v337;
            if ( RtlUIntAdd(4u, *v358, &puResult) < 0 || RtlULongLongAdd(v359, puResult, &j) < 0 )
            {
              goto LABEL_514;
            }
            v357 = v633 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v358, 4uLL, &v659) < 0
            || (unsigned __int64)(v360 + 41) > *(_QWORD *)&v651[2] + (unsigned __int64)v651[1] )
          {
            goto LABEL_512;
          }
          *v360 = 160;
          v361 = (_OWORD *)v659;
          *(_OWORD *)v659 = *v337;
          v361[1] = v337[1];
          v361[2] = v337[2];
          v361[3] = v337[3];
          v361[4] = v337[4];
          v361[5] = v337[5];
          v361[6] = v337[6];
          v361[7] = v337[7];
          v361[8] = v337[8];
          v361[9] = v337[9];
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 || RtlUIntAdd(v651[1], puResult, &v651[1]) < 0 )
          {
            goto LABEL_512;
          }
        }
        v362 = ++v651[0];
        v363 = 0;
        LODWORD(v659) = 0;
        lpMem = 0LL;
        v364 = *(UINT **)&v651[2];
        if ( *(_QWORD *)&v651[2] )
        {
          for ( j = *(_QWORD *)&v651[2]; ; v364 = (UINT *)j )
          {
            v633 = v363;
            if ( v363 >= v362 )
            {
              break;
            }
            puResult = 0;
            v333 = v340;
            v330 = v337;
            if ( RtlUIntAdd(4u, *v364, &puResult) < 0 || RtlULongLongAdd(v365, puResult, &j) < 0 )
            {
              goto LABEL_514;
            }
            v363 = v633 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v364, 4uLL, &v659) < 0
            || (unsigned __int64)(v366 + 3) > *(_QWORD *)&v651[2] + (unsigned __int64)v651[1] )
          {
            goto LABEL_512;
          }
          *v366 = 8;
          *(_QWORD *)v659 = *v340;
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v651[1], puResult, &v651[1]) < 0 )
          {
            goto LABEL_512;
          }
        }
        v367 = ++v651[0];
        v368 = 0;
        LODWORD(v659) = 0;
        lpMem = 0LL;
        v369 = *(UINT **)&v651[2];
        if ( *(_QWORD *)&v651[2] )
        {
          for ( j = *(_QWORD *)&v651[2]; ; v369 = (UINT *)j )
          {
            v633 = v368;
            if ( v368 >= v367 )
            {
              break;
            }
            puResult = 0;
            v333 = v340;
            v330 = v337;
            if ( RtlUIntAdd(4u, *v369, &puResult) < 0 || RtlULongLongAdd(v370, puResult, &j) < 0 )
            {
              goto LABEL_514;
            }
            v368 = v633 + 1;
          }
          if ( RtlULongLongAdd((ULONGLONG)v369, 4uLL, &v659) < 0
            || (unsigned __int64)(v371 + 3) > *(_QWORD *)&v651[2] + (unsigned __int64)v651[1] )
          {
            goto LABEL_512;
          }
          *v371 = 8;
          *(_QWORD *)v659 = dwBytes;
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v651[1], puResult, &v651[1]) < 0 )
          {
            goto LABEL_512;
          }
        }
        ++v651[0];
        puResult = 0;
        if ( RtlUIntAdd(4u, 4u, &puResult) >= 0 )
        {
          v633 = puResult;
          puResult = 0;
          if ( RtlUIntAdd(v372, 8u, &puResult) >= 0 && RtlUIntAdd(v373, puResult, &v633) >= 0 )
          {
            uAugend = v633;
            v374 = 0LL;
            v649 = 0LL;
            dwBytes = __rdtsc();
            v633 = 0;
            v656 = 8;
            v375 = RtlUIntAdd(8u, v651[1], &v656);
            if ( v375 < 0 )
            {
              uAugend = v376;
              goto LABEL_574;
            }
            v378 = (v656 + 7) & 0xFFFFFFF8;
            if ( v378 >= v656 )
            {
              v656 = (v656 + 7) & 0xFFFFFFF8;
              v379 = v378;
              v380 = GetProcessHeap();
              v381 = (char *)HeapAlloc(v380, 8u, v379);
              v382 = v381;
              lpMem = v381;
              if ( v381 )
              {
                ullAugend = (size_t)v381;
                *(_DWORD *)v381 = v651[0];
                puResult = RtlULongLongAdd((ULONGLONG)v381, 4uLL, &ullAugend);
                if ( (puResult & 0x80000000) == 0 )
                {
                  v384 = ullAugend;
                  *(_DWORD *)ullAugend = v651[1];
                  puResult = RtlULongLongAdd(v384, v383, &ullAugend);
                  if ( (puResult & 0x80000000) == 0 )
                  {
                    *(_QWORD *)&v382[v656 - 8] = dwBytes;
                    memcpy_0((void *)ullAugend, *(const void **)&v651[2], v651[1]);
                    v374 = (unsigned __int8 *)v382;
                    v649 = (unsigned __int8 *)v382;
                    v377 = v656;
                    v633 = v656;
                    v375 = puResult;
                    goto LABEL_574;
                  }
                  v382 = (char *)lpMem;
                }
                v385 = GetProcessHeap();
                HeapFree(v385, 0, v382);
                v375 = puResult;
                v377 = 0;
LABEL_574:
                LODWORD(ullAddend) = 0;
                v386 = 0LL;
                v636 = 0LL;
                v387 = 0LL;
                v645 = 0LL;
                v638 = 0LL;
                v635 = 0LL;
                v388 = v375 | 0x10000000;
                if ( v388 < 0 )
                {
LABEL_651:
                  v450 = v388;
                  goto LABEL_652;
                }
                if ( !v374 )
                {
                  v333 = v660;
LABEL_513:
                  v330 = v337;
LABEL_514:
                  v334 = (_DWORD *)v632;
                  goto LABEL_515;
                }
                if ( !v377
                  || (v643 = v377,
                      *(_QWORD *)v652 = v377 + 8LL,
                      v389 = DirectUI::HAlloc(*(DirectUI **)v652),
                      (v664 = v389) == 0LL) )
                {
                  v450 = -805306367;
                  goto LABEL_653;
                }
                ullAugend = 0LL;
                v390 = 0;
                v634 = 0;
                v391 = 0LL;
                if ( v633 )
                {
                  do
                  {
                    v390 ^= v374[v391++];
                  }
                  while ( v391 < v643 );
                  v634 = v390;
                }
                v642 = (LPVOID)0xC81ECB17B1B54A58LL;
                v392 = v374;
                v644 = (ULONGLONG)v374;
                pcchLength = (size_t)v389;
                v393 = v643 & 7;
                if ( (v643 & 7) != 0 )
                {
                  v394 = 0;
                  puResult = 0;
                  v633 = 0;
                  v395 = 0;
                  do
                  {
                    v396 = *v392++;
                    puResult = 8 * v395;
                    if ( v395 >= 4 )
                    {
                      v394 |= v396 << (56 - puResult);
                      v397 = v633;
                    }
                    else
                    {
                      v397 = (v396 << (24 - puResult)) | v633;
                      v633 = v397;
                    }
                    ++v395;
                  }
                  while ( (int)v395 < v393 );
                  puResult = v394;
                  v644 = (ULONGLONG)v392;
                  v398 = v397 ^ 0xB17A307A;
                  v399 = v394 ^ 0x42F6B18D;
                  v400 = v397 ^ 0xB17A307A;
                  v401 = v399;
                  v630 = 0;
                  if ( (v643 & 7) != 0 )
                  {
                    v402 = (_BYTE *)pcchLength;
                    do
                    {
                      dwBytes = (SIZE_T)(v402 + 1);
                      if ( v630 >= 4 )
                      {
                        v401 = __ROR4__(v401, 24);
                        v403 = v401;
                      }
                      else
                      {
                        v400 = __ROR4__(v400, 24);
                        v403 = v400;
                      }
                      *v402 = v403;
                      ++v630;
                      v402 = (_BYTE *)dwBytes;
                    }
                    while ( (int)v630 < v393 );
                    pcchLength = dwBytes;
                  }
                  if ( (unsigned int)v393 <= 4 )
                  {
                    v404 = 0;
                    if ( (unsigned int)v393 < 4 )
                    {
                      v398 = v398 >> (32 - 8 * v393) << (32 - 8 * v393);
                    }
                  }
                  else
                  {
                    v404 = v399 >> (64 - 8 * v393) << (64 - 8 * v393);
                  }
                }
                else
                {
                  v398 = 0;
                  v404 = -1;
                  v633 = 0;
                  puResult = 0;
                }
                v405 = v643;
                if ( v643 >> 3 )
                {
                  v406 = (_BYTE *)pcchLength;
                  v407 = v643 >> 3;
                  v408 = puResult;
                  v409 = v633;
                  do
                  {
                    v410 = v392[3] | ((v392[2] | (((*v392 << 8) | v392[1]) << 8)) << 8);
                    v411 = v392[7] | ((v392[6] | ((v392[5] | (v392[4] << 8)) << 8)) << 8);
                    v644 += 8LL;
                    v412 = v398 ^ v410;
                    v413 = HIDWORD(v642) ^ ((v404 ^ v411) - 19032) ^ v398 ^ v410;
                    v414 = v404 ^ v411 ^ (__ROR4__(((v404 ^ v411) - 19032) ^ v412, 15) * WORD1(v642) + __ROR4__(v413, 7));
                    v415 = v413 ^ (__ROR4__(v414 - 1313519016, 9) * WORD2(v642) - __ROR4__(v414, 10));
                    v416 = v414 ^ (__ROR4__(WORD2(v642) ^ v415, 28) * HIWORD(v642) + __ROR4__(v415, 27));
                    v417 = v415 ^ (HIDWORD(v642) - (v416 ^ 0xB1B54A58));
                    v418 = v416 ^ (WORD1(v642) * (v417 - 19032) - (v417 >> 6));
                    v419 = v417 ^ (19032 * (WORD2(v642) ^ __ROR4__(v418, 15)));
                    v420 = v418 ^ (WORD2(v642) * (HIWORD(v642) + __ROR4__(~v419, 3)));
                    v421 = v420 ^ (WORD1(v642) * (HIWORD(v642) ^ v419 ^ (v420 - 19032 - HIDWORD(v642)))) ^ __ROR4__(v419 ^ (v420 - 19032 - HIDWORD(v642)), 10);
                    v422 = (__ROR4__(v421 ^ 0x4A58, 26) * WORD2(v642)) ^ __ROR4__(v421, 3) ^ v419 ^ (v420 - 19032 - HIDWORD(v642));
                    v423 = (19032 * (__ROR4__(v422, 15) - HIWORD(v642))) ^ v421;
                    v424 = v422 ^ (19032 * (HIWORD(v642) ^ v423)) ^ ((v423 ^ (v423 >> 14)) >> 1) ^ (19032
                                                                                                  * __ROR4__(v423 - WORD2(v642), 29));
                    v425 = v423 ^ (WORD1(v642) * (v424 - WORD2(v642)) - (v424 >> 13));
                    v426 = v424 ^ __ROR4__(v425, 11) ^ (WORD2(v642) * __ROR4__(-1313519016 - v425, 9));
                    v427 = v425 ^ (v426 - HIWORD(v642) + 1313519016);
                    v428 = v426 ^ (19032 * (v427 ^ WORD1(v642)) - __ROR4__(v427, 7));
                    v429 = v427 ^ (WORD1(v642) * __ROR4__(v428 ^ HIWORD(v642), 28) - __ROR4__(v428, 16));
                    v430 = v428 ^ (__ROR4__(v429, 4) + WORD2(v642) * __ROR4__(-1313519016 - v429, 10));
                    v431 = v429 ^ __ROR4__(v430, 9) ^ (HIWORD(v642) * __ROR4__(v430 + 1313519016, 4));
                    v432 = v430 ^ (19032 * __ROR4__(v431 ^ HIDWORD(v642), 24) - __ROR4__(v431, 30));
                    v433 = v431 ^ (WORD1(v642) * __ROR4__(HIDWORD(v642) - v432, 11) - __ROR4__(v432, 12));
                    v434 = v432 ^ (v433 >> 8) ^ (WORD2(v642) * (v433 ^ WORD1(v642)));
                    v398 = v434 ^ v409;
                    v404 = HIDWORD(v642) ^ v434 ^ v433 ^ v408 ^ 0xB1B54A58;
                    v406[3] = v434 ^ v409;
                    v406[7] = v404;
                    v406[2] = __ROR4__(v434 ^ v409, 8);
                    v406[6] = __ROR4__(v404, 8);
                    v406[1] = __ROR4__(v434 ^ v409, 16);
                    v406[5] = __ROR4__(v404, 16);
                    *v406 = __ROR4__(v434 ^ v409, 24);
                    v406[4] = __ROR4__(v404, 24);
                    v409 = v410;
                    v408 = v411;
                    v406 += 8;
                    --v407;
                    v392 = (unsigned __int8 *)v644;
                  }
                  while ( v407 );
                  v390 = v634;
                  v10 = v626;
                  v387 = (unsigned int *)v645;
                  v337 = v662;
                  v386 = (unsigned int *)v645;
                  v374 = v649;
                  v405 = v643;
                }
                *(_QWORD *)((char *)v664 + v405) = v390;
                v435 = GetProcessHeap();
                v436 = HeapAlloc(v435, 8u, 0x30uLL);
                if ( !v436 )
                {
                  v630 = -1073741801;
LABEL_606:
                  v437 = (SIZE_T *)ullAugend;
                  goto LABEL_607;
                }
                *(_DWORD *)v436 = v652[0];
                v451 = GetProcessHeap();
                v452 = HeapAlloc(v451, 8u, v652[0]);
                if ( !v452 )
                {
                  goto LABEL_626;
                }
                v436[1] = v452;
                memcpy_0(v452, v664, v652[0]);
                *((_DWORD *)v436 + 4) = 160;
                v453 = GetProcessHeap();
                v454 = HeapAlloc(v453, 8u, 0xA0uLL);
                if ( !v454 )
                {
                  goto LABEL_626;
                }
                v436[3] = v454;
                *v454 = xmmword_1807241B0;
                v454[1] = xmmword_1807241C0;
                v454[2] = xmmword_1807241D0;
                v454[3] = xmmword_1807241E0;
                v454[4] = xmmword_1807241F0;
                v454[5] = xmmword_180724200;
                v454[6] = xmmword_180724210;
                v454[7] = xmmword_180724220;
                v454[8] = xmmword_180724230;
                v454[9] = xmmword_180724240;
                *((_DWORD *)v436 + 8) = 8;
                v455 = GetProcessHeap();
                v456 = HeapAlloc(v455, 8u, 8uLL);
                if ( v456 )
                {
                  v436[5] = v456;
                  *v456 = qword_180724250;
                  v461 = (size_t)v436;
                  v630 = 0;
                }
                else
                {
LABEL_626:
                  v630 = -1073741801;
                  dwBytes = v436[1];
                  if ( dwBytes )
                  {
                    v457 = GetProcessHeap();
                    HeapFree(v457, 0, (LPVOID)dwBytes);
                    v436[1] = 0LL;
                  }
                  dwBytes = v436[3];
                  if ( dwBytes )
                  {
                    v458 = GetProcessHeap();
                    HeapFree(v458, 0, (LPVOID)dwBytes);
                    v436[3] = 0LL;
                  }
                  dwBytes = v436[5];
                  if ( dwBytes )
                  {
                    v459 = GetProcessHeap();
                    HeapFree(v459, 0, (LPVOID)dwBytes);
                    v436[5] = 0LL;
                  }
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v436);
                  if ( (v630 & 0x80000000) != 0 )
                  {
                    goto LABEL_606;
                  }
                  v461 = ullAugend;
                }
                v386 = (unsigned int *)v461;
                v437 = 0LL;
LABEL_607:
                v438 = GetProcessHeap();
                HeapFree(v438, 0, v664);
                if ( v437 )
                {
                  dwBytes = v437[1];
                  if ( dwBytes )
                  {
                    v439 = GetProcessHeap();
                    HeapFree(v439, 0, (LPVOID)dwBytes);
                    v437[1] = 0LL;
                  }
                  dwBytes = v437[3];
                  if ( dwBytes )
                  {
                    v440 = GetProcessHeap();
                    HeapFree(v440, 0, (LPVOID)dwBytes);
                    v437[3] = 0LL;
                  }
                  dwBytes = v437[5];
                  if ( dwBytes )
                  {
                    v441 = GetProcessHeap();
                    HeapFree(v441, 0, (LPVOID)dwBytes);
                    v437[5] = 0LL;
                  }
                  v442 = GetProcessHeap();
                  HeapFree(v442, 0, v437);
                }
                v443 = v630 | 0x10000000;
                if ( (v630 & 0x80000000) != 0 )
                {
                  goto LABEL_846;
                }
                v633 = 0;
                v629 = 4;
                v444 = RtlUIntAdd(4u, *v386, &v629);
                if ( v444 >= 0 )
                {
                  v444 = RtlUIntAdd(v629, v445, &v629);
                  if ( v444 >= 0 )
                  {
                    v444 = RtlUIntAdd(v629, v386[4], &v629);
                    if ( v444 >= 0 )
                    {
                      v444 = RtlUIntAdd(v629, v446, &v629);
                      if ( v444 >= 0 )
                      {
                        v444 = RtlUIntAdd(v629, v386[8], &v629);
                        if ( v444 >= 0 )
                        {
                          v447 = v629;
                          v448 = GetProcessHeap();
                          v449 = HeapAlloc(v448, 8u, v447);
                          j = (ULONGLONG)v449;
                          if ( !v449 )
                          {
LABEL_622:
                            v450 = -805306345;
                            goto LABEL_652;
                          }
                          v643 = (ULONGLONG)v449;
                          *v449 = *v386;
                          v444 = RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v643);
                          if ( v444 < 0 )
                          {
                            goto LABEL_643;
                          }
                          memcpy_0((void *)v643, *((const void **)v386 + 1), *v386);
                          v444 = RtlULongLongAdd(v643, *v386, &v643);
                          if ( v444 < 0 )
                          {
                            goto LABEL_643;
                          }
                          v462 = v643;
                          *(_DWORD *)v643 = v386[4];
                          v444 = RtlULongLongAdd(v462, 4uLL, &v643);
                          if ( v444 < 0
                            || (memcpy_0((void *)v643, *((const void **)v386 + 3), v386[4]),
                                v444 = RtlULongLongAdd(v643, v386[4], &v643),
                                v444 < 0)
                            || (v463 = v643,
                                *(_DWORD *)v643 = v386[8],
                                v444 = RtlULongLongAdd(v463, 4uLL, &v643),
                                v444 < 0) )
                          {
LABEL_643:
                            v464 = uAugend;
                          }
                          else
                          {
                            memcpy_0((void *)v643, *((const void **)v386 + 5), v386[8]);
                            v444 = RtlULongLongAdd(v643, v386[8], &v643);
                            v464 = uAugend;
                            if ( v444 >= 0 )
                            {
                              v636 = j;
                              v633 = v629;
LABEL_646:
                              v466 = v444 | 0x10000000;
                              if ( v466 < 0 )
                              {
                                v450 = v466;
                                goto LABEL_652;
                              }
                              v665 = 8;
                              v467 = RtlUIntAdd(8u, v464, &v665) | 0x10000000;
                              if ( v467 < 0 )
                              {
LABEL_650:
                                v388 = v467;
                                goto LABEL_651;
                              }
                              v468 = ((unsigned __int64)v665 + 7) >> 3;
                              if ( 8 * (int)v468 < v665 )
                              {
                                v467 = STATUS_INTEGER_OVERFLOW;
                                goto LABEL_650;
                              }
                              v668 = 8 * v468;
                              v467 = RtlUIntAdd(8 * v468, 8u, &v668);
                              if ( v467 < 0 )
                              {
                                goto LABEL_650;
                              }
                              v636 = v493;
                              v649 = v374;
                              v661 = v386;
                              v495 = *(UINT **)&v651[2];
                              if ( !*(_QWORD *)&v651[2] )
                              {
                                goto LABEL_686;
                              }
                              v661 = v386;
                              v649 = v374;
                              v636 = v493;
                              v633 = v494;
                              if ( v651[0] <= 1 )
                              {
                                goto LABEL_686;
                              }
                              ullAugend = *(_QWORD *)&v651[2];
                              v500 = 0;
                              v501 = 4LL;
                              while ( !v500 )
                              {
                                v496 = RtlULongLongAdd((ULONGLONG)v495, v501, &ullAugend);
                                if ( v496 < 0 )
                                {
                                  goto LABEL_687;
                                }
                                v496 = RtlULongLongAdd(ullAugend, v502, &ullAugend);
                                if ( v496 < 0 )
                                {
                                  goto LABEL_687;
                                }
                                v500 = 1;
                                v495 = (UINT *)ullAugend;
                              }
                              v503 = *v495;
                              v496 = RtlULongLongAdd((ULONGLONG)v495, v501, &ullAugend);
                              if ( v496 < 0 )
                              {
                                goto LABEL_687;
                              }
                              v504 = *(_QWORD *)&v651[2];
                              if ( *(_QWORD *)&v651[2] && v651[0] > 2 )
                              {
                                ullAugend = *(_QWORD *)&v651[2];
                                v505 = 0;
                                while ( v505 < 2 )
                                {
                                  v496 = RtlULongLongAdd(v504, 4uLL, &ullAugend);
                                  if ( v496 < 0 )
                                  {
                                    goto LABEL_687;
                                  }
                                  v496 = RtlULongLongAdd(ullAugend, v506, &ullAugend);
                                  if ( v496 < 0 )
                                  {
                                    goto LABEL_687;
                                  }
                                  v505 = v507 + 1;
                                  v504 = ullAugend;
                                }
                                v496 = RtlULongLongAdd(v504, 4uLL, &ullAugend);
                                if ( v496 >= 0 )
                                {
                                  v630 = v508;
                                  v388 = RtlUIntAdd(v508, v668, &v630);
                                  if ( v388 < 0
                                    || (v388 = RtlUIntAdd(v630, v509, &v630), v388 < 0)
                                    || (v388 = RtlUIntAdd(v630, v503, &v630), v388 < 0)
                                    || (v388 = RtlUIntAdd(v630, v510, &v630), v388 < 0)
                                    || (v388 = RtlUIntAdd(v630, v511, &v630), v388 < 0) )
                                  {
                                    v630 = 0;
                                    goto LABEL_651;
                                  }
                                  if ( v630 > 0x400000 )
                                  {
                                    v388 = -2147418113;
                                    goto LABEL_651;
                                  }
                                  v497 = v630;
                                  v498 = GetProcessHeap();
                                  v499 = (unsigned int *)HeapAlloc(v498, 8u, v497);
                                  v387 = v499;
                                  if ( v499 )
                                  {
                                    v676 = 0LL;
                                    v677 = 0LL;
                                    hModule = 0LL;
                                    if ( !v636 )
                                    {
                                      uAugend = -2147024809;
LABEL_848:
                                      v450 = uAugend;
                                      goto LABEL_652;
                                    }
                                    *(_QWORD *)&v676 = v636;
                                    LODWORD(v677) = v633;
                                    *((_QWORD *)&v676 + 1) = v499;
                                    *(_QWORD *)((char *)&v677 + 4) = v630;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      LastError = ProcAddress(134LL, &v676) | 0x10000000;
                                      if ( LastError >= 0 )
                                      {
                                        v515 = DWORD1(v677);
LABEL_726:
                                        uAugend = 0;
                                        v644 = (ULONGLONG)v387;
                                        if ( v515 < 4 )
                                        {
LABEL_727:
                                          v450 = -805306306;
                                          goto LABEL_652;
                                        }
                                        v516 = RtlULongLongAdd((ULONGLONG)v387, 4uLL, &v644);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        v516 = RtlUIntAdd(0, v517, &uAugend);
                                        if ( v516 < 0 )
                                        {
                                          v535 = v518;
                                          goto LABEL_771;
                                        }
                                        v520 = *v387;
                                        v652[0] = v520;
                                        if ( v519 - uAugend < (unsigned int)v520 )
                                        {
                                          goto LABEL_727;
                                        }
                                        v653 = v644;
                                        j = v520;
                                        v516 = RtlULongLongAdd(v644, (unsigned int)v520, &v644);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        v516 = RtlUIntAdd(uAugend, v521, &uAugend);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        if ( v522 - uAugend < 4 )
                                        {
                                          goto LABEL_727;
                                        }
                                        v523 = *(unsigned int *)v644;
                                        puResult = *(_DWORD *)v644;
                                        v516 = RtlULongLongAdd(v644, 4uLL, &v644);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        v516 = RtlUIntAdd(uAugend, v524, &uAugend);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        if ( v525 - uAugend < (unsigned int)v523 )
                                        {
                                          goto LABEL_727;
                                        }
                                        Src = (void *)v644;
                                        Size = v523;
                                        v516 = RtlULongLongAdd(v644, (unsigned int)v523, &v644);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        v516 = RtlUIntAdd(uAugend, v526, &uAugend);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        if ( v527 - uAugend < 4 )
                                        {
                                          goto LABEL_727;
                                        }
                                        v528 = *(_DWORD *)v644;
                                        LODWORD(v664) = *(_DWORD *)v644;
                                        v516 = RtlULongLongAdd(v644, 4uLL, &v644);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        v516 = RtlUIntAdd(uAugend, v529, &uAugend);
                                        if ( v516 < 0 )
                                        {
                                          goto LABEL_770;
                                        }
                                        if ( v530 - uAugend < v528 )
                                        {
                                          goto LABEL_727;
                                        }
                                        v516 = RtlUIntAdd(uAugend, v528, &uAugend);
                                        if ( v516 < 0 )
                                        {
LABEL_770:
                                          v535 = (unsigned int *)v638;
                                          goto LABEL_771;
                                        }
                                        if ( v531 != uAugend || v532 + v528 + puResult + 12LL != v531 )
                                        {
                                          goto LABEL_727;
                                        }
                                        v533 = GetProcessHeap();
                                        v534 = HeapAlloc(v533, 8u, 0x30uLL);
                                        v643 = (ULONGLONG)v534;
                                        if ( !v534 )
                                        {
                                          goto LABEL_622;
                                        }
                                        v535 = 0LL;
                                        v638 = 0LL;
                                        if ( v653 )
                                        {
                                          *(_DWORD *)v534 = v652[0];
                                          v536 = GetProcessHeap();
                                          v537 = HeapAlloc(v536, 8u, j);
                                          if ( !v537 )
                                          {
                                            goto LABEL_757;
                                          }
                                          *(_QWORD *)(v643 + 8) = v537;
                                          memcpy_0(v537, (const void *)v653, j);
                                          v534 = (_QWORD *)v643;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v534 = 0;
                                          v534[1] = 0LL;
                                        }
                                        if ( Src )
                                        {
                                          *((_DWORD *)v534 + 4) = puResult;
                                          v538 = GetProcessHeap();
                                          v539 = HeapAlloc(v538, 8u, Size);
                                          if ( !v539 )
                                          {
                                            goto LABEL_757;
                                          }
                                          *(_QWORD *)(v643 + 24) = v539;
                                          memcpy_0(v539, Src, Size);
                                          v534 = (_QWORD *)v643;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v534 + 4) = 0;
                                          v534[3] = 0LL;
                                        }
                                        if ( v644 )
                                        {
                                          v540 = (unsigned int)v664;
                                          *((_DWORD *)v534 + 8) = (_DWORD)v664;
                                          j = v540;
                                          v541 = GetProcessHeap();
                                          v542 = HeapAlloc(v541, 8u, j);
                                          if ( !v542 )
                                          {
LABEL_757:
                                            v633 = -1073741801;
                                            v645 = v387;
                                            v543 = v643;
                                            dwBytes = *(_QWORD *)(v643 + 8);
                                            if ( dwBytes )
                                            {
                                              v544 = GetProcessHeap();
                                              HeapFree(v544, 0, (LPVOID)dwBytes);
                                              v543 = v643;
                                              *(_QWORD *)(v643 + 8) = 0LL;
                                            }
                                            dwBytes = *(_QWORD *)(v543 + 24);
                                            if ( dwBytes )
                                            {
                                              v545 = GetProcessHeap();
                                              HeapFree(v545, 0, (LPVOID)dwBytes);
                                              v543 = v643;
                                              *(_QWORD *)(v643 + 24) = 0LL;
                                            }
                                            dwBytes = *(_QWORD *)(v543 + 40);
                                            if ( dwBytes )
                                            {
                                              v546 = GetProcessHeap();
                                              HeapFree(v546, 0, (LPVOID)dwBytes);
                                              *(_QWORD *)(v643 + 40) = 0LL;
                                            }
                                            v547 = GetProcessHeap();
                                            HeapFree(v547, 0, (LPVOID)v643);
                                            v516 = v633;
                                            if ( (v633 & 0x80000000) != 0 )
                                            {
                                              v638 = 0LL;
                                              v661 = v386;
                                              v649 = v374;
LABEL_771:
                                              v645 = v387;
LABEL_772:
                                              v443 = v516 | 0x10000000;
                                              if ( v443 < 0 )
                                              {
LABEL_846:
                                                v450 = v443;
                                                goto LABEL_652;
                                              }
                                              if ( !v535 || (Size = *((_QWORD *)v535 + 1)) == 0 || !*v535 )
                                              {
                                                v450 = -805306355;
LABEL_806:
                                                v635 = 0LL;
                                                goto LABEL_652;
                                              }
                                              pcchLength = *v535 - 8LL;
                                              v548 = (DirectUI *)DirectUI::HAlloc((DirectUI *)pcchLength);
                                              v635 = (ULONGLONG)v548;
                                              if ( !v548 )
                                              {
LABEL_805:
                                                v450 = -805306367;
                                                goto LABEL_806;
                                              }
                                              v549 = 0;
                                              v634 = 0;
                                              v644 = 0x7F1137FAB69605ELL;
                                              v550 = (unsigned __int8 *)Size;
                                              j = Size;
                                              v653 = (ULONGLONG)v548;
                                              v551 = pcchLength;
                                              v552 = pcchLength & 7;
                                              if ( (pcchLength & 7) != 0 )
                                              {
                                                v650 = 0;
                                                v633 = 0;
                                                puResult = 0;
                                                v553 = 0;
                                                v554 = 0;
                                                v555 = 0;
                                                do
                                                {
                                                  v556 = *v550++;
                                                  v557 = 8 * v553;
                                                  if ( v553 >= 4 )
                                                  {
                                                    v555 |= v556 << (56 - v557);
                                                  }
                                                  else
                                                  {
                                                    v554 |= v556 << (24 - v557);
                                                  }
                                                  v553 = puResult + 1;
                                                  puResult = v553;
                                                }
                                                while ( (int)v553 < (int)v552 );
                                                v650 = v555;
                                                v633 = v554;
                                                j = (ULONGLONG)v550;
                                                v337 = v662;
                                                v551 = pcchLength;
                                                v558 = v548;
                                                v559 = v554 ^ 0x92F65A5;
                                                v560 = v650 ^ 0x699A899C;
                                                v652[0] = 0;
                                                if ( (pcchLength & 7) != 0 )
                                                {
                                                  v561 = v554 ^ 0x92F65A5;
                                                  v562 = v650 ^ 0x699A899C;
                                                  v563 = v652[0];
                                                  do
                                                  {
                                                    dwBytes = (SIZE_T)(v558 + 1);
                                                    if ( (unsigned int)v563 >= 4 )
                                                    {
                                                      v562 = __ROR4__(v562, 24);
                                                      v564 = v562;
                                                    }
                                                    else
                                                    {
                                                      v561 = __ROR4__(v561, 24);
                                                      v564 = v561;
                                                    }
                                                    *v558 = v564;
                                                    ++v563;
                                                    v558 = (_BYTE *)dwBytes;
                                                  }
                                                  while ( v563 < (int)v552 );
                                                  v653 = dwBytes;
                                                  v549 = v634;
                                                  v337 = v662;
                                                  v535 = (unsigned int *)v638;
                                                }
                                                if ( (unsigned int)v552 <= 4 )
                                                {
                                                  puResult = 0;
                                                  if ( (unsigned int)v552 < 4 )
                                                  {
                                                    v552 = (unsigned int)(8 * v552);
                                                    v559 = v559 >> (32 - v552) << (32 - v552);
                                                  }
LABEL_797:
                                                  if ( v551 >> 3 )
                                                  {
                                                    v566 = HIDWORD(v644);
                                                    v629 = WORD2(v644);
                                                    v630 = 24670;
                                                    v567 = puResult;
                                                    v568 = (unsigned __int8 *)j;
                                                    v569 = (_BYTE *)v653;
                                                    v570 = v633;
                                                    v571 = v551 >> 3;
                                                    do
                                                    {
                                                      v572 = v568[3] | ((v568[2] | (((*v568 << 8) | v568[1]) << 8)) << 8);
                                                      v573 = v568[7] | ((v568[6] | ((v568[5] | (v568[4] << 8)) << 8)) << 8);
                                                      v568 += 8;
                                                      v574 = v566 ^ v567 ^ v573 ^ v559 ^ v572 ^ 0xAB69605E;
                                                      v575 = v559 ^ v572 ^ (__ROR4__(v574 + 1419157410, 27) * v629
                                                                          + __ROR4__(v574, 22));
                                                      v576 = v574 ^ (WORD1(v644) * __ROR4__(v566 + v575, 9)
                                                                   - __ROR4__(v575, 30));
                                                      v577 = v575 ^ (v630 * (v576 - v629) - (v576 >> 13));
                                                      v578 = v576 ^ (HIWORD(v644) * __ROR4__(WORD1(v644) ^ v577, 26)
                                                                   - __ROR4__(v577, 30));
                                                      v579 = v577 ^ (v566 - (v578 ^ 0xAB69605E));
                                                      v580 = v578 ^ (WORD1(v644) * (v579 ^ v629)) ^ __ROR4__(v579, 6);
                                                      v581 = v579 ^ (__ROR4__(v580, 30)
                                                                   + v630 * __ROR4__(v566 + v580, 15));
                                                      v582 = v580 ^ (HIWORD(v644) * __ROR4__(v581 + 1419157410, 14)
                                                                   - __ROR4__(v581, 24));
                                                      v583 = v581 ^ __ROR4__(v582, 10) ^ (v629
                                                                                        * __ROR4__(
                                                                                            v582 ^ 0xAB69605E,
                                                                                            12));
                                                      v584 = v582 ^ (v583 >> 10) ^ (WORD1(v644) * (v583 ^ HIWORD(v644)));
                                                      v585 = v583 ^ (HIWORD(v644) * (v630 + __ROR4__(~v584, 5)));
                                                      v586 = v584 ^ (v585 - HIWORD(v644)) ^ 0xAB69605E;
                                                      v587 = ((v586 >> 2) + __ROR4__(v586 ^ HIWORD(v644), 30) * v629) ^ v585;
                                                      v588 = (__ROR4__(v587 - v566, 6) * WORD1(v644) + __ROR4__(v587, 25)) ^ v586;
                                                      v589 = (v630 * (v629 ^ v588) + __ROR4__(v588, 9)) ^ v587;
                                                      v590 = (__ROR4__(WORD1(v644) ^ v589, 27) * HIWORD(v644)
                                                            + __ROR4__(v589, 25)) ^ v588;
                                                      v591 = v566 ^ v590 ^ 0xAB69605E ^ v589;
                                                      v592 = v590 ^ (v629 * (__ROR4__(v591, 3) - WORD1(v644)));
                                                      v593 = v591 ^ (__ROR4__(v592 - v566, 1) * v630 - __ROR4__(v592, 6));
                                                      v594 = (__ROR4__(v593 - 1419157410, 29) * HIWORD(v644)
                                                            + __ROR4__(v593, 18)) ^ v592;
                                                      v595 = (__ROR4__(v594 - 1419157410, 17) * v629 - __ROR4__(v594, 14)) ^ v593;
                                                      v596 = (v595 >> 3) ^ (WORD1(v644) * (v595 ^ v630)) ^ v594;
                                                      v552 = (unsigned int)__ROR4__(v566 ^ v596, 28);
                                                      v559 = (v552 * v630) ^ __ROR4__(v596, 30) ^ v570 ^ v595;
                                                      v567 = v650 ^ v596;
                                                      v569[3] = v559;
                                                      v569[7] = v567;
                                                      v569[2] = __ROR4__(v559, 8);
                                                      v569[6] = __ROR4__(v567, 8);
                                                      v569[1] = __ROR4__(v559, 16);
                                                      v569[5] = __ROR4__(v567, 16);
                                                      *v569 = __ROR4__(v559, 24);
                                                      v569[4] = __ROR4__(v567, 24);
                                                      v570 = v572;
                                                      v650 = v573;
                                                      v569 += 8;
                                                      --v571;
                                                    }
                                                    while ( v571 );
                                                    v549 = v634;
                                                    v10 = v626;
                                                    v387 = (unsigned int *)v645;
                                                    v337 = v662;
                                                    v386 = v661;
                                                    v374 = v649;
                                                    v535 = (unsigned int *)v638;
                                                    v548 = (DirectUI *)v635;
                                                  }
                                                  v597 = 0LL;
                                                  for ( k = pcchLength; v597 < pcchLength; ++v597 )
                                                  {
                                                    v549 ^= *((_BYTE *)v548 + v597);
                                                  }
                                                  if ( v549 != *(_QWORD *)(pcchLength + Size) )
                                                  {
                                                    DirectUI::HFree(v548, (void *)v552);
                                                    goto LABEL_805;
                                                  }
                                                  v638 = v535;
                                                  v650 = 0;
                                                  ullAugend = (size_t)v548;
                                                  if ( (unsigned int)pcchLength < 4 )
                                                  {
LABEL_808:
                                                    v599 = -1073741762;
LABEL_845:
                                                    v443 = v599 | 0x10000000;
                                                    goto LABEL_846;
                                                  }
                                                  v599 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &ullAugend);
                                                  if ( v599 >= 0 )
                                                  {
                                                    v599 = RtlUIntAdd(0, v600, &v650);
                                                    if ( v599 >= 0 )
                                                    {
                                                      if ( k - v650 < (unsigned int)v603 )
                                                      {
                                                        goto LABEL_843;
                                                      }
                                                      v630 = *(_DWORD *)ullAugend;
                                                      v599 = RtlULongLongAdd(ullAugend, v603, &ullAugend);
                                                      if ( v599 < 0 )
                                                      {
                                                        goto LABEL_844;
                                                      }
                                                      v599 = RtlUIntAdd(v650, v604, &v650);
                                                      if ( v599 < 0 )
                                                      {
                                                        goto LABEL_844;
                                                      }
                                                      if ( k - v650 < v630 )
                                                      {
                                                        goto LABEL_843;
                                                      }
                                                      v599 = RtlUIntAdd(v650, v630, &v650);
                                                      if ( v599 >= 0 )
                                                      {
                                                        pcchLength = v605;
                                                        v606 = k;
                                                        v607 = (size_t)v602 + k;
                                                        v608 = (UINT *)ullAugend;
                                                        if ( v607 >= ullAugend + v605
                                                          && (unsigned __int64)v602 + v606 - v605 - ullAugend < 8 )
                                                        {
                                                          v652[0] = *v602;
                                                          j = 0LL;
                                                          v653 = 0LL;
                                                          Size = 0LL;
                                                          puResult = 0;
                                                          if ( ullAugend )
                                                          {
                                                            v599 = RtlULongLongAdd(ullAugend, v605, &j);
                                                            uAugend = v599;
                                                            v635 = v609;
                                                            v638 = v535;
                                                            v636 = v610;
                                                            if ( v599 < 0 )
                                                            {
LABEL_839:
                                                              v617 = ullAddend;
LABEL_840:
                                                              if ( v599 < 0 || v652[0] == v617 )
                                                              {
                                                                goto LABEL_845;
                                                              }
                                                              goto LABEL_808;
                                                            }
                                                            v611 = j;
                                                            v612 = 4LL;
                                                            while ( (unsigned __int64)v608 < v611 )
                                                            {
                                                              v599 = RtlULongLongAdd((ULONGLONG)v608, v612, &v653);
                                                              if ( v599 < 0 )
                                                              {
                                                                goto LABEL_839;
                                                              }
                                                              if ( v653 > v614 )
                                                              {
                                                                goto LABEL_828;
                                                              }
                                                              v633 = 0;
                                                              v599 = RtlUIntAdd(v613, *v608, &v633);
                                                              if ( v599 < 0 )
                                                              {
                                                                goto LABEL_845;
                                                              }
                                                              v599 = RtlULongLongAdd((ULONGLONG)v608, v633, &Size);
                                                              uAugend = v599;
                                                              if ( v599 < 0 )
                                                              {
                                                                goto LABEL_839;
                                                              }
                                                              v608 = (UINT *)Size;
                                                              if ( Size > v611 )
                                                              {
                                                                goto LABEL_828;
                                                              }
                                                              ++puResult;
                                                            }
                                                            if ( v608 != (UINT *)v611 )
                                                            {
LABEL_828:
                                                              v599 = -1073741811;
                                                              goto LABEL_845;
                                                            }
                                                            v608 = (UINT *)ullAugend;
                                                            v605 = pcchLength;
                                                          }
                                                          else
                                                          {
                                                            v599 = 0;
                                                            uAugend = 0;
                                                            v635 = (ULONGLONG)v602;
                                                            v638 = v535;
                                                            v636 = v601;
                                                          }
                                                          v615 = 0LL;
                                                          if ( v630 )
                                                          {
                                                            v616 = GetProcessHeap();
                                                            v615 = HeapAlloc(v616, 8u, pcchLength);
                                                            if ( !v615 )
                                                            {
                                                              v599 = -1073741801;
                                                              goto LABEL_845;
                                                            }
                                                            v599 = 0;
                                                            uAugend = 0;
                                                            v605 = pcchLength;
                                                          }
                                                          if ( v608 )
                                                          {
                                                            memcpy_0(v615, v608, v605);
                                                            v599 = uAugend;
                                                          }
                                                          v632 = (ULONGLONG)v615;
                                                          v617 = puResult;
                                                          LODWORD(ullAddend) = puResult;
                                                          goto LABEL_840;
                                                        }
LABEL_843:
                                                        v599 = -1073741762;
                                                      }
                                                    }
                                                  }
LABEL_844:
                                                  v635 = (ULONGLONG)v602;
                                                  v636 = v601;
                                                  v638 = v535;
                                                  goto LABEL_845;
                                                }
                                                v552 = (unsigned int)(8 * v552);
                                                v565 = v560 >> (64 - v552) << (64 - v552);
                                              }
                                              else
                                              {
                                                v633 = 0;
                                                v565 = 0;
                                                v559 = 0;
                                              }
                                              puResult = v565;
                                              goto LABEL_797;
                                            }
LABEL_768:
                                            v535 = (unsigned int *)v638;
                                            goto LABEL_772;
                                          }
                                          *(_QWORD *)(v643 + 40) = v542;
                                          memcpy_0(v542, (const void *)v644, j);
                                          v534 = (_QWORD *)v643;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v534 + 8) = 0;
                                          v534[5] = 0LL;
                                        }
                                        v638 = v534;
                                        v516 = 0;
                                        v645 = v387;
                                        goto LABEL_768;
                                      }
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v513 = LastError < 0;
                                      if ( LastError > 0 )
                                      {
                                        LastError = (unsigned __int16)LastError | 0x80070000;
                                        v513 = LastError < 0;
                                      }
                                      if ( !v513 )
                                      {
                                        uAugend = -2147467259;
                                        goto LABEL_848;
                                      }
                                    }
                                    if ( LastError == -805306333 )
                                    {
                                      v450 = -2147024774;
                                      goto LABEL_652;
                                    }
                                    if ( LastError < 0 )
                                    {
                                      uAugend = LastError;
                                      goto LABEL_848;
                                    }
                                    v515 = v630;
                                    goto LABEL_726;
                                  }
                                  v450 = -805306345;
                                  v387 = 0LL;
LABEL_652:
                                  if ( !v374 )
                                  {
LABEL_654:
                                    if ( v386 )
                                    {
                                      v470 = (void *)*((_QWORD *)v386 + 1);
                                      if ( v470 )
                                      {
                                        v471 = GetProcessHeap();
                                        HeapFree(v471, 0, v470);
                                        *((_QWORD *)v386 + 1) = 0LL;
                                      }
                                      v472 = (void *)*((_QWORD *)v386 + 3);
                                      if ( v472 )
                                      {
                                        v473 = GetProcessHeap();
                                        HeapFree(v473, 0, v472);
                                        *((_QWORD *)v386 + 3) = 0LL;
                                      }
                                      v474 = (void *)*((_QWORD *)v386 + 5);
                                      if ( v474 )
                                      {
                                        v475 = GetProcessHeap();
                                        HeapFree(v475, 0, v474);
                                        *((_QWORD *)v386 + 5) = 0LL;
                                      }
                                      v476 = GetProcessHeap();
                                      HeapFree(v476, 0, v386);
                                    }
                                    v477 = (void *)v636;
                                    if ( v636 )
                                    {
                                      v478 = GetProcessHeap();
                                      HeapFree(v478, 0, v477);
                                    }
                                    if ( v387 )
                                    {
                                      v479 = GetProcessHeap();
                                      HeapFree(v479, 0, v387);
                                    }
                                    v480 = v638;
                                    if ( v638 )
                                    {
                                      v481 = (void *)*((_QWORD *)v638 + 1);
                                      if ( v481 )
                                      {
                                        v482 = GetProcessHeap();
                                        HeapFree(v482, 0, v481);
                                        v480[1] = 0LL;
                                      }
                                      v483 = (void *)v480[3];
                                      if ( v483 )
                                      {
                                        v484 = GetProcessHeap();
                                        HeapFree(v484, 0, v483);
                                        v480[3] = 0LL;
                                      }
                                      v485 = (void *)v480[5];
                                      if ( v485 )
                                      {
                                        v486 = GetProcessHeap();
                                        HeapFree(v486, 0, v485);
                                        v480[5] = 0LL;
                                      }
                                      v487 = GetProcessHeap();
                                      HeapFree(v487, 0, v480);
                                    }
                                    v488 = (void *)v635;
                                    if ( v635 )
                                    {
                                      v489 = GetProcessHeap();
                                      HeapFree(v489, 0, v488);
                                    }
                                    v334 = (_DWORD *)v632;
                                    if ( v450 >= 0 )
                                    {
                                      if ( (_DWORD)ullAddend )
                                      {
                                        if ( v632 )
                                        {
                                          j = v632;
                                          if ( RtlULongLongAdd(v632, 4uLL, &j) >= 0 )
                                          {
                                            v492 = (int *)j;
                                            if ( !*v334 )
                                            {
                                              v492 = 0LL;
                                            }
                                            if ( *v334 == (_DWORD)v490 && *v492 >= 0 && v491 > 1 )
                                            {
                                              v618 = (size_t)v334;
                                              ullAugend = (size_t)v334;
                                              v619 = 0;
                                              while ( !v619 )
                                              {
                                                if ( RtlULongLongAdd(v618, v490, &ullAugend) < 0
                                                  || RtlULongLongAdd(ullAugend, v620, &ullAugend) < 0 )
                                                {
                                                  goto LABEL_683;
                                                }
                                                v619 = v621 + 1;
                                                v618 = ullAugend;
                                                v490 = 4LL;
                                              }
                                              RtlULongLongAdd(v618, v490, &ullAugend);
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_683:
                                    v333 = v660;
                                    v330 = v337;
                                    goto LABEL_515;
                                  }
LABEL_653:
                                  v469 = GetProcessHeap();
                                  HeapFree(v469, 0, v374);
                                  goto LABEL_654;
                                }
                              }
                              else
                              {
LABEL_686:
                                v496 = STATUS_INVALID_PARAMETER;
                              }
LABEL_687:
                              v388 = v496;
                              v630 = 0;
                              goto LABEL_651;
                            }
                          }
                          uAugend = v464;
                          v465 = GetProcessHeap();
                          HeapFree(v465, 0, (LPVOID)j);
                        }
                      }
                    }
                  }
                }
                v464 = uAugend;
                goto LABEL_646;
              }
            }
          }
        }
LABEL_512:
        v333 = v340;
        goto LABEL_513;
      }
      v4 = 0;
      v3 = 0;
LABEL_862:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v662);
      if ( v10 >= 0 )
      {
        if ( v4 != 4 )
        {
LABEL_870:
          v10 = -1073418210;
          goto LABEL_874;
        }
        v10 = 0;
        v3 = *v670;
      }
      else
      {
        switch ( v10 )
        {
          case -805306316:
            v10 = -1073418222;
            break;
          case -805306139:
          case -1073425151:
            v10 = -1073418201;
            break;
          case -805306306:
            v10 = -1073418200;
            break;
          case -2147024774:
            goto LABEL_870;
        }
      }
LABEL_874:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v670);
      if ( v10 >= 0 && !v3 )
      {
        v622 = (__int64 *)winrt::Windows::UI::ViewManagement::Core::UISettingsController::RequestDefaultAsync((void (__fastcall *)(__int64, __int64 *))v679);
        v624 = (__int64 *)winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>,winrt::Windows::UI::ViewManagement::Core::UISettingsController>::get(
                            v622,
                            (winrt *)v678,
                            v623);
        winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsController<winrt::Windows::UI::ViewManagement::Core::IUISettingsController>::SetAnimationsEnabled(
          v624,
          v625);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v678);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v679);
      }
LABEL_877:
      RegCloseKey(hKey);
      return;
    }
    *v12 = qword_180724108;
    v6 = v12;
    v643 = (ULONGLONG)v12;
    j = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v10 = RtlUIntAdd(4u, 4u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v13 = RtlUIntAdd(0, puResult, &uAugend);
    v10 = v13 | 0x10000000;
    v626 = v13 | 0x10000000;
    if ( v13 < 0 )
    {
      goto LABEL_490;
    }
    puResult = v14;
    v10 = RtlUIntAdd(4u, 0xA0u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v15 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v16 | v15;
    v626 = v16 | v15;
    if ( (v16 | v15) < 0 )
    {
      goto LABEL_490;
    }
    puResult = 0;
    v10 = RtlUIntAdd(4u, 8u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v17 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v18 | v17;
    v626 = v18 | v17;
    if ( (v18 | v17) < 0 )
    {
      goto LABEL_490;
    }
    puResult = 0;
    v10 = RtlUIntAdd(4u, 8u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v19 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v21 | v19;
    v626 = v21 | v19;
    if ( (v21 | v19) < 0 )
    {
      goto LABEL_490;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Shell-Animations-Enabled-First-SignIn", v20, &pcchLength) < 0 )
    {
      v10 = -1073741762;
      goto LABEL_17;
    }
    puResult = 0;
    v10 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v22 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v22 | 0x10000000;
    v626 = v22 | 0x10000000;
    if ( v22 < 0 )
    {
      goto LABEL_490;
    }
    puResult = 0;
    v10 = RtlUIntAdd(4u, 4u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v24 | v23;
    v626 = v24 | v23;
    if ( (v24 | v23) < 0 )
    {
      goto LABEL_490;
    }
    puResult = 0;
    v10 = RtlUIntAdd(4u, 4u, &puResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_490;
    }
    v25 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v10 = v26 | v25;
    v626 = v26 | v25;
    if ( (v26 | v25) < 0 )
    {
      goto LABEL_490;
    }
    uAddend[1] = uAugend;
    v27 = uAugend;
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, v27);
    if ( !v29 )
    {
      v10 = -1073741801;
      v626 = -1073741801;
LABEL_37:
      v0 = (_DWORD *)v644;
      goto LABEL_490;
    }
    v630 = 0;
    *(_QWORD *)&uAddend[2] = v29;
    uAddend[0] = 0;
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    pcchLength = (size_t)v29;
    v10 = RtlULongLongAdd((ULONGLONG)v29, 4uLL, &pullResult);
    v626 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_486;
    }
    if ( (unsigned __int64)(v29 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      *v29 = 4;
      v30 = 0;
      *(_DWORD *)pullResult = 0;
      v31 = ++uAddend[0];
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v32 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( m = 0; m < v31; ++m )
        {
          puResult = 0;
          v10 = RtlUIntAdd(4u, *v32, &puResult);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v10 = RtlULongLongAdd(v34, puResult, &pcchLength);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v32 = (UINT *)pcchLength;
        }
        v10 = RtlULongLongAdd((ULONGLONG)v32, 4uLL, &pullResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        if ( (unsigned __int64)(v35 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_91;
        }
        *v35 = 160;
        v36 = (_OWORD *)pullResult;
        *(_OWORD *)pullResult = *v9;
        v36[1] = v9[1];
        v36[2] = v9[2];
        v36[3] = v9[3];
        v36[4] = v9[4];
        v36[5] = v9[5];
        v36[6] = v9[6];
        v36[7] = v9[7];
        v36[8] = v9[8];
        v36[9] = v9[9];
      }
      else
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, 0xA0u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
      }
      v37 = ++uAddend[0];
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v38 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( n = 0; n < v37; ++n )
        {
          puResult = 0;
          v10 = RtlUIntAdd(4u, *v38, &puResult);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v10 = RtlULongLongAdd(v40, puResult, &pcchLength);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v38 = (UINT *)pcchLength;
        }
        v10 = RtlULongLongAdd((ULONGLONG)v38, 4uLL, &pullResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        if ( (unsigned __int64)(v41 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_91;
        }
        *v41 = 8;
        *(_QWORD *)pullResult = *v6;
      }
      else
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, 8u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
      }
      v42 = ++uAddend[0];
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v43 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( ii = 0; ii < v42; ++ii )
        {
          puResult = 0;
          v10 = RtlUIntAdd(4u, *v43, &puResult);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v10 = RtlULongLongAdd(v46, puResult, &pcchLength);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v43 = (UINT *)pcchLength;
        }
        v10 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, &pullResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        if ( (unsigned __int64)(v47 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_91;
        }
        *v47 = 8;
        *(_QWORD *)pullResult = j;
      }
      else
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, 8u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
      }
      ++uAddend[0];
      ullAugend = 0LL;
      if ( StringCchLengthW(L"Shell-Animations-Enabled-First-SignIn", v44, &ullAugend) < 0 )
      {
        v10 = -1073741762;
LABEL_485:
        v626 = v10;
        goto LABEL_486;
      }
      v10 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
      v626 = v10;
      if ( v10 < 0 )
      {
LABEL_486:
        v0 = (_DWORD *)v644;
LABEL_487:
        v657 = 0;
        v663 = 0;
        if ( v10 < 0 )
        {
          goto LABEL_490;
        }
LABEL_488:
        if ( v630 )
        {
          v10 = v630;
          v626 = v630;
        }
        goto LABEL_490;
      }
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v49 = (unsigned int)(2 * ullAugend);
      if ( !(_DWORD)v49 )
      {
        v10 = -1073741811;
        goto LABEL_485;
      }
      v50 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        while ( v30 < v48 )
        {
          puResult = 0;
          v10 = RtlUIntAdd(4u, *v50, &puResult);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v10 = RtlULongLongAdd(v53, puResult, &pcchLength);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          ++v30;
          v50 = (UINT *)pcchLength;
        }
        v10 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &pullResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        if ( (unsigned __int64)v54 + v49 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_91;
        }
        *v54 = v49;
        memcpy_0((void *)pullResult, L"Shell-Animations-Enabled-First-SignIn", (unsigned int)v49);
        v51 = uAddend[0];
      }
      else
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, v49, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        v51 = uAddend[0];
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
      }
      v52 = v51 + 1;
      uAddend[0] = v52;
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v55 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( jj = 0; jj < v52; ++jj )
        {
          puResult = 0;
          v10 = RtlUIntAdd(4u, *v55, &puResult);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v10 = RtlULongLongAdd(v57, puResult, &pcchLength);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_486;
          }
          v55 = (UINT *)pcchLength;
        }
        v10 = RtlULongLongAdd((ULONGLONG)v55, 4uLL, &pullResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        if ( (unsigned __int64)(v58 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_91;
        }
        *v58 = 4;
        *(_DWORD *)pullResult = 0;
      }
      else
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
      }
      v59 = ++uAddend[0];
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      v60 = *(UINT **)&uAddend[2];
      if ( !*(_QWORD *)&uAddend[2] )
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
LABEL_118:
        ++uAddend[0];
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v629 = puResult;
        puResult = 0;
        v10 = RtlUIntAdd(v64, 8u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(v65, puResult, &v629);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(v629, puResult, &v629);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(v629, puResult, &v629);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(v629, puResult, &v629);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        puResult = 0;
        v10 = RtlUIntAdd(4u, 4u, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlUIntAdd(v629, puResult, &v629);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v66 = v629;
        uAugend = v629;
        v67 = 0LL;
        v649 = 0LL;
        Size = __rdtsc();
        v68 = 0;
        v655 = 8;
        v69 = RtlUIntAdd(8u, uAddend[1], &v655);
        if ( v69 < 0 )
        {
          uAugend = v66;
        }
        else
        {
          v70 = (v655 + 7) & 0xFFFFFFF8;
          if ( v70 < v655 )
          {
            v10 = -805306219;
LABEL_134:
            v626 = v10;
LABEL_135:
            v6 = (_QWORD *)v643;
            goto LABEL_37;
          }
          v655 = (v655 + 7) & 0xFFFFFFF8;
          v71 = v70;
          v72 = GetProcessHeap();
          v73 = (char *)HeapAlloc(v72, 8u, v71);
          v74 = v73;
          if ( !v73 )
          {
            v10 = -805306345;
            goto LABEL_134;
          }
          ullAugend = (size_t)v73;
          *(_DWORD *)v73 = uAddend[0];
          v69 = RtlULongLongAdd((ULONGLONG)v73, 4uLL, &ullAugend);
          if ( v69 < 0
            || (v76 = ullAugend, *(_DWORD *)ullAugend = uAddend[1], v69 = RtlULongLongAdd(v76, v75, &ullAugend), v69 < 0) )
          {
            uAugend = v66;
            v77 = GetProcessHeap();
            HeapFree(v77, 0, v74);
            v68 = 0;
          }
          else
          {
            *(_QWORD *)&v74[v655 - 8] = Size;
            memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
            v67 = (unsigned __int8 *)v74;
            v649 = (unsigned __int8 *)v74;
            v68 = v655;
          }
        }
        v633 = 0;
        v78 = 0LL;
        v645 = 0LL;
        v632 = 0LL;
        v636 = 0LL;
        v638 = 0LL;
        v642 = 0LL;
        v10 = v69 | 0x10000000;
        v626 = v10;
        if ( v10 < 0 )
        {
LABEL_336:
          if ( !v67 )
          {
LABEL_338:
            if ( v78 )
            {
              v252 = (void *)*((_QWORD *)v78 + 1);
              if ( v252 )
              {
                v253 = GetProcessHeap();
                HeapFree(v253, 0, v252);
                *((_QWORD *)v78 + 1) = 0LL;
              }
              v254 = (void *)*((_QWORD *)v78 + 3);
              if ( v254 )
              {
                v255 = GetProcessHeap();
                HeapFree(v255, 0, v254);
                *((_QWORD *)v78 + 3) = 0LL;
              }
              v256 = (void *)*((_QWORD *)v78 + 5);
              if ( v256 )
              {
                v257 = GetProcessHeap();
                HeapFree(v257, 0, v256);
                *((_QWORD *)v78 + 5) = 0LL;
              }
              v258 = GetProcessHeap();
              HeapFree(v258, 0, v78);
            }
            v259 = (void *)v632;
            if ( v632 )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, v259);
            }
            v261 = (void *)v636;
            if ( v636 )
            {
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v261);
            }
            v263 = v638;
            if ( v638 )
            {
              v264 = (void *)*((_QWORD *)v638 + 1);
              if ( v264 )
              {
                v265 = GetProcessHeap();
                HeapFree(v265, 0, v264);
                v263[1] = 0LL;
              }
              v266 = (void *)v263[3];
              if ( v266 )
              {
                v267 = GetProcessHeap();
                HeapFree(v267, 0, v266);
                v263[3] = 0LL;
              }
              v268 = (void *)v263[5];
              if ( v268 )
              {
                v269 = GetProcessHeap();
                HeapFree(v269, 0, v268);
                v263[5] = 0LL;
              }
              v270 = GetProcessHeap();
              HeapFree(v270, 0, v263);
            }
            v271 = v642;
            if ( v642 )
            {
              v272 = GetProcessHeap();
              HeapFree(v272, 0, v271);
            }
            if ( v10 < 0 )
            {
              goto LABEL_135;
            }
            v0 = (_DWORD *)v644;
            if ( !v633 )
            {
              goto LABEL_362;
            }
            if ( !v644 )
            {
              goto LABEL_409;
            }
            v653 = v644;
            v10 = RtlULongLongAdd(v644, 4uLL, &v653);
            v626 = v10;
            if ( v10 >= 0 )
            {
              v294 = (signed int *)v653;
              if ( !*v0 )
              {
                v294 = 0LL;
              }
              if ( *v0 != 4 )
              {
                goto LABEL_414;
              }
              v10 = *v294;
              v626 = v10;
              if ( v10 == -805306333 )
              {
                v295 = -2147024774;
                v630 = -2147024774;
              }
              else
              {
                v295 = v10;
                v630 = v10;
                if ( v10 != -2147024774 && v10 < 0 )
                {
                  goto LABEL_364;
                }
              }
              if ( v293 != 6 )
              {
                goto LABEL_362;
              }
              ullAugend = v292;
              v296 = 0;
              while ( !v296 )
              {
                v10 = RtlULongLongAdd(v292, 4uLL, &ullAugend);
                v626 = v10;
                if ( v10 < 0 )
                {
                  goto LABEL_416;
                }
                v10 = RtlULongLongAdd(ullAugend, v297, &ullAugend);
                v626 = v10;
                if ( v10 < 0 )
                {
                  goto LABEL_416;
                }
                v296 = v298 + 1;
                v292 = ullAugend;
              }
              v10 = RtlULongLongAdd(v292, 4uLL, &ullAugend);
              v626 = v10;
              if ( v10 >= 0 )
              {
                v300 = (SIZE_T *)ullAugend;
                if ( !v299 )
                {
                  v300 = 0LL;
                }
                if ( v299 != 8 )
                {
                  goto LABEL_414;
                }
                v630 = v295;
                if ( !v0 )
                {
LABEL_409:
                  v10 = -1073741811;
LABEL_415:
                  v626 = v10;
                  goto LABEL_416;
                }
                v301 = (size_t)v0;
                ullAugend = (size_t)v0;
                v302 = 0;
                dwBytes = *v300;
                while ( v302 < 2 )
                {
                  v10 = RtlULongLongAdd(v301, 4uLL, &ullAugend);
                  v626 = v10;
                  if ( v10 < 0 )
                  {
                    goto LABEL_416;
                  }
                  v10 = RtlULongLongAdd(ullAugend, v303, &ullAugend);
                  v626 = v10;
                  if ( v10 < 0 )
                  {
                    goto LABEL_416;
                  }
                  v302 = v304 + 1;
                  v301 = ullAugend;
                }
                v10 = RtlULongLongAdd(v301, 4uLL, &ullAugend);
                v626 = v10;
                if ( v10 < 0 )
                {
                  goto LABEL_416;
                }
                v306 = (int *)ullAugend;
                if ( !v305 )
                {
                  v306 = 0LL;
                }
                if ( v305 != 4 )
                {
LABEL_414:
                  v10 = -1073741789;
                  goto LABEL_415;
                }
                v630 = v295;
                v307 = (size_t)v0;
                ullAugend = (size_t)v0;
                v308 = *v306;
                while ( 1 )
                {
                  v309 = RtlULongLongAdd(v307, 4uLL, &ullAugend);
                  v10 = v309;
                  v626 = v309;
                  if ( v312 >= 3 )
                  {
                    break;
                  }
                  if ( v309 < 0 )
                  {
                    goto LABEL_416;
                  }
                  v10 = RtlULongLongAdd(ullAugend, v311, &ullAugend);
                  v626 = v10;
                  if ( v10 < 0 )
                  {
                    goto LABEL_416;
                  }
                  v307 = ullAugend;
                }
                if ( v309 >= 0 )
                {
                  if ( v311 )
                  {
                    v313 = (const void *)ullAugend;
                  }
                  else
                  {
                    v313 = 0LL;
                  }
                  v314 = (size_t)v0;
                  ullAugend = (size_t)v0;
                  v315 = 0;
                  while ( v315 < (unsigned int)v310 )
                  {
                    v10 = RtlULongLongAdd(v314, v310, &ullAugend);
                    v626 = v10;
                    if ( v10 < 0 )
                    {
                      goto LABEL_466;
                    }
                    v10 = RtlULongLongAdd(ullAugend, *v316, &ullAugend);
                    v626 = v10;
                    if ( v10 < 0 )
                    {
                      goto LABEL_466;
                    }
                    v315 = v317 + 1;
                    v314 = ullAugend;
                    v310 = 4LL;
                  }
                  v10 = RtlULongLongAdd(v314, v310, &ullAugend);
                  v626 = v10;
                  if ( v10 >= 0 )
                  {
                    v319 = (_DWORD *)ullAugend;
                    if ( !v318 )
                    {
                      v319 = 0LL;
                    }
                    if ( v318 == 4 )
                    {
                      v320 = (size_t)v0;
                      ullAugend = (size_t)v0;
                      v321 = 0;
                      LODWORD(v664) = *v319;
                      while ( v321 < 5 )
                      {
                        v10 = RtlULongLongAdd(v320, 4uLL, &ullAugend);
                        if ( v10 < 0 )
                        {
                          goto LABEL_476;
                        }
                        v10 = RtlULongLongAdd(ullAugend, *v322, &ullAugend);
                        if ( v10 < 0 )
                        {
                          goto LABEL_476;
                        }
                        v321 = v323 + 1;
                        v320 = ullAugend;
                      }
                      v10 = RtlULongLongAdd(v320, 4uLL, &ullAugend);
                      v626 = v10;
                      if ( v10 < 0 )
                      {
LABEL_476:
                        v626 = v10;
                        goto LABEL_364;
                      }
                      v326 = (int *)ullAugend;
                      if ( !v324 )
                      {
                        v326 = 0LL;
                      }
                      if ( v324 != 4 )
                      {
                        v10 = -1073741789;
                        goto LABEL_363;
                      }
                      if ( j == dwBytes )
                      {
                        v663 = *v326;
                        if ( (unsigned int)v664 <= 4 && (unsigned int)v325 <= 4 )
                        {
                          memcpy_0(v673, v313, v325);
                          v657 = v308;
                          v6 = (_QWORD *)v643;
                          goto LABEL_488;
                        }
                        v10 = -2147024774;
                        v657 = v308;
                        goto LABEL_363;
                      }
LABEL_362:
                      v10 = -1073425151;
LABEL_363:
                      v626 = v10;
LABEL_364:
                      v6 = (_QWORD *)v643;
                      goto LABEL_490;
                    }
                    v10 = -1073741789;
                    v626 = -1073741789;
                  }
LABEL_466:
                  v6 = (_QWORD *)v643;
                  v657 = 0;
                  v663 = 0;
                  goto LABEL_490;
                }
              }
            }
LABEL_416:
            v6 = (_QWORD *)v643;
            goto LABEL_487;
          }
          goto LABEL_337;
        }
        if ( !v67 )
        {
          v10 = -805306355;
          goto LABEL_134;
        }
        if ( !v68
          || (Size = v68,
              dwBytes = v68 + 8LL,
              v79 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes),
              (pcchLength = (size_t)v79) == 0) )
        {
          v10 = -805306367;
          goto LABEL_407;
        }
        v80 = 0;
        ullAugend = 0LL;
        v634 = 0;
        for ( kk = 0LL; kk < v68; ++kk )
        {
          v80 ^= v67[kk];
        }
        v634 = v80;
        v635 = 0xC81ECB17B1B54A58uLL;
        v82 = v67;
        Src = v79;
        v83 = Size;
        v84 = Size & 7;
        if ( (Size & 7) != 0 )
        {
          v85 = 0;
          puResult = 0;
          LODWORD(ullAddend) = 0;
          v86 = 0;
          do
          {
            v87 = *v82++;
            puResult = 8 * v86;
            if ( v86 >= 4 )
            {
              v85 |= v87 << (56 - puResult);
              v88 = ullAddend;
            }
            else
            {
              v88 = (v87 << (24 - puResult)) | ullAddend;
              LODWORD(ullAddend) = v88;
            }
            ++v86;
          }
          while ( (int)v86 < v84 );
          puResult = v85;
          v89 = v88 ^ 0xB17A307A;
          v90 = v85 ^ 0x42F6B18D;
          v91 = v88 ^ 0xB17A307A;
          v92 = v90;
          v629 = 0;
          if ( (Size & 7) != 0 )
          {
            v93 = v79;
            do
            {
              Src = v93 + 1;
              if ( v629 >= 4 )
              {
                v92 = __ROR4__(v92, 24);
                v94 = v92;
              }
              else
              {
                v91 = __ROR4__(v91, 24);
                v94 = v91;
              }
              *v93 = v94;
              ++v629;
              v93 = Src;
            }
            while ( (int)v629 < v84 );
          }
          if ( (unsigned int)v84 <= 4 )
          {
            v95 = 0;
            if ( (unsigned int)v84 < 4 )
            {
              v89 = v89 >> (32 - 8 * v84) << (32 - 8 * v84);
            }
          }
          else
          {
            v95 = v90 >> (64 - 8 * v84) << (64 - 8 * v84);
          }
        }
        else
        {
          v89 = 0;
          v95 = -1;
          LODWORD(ullAddend) = 0;
          puResult = 0;
        }
        if ( v83 >> 3 )
        {
          v96 = HIDWORD(v635);
          v626 = 19032;
          LODWORD(v664) = WORD1(v635);
          v629 = WORD2(v635);
          LODWORD(v660) = HIWORD(v635);
          v652[0] = HIDWORD(v635) ^ 0xB1B54A58;
          v97 = Src;
          v98 = v83 >> 3;
          v99 = puResult;
          v100 = ullAddend;
          do
          {
            v101 = v82[3] | ((v82[2] | ((v82[1] | (*v82 << 8)) << 8)) << 8);
            v102 = v82[7] | ((v82[6] | ((v82[5] | (v82[4] << 8)) << 8)) << 8);
            v103 = v95 ^ v102;
            v82 += 8;
            v104 = v89 ^ v101 ^ v96 ^ ((v95 ^ v102) - v626);
            v105 = v103 ^ (__ROR4__(v89 ^ v101 ^ (v103 - v626), 15) * WORD1(v635) + __ROR4__(v104, 7));
            v106 = v104 ^ (v629 * __ROR4__(v105 - 1313519016, 9) - __ROR4__(v105, 10));
            v107 = v105 ^ (HIWORD(v635) * __ROR4__(v106 ^ v629, 28) + __ROR4__(v106, 27));
            v96 = HIDWORD(v635);
            v108 = v106 ^ (HIDWORD(v635) - (v107 ^ 0xB1B54A58));
            v109 = v107 ^ (WORD1(v635) * (v108 - v626) - (v108 >> 6));
            v110 = v108 ^ (v626 * (v629 ^ __ROR4__(v109, 15)));
            v111 = v109 ^ (v629 * ((_DWORD)v660 + __ROR4__(~v110, 3)));
            v112 = v110 ^ (v111 - v626 - HIDWORD(v635));
            v113 = v111 ^ ((_DWORD)v664 * (v112 ^ HIWORD(v635))) ^ __ROR4__(v112, 10);
            v114 = (v629 * __ROR4__(v113 ^ v626, 26)) ^ __ROR4__(v113, 3) ^ v112;
            v115 = (v626 * (__ROR4__(v114, 15) - HIWORD(v635))) ^ v113;
            v116 = v114 ^ (v626 * (v115 ^ HIWORD(v635))) ^ ((v115 ^ (v115 >> 14)) >> 1) ^ (v626
                                                                                         * __ROR4__(v115 - v629, 29));
            v117 = v115 ^ (WORD1(v635) * (v116 - v629) - (v116 >> 13));
            v118 = v116 ^ __ROR4__(v117, 11) ^ (v629 * __ROR4__(-1313519016 - v117, 9));
            v119 = v117 ^ (v118 + 1313519016 - HIWORD(v635));
            v120 = v118 ^ (v626 * (v119 ^ WORD1(v635)) - __ROR4__(v119, 7));
            v121 = v119 ^ (WORD1(v635) * __ROR4__(v120 ^ HIWORD(v635), 28) - __ROR4__(v120, 16));
            v122 = v120 ^ (__ROR4__(v121, 4) + v629 * __ROR4__(-1313519016 - v121, 10));
            v123 = v121 ^ __ROR4__(v122, 9) ^ (HIWORD(v635) * __ROR4__(v122 + 1313519016, 4));
            v124 = v122 ^ (v626 * __ROR4__(HIDWORD(v635) ^ v123, 24) - __ROR4__(v123, 30));
            v125 = v123 ^ (WORD1(v635) * __ROR4__(HIDWORD(v635) - v124, 11) - __ROR4__(v124, 12));
            v126 = v124 ^ (v125 >> 8) ^ (v629 * (v125 ^ WORD1(v635)));
            v89 = v100 ^ v126;
            v95 = v99 ^ v126 ^ v125 ^ v652[0];
            v97[3] = v100 ^ v126;
            v97[7] = v95;
            v97[2] = __ROR4__(v100 ^ v126, 8);
            v97[6] = __ROR4__(v95, 8);
            v97[1] = __ROR4__(v100 ^ v126, 16);
            v97[5] = __ROR4__(v95, 16);
            *v97 = __ROR4__(v100 ^ v126, 24);
            v97[4] = __ROR4__(v95, 24);
            v100 = v101;
            v99 = v102;
            v97 += 8;
            --v98;
          }
          while ( v98 );
          v80 = v634;
          v78 = v645;
          v67 = v649;
          v9 = (_OWORD *)v653;
          v79 = (char *)pcchLength;
          v83 = Size;
        }
        *(_QWORD *)&v79[v83] = v80;
        v127 = GetProcessHeap();
        v128 = HeapAlloc(v127, 8u, 0x30uLL);
        v129 = (size_t)v128;
        lpMem = v128;
        if ( v128 )
        {
          v141 = dwBytes;
          *v128 = dwBytes;
          v142 = GetProcessHeap();
          v143 = HeapAlloc(v142, 8u, v141);
          if ( v143 )
          {
            *(_QWORD *)(v129 + 8) = v143;
            memcpy_0(v143, (const void *)pcchLength, v141);
            *(_DWORD *)(v129 + 16) = 160;
            v144 = GetProcessHeap();
            v145 = HeapAlloc(v144, 8u, 0xA0uLL);
            if ( v145 )
            {
              *(_QWORD *)(v129 + 24) = v145;
              *v145 = xmmword_1807241B0;
              v145[1] = xmmword_1807241C0;
              v145[2] = xmmword_1807241D0;
              v145[3] = xmmword_1807241E0;
              v145[4] = xmmword_1807241F0;
              v145[5] = xmmword_180724200;
              v145[6] = xmmword_180724210;
              v145[7] = xmmword_180724220;
              v145[8] = xmmword_180724230;
              v145[9] = xmmword_180724240;
              *(_DWORD *)(v129 + 32) = 8;
              v146 = GetProcessHeap();
              v147 = HeapAlloc(v146, 8u, 8uLL);
              if ( v147 )
              {
                *(_QWORD *)(v129 + 40) = v147;
                *v147 = qword_180724250;
                ullAugend = v129;
                v130 = 0;
                v78 = (_DWORD *)v129;
                v131 = 0LL;
                goto LABEL_172;
              }
            }
          }
          v130 = -1073741801;
          v148 = lpMem;
          dwBytes = *((_QWORD *)lpMem + 1);
          if ( dwBytes )
          {
            v149 = GetProcessHeap();
            HeapFree(v149, 0, (LPVOID)dwBytes);
            v148[1] = 0LL;
          }
          dwBytes = v148[3];
          if ( dwBytes )
          {
            v150 = GetProcessHeap();
            HeapFree(v150, 0, (LPVOID)dwBytes);
            v148[3] = 0LL;
          }
          dwBytes = v148[5];
          if ( dwBytes )
          {
            v151 = GetProcessHeap();
            HeapFree(v151, 0, (LPVOID)dwBytes);
            v148[5] = 0LL;
          }
          v152 = GetProcessHeap();
          HeapFree(v152, 0, v148);
        }
        else
        {
          v130 = -1073741801;
        }
        v131 = (SIZE_T *)ullAugend;
LABEL_172:
        v132 = GetProcessHeap();
        HeapFree(v132, 0, (LPVOID)pcchLength);
        if ( v131 )
        {
          dwBytes = v131[1];
          if ( dwBytes )
          {
            v133 = GetProcessHeap();
            HeapFree(v133, 0, (LPVOID)dwBytes);
            v131[1] = 0LL;
          }
          dwBytes = v131[3];
          if ( dwBytes )
          {
            v134 = GetProcessHeap();
            HeapFree(v134, 0, (LPVOID)dwBytes);
            v131[3] = 0LL;
          }
          dwBytes = v131[5];
          if ( dwBytes )
          {
            v135 = GetProcessHeap();
            HeapFree(v135, 0, (LPVOID)dwBytes);
            v131[5] = 0LL;
          }
          v136 = GetProcessHeap();
          HeapFree(v136, 0, v131);
        }
        v10 = v130 | 0x10000000;
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_337;
        }
        puResult = 0;
        v626 = 4;
        v137 = RtlUIntAdd(4u, *v78, &v626);
        if ( v137 >= 0 )
        {
          v137 = RtlUIntAdd(v626, 4u, &v626);
          if ( v137 >= 0 )
          {
            v137 = RtlUIntAdd(v626, v78[4], &v626);
            if ( v137 >= 0 )
            {
              v137 = RtlUIntAdd(v626, 4u, &v626);
              if ( v137 >= 0 )
              {
                v137 = RtlUIntAdd(v626, v78[8], &v626);
                if ( v137 >= 0 )
                {
                  v138 = v626;
                  v139 = GetProcessHeap();
                  v140 = HeapAlloc(v139, 8u, v138);
                  Size = (SIZE_T)v140;
                  if ( !v140 )
                  {
                    v10 = -805306345;
LABEL_407:
                    v626 = v10;
                    goto LABEL_337;
                  }
                  v635 = (ULONGLONG)v140;
                  *v140 = *v78;
                  v137 = RtlULongLongAdd((ULONGLONG)v140, 4uLL, &v635);
                  if ( v137 < 0 )
                  {
                    goto LABEL_206;
                  }
                  memcpy_0((void *)v635, *((const void **)v78 + 1), (unsigned int)*v78);
                  v137 = RtlULongLongAdd(v635, (unsigned int)*v78, &v635);
                  if ( v137 < 0 )
                  {
                    goto LABEL_206;
                  }
                  v153 = v635;
                  *(_DWORD *)v635 = v78[4];
                  v137 = RtlULongLongAdd(v153, 4uLL, &v635);
                  if ( v137 < 0
                    || (memcpy_0((void *)v635, *((const void **)v78 + 3), (unsigned int)v78[4]),
                        v137 = RtlULongLongAdd(v635, (unsigned int)v78[4], &v635),
                        v137 < 0)
                    || (v154 = v635, *(_DWORD *)v635 = v78[8], v137 = RtlULongLongAdd(v154, 4uLL, &v635), v137 < 0)
                    || (memcpy_0((void *)v635, *((const void **)v78 + 5), (unsigned int)v78[8]),
                        v137 = RtlULongLongAdd(v635, (unsigned int)v78[8], &v635),
                        v137 < 0) )
                  {
LABEL_206:
                    v155 = GetProcessHeap();
                    HeapFree(v155, 0, (LPVOID)Size);
                  }
                  else
                  {
                    v632 = Size;
                    puResult = v626;
                  }
                }
              }
            }
          }
        }
        v10 = v137 | 0x10000000;
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_337;
        }
        v666 = 8;
        v156 = RtlUIntAdd(8u, uAugend, &v666);
        v10 = v156 | 0x10000000;
        v626 = v156 | 0x10000000;
        if ( v156 < 0 )
        {
          goto LABEL_337;
        }
        v157 = ((unsigned __int64)v666 + 7) >> 3;
        if ( 8 * (int)v157 < v666 )
        {
          v10 = -1073741675;
          goto LABEL_407;
        }
        v669 = 8 * v157;
        v10 = RtlUIntAdd(8 * v157, 8u, &v669);
        v626 = v10;
        if ( v10 < 0 )
        {
LABEL_337:
          v251 = GetProcessHeap();
          HeapFree(v251, 0, v67);
          goto LABEL_338;
        }
        if ( !*(_QWORD *)&uAddend[2] || uAddend[0] <= 1 )
        {
          goto LABEL_221;
        }
        v158 = *(UINT **)&uAddend[2];
        ullAugend = *(_QWORD *)&uAddend[2];
        for ( mm = 0; !mm; mm = 1 )
        {
          v10 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &ullAugend);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_222;
          }
          v10 = RtlULongLongAdd(ullAugend, *v160, &ullAugend);
          v626 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_222;
          }
          v158 = (UINT *)ullAugend;
        }
        v652[0] = *v158;
        v10 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &ullAugend);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_222;
        }
        if ( v161 && uAddend[0] > 2 )
        {
          ullAugend = v161;
          for ( nn = 0; nn < 2; ++nn )
          {
            v10 = RtlULongLongAdd(v161, 4uLL, &ullAugend);
            v626 = v10;
            if ( v10 < 0 )
            {
              goto LABEL_222;
            }
            v10 = RtlULongLongAdd(ullAugend, *v167, &ullAugend);
            v626 = v10;
            if ( v10 < 0 )
            {
              goto LABEL_222;
            }
            v161 = ullAugend;
          }
          v10 = RtlULongLongAdd(v161, 4uLL, &ullAugend);
          v626 = v10;
          if ( v10 >= 0 )
          {
            v629 = 4;
            v10 = RtlUIntAdd(4u, v669, &v629);
            v626 = v10;
            if ( v10 < 0 )
            {
              goto LABEL_239;
            }
            v10 = RtlUIntAdd(v629, 4u, &v629);
            v626 = v10;
            if ( v10 < 0
              || (v10 = RtlUIntAdd(v629, v652[0], &v629), v626 = v10, v10 < 0)
              || (v10 = RtlUIntAdd(v629, 4u, &v629), v626 = v10, v10 < 0)
              || (v10 = RtlUIntAdd(v629, *v169, &v629), v626 = v10, v10 < 0) )
            {
LABEL_239:
              LODWORD(ullAddend) = 0;
LABEL_242:
              v632 = v168;
              goto LABEL_337;
            }
            LODWORD(ullAddend) = v629;
            if ( v629 > 0x400000 )
            {
              v10 = -2147418113;
              v626 = -2147418113;
              goto LABEL_242;
            }
            v632 = v168;
            v162 = v629;
            v163 = GetProcessHeap();
            v164 = HeapAlloc(v163, 8u, v162);
            v636 = (ULONGLONG)v164;
            if ( !v164 )
            {
              v10 = -805306345;
              v626 = -805306345;
              v636 = 0LL;
              goto LABEL_337;
            }
            v674 = 0LL;
            v675 = 0LL;
            phModule = 0LL;
            v165 = v632;
            if ( !v632 )
            {
              v10 = -2147024809;
LABEL_277:
              v626 = v10;
LABEL_278:
              v632 = v165;
              goto LABEL_337;
            }
            *(_QWORD *)&v674 = v632;
            LODWORD(v675) = puResult;
            *((_QWORD *)&v674 + 1) = v164;
            *(_QWORD *)((char *)&v675 + 4) = (unsigned int)ullAddend;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v171 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v172 = v171(134LL, &v674);
              v10 = v172 | 0x10000000;
              v626 = v172 | 0x10000000;
              if ( v172 >= 0 )
              {
                v173 = DWORD1(v675);
                goto LABEL_255;
              }
            }
            else
            {
              v170 = GetLastError();
              v626 = v170;
              v10 = v170;
              if ( v170 > 0 )
              {
                v10 = (unsigned __int16)v170 | 0x80070000;
                v626 = v10;
              }
              if ( v10 >= 0 )
              {
                v10 = -2147467259;
                goto LABEL_277;
              }
            }
            if ( v10 == -805306333 )
            {
              v10 = -2147024774;
              goto LABEL_407;
            }
            if ( v10 < 0 )
            {
              goto LABEL_278;
            }
            v173 = ullAddend;
LABEL_255:
            uAugend = 0;
            v174 = (unsigned int *)v636;
            v635 = v636;
            if ( v173 >= 4 )
            {
              v176 = RtlULongLongAdd(v636, 4uLL, &v635);
              if ( v176 < 0 )
              {
                goto LABEL_301;
              }
              v176 = RtlUIntAdd(0, v175, &uAugend);
              if ( v176 < 0 )
              {
                v636 = (ULONGLONG)v174;
                goto LABEL_300;
              }
              v179 = *v174;
              puResult = v179;
              if ( v178 - uAugend >= (unsigned int)v179 )
              {
                Src = (void *)v635;
                Size = v179;
                v176 = RtlULongLongAdd(v635, (unsigned int)v179, &v635);
                if ( v176 < 0 )
                {
                  goto LABEL_301;
                }
                v176 = RtlUIntAdd(uAugend, v180, &uAugend);
                if ( v176 < 0 )
                {
                  goto LABEL_301;
                }
                if ( v181 - uAugend >= 4 )
                {
                  LODWORD(ullAddend) = *(_DWORD *)v635;
                  v176 = RtlULongLongAdd(v635, 4uLL, &v635);
                  if ( v176 < 0 )
                  {
                    goto LABEL_301;
                  }
                  v176 = RtlUIntAdd(uAugend, v182, &uAugend);
                  if ( v176 < 0 )
                  {
                    goto LABEL_301;
                  }
                  if ( v183 - uAugend >= (unsigned int)ullAddend )
                  {
                    v645 = (void *)v635;
                    pcchLength = (unsigned int)ullAddend;
                    v176 = RtlULongLongAdd(v635, (unsigned int)ullAddend, &v635);
                    if ( v176 < 0 )
                    {
                      goto LABEL_301;
                    }
                    v176 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                    if ( v176 < 0 )
                    {
                      goto LABEL_301;
                    }
                    if ( v184 - uAugend >= 4 )
                    {
                      v629 = *(_DWORD *)v635;
                      v176 = RtlULongLongAdd(v635, 4uLL, &v635);
                      if ( v176 < 0 )
                      {
                        goto LABEL_301;
                      }
                      v176 = RtlUIntAdd(uAugend, v185, &uAugend);
                      if ( v176 < 0 )
                      {
                        goto LABEL_301;
                      }
                      if ( v186 - uAugend >= v629 )
                      {
                        v176 = RtlUIntAdd(uAugend, v629, &uAugend);
                        if ( v176 >= 0 )
                        {
                          if ( v188 != uAugend || puResult + v187 + (_DWORD)ullAddend + 12LL != v188 )
                          {
                            goto LABEL_274;
                          }
                          v189 = GetProcessHeap();
                          v190 = (unsigned int *)HeapAlloc(v189, 8u, 0x30uLL);
                          v191 = v190;
                          ullAugend = (size_t)v190;
                          if ( !v190 )
                          {
                            v10 = -805306345;
                            goto LABEL_277;
                          }
                          v638 = 0LL;
                          if ( Src )
                          {
                            *v190 = puResult;
                            v192 = GetProcessHeap();
                            v193 = HeapAlloc(v192, 8u, Size);
                            if ( !v193 )
                            {
                              goto LABEL_289;
                            }
                            *((_QWORD *)v191 + 1) = v193;
                            memcpy_0(v193, Src, Size);
                          }
                          else
                          {
                            *v190 = 0;
                            *((_QWORD *)v190 + 1) = 0LL;
                          }
                          if ( !v645 )
                          {
                            v191[4] = 0;
                            *((_QWORD *)v191 + 3) = 0LL;
                            goto LABEL_287;
                          }
                          v191[4] = ullAddend;
                          v194 = GetProcessHeap();
                          v195 = HeapAlloc(v194, 8u, pcchLength);
                          if ( v195 )
                          {
                            *((_QWORD *)v191 + 3) = v195;
                            memcpy_0(v195, v645, pcchLength);
LABEL_287:
                            if ( v635 )
                            {
                              v196 = v629;
                              v191[8] = v629;
                              Size = v196;
                              v197 = GetProcessHeap();
                              v198 = HeapAlloc(v197, 8u, Size);
                              if ( !v198 )
                              {
                                goto LABEL_289;
                              }
                              *((_QWORD *)v191 + 5) = v198;
                              memcpy_0(v198, (const void *)v635, Size);
                            }
                            else
                            {
                              v191[8] = 0;
                              *((_QWORD *)v191 + 5) = 0LL;
                            }
                            v177 = v191;
                            v638 = v191;
                            v176 = 0;
LABEL_300:
                            v632 = v165;
                            v649 = v67;
                            v645 = v78;
                            goto LABEL_302;
                          }
LABEL_289:
                          v176 = STATUS_NO_MEMORY;
                          v645 = v78;
                          v649 = v67;
                          v632 = v165;
                          v199 = ullAugend;
                          dwBytes = *(_QWORD *)(ullAugend + 8);
                          if ( dwBytes )
                          {
                            v200 = GetProcessHeap();
                            HeapFree(v200, 0, (LPVOID)dwBytes);
                            v199 = ullAugend;
                            *(_QWORD *)(ullAugend + 8) = 0LL;
                          }
                          dwBytes = *(_QWORD *)(v199 + 24);
                          if ( dwBytes )
                          {
                            v201 = GetProcessHeap();
                            HeapFree(v201, 0, (LPVOID)dwBytes);
                            v199 = ullAugend;
                            *(_QWORD *)(ullAugend + 24) = 0LL;
                          }
                          dwBytes = *(_QWORD *)(v199 + 40);
                          if ( dwBytes )
                          {
                            v202 = GetProcessHeap();
                            HeapFree(v202, 0, (LPVOID)dwBytes);
                            *(_QWORD *)(ullAugend + 40) = 0LL;
                          }
                          v203 = GetProcessHeap();
                          HeapFree(v203, 0, (LPVOID)ullAugend);
                          v177 = 0LL;
                          v638 = 0LL;
                          v645 = v78;
                          v649 = v67;
                          v632 = v165;
LABEL_302:
                          v10 = v176 | 0x10000000;
                          v626 = v10;
                          if ( v10 < 0 )
                          {
                            goto LABEL_337;
                          }
                          if ( !v177 || (Src = (void *)*((_QWORD *)v177 + 1)) == 0LL || !*v177 )
                          {
                            v10 = -805306355;
LABEL_335:
                            v626 = v10;
                            v642 = 0LL;
                            goto LABEL_336;
                          }
                          v204 = *v177 - 8LL;
                          ullAugend = v204;
                          v205 = DirectUI::HAlloc((DirectUI *)v204);
                          v642 = v205;
                          if ( !v205 )
                          {
LABEL_334:
                            v10 = -805306367;
                            goto LABEL_335;
                          }
                          v206 = 0;
                          v634 = 0;
                          v635 = 0x7F1137FAB69605ELL;
                          pcchLength = (size_t)Src;
                          Size = (SIZE_T)v205;
                          v207 = v204 & 7;
                          if ( (v204 & 7) != 0 )
                          {
                            v208 = 0;
                            uAugend = 0;
                            v629 = 0;
                            v209 = 0;
                            v210 = (unsigned __int8 *)pcchLength;
                            do
                            {
                              v211 = *v210++;
                              puResult = 8 * v209;
                              if ( (unsigned int)v209 >= 4 )
                              {
                                v208 |= v211 << (56 - puResult);
                                v212 = v629;
                              }
                              else
                              {
                                v212 = (v211 << (24 - puResult)) | v629;
                                v629 = v212;
                              }
                              ++v209;
                            }
                            while ( v209 < (int)v207 );
                            uAugend = v208;
                            pcchLength = (size_t)v210;
                            v213 = v212 ^ 0x92F65A5;
                            v214 = v208 ^ 0x699A899C;
                            v215 = v212 ^ 0x92F65A5;
                            v216 = v214;
                            LODWORD(ullAddend) = 0;
                            if ( (v204 & 7) != 0 )
                            {
                              v217 = v205;
                              do
                              {
                                dwBytes = (SIZE_T)(v217 + 1);
                                if ( (unsigned int)ullAddend >= 4 )
                                {
                                  v216 = __ROR4__(v216, 24);
                                  v218 = v216;
                                }
                                else
                                {
                                  v215 = __ROR4__(v215, 24);
                                  v218 = v215;
                                }
                                *v217 = v218;
                                LODWORD(ullAddend) = ullAddend + 1;
                                v217 = (_BYTE *)dwBytes;
                              }
                              while ( (int)ullAddend < (int)v207 );
                              Size = dwBytes;
                            }
                            if ( (unsigned int)v207 <= 4 )
                            {
                              v219 = 0;
                              if ( (unsigned int)v207 < 4 )
                              {
                                v207 = (unsigned int)(32 - 8 * v207);
                                v213 = v213 >> v207 << v207;
                              }
                            }
                            else
                            {
                              v207 = (unsigned int)(64 - 8 * v207);
                              v219 = v214 >> v207 << v207;
                            }
                          }
                          else
                          {
                            v629 = 0;
                            uAugend = -1;
                            v219 = 0;
                            v213 = 0;
                          }
                          if ( v204 >> 3 )
                          {
                            v220 = HIDWORD(v635);
                            v221 = WORD2(v635);
                            puResult = WORD2(v635);
                            LODWORD(ullAddend) = 24670;
                            v222 = (unsigned __int8 *)pcchLength;
                            v223 = (_BYTE *)Size;
                            v224 = v204 >> 3;
                            do
                            {
                              v225 = v222[3] | ((v222[2] | ((v222[1] | (*v222 << 8)) << 8)) << 8);
                              v226 = v222[7] | ((v222[6] | ((v222[5] | (v222[4] << 8)) << 8)) << 8);
                              v222 += 8;
                              v227 = v213 ^ v225 ^ (v221
                                                  * __ROR4__(
                                                      (v219 ^ v226 ^ v220 ^ v213 ^ v225 ^ 0xAB69605E) + 1419157410,
                                                      27)
                                                  + __ROR4__(v219 ^ v226 ^ v220 ^ v213 ^ v225 ^ 0xAB69605E, 22));
                              v228 = v219 ^ v226 ^ v220 ^ v213 ^ v225 ^ 0xAB69605E ^ (WORD1(v635)
                                                                                    * __ROR4__(v227 + v220, 9)
                                                                                    - __ROR4__(v227, 30));
                              v229 = v227 ^ (ullAddend * (v228 - v221) - (v228 >> 13));
                              v230 = v228 ^ (HIWORD(v635) * __ROR4__(WORD1(v635) ^ v229, 26) - __ROR4__(v229, 30));
                              v231 = v229 ^ (v220 - (v230 ^ 0xAB69605E));
                              v232 = v230 ^ (WORD1(v635) * (v231 ^ v221)) ^ __ROR4__(v231, 6);
                              v233 = v231 ^ (__ROR4__(v232, 30) + ullAddend * __ROR4__(v232 + v220, 15));
                              v234 = v232 ^ (HIWORD(v635) * __ROR4__(v233 + 1419157410, 14) - __ROR4__(v233, 24));
                              v235 = v233 ^ __ROR4__(v234, 10) ^ (v221 * __ROR4__(v234 ^ 0xAB69605E, 12));
                              v236 = v235 ^ (HIWORD(v635)
                                           * (ullAddend
                                            + __ROR4__(
                                                ~(v234 ^ (v235 >> 10) ^ (WORD1(v635) * (v235 ^ HIWORD(v635)))),
                                                5)));
                              v237 = v234 ^ (v235 >> 10) ^ (WORD1(v635) * (v235 ^ HIWORD(v635))) ^ (v236 - HIWORD(v635));
                              v238 = v237 ^ 0xAB69605E;
                              v239 = v236 ^ ((v238 >> 2) + puResult * __ROR4__(v238 ^ HIWORD(v635), 30));
                              v240 = __ROR4__(v239, 25) + __ROR4__(v239 - HIDWORD(v635), 6) * WORD1(v635);
                              v241 = v237 ^ 0xAB69605E ^ v240;
                              v242 = v239 ^ (ullAddend * (v238 ^ v240 ^ puResult) + __ROR4__(v238 ^ v240, 9));
                              v243 = __ROR4__(v242, 25) + __ROR4__(v242 ^ WORD1(v635), 27) * HIWORD(v635);
                              v220 = HIDWORD(v635);
                              v244 = v242 ^ HIDWORD(v635) ^ v237 ^ v240 ^ v243;
                              v221 = puResult;
                              v245 = v241 ^ v243 ^ (puResult * (__ROR4__(v244, 3) - WORD1(v635)));
                              v246 = v244 ^ (ullAddend * __ROR4__(v245 - HIDWORD(v635), 1) - __ROR4__(v245, 6));
                              v247 = v245 ^ (__ROR4__(v246 - 1419157410, 29) * HIWORD(v635) + __ROR4__(v246, 18));
                              v248 = v246 ^ (__ROR4__(v247 - 1419157410, 17) * puResult - __ROR4__(v247, 14));
                              v249 = (v248 >> 3) ^ (WORD1(v635) * (v248 ^ ullAddend)) ^ v247;
                              v207 = (unsigned int)__ROR4__(HIDWORD(v635) ^ v249, 28);
                              v213 = (v207 * ullAddend) ^ __ROR4__(v249, 30) ^ v629 ^ v248;
                              v219 = uAugend ^ v249;
                              v223[3] = v213;
                              v223[7] = v219;
                              v223[2] = __ROR4__(v213, 8);
                              v223[6] = __ROR4__(v219, 8);
                              v223[1] = __ROR4__(v213, 16);
                              v223[5] = __ROR4__(v219, 16);
                              *v223 = __ROR4__(v213, 24);
                              v223[4] = __ROR4__(v219, 24);
                              v629 = v225;
                              uAugend = v226;
                              v223 += 8;
                              --v224;
                            }
                            while ( v224 );
                            v206 = v634;
                            v78 = v645;
                            v67 = v649;
                            v9 = (_OWORD *)v653;
                            v165 = v632;
                            v205 = v642;
                            v204 = ullAugend;
                          }
                          for ( i1 = 0LL; i1 < v204; ++i1 )
                          {
                            v206 ^= *((_BYTE *)v205 + i1);
                          }
                          if ( v206 != *(_QWORD *)((char *)Src + v204) )
                          {
                            DirectUI::HFree((DirectUI *)v205, (void *)v207);
                            goto LABEL_334;
                          }
                          v632 = v165;
                          v629 = 0;
                          v635 = (ULONGLONG)v205;
                          if ( (unsigned int)v204 < 4 )
                          {
LABEL_366:
                            v273 = STATUS_DATA_ERROR;
LABEL_372:
                            v10 = v273 | 0x10000000;
                            v626 = v10;
                            goto LABEL_336;
                          }
                          v273 = RtlULongLongAdd((ULONGLONG)v205, 4uLL, &v635);
                          if ( v273 >= 0 )
                          {
                            v273 = RtlUIntAdd(0, v274, &v629);
                            if ( v273 >= 0 )
                            {
                              if ( (unsigned int)ullAugend - v629 < (unsigned int)v277 )
                              {
                                goto LABEL_370;
                              }
                              uAugend = *(_DWORD *)v635;
                              v273 = RtlULongLongAdd(v635, v277, &v635);
                              if ( v273 < 0 )
                              {
                                goto LABEL_371;
                              }
                              v273 = RtlUIntAdd(v629, v278, &v629);
                              if ( v273 < 0 )
                              {
                                goto LABEL_371;
                              }
                              if ( (unsigned int)ullAugend - v629 < uAugend )
                              {
LABEL_370:
                                v273 = STATUS_DATA_ERROR;
                              }
                              else
                              {
                                v273 = RtlUIntAdd(v629, uAugend, &v629);
                                if ( v273 >= 0 )
                                {
                                  pcchLength = v279;
                                  if ( (unsigned __int64)v642 + (unsigned int)ullAugend >= v279 + v635 )
                                  {
                                    v280 = (const void *)v635;
                                    if ( (unsigned __int64)v642 + (unsigned int)ullAugend - v635 - v279 < 8 )
                                    {
                                      v652[0] = *(_DWORD *)v642;
                                      v653 = 0LL;
                                      Size = 0LL;
                                      Src = 0LL;
                                      puResult = 0;
                                      if ( v635 )
                                      {
                                        v273 = RtlULongLongAdd(v635, v279, &v653);
                                        v638 = v282;
                                        v636 = v283;
                                        v632 = v165;
                                        if ( v273 < 0 )
                                        {
LABEL_400:
                                          v291 = v633;
LABEL_401:
                                          if ( v273 < 0 || v652[0] == v291 )
                                          {
                                            goto LABEL_372;
                                          }
                                          goto LABEL_366;
                                        }
                                        v284 = v653;
                                        v285 = v281;
                                        while ( (unsigned __int64)v285 < v284 )
                                        {
                                          v273 = RtlULongLongAdd((ULONGLONG)v285, 4uLL, &Size);
                                          if ( v273 < 0 )
                                          {
                                            goto LABEL_400;
                                          }
                                          if ( Size > v287 )
                                          {
                                            goto LABEL_389;
                                          }
                                          LODWORD(ullAddend) = 0;
                                          v273 = RtlUIntAdd(4u, *v286, (UINT *)&ullAddend);
                                          if ( v273 < 0 )
                                          {
                                            goto LABEL_372;
                                          }
                                          v273 = RtlULongLongAdd(v288, (unsigned int)ullAddend, (ULONGLONG *)&Src);
                                          if ( v273 < 0 )
                                          {
                                            goto LABEL_400;
                                          }
                                          v285 = Src;
                                          if ( (unsigned __int64)Src > v284 )
                                          {
                                            goto LABEL_389;
                                          }
                                          ++puResult;
                                        }
                                        if ( v285 != (void *)v284 )
                                        {
LABEL_389:
                                          v273 = STATUS_INVALID_PARAMETER;
                                          goto LABEL_372;
                                        }
                                        v280 = (const void *)v635;
                                        v279 = pcchLength;
                                      }
                                      else
                                      {
                                        v273 = 0;
                                        v638 = v276;
                                        v636 = v275;
                                        v632 = v165;
                                      }
                                      v289 = 0LL;
                                      if ( uAugend )
                                      {
                                        v290 = GetProcessHeap();
                                        v289 = HeapAlloc(v290, 8u, pcchLength);
                                        if ( !v289 )
                                        {
                                          v273 = STATUS_NO_MEMORY;
                                          goto LABEL_372;
                                        }
                                        v273 = 0;
                                        v280 = (const void *)v635;
                                        v279 = pcchLength;
                                      }
                                      if ( v280 )
                                      {
                                        memcpy_0(v289, v280, v279);
                                      }
                                      v644 = (ULONGLONG)v289;
                                      v291 = puResult;
                                      v633 = puResult;
                                      goto LABEL_401;
                                    }
                                  }
                                  v273 = STATUS_DATA_ERROR;
                                }
                              }
                            }
                          }
LABEL_371:
                          v632 = v165;
                          v636 = v275;
                          v638 = v276;
                          goto LABEL_372;
                        }
LABEL_301:
                        v636 = (ULONGLONG)v174;
                        v632 = v165;
                        v649 = v67;
                        v645 = v78;
                        v177 = (unsigned int *)v638;
                        goto LABEL_302;
                      }
                    }
                  }
                }
              }
            }
LABEL_274:
            v10 = -805306306;
            v626 = -805306306;
            v632 = v165;
            v636 = (ULONGLONG)v174;
            goto LABEL_337;
          }
        }
        else
        {
LABEL_221:
          v10 = -1073741811;
          v626 = -1073741811;
        }
LABEL_222:
        LODWORD(ullAddend) = 0;
        goto LABEL_337;
      }
      pcchLength = *(_QWORD *)&uAddend[2];
      for ( i2 = 0; i2 < v59; ++i2 )
      {
        puResult = 0;
        v10 = RtlUIntAdd(4u, *v60, &puResult);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v10 = RtlULongLongAdd(v62, puResult, &pcchLength);
        v626 = v10;
        if ( v10 < 0 )
        {
          goto LABEL_486;
        }
        v60 = (UINT *)pcchLength;
      }
      v10 = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &pullResult);
      v626 = v10;
      if ( v10 < 0 )
      {
        goto LABEL_486;
      }
      if ( (unsigned __int64)(v63 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        *v63 = 4;
        *(_DWORD *)pullResult = 4;
        goto LABEL_118;
      }
    }
LABEL_91:
    v10 = -1073741789;
    goto LABEL_485;
  }
}
