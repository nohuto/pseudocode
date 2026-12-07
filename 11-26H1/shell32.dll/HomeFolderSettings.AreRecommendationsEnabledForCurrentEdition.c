/*
 * XREFs of ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool HomeFolderSettings::AreRecommendationsEnabledForCurrentEdition(void)
{
  int v0; // edi
  void *v1; // r13
  int v2; // ebx
  HLOCAL v3; // rax
  _QWORD *v4; // r15
  size_t *v5; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  int v9; // r14d
  HANDLE v10; // rax
  _QWORD *v11; // rax
  NTSTATUS v12; // eax
  UINT v13; // r10d
  NTSTATUS v14; // eax
  UINT v15; // r10d
  NTSTATUS v16; // eax
  UINT v17; // r10d
  NTSTATUS v18; // eax
  size_t v19; // rdx
  NTSTATUS v20; // eax
  UINT v21; // r10d
  NTSTATUS v22; // eax
  UINT v23; // r10d
  NTSTATUS v24; // eax
  unsigned int v25; // esi
  HANDLE v26; // rax
  UINT *v27; // r13
  UINT v28; // edx
  HANDLE v29; // rax
  HANDLE v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  void *v33; // r12
  HANDLE v34; // rax
  _OWORD *v35; // rax
  _OWORD *v36; // r15
  void *v37; // rsi
  _DWORD *v38; // rax
  int v39; // r13d
  UINT *v40; // r11
  UINT v41; // r10d
  int v42; // esi
  UINT v43; // edx
  ULONGLONG v44; // r11
  unsigned int v45; // r10d
  _DWORD *v46; // r11
  _OWORD *v47; // rax
  UINT *v48; // r10
  UINT v49; // r11d
  int v50; // esi
  UINT v51; // edx
  ULONGLONG v52; // r10
  unsigned int v53; // r11d
  _DWORD *v54; // r10
  _QWORD *v55; // rax
  UINT *v56; // r10
  UINT v57; // r11d
  size_t v58; // rdx
  int v59; // esi
  UINT v60; // edx
  ULONGLONG v61; // r10
  unsigned int v62; // r11d
  _DWORD *v63; // r10
  _QWORD *v64; // rax
  SIZE_T v65; // rcx
  int v66; // r11d
  __int64 v67; // rsi
  UINT *v68; // r10
  NTSTATUS v69; // eax
  UINT v70; // r11d
  UINT v71; // edx
  ULONGLONG v72; // r10
  _DWORD *v73; // r10
  void *v74; // rcx
  UINT *v75; // r10
  int v76; // esi
  UINT v77; // edx
  ULONGLONG v78; // r10
  unsigned int v79; // r11d
  _DWORD *v80; // r10
  _DWORD *v81; // rax
  UINT *v82; // r10
  UINT v83; // r11d
  int v84; // esi
  UINT v85; // edx
  ULONGLONG v86; // r10
  unsigned int v87; // r11d
  _DWORD *v88; // r10
  _DWORD *v89; // rax
  UINT v90; // ecx
  UINT v91; // r10d
  int v92; // r13d
  unsigned __int8 *v93; // r12
  UINT v94; // esi
  NTSTATUS v95; // r14d
  UINT v96; // eax
  UINT v97; // esi
  HANDLE v98; // rax
  _DWORD *v99; // rsi
  ULONGLONG v100; // rdx
  size_t v101; // rcx
  HANDLE v102; // rax
  unsigned int *v103; // r15
  void *v104; // r13
  char *v105; // r11
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  unsigned __int8 *v108; // r10
  int v109; // edx
  int v110; // r14d
  unsigned int v111; // r9d
  int v112; // r8d
  int v113; // ecx
  unsigned int v114; // r14d
  unsigned int v115; // r9d
  unsigned int v116; // ecx
  int v117; // r8d
  _BYTE *v118; // rdi
  char v119; // bl
  int v120; // r9d
  _BYTE *v121; // rdi
  unsigned __int64 v122; // r13
  int v123; // r15d
  int v124; // r12d
  int v125; // r8d
  int v126; // esi
  int v127; // r11d
  int v128; // edx
  int v129; // r9d
  int v130; // r10d
  unsigned int v131; // r9d
  int v132; // r10d
  int v133; // r8d
  int v134; // r9d
  unsigned int v135; // edx
  int v136; // r8d
  int v137; // ecx
  int v138; // edx
  int v139; // r8d
  int v140; // r9d
  int v141; // edx
  unsigned int v142; // r8d
  unsigned int v143; // r9d
  int v144; // edx
  int v145; // r8d
  int v146; // r9d
  int v147; // edx
  int v148; // r8d
  int v149; // r10d
  int v150; // edx
  int v151; // r9d
  unsigned int v152; // r8d
  int v153; // edx
  int v154; // r9d
  HANDLE v155; // rax
  size_t *v156; // rax
  SIZE_T v157; // rsi
  int v158; // r14d
  _QWORD *v159; // rsi
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  UINT v165; // edx
  UINT v166; // r11d
  NTSTATUS v167; // r14d
  UINT v168; // r11d
  unsigned int v169; // esi
  HANDLE v170; // rax
  SIZE_T v171; // rcx
  unsigned int *v172; // rsi
  unsigned int v173; // r14d
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  size_t *v180; // rsi
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  UINT v185; // eax
  size_t v186; // rcx
  size_t v187; // rcx
  HANDLE v188; // rax
  NTSTATUS v189; // eax
  unsigned __int64 v190; // rax
  ULONGLONG v191; // r11
  unsigned int *v192; // r10
  ULONGLONG v193; // r11
  UINT v194; // esi
  size_t *v195; // r10
  unsigned int v196; // eax
  unsigned int v197; // esi
  HANDLE v198; // rax
  unsigned int *v199; // r10
  int v200; // r11d
  UINT v201; // r11d
  UINT v202; // r11d
  UINT v203; // r11d
  UINT v204; // r10d
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v207; // eax
  unsigned int v208; // r10d
  UINT v209; // edx
  NTSTATUS v210; // r14d
  size_t *v211; // rcx
  int v212; // r10d
  SIZE_T v213; // r11
  UINT v214; // edx
  int v215; // r10d
  UINT v216; // edx
  int v217; // r10d
  int v218; // r10d
  UINT v219; // edx
  int v220; // r10d
  int v221; // edx
  int v222; // r10d
  int v223; // r11d
  HANDLE v224; // rax
  size_t *v225; // rax
  size_t *v226; // r14
  HANDLE v227; // rax
  void *v228; // rax
  HANDLE v229; // rax
  void *v230; // rax
  size_t v231; // rax
  HANDLE v232; // rax
  void *v233; // rax
  size_t *v234; // rax
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  size_t *v239; // rax
  unsigned __int64 v240; // r14
  DirectUI *v241; // r11
  unsigned __int8 *v242; // r10
  unsigned __int8 v243; // al
  unsigned __int64 v244; // rdx
  int v245; // r9d
  unsigned int v246; // ebx
  int v247; // r8d
  unsigned int v248; // ecx
  unsigned int v249; // r9d
  unsigned int v250; // r8d
  int v251; // ecx
  unsigned int v252; // r10d
  _BYTE *v253; // rbx
  char v254; // di
  int v255; // r9d
  _BYTE *v256; // rbx
  int v257; // r13d
  unsigned int v258; // r15d
  int v259; // r11d
  unsigned __int64 v260; // rax
  int v261; // r14d
  int v262; // edx
  int v263; // esi
  unsigned int v264; // r8d
  int v265; // r9d
  unsigned int v266; // edx
  int v267; // r8d
  int v268; // r9d
  unsigned int v269; // edx
  int v270; // r8d
  int v271; // r10d
  int v272; // r11d
  unsigned int v273; // r9d
  int v274; // r8d
  unsigned int v275; // r9d
  int v276; // r10d
  int v277; // r11d
  int v278; // edx
  int v279; // r8d
  unsigned int v280; // r9d
  int v281; // edx
  int v282; // r10d
  int v283; // r8d
  int v284; // r9d
  int v285; // ecx
  int v286; // r8d
  unsigned __int64 i; // rcx
  NTSTATUS v288; // r14d
  UINT v289; // edx
  size_t *v290; // r10
  _DWORD *v291; // r11
  ULONGLONG v292; // rdx
  UINT v293; // edx
  ULONGLONG v294; // rdx
  NTSTATUS v295; // eax
  void *v296; // rcx
  void *v297; // r11
  size_t *v298; // r10
  ULONGLONG v299; // rax
  unsigned int *v300; // r10
  NTSTATUS v301; // eax
  size_t *v302; // r10
  void *v303; // r11
  ULONGLONG v304; // rcx
  size_t v305; // r8
  UINT *v306; // rcx
  HANDLE v307; // rax
  int v308; // eax
  HANDLE v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  void *v312; // r12
  HANDLE v313; // rax
  void *v314; // r12
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  void *v319; // r15
  HANDLE v320; // rax
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  ULONGLONG v328; // rdx
  ULONGLONG v329; // rcx
  int v330; // r10d
  size_t *v331; // r14
  int v332; // r12d
  int v333; // r10d
  SIZE_T *v334; // rcx
  SIZE_T v335; // rcx
  size_t *v336; // rax
  unsigned int v337; // r11d
  int v338; // r10d
  int v339; // r10d
  size_t *v340; // rdx
  int v341; // r15d
  size_t *v342; // rcx
  unsigned int v343; // r11d
  int v344; // r10d
  ULONGLONG v345; // rdx
  int v346; // r11d
  size_t *v347; // r12
  size_t *v348; // rcx
  unsigned int v349; // r13d
  int v350; // r10d
  int v351; // r10d
  size_t *v352; // rdx
  unsigned int *v353; // rcx
  unsigned int v354; // r13d
  size_t v355; // r11
  int v356; // r10d
  int v357; // r10d
  UINT *v358; // rcx
  HANDLE v359; // rax
  _QWORD *v360; // rax
  _QWORD *v361; // r13
  int v362; // ecx
  NTSTATUS v363; // eax
  int v364; // r10d
  NTSTATUS v365; // eax
  int v366; // r10d
  NTSTATUS v367; // eax
  int v368; // r10d
  unsigned int v369; // esi
  HANDLE v370; // rax
  UINT *v371; // rax
  void *v372; // rbx
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  HANDLE v376; // rax
  NTSTATUS v377; // eax
  _DWORD *v378; // r10
  _DWORD *v379; // rax
  UINT *v380; // r11
  UINT v381; // r10d
  UINT v382; // edx
  ULONGLONG v383; // r11
  unsigned int v384; // r10d
  _DWORD *v385; // r11
  _OWORD *v386; // rax
  UINT *v387; // r10
  UINT v388; // r11d
  UINT v389; // edx
  ULONGLONG v390; // r10
  unsigned int v391; // r11d
  _DWORD *v392; // r10
  _QWORD *v393; // rax
  UINT *v394; // r10
  UINT v395; // r11d
  UINT v396; // edx
  ULONGLONG v397; // r10
  unsigned int v398; // r11d
  _DWORD *v399; // r10
  SIZE_T *v400; // rax
  SIZE_T v401; // rcx
  UINT v402; // ecx
  UINT v403; // r10d
  int v404; // r12d
  unsigned __int8 *v405; // r13
  NTSTATUS v406; // ecx
  UINT v407; // r10d
  UINT v408; // eax
  UINT v409; // esi
  HANDLE v410; // rax
  _DWORD *v411; // rax
  ULONGLONG v412; // rdx
  SIZE_T v413; // rcx
  __int64 v414; // r10
  HANDLE v415; // rax
  unsigned int *v416; // r15
  unsigned int *v417; // r12
  void *v418; // rsi
  int v419; // ecx
  SIZE_T v420; // r11
  unsigned __int8 v421; // al
  ULONGLONG v422; // rcx
  unsigned __int8 *v423; // r10
  unsigned int v424; // edx
  unsigned int v425; // r9d
  int v426; // ebx
  int v427; // r8d
  int v428; // ecx
  unsigned int v429; // r9d
  unsigned int v430; // r8d
  unsigned int v431; // ecx
  unsigned int v432; // r10d
  _BYTE *v433; // rdi
  char v434; // bl
  unsigned int v435; // r9d
  int v436; // r14d
  _BYTE *v437; // rdi
  SIZE_T v438; // r15
  int v439; // r12d
  int v440; // r13d
  int v441; // esi
  int v442; // r11d
  int v443; // edx
  int v444; // r9d
  int v445; // r10d
  int v446; // r9d
  int v447; // r10d
  int v448; // r8d
  int v449; // r9d
  unsigned int v450; // edx
  int v451; // r8d
  int v452; // ecx
  int v453; // edx
  int v454; // r8d
  int v455; // r9d
  int v456; // edx
  unsigned int v457; // r8d
  unsigned int v458; // r9d
  int v459; // edx
  int v460; // r8d
  int v461; // r9d
  int v462; // edx
  int v463; // r8d
  int v464; // r10d
  int v465; // edx
  int v466; // r9d
  unsigned int v467; // r8d
  int v468; // edx
  int v469; // r13d
  HANDLE v470; // rax
  _QWORD *v471; // rbx
  ULONGLONG *v472; // rbx
  HANDLE v473; // rax
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  UINT v478; // edx
  NTSTATUS v479; // ebx
  UINT v480; // r10d
  UINT v481; // r10d
  unsigned int v482; // ebx
  HANDLE v483; // rax
  SIZE_T v484; // rcx
  signed int v485; // edi
  HANDLE v486; // rax
  void *v487; // rax
  HANDLE v488; // rax
  _OWORD *v489; // rax
  HANDLE v490; // rax
  _QWORD *v491; // rax
  ULONGLONG v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  ULONGLONG v497; // rax
  ULONGLONG v498; // rcx
  ULONGLONG v499; // rcx
  UINT v500; // eax
  HANDLE v501; // rax
  int v502; // ebx
  NTSTATUS v503; // eax
  int v504; // r10d
  int v505; // eax
  unsigned __int64 v506; // rax
  HANDLE v507; // rax
  void *v508; // rbx
  HANDLE v509; // rax
  void *v510; // rbx
  HANDLE v511; // rax
  void *v512; // rbx
  HANDLE v513; // rax
  HANDLE v514; // rax
  HANDLE v515; // rax
  HANDLE v516; // rax
  void *v517; // rsi
  HANDLE v518; // rax
  void *v519; // rsi
  HANDLE v520; // rax
  void *v521; // rsi
  HANDLE v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  ULONGLONG v525; // rdx
  unsigned int v526; // r10d
  int v527; // r11d
  int *v528; // rcx
  int v529; // r11d
  NTSTATUS v530; // eax
  unsigned int v531; // ebx
  HANDLE v532; // rax
  unsigned int *v533; // r10
  ULONGLONG v534; // rdx
  size_t *v535; // r10
  int v536; // ebx
  ULONGLONG v537; // r11
  unsigned int *v538; // r10
  UINT v539; // r11d
  UINT v540; // r11d
  UINT v541; // r11d
  UINT v542; // r10d
  int v543; // eax
  bool v544; // sf
  FARPROC v545; // rax
  unsigned int v546; // r10d
  NTSTATUS v547; // eax
  UINT v548; // edx
  unsigned int *v549; // rcx
  int v550; // r10d
  SIZE_T v551; // rbx
  UINT v552; // edx
  int v553; // r10d
  UINT v554; // edx
  int v555; // r10d
  void *v556; // r11
  UINT v557; // edx
  int v558; // r10d
  UINT v559; // edx
  int v560; // r10d
  UINT v561; // r11d
  int v562; // r10d
  int v563; // r11d
  HANDLE v564; // rax
  ULONGLONG v565; // rax
  unsigned int *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rcx
  HANDLE v569; // rax
  void *v570; // rcx
  size_t *v571; // rcx
  HANDLE v572; // rax
  void *v573; // rcx
  ULONGLONG v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  DirectUI *v579; // r10
  unsigned __int64 v580; // r11
  unsigned __int8 v581; // al
  unsigned __int8 *v582; // r8
  unsigned __int64 v583; // rdx
  int v584; // ecx
  int v585; // edi
  int v586; // ebx
  int v587; // r9d
  char v588; // r11
  _BYTE *v589; // rcx
  unsigned int v590; // r8d
  unsigned int v591; // r9d
  int v592; // eax
  int v593; // edi
  int v594; // ebx
  char v595; // r10
  int v596; // r9d
  int v597; // r14d
  unsigned __int64 v598; // r15
  int v599; // r10d
  _BYTE *v600; // r12
  int v601; // r13d
  int v602; // r11d
  unsigned __int8 *v603; // rax
  int v604; // ecx
  int v605; // esi
  int v606; // ebx
  int v607; // esi
  int v608; // edx
  int v609; // ebx
  unsigned int v610; // r8d
  int v611; // r9d
  unsigned int v612; // edx
  int v613; // r8d
  int v614; // r9d
  unsigned int v615; // edx
  int v616; // r8d
  int v617; // r10d
  int v618; // r11d
  unsigned int v619; // r9d
  int v620; // r8d
  unsigned int v621; // r9d
  int v622; // r10d
  int v623; // r11d
  int v624; // edx
  int v625; // r8d
  unsigned int v626; // r9d
  int v627; // edx
  int v628; // r10d
  int v629; // r8d
  unsigned int v630; // ecx
  unsigned __int64 j; // rcx
  NTSTATUS v632; // ecx
  UINT v633; // edx
  DirectUI *v634; // r10
  ULONGLONG v635; // rdx
  int v636; // r11d
  UINT v637; // edi
  UINT v638; // edx
  int v639; // r11d
  SIZE_T v640; // rdx
  unsigned int v641; // r11d
  const void *v642; // rdi
  int v643; // r11d
  DirectUI *v644; // r10
  SIZE_T v645; // rax
  SIZE_T v646; // r11
  UINT *v647; // r11
  UINT v648; // edx
  ULONGLONG v649; // r11
  DirectUI *v650; // r10
  void *v651; // rcx
  HANDLE v652; // rax
  size_t v653; // rbx
  int v654; // eax
  ULONGLONG v655; // r11
  const char *v657; // [rsp+28h] [rbp-D8h]
  _DWORD *v658; // [rsp+30h] [rbp-D0h]
  ULONGLONG v659; // [rsp+30h] [rbp-D0h]
  ULONGLONG v660; // [rsp+30h] [rbp-D0h]
  size_t *v661; // [rsp+38h] [rbp-C8h]
  unsigned int *v662; // [rsp+38h] [rbp-C8h]
  DirectUI *v663; // [rsp+40h] [rbp-C0h]
  ULONGLONG ullAugend; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v665; // [rsp+50h] [rbp-B0h] BYREF
  int v666; // [rsp+58h] [rbp-A8h]
  ULONGLONG v667; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v668; // [rsp+68h] [rbp-98h]
  SIZE_T v669; // [rsp+70h] [rbp-90h] BYREF
  UINT uAddend[4]; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+88h] [rbp-78h]
  unsigned __int64 v672; // [rsp+90h] [rbp-70h]
  ULONGLONG v673; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v674; // [rsp+A0h] [rbp-60h]
  SIZE_T dwBytes; // [rsp+A8h] [rbp-58h]
  ULONGLONG pullResult; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp-40h]
  UINT v679[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v680; // [rsp+D8h] [rbp-28h]
  SIZE_T v681; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v682; // [rsp+E8h] [rbp-18h] BYREF
  int v683; // [rsp+F0h] [rbp-10h]
  DirectUI *v684; // [rsp+F8h] [rbp-8h]
  int v685; // [rsp+100h] [rbp+0h]
  UINT v686; // [rsp+104h] [rbp+4h] BYREF
  UINT v687; // [rsp+108h] [rbp+8h] BYREF
  int v688; // [rsp+10Ch] [rbp+Ch]
  __int128 v689; // [rsp+110h] [rbp+10h] BYREF
  unsigned int *v690; // [rsp+120h] [rbp+20h]
  _OWORD *v691; // [rsp+128h] [rbp+28h]
  UINT v692; // [rsp+130h] [rbp+30h]
  UINT v693; // [rsp+134h] [rbp+34h] BYREF
  UINT v694; // [rsp+138h] [rbp+38h] BYREF
  int v695; // [rsp+13Ch] [rbp+3Ch]
  UINT v696; // [rsp+140h] [rbp+40h] BYREF
  UINT v697; // [rsp+144h] [rbp+44h] BYREF
  unsigned __int64 v698; // [rsp+148h] [rbp+48h]
  int *v699; // [rsp+150h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  void *v702; // [rsp+168h] [rbp+68h]
  __int128 v703; // [rsp+170h] [rbp+70h] BYREF
  __int128 v704; // [rsp+180h] [rbp+80h]
  __int128 v705; // [rsp+190h] [rbp+90h] BYREF
  __int128 v706; // [rsp+1A0h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]
  size_t *uAugend; // [rsp+230h] [rbp+130h] BYREF
  size_t pcchLength; // [rsp+238h] [rbp+138h] BYREF
  UINT *puResult; // [rsp+240h] [rbp+140h] BYREF
  ULONGLONG v711; // [rsp+248h] [rbp+148h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl);
  v0 = 1;
  LODWORD(v1) = 0;
  v2 = 0;
  v695 = 1;
  v699 = 0LL;
  LODWORD(v691) = 0;
  v682 = 0LL;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v682, v3);
  v702 = (void *)v682;
  if ( !v682 )
  {
    v9 = -2147024882;
    goto LABEL_839;
  }
  v685 = 0;
  *(_OWORD *)uAddend = 0LL;
  v692 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v667 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v688 = -1;
  v665 = (ULONGLONG)v7;
  v8 = v7;
  if ( !v7 )
  {
    v8 = 0LL;
LABEL_4:
    v9 = -1073741801;
LABEL_5:
    LODWORD(pcchLength) = v9;
    goto LABEL_33;
  }
  *v7 = xmmword_180724110;
  v7[1] = xmmword_180724120;
  v7[2] = xmmword_180724130;
  v7[3] = xmmword_180724140;
  v7[4] = xmmword_180724150;
  v7[5] = xmmword_180724160;
  v7[6] = xmmword_180724170;
  v7[7] = xmmword_180724180;
  v7[8] = xmmword_180724190;
  v7[9] = xmmword_1807241A0;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  if ( !v11 )
  {
    goto LABEL_4;
  }
  v4 = v11;
  *v11 = qword_180724108;
  v672 = (unsigned __int64)v11;
  v681 = __rdtsc();
  LODWORD(uAugend) = 0;
  LODWORD(puResult) = 0;
  LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v9 = pcchLength;
  if ( (pcchLength & 0x80000000) == 0LL )
  {
    v12 = RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend);
    v9 = v12 | 0x10000000;
    LODWORD(pcchLength) = v12 | 0x10000000;
    if ( v12 >= 0 )
    {
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(v13, 0xA0u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        v14 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
        v9 = v14 | 0x10000000;
        LODWORD(pcchLength) = v14 | 0x10000000;
        if ( v14 >= 0 )
        {
          LODWORD(puResult) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v15, v15 + 4, (UINT *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            v16 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
            v9 = v16 | 0x10000000;
            LODWORD(pcchLength) = v16 | 0x10000000;
            if ( v16 >= 0 )
            {
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v17, v17 + 4, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                v18 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                v9 = v18 | 0x10000000;
                LODWORD(pcchLength) = v18 | 0x10000000;
                if ( v18 >= 0 )
                {
                  pcchLength = 0LL;
                  if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v19, &pcchLength) < 0 )
                  {
                    v9 = -1073741762;
                    goto LABEL_5;
                  }
                  LODWORD(puResult) = 0;
                  LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (pcchLength + 1), (UINT *)&puResult);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    v20 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                    v9 = v20 | 0x10000000;
                    LODWORD(pcchLength) = v20 | 0x10000000;
                    if ( v20 >= 0 )
                    {
                      LODWORD(puResult) = 0;
                      LODWORD(pcchLength) = RtlUIntAdd(v21, v21, (UINT *)&puResult);
                      v9 = pcchLength;
                      if ( (pcchLength & 0x80000000) == 0LL )
                      {
                        v22 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                        v9 = v22 | 0x10000000;
                        LODWORD(pcchLength) = v22 | 0x10000000;
                        if ( v22 >= 0 )
                        {
                          LODWORD(puResult) = 0;
                          LODWORD(pcchLength) = RtlUIntAdd(v23, v23, (UINT *)&puResult);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            v24 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                            v9 = v24 | 0x10000000;
                            LODWORD(pcchLength) = v24 | 0x10000000;
                            if ( v24 >= 0 )
                            {
                              uAddend[1] = (unsigned int)uAugend;
                              v25 = (unsigned int)uAugend;
                              v26 = GetProcessHeap();
                              v27 = (UINT *)HeapAlloc(v26, 8u, v25);
                              if ( !v27 )
                              {
                                v9 = -1073741801;
                                LODWORD(pcchLength) = -1073741801;
LABEL_25:
                                v5 = (size_t *)v667;
                                goto LABEL_33;
                              }
                              *(_QWORD *)&uAddend[2] = v27;
                              LODWORD(v711) = 0;
                              LODWORD(pullResult) = 0;
                              uAddend[0] = 0;
                              dwBytes = 0LL;
                              puResult = v27;
                              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v27, 4uLL, &pullResult);
                              v9 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
                                goto LABEL_29;
                              }
                              if ( (unsigned __int64)(v27 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                              {
                                v9 = -1073741789;
                                LODWORD(pcchLength) = -1073741789;
                                goto LABEL_29;
                              }
                              v38 = (_DWORD *)pullResult;
                              *v27 = v28;
                              v39 = 0;
                              *v38 = 0;
                              v40 = *(UINT **)&uAddend[2];
                              v41 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                puResult = *(UINT **)&uAddend[2];
                                v42 = 0;
                                if ( v41 )
                                {
                                  do
                                  {
                                    v43 = *v40;
                                    LODWORD(uAugend) = 0;
                                    LODWORD(pcchLength) = RtlUIntAdd(4u, v43, (UINT *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            v44,
                                                            (unsigned int)uAugend,
                                                            (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    v40 = puResult;
                                  }
                                  while ( ++v42 < v45 );
                                }
                                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v40, 4uLL, &pullResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                if ( (unsigned __int64)(v46 + 41) > *(_QWORD *)&uAddend[2]
                                                                  + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_115;
                                }
                                v47 = (_OWORD *)pullResult;
                                *v46 = 160;
                                *v47 = *v8;
                                v47[1] = v8[1];
                                v47[2] = v8[2];
                                v47[3] = v8[3];
                                v47[4] = v8[4];
                                v47[5] = v8[5];
                                v47[6] = v8[6];
                                v47[7] = v8[7];
                                v47[8] = v8[8];
                                v47[9] = v8[9];
                              }
                              else
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                              }
                              v48 = *(UINT **)&uAddend[2];
                              v49 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                puResult = *(UINT **)&uAddend[2];
                                v50 = 0;
                                if ( v49 )
                                {
                                  do
                                  {
                                    v51 = *v48;
                                    LODWORD(uAugend) = 0;
                                    LODWORD(pcchLength) = RtlUIntAdd(4u, v51, (UINT *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            v52,
                                                            (unsigned int)uAugend,
                                                            (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    v48 = puResult;
                                  }
                                  while ( ++v50 < v53 );
                                }
                                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v48, 4uLL, &pullResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                if ( (unsigned __int64)(v54 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_115;
                                }
                                v55 = (_QWORD *)pullResult;
                                *v54 = 8;
                                *v55 = *v4;
                              }
                              else
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                              }
                              v56 = *(UINT **)&uAddend[2];
                              v57 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                puResult = *(UINT **)&uAddend[2];
                                v59 = 0;
                                if ( v57 )
                                {
                                  do
                                  {
                                    v60 = *v56;
                                    LODWORD(uAugend) = 0;
                                    LODWORD(pcchLength) = RtlUIntAdd(4u, v60, (UINT *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            v61,
                                                            (unsigned int)uAugend,
                                                            (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    v56 = puResult;
                                  }
                                  while ( ++v59 < v62 );
                                }
                                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v56, 4uLL, &pullResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                if ( (unsigned __int64)(v63 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_115;
                                }
                                v64 = (_QWORD *)pullResult;
                                v65 = v681;
                                *v63 = 8;
                                *v64 = v65;
                              }
                              else
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                              }
                              uAugend = 0LL;
                              ++uAddend[0];
                              if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v58, (size_t *)&uAugend) < 0 )
                              {
                                v9 = -1073741762;
LABEL_116:
                                LODWORD(pcchLength) = v9;
                                goto LABEL_29;
                              }
                              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, 1uLL, (ULONGLONG *)&uAugend);
                              v9 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
                                goto LABEL_29;
                              }
                              LODWORD(pullResult) = 0;
                              dwBytes = 0LL;
                              v67 = (unsigned int)(2 * (_DWORD)uAugend);
                              if ( !(_DWORD)v67 )
                              {
                                v9 = -1073741811;
                                goto LABEL_116;
                              }
                              v68 = *(UINT **)&uAddend[2];
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                puResult = *(UINT **)&uAddend[2];
                                if ( v66 )
                                {
                                  do
                                  {
                                    v71 = *v68;
                                    LODWORD(uAugend) = 0;
                                    LODWORD(pcchLength) = RtlUIntAdd(4u, v71, (UINT *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            v72,
                                                            (unsigned int)uAugend,
                                                            (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_93;
                                    }
                                    v68 = puResult;
                                  }
                                  while ( ++v39 < v70 );
                                }
                                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) == 0LL )
                                {
                                  if ( (unsigned __int64)v73 + v67 + 4 > *(_QWORD *)&uAddend[2]
                                                                       + (unsigned __int64)uAddend[1] )
                                  {
                                    goto LABEL_115;
                                  }
                                  v74 = (void *)pullResult;
                                  *v73 = v67;
                                  memcpy_0(v74, L"FileExplorer_Recommendations_Available", (unsigned int)v67);
                                  v70 = uAddend[0];
                                  goto LABEL_85;
                                }
                              }
                              else
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, v67, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                v69 = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v70 = uAddend[0];
                                v9 = v69;
                                LODWORD(pcchLength) = v69;
                                if ( v69 >= 0 )
                                {
LABEL_85:
                                  uAddend[0] = ++v70;
                                  goto LABEL_94;
                                }
                              }
LABEL_93:
                              if ( v9 < 0 )
                              {
                                goto LABEL_29;
                              }
LABEL_94:
                              v75 = *(UINT **)&uAddend[2];
                              LODWORD(pullResult) = 0;
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                puResult = *(UINT **)&uAddend[2];
                                v76 = 0;
                                if ( v70 )
                                {
                                  do
                                  {
                                    v77 = *v75;
                                    LODWORD(uAugend) = 0;
                                    LODWORD(pcchLength) = RtlUIntAdd(4u, v77, (UINT *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                            v78,
                                                            (unsigned int)uAugend,
                                                            (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
                                      goto LABEL_29;
                                    }
                                    v75 = puResult;
                                  }
                                  while ( ++v76 < v79 );
                                }
                                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v75, 4uLL, &pullResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                if ( (unsigned __int64)(v80 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_115;
                                }
                                v81 = (_DWORD *)pullResult;
                                *v80 = 4;
                                *v81 = 0;
                              }
                              else
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                              }
                              v82 = *(UINT **)&uAddend[2];
                              v83 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( !*(_QWORD *)&uAddend[2] )
                              {
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
LABEL_118:
                                ++uAddend[0];
                                LODWORD(uAugend) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(puResult) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(v90, 8u, (UINT *)&puResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd(v91, (UINT)puResult, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(puResult) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(puResult) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(puResult) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(puResult) = 0;
                                LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                v9 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
                                  goto LABEL_29;
                                }
                                v92 = (int)uAugend;
                                v93 = 0LL;
                                v673 = 0LL;
                                LODWORD(puResult) = (_DWORD)uAugend;
                                Size = __rdtsc();
                                v94 = 0;
                                v686 = 8;
                                v95 = RtlUIntAdd(8u, uAddend[1], &v686);
                                if ( v95 < 0 )
                                {
                                  LODWORD(puResult) = v92;
                                }
                                else
                                {
                                  v96 = (v686 + 7) & 0xFFFFFFF8;
                                  if ( v96 < v686 )
                                  {
                                    v9 = -805306219;
LABEL_134:
                                    LODWORD(pcchLength) = v9;
LABEL_144:
                                    v8 = (_OWORD *)v665;
                                    goto LABEL_25;
                                  }
                                  v686 = (v686 + 7) & 0xFFFFFFF8;
                                  v97 = v96;
                                  v98 = GetProcessHeap();
                                  v99 = HeapAlloc(v98, 8u, v97);
                                  if ( !v99 )
                                  {
                                    v9 = -805306345;
                                    goto LABEL_134;
                                  }
                                  *v99 = uAddend[0];
                                  pcchLength = (size_t)v99;
                                  v95 = RtlULongLongAdd((ULONGLONG)v99, 4uLL, &pcchLength);
                                  if ( v95 < 0
                                    || (v101 = pcchLength,
                                        *(_DWORD *)pcchLength = uAddend[1],
                                        v95 = RtlULongLongAdd(v101, v100, &pcchLength),
                                        v95 < 0) )
                                  {
                                    LODWORD(puResult) = v92;
                                    v102 = GetProcessHeap();
                                    HeapFree(v102, 0, v99);
                                    v94 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)((char *)v99 + v686 - 8) = Size;
                                    memcpy_0((void *)pcchLength, *(const void **)&uAddend[2], uAddend[1]);
                                    v93 = (unsigned __int8 *)v99;
                                    v673 = (ULONGLONG)v99;
                                    v94 = v686;
                                  }
                                }
                                v680 = 0;
                                v103 = 0LL;
                                v661 = 0LL;
                                v104 = 0LL;
                                Src = 0LL;
                                v9 = v95 | 0x10000000;
                                v659 = 0LL;
                                LODWORD(pcchLength) = v9;
                                v674 = 0LL;
                                if ( v9 < 0 )
                                {
                                  v172 = 0LL;
LABEL_380:
                                  if ( !v93 )
                                  {
                                    goto LABEL_382;
                                  }
                                  goto LABEL_381;
                                }
                                if ( !v93 )
                                {
                                  v9 = -805306355;
                                  LODWORD(pcchLength) = -805306355;
LABEL_143:
                                  v4 = (_QWORD *)v672;
                                  goto LABEL_144;
                                }
                                if ( !v94
                                  || (*(_QWORD *)&v689 = v94,
                                      dwBytes = v94 + 8LL,
                                      lpMem = DirectUI::HAlloc((DirectUI *)dwBytes),
                                      (v105 = (char *)lpMem) == 0LL) )
                                {
                                  v9 = -805306367;
                                  v172 = 0LL;
                                  LODWORD(pcchLength) = -805306367;
                                  goto LABEL_381;
                                }
                                v106 = 0;
                                v107 = 0LL;
                                v669 = 0LL;
                                LOBYTE(uAugend) = 0;
                                do
                                {
                                  v106 ^= v93[v107++];
                                }
                                while ( v107 < v94 );
                                LOBYTE(uAugend) = v106;
                                Size = (SIZE_T)lpMem;
                                v108 = v93;
                                v109 = v94 & 7;
                                if ( (v94 & 7) != 0 )
                                {
                                  v110 = 0;
                                  v111 = 0;
                                  v666 = 0;
                                  LODWORD(pcchLength) = 0;
                                  do
                                  {
                                    v112 = *v108++;
                                    v666 = 8 * v111;
                                    if ( v111 >= 4 )
                                    {
                                      v113 = pcchLength;
                                      v110 |= v112 << (56 - v666);
                                    }
                                    else
                                    {
                                      v113 = (v112 << (24 - v666)) | pcchLength;
                                      LODWORD(pcchLength) = v113;
                                    }
                                    ++v111;
                                  }
                                  while ( (int)v111 < v109 );
                                  v666 = v110;
                                  v114 = v113 ^ 0xB17A307A;
                                  v668 = 0;
                                  v115 = v666 ^ 0x42F6B18D;
                                  v116 = v113 ^ 0xB17A307A;
                                  v117 = v666 ^ 0x42F6B18D;
                                  if ( (v94 & 7) != 0 )
                                  {
                                    v118 = lpMem;
                                    do
                                    {
                                      Size = (SIZE_T)(v118 + 1);
                                      if ( v668 >= 4 )
                                      {
                                        v117 = __ROR4__(v117, 24);
                                        v119 = v117;
                                      }
                                      else
                                      {
                                        v116 = __ROR4__(v116, 24);
                                        v119 = v116;
                                      }
                                      ++v668;
                                      *v118 = v119;
                                      v118 = (_BYTE *)Size;
                                    }
                                    while ( (int)v668 < v109 );
                                  }
                                  if ( (unsigned int)v109 <= 4 )
                                  {
                                    v120 = 0;
                                    if ( (unsigned int)v109 < 4 )
                                    {
                                      v114 = v114 >> (32 - 8 * v109) << (32 - 8 * v109);
                                    }
                                  }
                                  else
                                  {
                                    v120 = v115 >> (64 - 8 * v109) << (64 - 8 * v109);
                                  }
                                }
                                else
                                {
                                  v114 = 0;
                                  LODWORD(pcchLength) = 0;
                                  v120 = -1;
                                  v666 = 0;
                                }
                                v698 = (unsigned __int64)v94 >> 3;
                                if ( v698 )
                                {
                                  v121 = (_BYTE *)Size;
                                  v122 = v698;
                                  v123 = v666;
                                  v124 = pcchLength;
                                  v683 = 45493;
                                  v125 = 19032;
                                  LODWORD(v684) = 51230;
                                  v668 = 19032;
                                  do
                                  {
                                    v126 = v108[3] | ((v108[2] | ((v108[1] | (*v108 << 8)) << 8)) << 8);
                                    v127 = v108[7] | ((v108[6] | ((v108[5] | (v108[4] << 8)) << 8)) << 8);
                                    pcchLength = (size_t)(v108 + 8);
                                    v128 = v120 ^ v127;
                                    v129 = (v120 ^ v127) - v125;
                                    v130 = __ROR4__(v114 ^ v126 ^ v129, 15);
                                    v131 = v114 ^ v126 ^ v129 ^ 0xC81ECB17;
                                    v132 = v128 ^ (__ROR4__(v131, 7) + 45493 * v130);
                                    v133 = v131 ^ (51991 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10));
                                    v134 = v132 ^ (__ROR4__(v133, 27) + 51230 * __ROR4__(v133 ^ 0xCB17, 28));
                                    v135 = v133 ^ (-937506025 - (v134 ^ 0xB1B54A58));
                                    v136 = v134 ^ (45493 * (v135 - v668) - (v135 >> 6));
                                    v137 = v135 ^ (v668 * (__ROR4__(v136, 15) ^ 0xCB17));
                                    v138 = v136 ^ (51991 * ((_DWORD)v684 + __ROR4__(~v137, 3)));
                                    v139 = v137 ^ (v138 - v668 + 937506025);
                                    v140 = v138 ^ (v683 * (v139 ^ 0xC81E)) ^ __ROR4__(v139, 10);
                                    v141 = v139 ^ __ROR4__(v140, 3) ^ (51991 * __ROR4__(v140 ^ v668, 26));
                                    v142 = v140 ^ (v668 * (__ROR4__(v141, 15) - 51230));
                                    v143 = v141 ^ ((v142 ^ (v142 >> 14)) >> 1) ^ (v668 * (v142 ^ 0xC81E)) ^ (v668 * __ROR4__(v142 - 51991, 29));
                                    v144 = v142 ^ (45493 * (v143 - 51991) - (v143 >> 13));
                                    v145 = v143 ^ __ROR4__(v144, 11) ^ (51991 * __ROR4__(-1313519016 - v144, 9));
                                    v146 = v144 ^ (v145 - 51230 + 1313519016);
                                    v147 = v145 ^ (v668 * (v683 ^ v146) - __ROR4__(v146, 7));
                                    v148 = v146 ^ (45493 * __ROR4__(v147 ^ 0xC81E, 28) - __ROR4__(v147, 16));
                                    v149 = v147 ^ (__ROR4__(v148, 4) + 51991 * __ROR4__(-1313519016 - v148, 10));
                                    v150 = v148 ^ __ROR4__(v149, 9) ^ (51230 * __ROR4__(v149 + 1313519016, 4));
                                    v151 = v149 ^ (v668 * __ROR4__(v150 ^ 0xC81ECB17, 24) - __ROR4__(v150, 30));
                                    v152 = v150 ^ (45493 * __ROR4__(-937506025 - v151, 11) - __ROR4__(v151, 12));
                                    v108 = (unsigned __int8 *)pcchLength;
                                    v153 = v151 ^ (v152 >> 8) ^ (51991 * (v152 ^ 0xB1B5));
                                    v154 = v152 ^ 0x79AB814F;
                                    v125 = v668;
                                    v114 = v124 ^ v153;
                                    v121[3] = v124 ^ v153;
                                    v120 = v123 ^ v153 ^ v154;
                                    LOBYTE(v137) = __ROR4__(v124 ^ v153, 8);
                                    v124 = v126;
                                    v121[7] = v120;
                                    v123 = v127;
                                    v121[2] = v137;
                                    v121[6] = __ROR4__(v120, 8);
                                    v121[1] = __ROR4__(v114, 16);
                                    v121[5] = __ROR4__(v120, 16);
                                    *v121 = __ROR4__(v114, 24);
                                    v121[4] = __ROR4__(v120, 24);
                                    v121 += 8;
                                    --v122;
                                  }
                                  while ( v122 );
                                  v103 = (unsigned int *)Src;
                                  v106 = (unsigned __int8)uAugend;
                                  v104 = Src;
                                  v93 = (unsigned __int8 *)v673;
                                  v105 = (char *)lpMem;
                                }
                                *(_QWORD *)&v105[v689] = v106;
                                v155 = GetProcessHeap();
                                v156 = (size_t *)HeapAlloc(v155, 8u, 0x30uLL);
                                uAugend = v156;
                                v157 = (SIZE_T)v156;
                                if ( v156 )
                                {
                                  v173 = dwBytes;
                                  *(_DWORD *)v156 = dwBytes;
                                  v174 = GetProcessHeap();
                                  v175 = HeapAlloc(v174, 8u, v173);
                                  if ( v175 )
                                  {
                                    *(_QWORD *)(v157 + 8) = v175;
                                    memcpy_0(v175, lpMem, v173);
                                    *(_DWORD *)(v157 + 16) = 160;
                                    v176 = GetProcessHeap();
                                    v177 = HeapAlloc(v176, 8u, 0xA0uLL);
                                    if ( v177 )
                                    {
                                      *(_QWORD *)(v157 + 24) = v177;
                                      *v177 = xmmword_1807241B0;
                                      v177[1] = xmmword_1807241C0;
                                      v177[2] = xmmword_1807241D0;
                                      v177[3] = xmmword_1807241E0;
                                      v177[4] = xmmword_1807241F0;
                                      v177[5] = xmmword_180724200;
                                      v177[6] = xmmword_180724210;
                                      v177[7] = xmmword_180724220;
                                      v177[8] = xmmword_180724230;
                                      v177[9] = xmmword_180724240;
                                      *(_DWORD *)(v157 + 32) = 8;
                                      v178 = GetProcessHeap();
                                      v179 = HeapAlloc(v178, 8u, 8uLL);
                                      if ( v179 )
                                      {
                                        *(_QWORD *)(v157 + 40) = v179;
                                        v158 = 0;
                                        *v179 = qword_180724250;
                                        v669 = v157;
                                        v103 = (unsigned int *)v157;
                                        v159 = 0LL;
LABEL_173:
                                        v160 = GetProcessHeap();
                                        HeapFree(v160, 0, lpMem);
                                        if ( v159 )
                                        {
                                          uAugend = (size_t *)v159[1];
                                          if ( uAugend )
                                          {
                                            v161 = GetProcessHeap();
                                            HeapFree(v161, 0, uAugend);
                                            v159[1] = 0LL;
                                          }
                                          uAugend = (size_t *)v159[3];
                                          if ( uAugend )
                                          {
                                            v162 = GetProcessHeap();
                                            HeapFree(v162, 0, uAugend);
                                            v159[3] = 0LL;
                                          }
                                          uAugend = (size_t *)v159[5];
                                          if ( uAugend )
                                          {
                                            v163 = GetProcessHeap();
                                            HeapFree(v163, 0, uAugend);
                                            v159[5] = 0LL;
                                          }
                                          v164 = GetProcessHeap();
                                          HeapFree(v164, 0, v159);
                                        }
                                        v9 = v158 | 0x10000000;
                                        LODWORD(pcchLength) = v9;
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_190;
                                        }
                                        v165 = *v103;
                                        v683 = 0;
                                        LODWORD(uAugend) = 4;
                                        v167 = RtlUIntAdd(4u, v165, (UINT *)&uAugend);
                                        if ( v167 >= 0 )
                                        {
                                          v167 = RtlUIntAdd((UINT)uAugend, v166, (UINT *)&uAugend);
                                          if ( v167 >= 0 )
                                          {
                                            v167 = RtlUIntAdd((UINT)uAugend, v103[4], (UINT *)&uAugend);
                                            if ( v167 >= 0 )
                                            {
                                              v167 = RtlUIntAdd((UINT)uAugend, v168, (UINT *)&uAugend);
                                              if ( v167 >= 0 )
                                              {
                                                v167 = RtlUIntAdd((UINT)uAugend, v103[8], (UINT *)&uAugend);
                                                if ( v167 >= 0 )
                                                {
                                                  v169 = (unsigned int)uAugend;
                                                  v170 = GetProcessHeap();
                                                  Size = (SIZE_T)HeapAlloc(v170, 8u, v169);
                                                  v171 = Size;
                                                  if ( !Size )
                                                  {
                                                    v9 = -805306345;
LABEL_189:
                                                    LODWORD(pcchLength) = v9;
LABEL_190:
                                                    v172 = (unsigned int *)v659;
LABEL_381:
                                                    v309 = GetProcessHeap();
                                                    HeapFree(v309, 0, v93);
LABEL_382:
                                                    if ( v103 )
                                                    {
                                                      v310 = (void *)*((_QWORD *)v103 + 1);
                                                      if ( v310 )
                                                      {
                                                        v311 = GetProcessHeap();
                                                        HeapFree(v311, 0, v310);
                                                        *((_QWORD *)v103 + 1) = 0LL;
                                                      }
                                                      v312 = (void *)*((_QWORD *)v103 + 3);
                                                      if ( v312 )
                                                      {
                                                        v313 = GetProcessHeap();
                                                        HeapFree(v313, 0, v312);
                                                        *((_QWORD *)v103 + 3) = 0LL;
                                                      }
                                                      v314 = (void *)*((_QWORD *)v103 + 5);
                                                      if ( v314 )
                                                      {
                                                        v315 = GetProcessHeap();
                                                        HeapFree(v315, 0, v314);
                                                        *((_QWORD *)v103 + 5) = 0LL;
                                                      }
                                                      v316 = GetProcessHeap();
                                                      HeapFree(v316, 0, v103);
                                                    }
                                                    if ( v104 )
                                                    {
                                                      v317 = GetProcessHeap();
                                                      HeapFree(v317, 0, v104);
                                                    }
                                                    if ( v172 )
                                                    {
                                                      v318 = GetProcessHeap();
                                                      HeapFree(v318, 0, v172);
                                                    }
                                                    if ( v661 )
                                                    {
                                                      v319 = (void *)v661[1];
                                                      if ( v319 )
                                                      {
                                                        v320 = GetProcessHeap();
                                                        HeapFree(v320, 0, v319);
                                                        v661[1] = 0LL;
                                                      }
                                                      v321 = (void *)v661[3];
                                                      if ( v321 )
                                                      {
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v321);
                                                        v661[3] = 0LL;
                                                      }
                                                      v323 = (void *)v661[5];
                                                      if ( v323 )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, v323);
                                                        v661[5] = 0LL;
                                                      }
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v661);
                                                    }
                                                    v326 = v674;
                                                    if ( v674 )
                                                    {
                                                      v327 = GetProcessHeap();
                                                      HeapFree(v327, 0, v326);
                                                    }
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_143;
                                                    }
                                                    v5 = (size_t *)v667;
                                                    if ( !v680 )
                                                    {
                                                      v8 = (_OWORD *)v665;
                                                      v9 = -1073425151;
                                                      v4 = (_QWORD *)v672;
                                                      LODWORD(pcchLength) = -1073425151;
                                                      goto LABEL_33;
                                                    }
                                                    if ( !v667 )
                                                    {
                                                      goto LABEL_408;
                                                    }
                                                    uAugend = (size_t *)v667;
                                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                                            v667,
                                                                            4uLL,
                                                                            (ULONGLONG *)&uAugend);
                                                    v9 = pcchLength;
                                                    if ( (pcchLength & 0x80000000) != 0LL )
                                                    {
LABEL_415:
                                                      v4 = (_QWORD *)v672;
                                                      v8 = (_OWORD *)v665;
LABEL_30:
                                                      v685 = 0;
                                                      v692 = 0;
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_33;
                                                      }
                                                      goto LABEL_31;
                                                    }
                                                    v331 = uAugend;
                                                    if ( !*(_DWORD *)v5 )
                                                    {
                                                      v331 = 0LL;
                                                    }
                                                    if ( *(_DWORD *)v5 != 4 )
                                                    {
LABEL_413:
                                                      v9 = -1073741789;
                                                      goto LABEL_414;
                                                    }
                                                    v9 = *(_DWORD *)v331;
                                                    LODWORD(pcchLength) = v9;
                                                    if ( v9 == -805306333 )
                                                    {
                                                      v332 = -2147024774;
                                                      LODWORD(v711) = -2147024774;
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v711) = v9;
                                                      v332 = v9;
                                                      if ( v9 != -2147024774 && v9 < 0 )
                                                      {
                                                        goto LABEL_423;
                                                      }
                                                    }
                                                    if ( v330 != 6 )
                                                    {
                                                      goto LABEL_421;
                                                    }
                                                    uAugend = v5;
                                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                                            v329,
                                                                            v328,
                                                                            (ULONGLONG *)&uAugend);
                                                    v9 = pcchLength;
                                                    if ( (pcchLength & 0x80000000) != 0LL
                                                      || (LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                  (ULONGLONG)uAugend,
                                                                                  *(unsigned int *)v5,
                                                                                  (ULONGLONG *)&uAugend),
                                                          v9 = pcchLength,
                                                          (pcchLength & 0x80000000) != 0LL)
                                                      || (LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                  (ULONGLONG)uAugend,
                                                                                  4uLL,
                                                                                  (ULONGLONG *)&uAugend),
                                                          v9 = pcchLength,
                                                          (pcchLength & 0x80000000) != 0LL) )
                                                    {
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_415;
                                                      }
                                                      v334 = 0LL;
                                                      v333 = 0;
                                                    }
                                                    else
                                                    {
                                                      v334 = uAugend;
                                                      if ( !v333 )
                                                      {
                                                        v334 = 0LL;
                                                      }
                                                    }
                                                    if ( v333 != 8 )
                                                    {
                                                      goto LABEL_413;
                                                    }
                                                    v335 = *v334;
                                                    v336 = v5;
                                                    uAugend = v5;
                                                    dwBytes = v335;
                                                    while ( 1 )
                                                    {
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)v336,
                                                                              4uLL,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_442;
                                                      }
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)uAugend,
                                                                              v337,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_442;
                                                      }
                                                      if ( (unsigned int)(v338 + 1) >= 2 )
                                                      {
                                                        break;
                                                      }
                                                      v336 = uAugend;
                                                    }
                                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                                            (ULONGLONG)uAugend,
                                                                            4uLL,
                                                                            (ULONGLONG *)&uAugend);
                                                    v9 = pcchLength;
                                                    if ( (pcchLength & 0x80000000) != 0LL )
                                                    {
LABEL_442:
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_415;
                                                      }
                                                      v340 = 0LL;
                                                      v339 = 0;
                                                    }
                                                    else
                                                    {
                                                      v340 = uAugend;
                                                      if ( !v339 )
                                                      {
                                                        v340 = 0LL;
                                                      }
                                                    }
                                                    if ( v339 != 4 )
                                                    {
                                                      goto LABEL_413;
                                                    }
                                                    LODWORD(v711) = v332;
                                                    if ( !v5 )
                                                    {
LABEL_408:
                                                      v9 = -1073741811;
LABEL_414:
                                                      LODWORD(pcchLength) = v9;
                                                      goto LABEL_415;
                                                    }
                                                    v341 = *(_DWORD *)v340;
                                                    v342 = v5;
                                                    uAugend = v5;
                                                    do
                                                    {
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)v342,
                                                                              4uLL,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_415;
                                                      }
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)uAugend,
                                                                              v343,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_415;
                                                      }
                                                      v342 = uAugend;
                                                    }
                                                    while ( (unsigned int)(v344 + 1) < 3 );
                                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                                            (ULONGLONG)uAugend,
                                                                            4uLL,
                                                                            (ULONGLONG *)&uAugend);
                                                    v9 = pcchLength;
                                                    if ( (pcchLength & 0x80000000) != 0LL )
                                                    {
                                                      goto LABEL_415;
                                                    }
                                                    v347 = 0LL;
                                                    if ( v346 )
                                                    {
                                                      v347 = uAugend;
                                                    }
                                                    v348 = v5;
                                                    uAugend = v5;
                                                    do
                                                    {
                                                      v349 = *(_DWORD *)v348;
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)v348,
                                                                              v345,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_461;
                                                      }
                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                              (ULONGLONG)uAugend,
                                                                              v349,
                                                                              (ULONGLONG *)&uAugend);
                                                      v9 = pcchLength;
                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                      {
                                                        goto LABEL_461;
                                                      }
                                                      v348 = uAugend;
                                                      v345 = 4LL;
                                                    }
                                                    while ( (unsigned int)(v350 + 1) < 4 );
                                                    LODWORD(pcchLength) = RtlULongLongAdd(
                                                                            (ULONGLONG)uAugend,
                                                                            4uLL,
                                                                            (ULONGLONG *)&uAugend);
                                                    v9 = pcchLength;
                                                    if ( (pcchLength & 0x80000000) != 0LL )
                                                    {
LABEL_461:
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_465;
                                                      }
                                                      v352 = 0LL;
                                                      v351 = 0;
                                                    }
                                                    else
                                                    {
                                                      v352 = uAugend;
                                                      if ( !v351 )
                                                      {
                                                        v352 = 0LL;
                                                      }
                                                    }
                                                    if ( v351 == 4 )
                                                    {
                                                      v353 = (unsigned int *)v5;
                                                      LODWORD(uAugend) = *(_DWORD *)v352;
                                                      puResult = (UINT *)v5;
                                                      while ( 1 )
                                                      {
                                                        v354 = *v353;
                                                        v9 = RtlULongLongAdd(
                                                               (ULONGLONG)v353,
                                                               4uLL,
                                                               (ULONGLONG *)&puResult);
                                                        if ( v9 < 0 )
                                                        {
                                                          break;
                                                        }
                                                        v9 = RtlULongLongAdd(
                                                               (ULONGLONG)puResult,
                                                               v354,
                                                               (ULONGLONG *)&puResult);
                                                        if ( v9 < 0 )
                                                        {
                                                          break;
                                                        }
                                                        v353 = puResult;
                                                        if ( (unsigned int)(v356 + 1) >= 5 )
                                                        {
                                                          LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                  (ULONGLONG)puResult,
                                                                                  4uLL,
                                                                                  (ULONGLONG *)&puResult);
                                                          v9 = pcchLength;
                                                          if ( (pcchLength & 0x80000000) == 0LL )
                                                          {
                                                            v358 = puResult;
                                                            if ( !v357 )
                                                            {
                                                              v358 = 0LL;
                                                            }
                                                            goto LABEL_476;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      LODWORD(pcchLength) = v9;
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_423;
                                                      }
                                                      v358 = 0LL;
                                                      v357 = 0;
LABEL_476:
                                                      if ( v357 != 4 )
                                                      {
                                                        v9 = -1073741789;
                                                        goto LABEL_422;
                                                      }
                                                      if ( v681 == dwBytes )
                                                      {
                                                        v692 = *v358;
                                                        if ( (unsigned int)uAugend <= 4 && (unsigned int)v355 <= 4 )
                                                        {
                                                          memcpy_0(v702, v347, v355);
                                                          v8 = (_OWORD *)v665;
                                                          v685 = v341;
                                                          v4 = (_QWORD *)v672;
LABEL_31:
                                                          if ( (_DWORD)v711 )
                                                          {
                                                            v9 = v711;
                                                            LODWORD(pcchLength) = v711;
                                                          }
                                                          goto LABEL_33;
                                                        }
                                                        v9 = -2147024774;
                                                        v685 = v341;
                                                        goto LABEL_422;
                                                      }
LABEL_421:
                                                      v9 = -1073425151;
LABEL_422:
                                                      LODWORD(pcchLength) = v9;
LABEL_423:
                                                      v4 = (_QWORD *)v672;
                                                      v8 = (_OWORD *)v665;
                                                      goto LABEL_33;
                                                    }
                                                    v9 = -1073741789;
                                                    LODWORD(pcchLength) = -1073741789;
LABEL_465:
                                                    v4 = (_QWORD *)v672;
                                                    v8 = (_OWORD *)v665;
                                                    v685 = 0;
                                                    v692 = 0;
                                                    goto LABEL_33;
                                                  }
                                                  v185 = *v103;
                                                  pcchLength = Size;
                                                  *(_DWORD *)Size = v185;
                                                  v167 = RtlULongLongAdd(v171, 4uLL, &pcchLength);
                                                  if ( v167 < 0 )
                                                  {
                                                    goto LABEL_209;
                                                  }
                                                  memcpy_0((void *)pcchLength, *((const void **)v103 + 1), *v103);
                                                  v167 = RtlULongLongAdd(pcchLength, *v103, &pcchLength);
                                                  if ( v167 < 0 )
                                                  {
                                                    goto LABEL_209;
                                                  }
                                                  v186 = pcchLength;
                                                  *(_DWORD *)pcchLength = v103[4];
                                                  v167 = RtlULongLongAdd(v186, 4uLL, &pcchLength);
                                                  if ( v167 < 0
                                                    || (memcpy_0(
                                                          (void *)pcchLength,
                                                          *((const void **)v103 + 3),
                                                          v103[4]),
                                                        v167 = RtlULongLongAdd(pcchLength, v103[4], &pcchLength),
                                                        v167 < 0)
                                                    || (v187 = pcchLength,
                                                        *(_DWORD *)pcchLength = v103[8],
                                                        v167 = RtlULongLongAdd(v187, 4uLL, &pcchLength),
                                                        v167 < 0)
                                                    || (memcpy_0(
                                                          (void *)pcchLength,
                                                          *((const void **)v103 + 5),
                                                          v103[8]),
                                                        v167 = RtlULongLongAdd(pcchLength, v103[8], &pcchLength),
                                                        v167 < 0) )
                                                  {
LABEL_209:
                                                    v188 = GetProcessHeap();
                                                    HeapFree(v188, 0, (LPVOID)Size);
                                                  }
                                                  else
                                                  {
                                                    v104 = (void *)Size;
                                                    v683 = (int)uAugend;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v9 = v167 | 0x10000000;
                                        LODWORD(pcchLength) = v9;
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_190;
                                        }
                                        v694 = 8;
                                        v189 = RtlUIntAdd(8u, (UINT)puResult, &v694);
                                        v9 = v189 | 0x10000000;
                                        LODWORD(pcchLength) = v189 | 0x10000000;
                                        if ( v189 < 0 )
                                        {
                                          goto LABEL_190;
                                        }
                                        v190 = ((unsigned __int64)v694 + 7) >> 3;
                                        if ( 8 * (int)v190 < v694 )
                                        {
                                          v9 = -1073741675;
                                          goto LABEL_189;
                                        }
                                        v697 = 8 * v190;
                                        LODWORD(pcchLength) = RtlUIntAdd(8 * v190, 8u, &v697);
                                        v9 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL )
                                        {
                                          goto LABEL_190;
                                        }
                                        if ( !*(_QWORD *)&uAddend[2] || uAddend[0] <= 1 )
                                        {
                                          goto LABEL_221;
                                        }
                                        uAugend = *(size_t **)&uAddend[2];
                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                *(ULONGLONG *)&uAddend[2],
                                                                v191,
                                                                (ULONGLONG *)&uAugend);
                                        v9 = pcchLength;
                                        if ( (pcchLength & 0x80000000) == 0LL )
                                        {
                                          LODWORD(pcchLength) = RtlULongLongAdd(
                                                                  (ULONGLONG)uAugend,
                                                                  *v192,
                                                                  (ULONGLONG *)&uAugend);
                                          v9 = pcchLength;
                                          if ( (pcchLength & 0x80000000) == 0LL )
                                          {
                                            v194 = *(_DWORD *)uAugend;
                                            LODWORD(pcchLength) = RtlULongLongAdd(
                                                                    (ULONGLONG)uAugend,
                                                                    v193,
                                                                    (ULONGLONG *)&uAugend);
                                            v9 = pcchLength;
                                            if ( (pcchLength & 0x80000000) == 0LL )
                                            {
                                              if ( uAddend[0] <= 2 )
                                              {
LABEL_221:
                                                v9 = -1073741811;
                                                LODWORD(pcchLength) = -1073741811;
                                                goto LABEL_222;
                                              }
                                              for ( uAugend = v195; ; v195 = uAugend )
                                              {
                                                LODWORD(pcchLength) = RtlULongLongAdd(
                                                                        (ULONGLONG)v195,
                                                                        4uLL,
                                                                        (ULONGLONG *)&uAugend);
                                                v9 = pcchLength;
                                                if ( (pcchLength & 0x80000000) != 0LL )
                                                {
                                                  break;
                                                }
                                                LODWORD(pcchLength) = RtlULongLongAdd(
                                                                        (ULONGLONG)uAugend,
                                                                        *v199,
                                                                        (ULONGLONG *)&uAugend);
                                                v9 = pcchLength;
                                                if ( (pcchLength & 0x80000000) != 0LL )
                                                {
                                                  break;
                                                }
                                                if ( (unsigned int)(v200 + 1) >= 2 )
                                                {
                                                  LODWORD(pcchLength) = RtlULongLongAdd(
                                                                          (ULONGLONG)uAugend,
                                                                          4uLL,
                                                                          (ULONGLONG *)&uAugend);
                                                  v9 = pcchLength;
                                                  if ( (pcchLength & 0x80000000) != 0LL )
                                                  {
                                                    break;
                                                  }
                                                  LODWORD(uAugend) = v201;
                                                  LODWORD(pcchLength) = RtlUIntAdd(v201, v697, (UINT *)&uAugend);
                                                  v9 = pcchLength;
                                                  if ( (pcchLength & 0x80000000) != 0LL )
                                                  {
                                                    goto LABEL_238;
                                                  }
                                                  LODWORD(pcchLength) = RtlUIntAdd(
                                                                          (UINT)uAugend,
                                                                          v202,
                                                                          (UINT *)&uAugend);
                                                  v9 = pcchLength;
                                                  if ( (pcchLength & 0x80000000) != 0LL
                                                    || (LODWORD(pcchLength) = RtlUIntAdd(
                                                                                (UINT)uAugend,
                                                                                v194,
                                                                                (UINT *)&uAugend),
                                                        v9 = pcchLength,
                                                        (pcchLength & 0x80000000) != 0LL)
                                                    || (LODWORD(pcchLength) = RtlUIntAdd(
                                                                                (UINT)uAugend,
                                                                                v203,
                                                                                (UINT *)&uAugend),
                                                        v9 = pcchLength,
                                                        (pcchLength & 0x80000000) != 0LL)
                                                    || (LODWORD(pcchLength) = RtlUIntAdd(
                                                                                (UINT)uAugend,
                                                                                v204,
                                                                                (UINT *)&uAugend),
                                                        v9 = pcchLength,
                                                        (pcchLength & 0x80000000) != 0LL) )
                                                  {
LABEL_238:
                                                    v196 = 0;
                                                    LODWORD(uAugend) = 0;
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_190;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v196 = (unsigned int)uAugend;
                                                  }
                                                  if ( v196 > 0x400000 )
                                                  {
                                                    v9 = -2147418113;
                                                    goto LABEL_189;
                                                  }
                                                  goto LABEL_223;
                                                }
                                              }
                                            }
                                          }
                                        }
LABEL_222:
                                        v196 = 0;
                                        LODWORD(uAugend) = 0;
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_190;
                                        }
LABEL_223:
                                        v197 = v196;
                                        v198 = GetProcessHeap();
                                        v172 = (unsigned int *)HeapAlloc(v198, 8u, v197);
                                        if ( !v172 )
                                        {
                                          v9 = -805306345;
                                          v172 = 0LL;
                                          LODWORD(pcchLength) = -805306345;
                                          goto LABEL_381;
                                        }
                                        phModule = 0LL;
                                        v705 = 0LL;
                                        v706 = 0LL;
                                        if ( !v104 )
                                        {
                                          v9 = -2147024809;
LABEL_275:
                                          LODWORD(pcchLength) = v9;
                                          goto LABEL_381;
                                        }
                                        LODWORD(v706) = v683;
                                        *(_QWORD *)((char *)&v706 + 4) = (unsigned int)uAugend;
                                        *(_QWORD *)&v705 = v104;
                                        *((_QWORD *)&v705 + 1) = v172;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v207 = ProcAddress(134LL, &v705);
                                          v9 = v207 | 0x10000000;
                                          LODWORD(pcchLength) = v207 | 0x10000000;
                                          if ( v207 >= 0 )
                                          {
                                            v208 = DWORD1(v706);
                                            goto LABEL_253;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          LODWORD(pcchLength) = LastError;
                                          v9 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v9 = (unsigned __int16)LastError | 0x80070000;
                                            LODWORD(pcchLength) = v9;
                                          }
                                          if ( v9 >= 0 )
                                          {
                                            v9 = -2147467259;
                                            goto LABEL_275;
                                          }
                                        }
                                        if ( v9 == -805306333 )
                                        {
                                          v9 = -2147024774;
                                          goto LABEL_275;
                                        }
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_381;
                                        }
                                        v208 = (unsigned int)uAugend;
LABEL_253:
                                        LODWORD(uAugend) = 0;
                                        ullAugend = (ULONGLONG)v172;
                                        if ( v208 >= 4 )
                                        {
                                          v210 = RtlULongLongAdd((ULONGLONG)v172, 4uLL, &ullAugend);
                                          if ( v210 < 0 )
                                          {
                                            goto LABEL_298;
                                          }
                                          v210 = RtlUIntAdd(0, v209, (UINT *)&uAugend);
                                          if ( v210 < 0 )
                                          {
                                            v239 = v211;
                                            goto LABEL_297;
                                          }
                                          v213 = *v172;
                                          LODWORD(v684) = v213;
                                          if ( v212 - (int)uAugend >= (unsigned int)v213 )
                                          {
                                            lpMem = (LPVOID)ullAugend;
                                            Size = v213;
                                            v210 = RtlULongLongAdd(ullAugend, (unsigned int)v213, &ullAugend);
                                            if ( v210 < 0 )
                                            {
                                              goto LABEL_298;
                                            }
                                            v210 = RtlUIntAdd((UINT)uAugend, v214, (UINT *)&uAugend);
                                            if ( v210 < 0 )
                                            {
                                              goto LABEL_298;
                                            }
                                            if ( (unsigned int)(v215 - (_DWORD)uAugend) >= 4 )
                                            {
                                              LODWORD(pcchLength) = *(_DWORD *)ullAugend;
                                              v210 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              if ( v210 < 0 )
                                              {
                                                goto LABEL_298;
                                              }
                                              v210 = RtlUIntAdd((UINT)uAugend, v216, (UINT *)&uAugend);
                                              if ( v210 < 0 )
                                              {
                                                goto LABEL_298;
                                              }
                                              if ( v217 - (int)uAugend >= (unsigned int)pcchLength )
                                              {
                                                v669 = (unsigned int)pcchLength;
                                                Src = (void *)ullAugend;
                                                v210 = RtlULongLongAdd(ullAugend, (unsigned int)pcchLength, &ullAugend);
                                                if ( v210 < 0 )
                                                {
                                                  goto LABEL_298;
                                                }
                                                v210 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                                                if ( v210 < 0 )
                                                {
                                                  goto LABEL_298;
                                                }
                                                if ( (unsigned int)(v218 - (_DWORD)uAugend) >= 4 )
                                                {
                                                  LODWORD(puResult) = *(_DWORD *)ullAugend;
                                                  v210 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                  if ( v210 < 0 )
                                                  {
                                                    goto LABEL_298;
                                                  }
                                                  v210 = RtlUIntAdd((UINT)uAugend, v219, (UINT *)&uAugend);
                                                  if ( v210 < 0 )
                                                  {
                                                    goto LABEL_298;
                                                  }
                                                  if ( v220 - (int)uAugend >= (unsigned int)puResult )
                                                  {
                                                    v210 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                                    if ( v210 >= 0 )
                                                    {
                                                      if ( v222 != (_DWORD)uAugend
                                                        || (unsigned int)(v223 + v221 + pcchLength) + 12LL != v222 )
                                                      {
                                                        goto LABEL_272;
                                                      }
                                                      v224 = GetProcessHeap();
                                                      v225 = (size_t *)HeapAlloc(v224, 8u, 0x30uLL);
                                                      uAugend = v225;
                                                      v226 = v225;
                                                      if ( !v225 )
                                                      {
                                                        v9 = -805306345;
                                                        goto LABEL_275;
                                                      }
                                                      if ( lpMem )
                                                      {
                                                        *(_DWORD *)v225 = (_DWORD)v684;
                                                        v227 = GetProcessHeap();
                                                        v228 = HeapAlloc(v227, 8u, Size);
                                                        if ( !v228 )
                                                        {
                                                          goto LABEL_286;
                                                        }
                                                        v226[1] = (size_t)v228;
                                                        memcpy_0(v228, lpMem, Size);
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v225 = 0;
                                                        v225[1] = 0LL;
                                                      }
                                                      if ( !Src )
                                                      {
                                                        *((_DWORD *)v226 + 4) = 0;
                                                        v226[3] = 0LL;
                                                        goto LABEL_284;
                                                      }
                                                      *((_DWORD *)v226 + 4) = pcchLength;
                                                      v229 = GetProcessHeap();
                                                      v230 = HeapAlloc(v229, 8u, v669);
                                                      if ( v230 )
                                                      {
                                                        v226[3] = (size_t)v230;
                                                        memcpy_0(v230, Src, v669);
LABEL_284:
                                                        if ( ullAugend )
                                                        {
                                                          v231 = (unsigned int)puResult;
                                                          *((_DWORD *)v226 + 8) = (_DWORD)puResult;
                                                          pcchLength = v231;
                                                          v232 = GetProcessHeap();
                                                          v233 = HeapAlloc(v232, 8u, pcchLength);
                                                          if ( !v233 )
                                                          {
                                                            goto LABEL_286;
                                                          }
                                                          v226[5] = (size_t)v233;
                                                          memcpy_0(v233, (const void *)ullAugend, pcchLength);
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v226 + 8) = 0;
                                                          v226[5] = 0LL;
                                                        }
                                                        v239 = v226;
                                                        v210 = 0;
                                                        v661 = v239;
LABEL_297:
                                                        v659 = (ULONGLONG)v172;
                                                        ullAugend = (ULONGLONG)v104;
                                                        v673 = (ULONGLONG)v93;
                                                        Src = v103;
                                                        goto LABEL_299;
                                                      }
LABEL_286:
                                                      v234 = uAugend;
                                                      v210 = STATUS_NO_MEMORY;
                                                      Src = v103;
                                                      v673 = (ULONGLONG)v93;
                                                      ullAugend = (ULONGLONG)v104;
                                                      pcchLength = uAugend[1];
                                                      if ( pcchLength )
                                                      {
                                                        v235 = GetProcessHeap();
                                                        HeapFree(v235, 0, (LPVOID)pcchLength);
                                                        v234 = uAugend;
                                                        uAugend[1] = 0LL;
                                                      }
                                                      pcchLength = v234[3];
                                                      if ( pcchLength )
                                                      {
                                                        v236 = GetProcessHeap();
                                                        HeapFree(v236, 0, (LPVOID)pcchLength);
                                                        v234 = uAugend;
                                                        uAugend[3] = 0LL;
                                                      }
                                                      pcchLength = v234[5];
                                                      if ( pcchLength )
                                                      {
                                                        v237 = GetProcessHeap();
                                                        HeapFree(v237, 0, (LPVOID)pcchLength);
                                                        uAugend[5] = 0LL;
                                                      }
                                                      v238 = GetProcessHeap();
                                                      HeapFree(v238, 0, uAugend);
                                                      v239 = 0LL;
                                                      v659 = (ULONGLONG)v172;
                                                      v661 = 0LL;
                                                      Src = v103;
                                                      v673 = (ULONGLONG)v93;
                                                      ullAugend = (ULONGLONG)v104;
LABEL_299:
                                                      v9 = v210 | 0x10000000;
                                                      LODWORD(pcchLength) = v9;
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_190;
                                                      }
                                                      if ( !v239 || (lpMem = (LPVOID)v239[1]) == 0LL || !*(_DWORD *)v239 )
                                                      {
                                                        v9 = -805306355;
LABEL_330:
                                                        v172 = (unsigned int *)v659;
                                                        LODWORD(pcchLength) = v9;
                                                        v674 = 0LL;
                                                        goto LABEL_380;
                                                      }
                                                      v684 = (DirectUI *)(*(unsigned int *)v239 - 8LL);
                                                      v240 = (unsigned __int64)v684;
                                                      v674 = DirectUI::HAlloc(v684);
                                                      v241 = (DirectUI *)v674;
                                                      if ( !v674 )
                                                      {
LABEL_329:
                                                        v9 = -805306367;
                                                        goto LABEL_330;
                                                      }
                                                      v242 = (unsigned __int8 *)lpMem;
                                                      v243 = 0;
                                                      LOBYTE(uAugend) = 0;
                                                      v669 = (SIZE_T)lpMem;
                                                      Size = (SIZE_T)v674;
                                                      v244 = v240 & 7;
                                                      if ( (v240 & 7) != 0 )
                                                      {
                                                        v245 = 0;
                                                        LODWORD(puResult) = 0;
                                                        v668 = 0;
                                                        v246 = 0;
                                                        do
                                                        {
                                                          v247 = *v242++;
                                                          LODWORD(pcchLength) = 8 * v245;
                                                          if ( (unsigned int)v245 >= 4 )
                                                          {
                                                            v248 = (v247 << (56 - pcchLength)) | (unsigned int)puResult;
                                                            LODWORD(puResult) = v248;
                                                          }
                                                          else
                                                          {
                                                            v248 = (unsigned int)puResult;
                                                            v246 |= v247 << (24 - pcchLength);
                                                          }
                                                          ++v245;
                                                        }
                                                        while ( v245 < (int)v244 );
                                                        v668 = v246;
                                                        v669 = (SIZE_T)v242;
                                                        LODWORD(pcchLength) = 0;
                                                        v249 = v248 ^ 0x699A899C;
                                                        v250 = v246 ^ 0x92F65A5;
                                                        v251 = v246 ^ 0x92F65A5;
                                                        v252 = v249;
                                                        if ( (v240 & 7) != 0 )
                                                        {
                                                          v253 = v674;
                                                          do
                                                          {
                                                            dwBytes = (SIZE_T)(v253 + 1);
                                                            if ( (unsigned int)pcchLength >= 4 )
                                                            {
                                                              v252 = __ROR4__(v252, 24);
                                                              v254 = v252;
                                                            }
                                                            else
                                                            {
                                                              v251 = __ROR4__(v251, 24);
                                                              v254 = v251;
                                                            }
                                                            *v253 = v254;
                                                            LODWORD(pcchLength) = pcchLength + 1;
                                                            v253 = (_BYTE *)dwBytes;
                                                          }
                                                          while ( (int)pcchLength < (int)v244 );
                                                          Size = dwBytes;
                                                        }
                                                        if ( (unsigned int)v244 <= 4 )
                                                        {
                                                          v255 = 0;
                                                          if ( (unsigned int)v244 < 4 )
                                                          {
                                                            v244 = (unsigned int)(32 - 8 * v244);
                                                            v250 = v250 >> v244 << v244;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v244 = (unsigned int)(64 - 8 * v244);
                                                          v255 = v249 >> v244 << v244;
                                                        }
                                                        v242 = (unsigned __int8 *)v669;
                                                      }
                                                      else
                                                      {
                                                        v255 = 0;
                                                        v668 = 0;
                                                        v250 = 0;
                                                        LODWORD(puResult) = -1;
                                                      }
                                                      if ( v240 >> 3 )
                                                      {
                                                        v256 = (_BYTE *)Size;
                                                        v257 = (int)puResult;
                                                        v258 = v668;
                                                        v259 = 4991;
                                                        LODWORD(pcchLength) = 24670;
                                                        v260 = v240 >> 3;
                                                        v666 = 4991;
                                                        do
                                                        {
                                                          v261 = v242[3] | ((v242[2] | ((v242[1] | (*v242 << 8)) << 8)) << 8);
                                                          v262 = v250 ^ v261;
                                                          v263 = v242[7] | ((v242[6] | ((v242[5] | (v242[4] << 8)) << 8)) << 8);
                                                          v669 = (SIZE_T)(v242 + 8);
                                                          v264 = v250 ^ v261 ^ v255 ^ v263 ^ 0xAC987321;
                                                          v265 = v262 ^ (__ROR4__(v264, 22)
                                                                       + v259 * __ROR4__(v264 + 1419157410, 27));
                                                          v266 = v264 ^ (43881 * __ROR4__(v265 + 133239679, 9)
                                                                       - __ROR4__(v265, 30));
                                                          v267 = v265 ^ (pcchLength * (v266 - v259) - (v266 >> 13));
                                                          v268 = v266 ^ (2033 * __ROR4__(v267 ^ 0xAB69, 26)
                                                                       - __ROR4__(v267, 30));
                                                          v269 = v267 ^ (133239679 - (v268 ^ 0xAB69605E));
                                                          v270 = v268 ^ (43881 * (v269 ^ v259)) ^ __ROR4__(v269, 6);
                                                          v271 = v269 ^ (__ROR4__(v270, 30)
                                                                       + pcchLength * __ROR4__(v270 + 133239679, 15));
                                                          v272 = v270 ^ (2033 * __ROR4__(v271 + 1419157410, 14)
                                                                       - __ROR4__(v271, 24));
                                                          v273 = v271 ^ __ROR4__(v272, 10) ^ (v666
                                                                                            * __ROR4__(
                                                                                                v272 ^ 0xAB69605E,
                                                                                                12));
                                                          v274 = v273 ^ (2033
                                                                       * (pcchLength
                                                                        + __ROR4__(
                                                                            ~(v272 ^ (v273 >> 10) ^ (43881 * (v273 ^ 0x7F1))),
                                                                            5)));
                                                          v275 = v272 ^ (v273 >> 10) ^ (43881 * (v273 ^ 0x7F1)) ^ (v274 - 2033) ^ 0xAB69605E;
                                                          v276 = v274 ^ ((v275 >> 2) + v666 * __ROR4__(v275 ^ 0x7F1, 30));
                                                          v277 = v275 ^ (__ROR4__(v276, 25)
                                                                       + 43881 * __ROR4__(v276 - 133239679, 6));
                                                          v278 = v276 ^ (pcchLength * (v277 ^ v666) + __ROR4__(v277, 9));
                                                          v279 = v277 ^ (__ROR4__(v278, 25)
                                                                       + 2033 * __ROR4__(v278 ^ 0xAB69, 27));
                                                          v259 = v666;
                                                          v280 = v278 ^ v279 ^ 0xAC987321;
                                                          v281 = v279 ^ (v666 * (__ROR4__(v280, 3) - 43881));
                                                          v282 = v280 ^ (pcchLength * __ROR4__(v281 - 133239679, 1)
                                                                       - __ROR4__(v281, 6));
                                                          v283 = v281 ^ (__ROR4__(v282, 18)
                                                                       + 2033 * __ROR4__(v282 - 1419157410, 29));
                                                          v244 = v282 ^ (unsigned int)(v666
                                                                                     * __ROR4__(v283 - 1419157410, 17)
                                                                                     - __ROR4__(v283, 14));
                                                          v284 = v283 ^ ((unsigned int)v244 >> 3) ^ (43881 * (v244 ^ pcchLength));
                                                          v285 = __ROR4__(v284, 30);
                                                          v286 = v284 ^ 0x7F1137F;
                                                          v255 = v257 ^ v284;
                                                          v257 = v263;
                                                          v242 = (unsigned __int8 *)v669;
                                                          v250 = v258 ^ v244 ^ v285 ^ (pcchLength * __ROR4__(v286, 28));
                                                          v258 = v261;
                                                          v256[3] = v250;
                                                          v256[7] = v255;
                                                          v256[2] = __ROR4__(v250, 8);
                                                          v256[6] = __ROR4__(v255, 8);
                                                          v256[1] = __ROR4__(v250, 16);
                                                          v256[5] = __ROR4__(v255, 16);
                                                          *v256 = __ROR4__(v250, 24);
                                                          v256[4] = __ROR4__(v255, 24);
                                                          v256 += 8;
                                                          --v260;
                                                        }
                                                        while ( v260 );
                                                        v243 = (unsigned __int8)uAugend;
                                                        v103 = (unsigned int *)Src;
                                                        v93 = (unsigned __int8 *)v673;
                                                        v104 = (void *)ullAugend;
                                                        v172 = (unsigned int *)v659;
                                                        v241 = (DirectUI *)v674;
                                                        v240 = (unsigned __int64)v684;
                                                      }
                                                      for ( i = 0LL; i < v240; ++i )
                                                      {
                                                        v243 ^= *((_BYTE *)v241 + i);
                                                      }
                                                      if ( v243 != *(_QWORD *)((char *)lpMem + v240) )
                                                      {
                                                        DirectUI::HFree(v241, (void *)v244);
                                                        goto LABEL_329;
                                                      }
                                                      LODWORD(uAugend) = 0;
                                                      v669 = (SIZE_T)v241;
                                                      if ( (unsigned int)v240 < 4 )
                                                      {
LABEL_335:
                                                        v288 = STATUS_DATA_ERROR;
LABEL_376:
                                                        v9 = v288 | 0x10000000;
                                                        LODWORD(pcchLength) = v9;
                                                        goto LABEL_380;
                                                      }
                                                      v288 = RtlULongLongAdd((ULONGLONG)v241, 4uLL, &v669);
                                                      if ( v288 >= 0 )
                                                      {
                                                        v288 = RtlUIntAdd(0, v289, (UINT *)&uAugend);
                                                        if ( v288 >= 0 )
                                                        {
                                                          if ( (int)v684 - (int)uAugend < (unsigned int)v292 )
                                                          {
                                                            goto LABEL_374;
                                                          }
                                                          LODWORD(pcchLength) = *(_DWORD *)v669;
                                                          v288 = RtlULongLongAdd(v669, v292, &v669);
                                                          if ( v288 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          v288 = RtlUIntAdd((UINT)uAugend, v293, (UINT *)&uAugend);
                                                          if ( v288 < 0 )
                                                          {
                                                            goto LABEL_375;
                                                          }
                                                          if ( (int)v684 - (int)uAugend < (unsigned int)pcchLength )
                                                          {
                                                            goto LABEL_374;
                                                          }
                                                          v288 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                                                          if ( v288 >= 0 )
                                                          {
                                                            if ( (unsigned __int64)v291 + (unsigned int)v684 >= v294 + v669
                                                              && (unsigned __int64)v291
                                                               + (unsigned int)v684
                                                               - v669
                                                               - v294 < 8 )
                                                            {
                                                              LODWORD(v684) = *v291;
                                                              ullAugend = 0LL;
                                                              Size = 0LL;
                                                              v673 = 0LL;
                                                              LODWORD(uAugend) = 0;
                                                              if ( v669 )
                                                              {
                                                                v295 = RtlULongLongAdd(v669, v294, &ullAugend);
                                                                v674 = v297;
                                                                v288 = v295;
                                                                v661 = v298;
                                                                if ( v295 < 0 )
                                                                {
LABEL_370:
                                                                  v308 = v680;
LABEL_371:
                                                                  if ( v288 < 0 || (_DWORD)v684 == v308 )
                                                                  {
                                                                    goto LABEL_376;
                                                                  }
                                                                  goto LABEL_335;
                                                                }
                                                                v299 = (ULONGLONG)v296;
                                                                lpMem = v296;
                                                                if ( (unsigned __int64)v296 < ullAugend )
                                                                {
                                                                  v660 = (ULONGLONG)v172;
                                                                  while ( 1 )
                                                                  {
                                                                    v288 = RtlULongLongAdd(v299, 4uLL, &Size);
                                                                    if ( v288 < 0 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( Size > ullAugend )
                                                                    {
                                                                      v288 = STATUS_INVALID_PARAMETER;
LABEL_357:
                                                                      v172 = (unsigned int *)v660;
                                                                      goto LABEL_376;
                                                                    }
                                                                    LODWORD(puResult) = 0;
                                                                    v288 = RtlUIntAdd(
                                                                             4u,
                                                                             *(_DWORD *)lpMem,
                                                                             (UINT *)&puResult);
                                                                    if ( v288 < 0 )
                                                                    {
                                                                      goto LABEL_357;
                                                                    }
                                                                    v690 = v300;
                                                                    v301 = RtlULongLongAdd(
                                                                             (ULONGLONG)lpMem,
                                                                             (unsigned int)puResult,
                                                                             &v673);
                                                                    v674 = v303;
                                                                    v288 = v301;
                                                                    v661 = v302;
                                                                    if ( v301 < 0 )
                                                                    {
                                                                      goto LABEL_370;
                                                                    }
                                                                    v299 = v673;
                                                                    v304 = ullAugend;
                                                                    lpMem = (LPVOID)v673;
                                                                    v674 = v303;
                                                                    v661 = v302;
                                                                    if ( v673 > ullAugend )
                                                                    {
                                                                      goto LABEL_360;
                                                                    }
                                                                    LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                                                    v660 = (ULONGLONG)v172;
                                                                    if ( v673 >= ullAugend )
                                                                    {
                                                                      v674 = v303;
                                                                      v661 = v302;
                                                                      goto LABEL_359;
                                                                    }
                                                                  }
                                                                  v172 = (unsigned int *)v660;
                                                                  goto LABEL_370;
                                                                }
                                                                v304 = ullAugend;
LABEL_359:
                                                                if ( v299 != v304 )
                                                                {
LABEL_360:
                                                                  v288 = STATUS_INVALID_PARAMETER;
                                                                  goto LABEL_376;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v288 = 0;
                                                                v674 = v291;
                                                                v661 = v290;
                                                              }
                                                              v305 = (unsigned int)pcchLength;
                                                              v306 = 0LL;
                                                              puResult = 0LL;
                                                              if ( (_DWORD)pcchLength )
                                                              {
                                                                v307 = GetProcessHeap();
                                                                puResult = (UINT *)HeapAlloc(
                                                                                     v307,
                                                                                     8u,
                                                                                     (unsigned int)pcchLength);
                                                                v306 = puResult;
                                                                if ( !puResult )
                                                                {
                                                                  v288 = STATUS_NO_MEMORY;
                                                                  goto LABEL_376;
                                                                }
                                                                v305 = (unsigned int)pcchLength;
                                                                v288 = 0;
                                                              }
                                                              if ( v669 )
                                                              {
                                                                memcpy_0(v306, (const void *)v669, v305);
                                                              }
                                                              v667 = (ULONGLONG)puResult;
                                                              v308 = (int)uAugend;
                                                              v680 = (int)uAugend;
                                                              goto LABEL_371;
                                                            }
LABEL_374:
                                                            v288 = STATUS_DATA_ERROR;
                                                          }
                                                        }
                                                      }
LABEL_375:
                                                      v674 = v291;
                                                      v661 = v290;
                                                      goto LABEL_376;
                                                    }
LABEL_298:
                                                    v659 = (ULONGLONG)v172;
                                                    ullAugend = (ULONGLONG)v104;
                                                    v673 = (ULONGLONG)v93;
                                                    Src = v103;
                                                    v239 = 0LL;
                                                    goto LABEL_299;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
LABEL_272:
                                        v9 = -805306306;
                                        goto LABEL_275;
                                      }
                                    }
                                  }
                                  v158 = -1073741801;
                                  v180 = uAugend;
                                  uAugend = (size_t *)uAugend[1];
                                  if ( uAugend )
                                  {
                                    v181 = GetProcessHeap();
                                    HeapFree(v181, 0, uAugend);
                                    v180[1] = 0LL;
                                  }
                                  uAugend = (size_t *)v180[3];
                                  if ( uAugend )
                                  {
                                    v182 = GetProcessHeap();
                                    HeapFree(v182, 0, uAugend);
                                    v180[3] = 0LL;
                                  }
                                  uAugend = (size_t *)v180[5];
                                  if ( uAugend )
                                  {
                                    v183 = GetProcessHeap();
                                    HeapFree(v183, 0, uAugend);
                                    v180[5] = 0LL;
                                  }
                                  v184 = GetProcessHeap();
                                  HeapFree(v184, 0, v180);
                                }
                                else
                                {
                                  v158 = -1073741801;
                                }
                                v159 = (_QWORD *)v669;
                                goto LABEL_173;
                              }
                              puResult = *(UINT **)&uAddend[2];
                              v84 = 0;
                              if ( v83 )
                              {
                                do
                                {
                                  v85 = *v82;
                                  LODWORD(uAugend) = 0;
                                  LODWORD(pcchLength) = RtlUIntAdd(4u, v85, (UINT *)&uAugend);
                                  v9 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_29;
                                  }
                                  LODWORD(pcchLength) = RtlULongLongAdd(
                                                          v86,
                                                          (unsigned int)uAugend,
                                                          (ULONGLONG *)&puResult);
                                  v9 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
                                    goto LABEL_29;
                                  }
                                  v82 = puResult;
                                }
                                while ( ++v84 < v87 );
                              }
                              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &pullResult);
                              v9 = pcchLength;
                              if ( (pcchLength & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v88 + 2) <= *(_QWORD *)&uAddend[2]
                                                                  + (unsigned __int64)uAddend[1] )
                                {
                                  v89 = (_DWORD *)pullResult;
                                  *v88 = 4;
                                  *v89 = 4;
                                  goto LABEL_118;
                                }
LABEL_115:
                                v9 = -1073741789;
                                goto LABEL_116;
                              }
LABEL_29:
                              v5 = (size_t *)v667;
                              goto LABEL_30;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_33:
  v1 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v1);
    v1 = 0LL;
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v5 )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v5);
  }
  if ( v8 )
  {
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v8);
  }
  if ( v4 )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v4);
  }
  if ( v9 < 0 )
  {
    v2 = (int)v691;
    goto LABEL_838;
  }
  if ( v692 != (_DWORD)v1 )
  {
    v658 = v1;
    *(_OWORD *)v679 = 0LL;
    v33 = v1;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, 0xA0uLL);
    v691 = v35;
    v36 = v35;
    if ( !v35 )
    {
      v37 = 0LL;
LABEL_498:
      v372 = *(void **)&v679[2];
      *(_QWORD *)v679 = 0LL;
      if ( *(_QWORD *)&v679[2] )
      {
        v373 = GetProcessHeap();
        HeapFree(v373, 0, v372);
        *(_QWORD *)&v679[2] = 0LL;
      }
      if ( v1 )
      {
        v374 = GetProcessHeap();
        HeapFree(v374, 0, v1);
      }
      v1 = 0LL;
      if ( v37 )
      {
        v375 = GetProcessHeap();
        HeapFree(v375, 0, v37);
      }
      if ( v33 )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v33);
      }
      goto LABEL_506;
    }
    *v35 = xmmword_180724110;
    v35[1] = xmmword_180724120;
    v35[2] = xmmword_180724130;
    v35[3] = xmmword_180724140;
    v35[4] = xmmword_180724150;
    v35[5] = xmmword_180724160;
    v35[6] = xmmword_180724170;
    v35[7] = xmmword_180724180;
    v35[8] = xmmword_180724190;
    v35[9] = xmmword_1807241A0;
    v359 = GetProcessHeap();
    v360 = HeapAlloc(v359, 8u, 8uLL);
    Src = v360;
    v361 = v360;
    if ( !v360 )
    {
      goto LABEL_496;
    }
    *v360 = qword_180724108;
    dwBytes = __rdtsc();
    LODWORD(uAugend) = 0;
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_495;
    }
    if ( RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend) < 0 )
    {
      goto LABEL_495;
    }
    LODWORD(puResult) = v362;
    if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_495;
    }
    v363 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v364 | v363) < 0 )
    {
      goto LABEL_495;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_495;
    }
    v365 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v366 | v365) < 0 )
    {
      goto LABEL_495;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_495;
    }
    v367 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v368 | v367) < 0 )
    {
      goto LABEL_495;
    }
    v679[1] = (unsigned int)uAugend;
    v369 = (unsigned int)uAugend;
    v370 = GetProcessHeap();
    v371 = (UINT *)HeapAlloc(v370, 8u, v369);
    if ( !v371 )
    {
      goto LABEL_495;
    }
    *(_QWORD *)&v679[2] = v371;
    v679[0] = 0;
    *(_QWORD *)((char *)&v689 + 4) = 0LL;
    puResult = v371;
    v377 = RtlULongLongAdd((ULONGLONG)v371, 4uLL, (ULONGLONG *)&v689 + 1);
    if ( v377 < 0 || (unsigned __int64)(v378 + 2) > *(_QWORD *)&v679[2] + (unsigned __int64)v679[1] )
    {
      goto LABEL_495;
    }
    v379 = (_DWORD *)*((_QWORD *)&v689 + 1);
    *v378 = 4;
    *v379 = 4;
    v380 = *(UINT **)&v679[2];
    v381 = ++v679[0];
    *(_QWORD *)((char *)&v689 + 4) = 0LL;
    if ( *(_QWORD *)&v679[2] )
    {
      v711 = *(_QWORD *)&v679[2];
      LODWORD(puResult) = 0;
      if ( v381 )
      {
        do
        {
          v382 = *v380;
          LODWORD(uAugend) = 0;
          v33 = v361;
          v37 = v36;
          if ( RtlUIntAdd(4u, v382, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v383, (unsigned int)uAugend, &v711) < 0 )
          {
            goto LABEL_497;
          }
          v380 = (UINT *)v711;
          LODWORD(puResult) = (_DWORD)puResult + 1;
        }
        while ( (unsigned int)puResult < v384 );
      }
      if ( RtlULongLongAdd((ULONGLONG)v380, 4uLL, (ULONGLONG *)&v689 + 1) < 0
        || (unsigned __int64)(v385 + 41) > *(_QWORD *)&v679[2] + (unsigned __int64)v679[1] )
      {
        goto LABEL_495;
      }
      v386 = (_OWORD *)*((_QWORD *)&v689 + 1);
      *v385 = 160;
      *v386 = *v36;
      v386[1] = v36[1];
      v386[2] = v36[2];
      v386[3] = v36[3];
      v386[4] = v36[4];
      v386[5] = v36[5];
      v386[6] = v36[6];
      v386[7] = v36[7];
      v386[8] = v36[8];
      v386[9] = v36[9];
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v679[1], (UINT)uAugend, &v679[1]) < 0 )
      {
        goto LABEL_495;
      }
    }
    v387 = *(UINT **)&v679[2];
    v388 = ++v679[0];
    *(_QWORD *)((char *)&v689 + 4) = 0LL;
    if ( *(_QWORD *)&v679[2] )
    {
      v711 = *(_QWORD *)&v679[2];
      LODWORD(puResult) = 0;
      if ( v388 )
      {
        do
        {
          v389 = *v387;
          LODWORD(uAugend) = 0;
          v33 = v361;
          v37 = v36;
          if ( RtlUIntAdd(4u, v389, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v390, (unsigned int)uAugend, &v711) < 0 )
          {
            goto LABEL_497;
          }
          v387 = (UINT *)v711;
          LODWORD(puResult) = (_DWORD)puResult + 1;
        }
        while ( (unsigned int)puResult < v391 );
      }
      if ( RtlULongLongAdd((ULONGLONG)v387, 4uLL, (ULONGLONG *)&v689 + 1) < 0
        || (unsigned __int64)(v392 + 3) > *(_QWORD *)&v679[2] + (unsigned __int64)v679[1] )
      {
        goto LABEL_495;
      }
      v393 = (_QWORD *)*((_QWORD *)&v689 + 1);
      *v392 = 8;
      *v393 = *v361;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v679[1], (UINT)uAugend, &v679[1]) < 0 )
      {
        goto LABEL_495;
      }
    }
    v394 = *(UINT **)&v679[2];
    v395 = ++v679[0];
    *(_QWORD *)((char *)&v689 + 4) = 0LL;
    if ( *(_QWORD *)&v679[2] )
    {
      v711 = *(_QWORD *)&v679[2];
      LODWORD(puResult) = 0;
      if ( v395 )
      {
        do
        {
          v396 = *v394;
          LODWORD(uAugend) = 0;
          v33 = v361;
          v37 = v36;
          if ( RtlUIntAdd(4u, v396, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v397, (unsigned int)uAugend, &v711) < 0 )
          {
            goto LABEL_497;
          }
          v394 = (UINT *)v711;
          LODWORD(puResult) = (_DWORD)puResult + 1;
        }
        while ( (unsigned int)puResult < v398 );
      }
      if ( RtlULongLongAdd((ULONGLONG)v394, 4uLL, (ULONGLONG *)&v689 + 1) < 0
        || (unsigned __int64)(v399 + 3) > *(_QWORD *)&v679[2] + (unsigned __int64)v679[1] )
      {
        goto LABEL_495;
      }
      v400 = (SIZE_T *)*((_QWORD *)&v689 + 1);
      v401 = dwBytes;
      *v399 = 8;
      *v400 = v401;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v679[1], (UINT)uAugend, &v679[1]) < 0 )
      {
        goto LABEL_495;
      }
    }
    ++v679[0];
    LODWORD(uAugend) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) < 0
      || (LODWORD(puResult) = (_DWORD)uAugend, LODWORD(uAugend) = 0, RtlUIntAdd(v402, 8u, (UINT *)&uAugend) < 0)
      || RtlUIntAdd(v403, (UINT)uAugend, (UINT *)&puResult) < 0 )
    {
LABEL_495:
      v33 = v361;
LABEL_496:
      v37 = v36;
LABEL_497:
      v1 = v658;
      goto LABEL_498;
    }
    v404 = (int)puResult;
    v405 = 0LL;
    v674 = 0LL;
    dwBytes = __rdtsc();
    v687 = 8;
    LODWORD(v711) = 0;
    v406 = RtlUIntAdd(8u, v679[1], &v687);
    if ( v406 < 0 )
    {
      LODWORD(puResult) = v404;
    }
    else
    {
      v408 = (v687 + 7) & 0xFFFFFFF8;
      if ( v408 < v687
        || (v687 = (v687 + 7) & 0xFFFFFFF8,
            v409 = v408,
            v410 = GetProcessHeap(),
            v411 = HeapAlloc(v410, 8u, v409),
            (v681 = (SIZE_T)v411) == 0) )
      {
        v33 = Src;
        goto LABEL_496;
      }
      v669 = (SIZE_T)v411;
      *v411 = v679[0];
      LODWORD(uAugend) = RtlULongLongAdd((ULONGLONG)v411, 4uLL, &v669);
      if ( (int)uAugend < 0
        || (v413 = v669,
            *(_DWORD *)v669 = v679[1],
            LODWORD(uAugend) = RtlULongLongAdd(v413, v412, &v669),
            (int)uAugend < 0) )
      {
        LODWORD(puResult) = v404;
        v415 = GetProcessHeap();
        HeapFree(v415, 0, (LPVOID)v681);
        v406 = (int)uAugend;
        v407 = 0;
      }
      else
      {
        *(_QWORD *)(v687 + v414 - 8) = dwBytes;
        memcpy_0((void *)v669, *(const void **)&v679[2], v679[1]);
        v405 = (unsigned __int8 *)v681;
        v407 = v687;
        v406 = (int)uAugend;
        v674 = (LPVOID)v681;
        LODWORD(v711) = v687;
      }
    }
    v668 = 0;
    v416 = 0LL;
    v662 = 0LL;
    v417 = 0LL;
    ullAugend = 0LL;
    v418 = 0LL;
    v663 = 0LL;
    v419 = v406 | 0x10000000;
    if ( v419 < 0 )
    {
      goto LABEL_632;
    }
    if ( !v405 )
    {
      v33 = Src;
      v37 = v691;
      goto LABEL_497;
    }
    if ( !v407
      || (v665 = v407,
          lpMem = (LPVOID)(v407 + 8LL),
          v682 = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem),
          (v420 = v682) == 0) )
    {
      v485 = -805306367;
      goto LABEL_634;
    }
    v421 = 0;
    v422 = 0LL;
    v667 = 0LL;
    LOBYTE(uAugend) = 0;
    if ( (_DWORD)v711 )
    {
      do
      {
        v421 ^= v405[v422++];
      }
      while ( v422 < v665 );
      LOBYTE(uAugend) = v421;
    }
    v672 = 0xC81ECB17B1B54A58uLL;
    v423 = v405;
    v669 = (SIZE_T)v405;
    v681 = v682;
    v424 = v665 & 7;
    if ( (v665 & 7) != 0 )
    {
      v425 = 0;
      LODWORD(v711) = 0;
      v680 = 0;
      v426 = 0;
      do
      {
        v427 = *v423++;
        v683 = 8 * v425;
        if ( v425 >= 4 )
        {
          v428 = (v427 << (56 - v683)) | v711;
          LODWORD(v711) = v428;
        }
        else
        {
          v428 = v711;
          v426 |= v427 << (24 - v683);
        }
        ++v425;
      }
      while ( (int)v425 < (int)v424 );
      v680 = v426;
      v669 = (SIZE_T)v423;
      v666 = 0;
      v429 = v428 ^ 0x42F6B18D;
      v430 = v426 ^ 0xB17A307A;
      v431 = v426 ^ 0xB17A307A;
      v432 = v429;
      if ( (v665 & 7) != 0 )
      {
        v433 = (_BYTE *)v682;
        do
        {
          dwBytes = (SIZE_T)(v433 + 1);
          if ( (unsigned int)v666 >= 4 )
          {
            v432 = __ROR4__(v432, 24);
            v434 = v432;
          }
          else
          {
            v431 = __ROR4__(v431, 24);
            v434 = v431;
          }
          ++v666;
          *v433 = v434;
          v433 = (_BYTE *)dwBytes;
        }
        while ( v666 < (int)v424 );
        v681 = dwBytes;
      }
      if ( v424 <= 4 )
      {
        v435 = 0;
        if ( v424 < 4 )
        {
          v430 = v430 >> (32 - 8 * v424) << (32 - 8 * v424);
        }
      }
      else
      {
        v435 = v429 >> (64 - 8 * v424) << (64 - 8 * v424);
      }
      v423 = (unsigned __int8 *)v669;
    }
    else
    {
      v430 = 0;
      v680 = 0;
      v435 = -1;
      LODWORD(v711) = 0;
    }
    dwBytes = v665 >> 3;
    if ( v665 >> 3 )
    {
      v436 = WORD2(v672);
      v437 = (_BYTE *)v681;
      v438 = dwBytes;
      v439 = v711;
      v440 = v680;
      LODWORD(v684) = WORD1(v672);
      do
      {
        v441 = v423[3] | ((v423[2] | (((*v423 << 8) | v423[1]) << 8)) << 8);
        v442 = v423[7] | ((v423[6] | ((v423[5] | (v423[4] << 8)) << 8)) << 8);
        v669 = (SIZE_T)(v423 + 8);
        v443 = v435 ^ v442;
        v444 = (v435 ^ v442) - 19032;
        v445 = __ROR4__(v430 ^ v441 ^ v444, 15);
        v446 = v430 ^ v441 ^ HIDWORD(v672) ^ v444;
        v447 = v443 ^ (__ROR4__(v446, 7) + WORD1(v672) * v445);
        v448 = v446 ^ (v436 * __ROR4__(v447 - 1313519016, 9) - __ROR4__(v447, 10));
        v449 = v447 ^ (__ROR4__(v448, 27) + HIWORD(v672) * __ROR4__(v436 ^ v448, 28));
        v450 = v448 ^ (HIDWORD(v672) - (v449 ^ 0xB1B54A58));
        v451 = v449 ^ (WORD1(v672) * (v450 - 19032) - (v450 >> 6));
        v452 = v450 ^ (19032 * (v436 ^ __ROR4__(v451, 15)));
        v453 = v451 ^ (v436 * (HIWORD(v672) + __ROR4__(~v452, 3)));
        v454 = v452 ^ (v453 - HIDWORD(v672) - 19032);
        v455 = v453 ^ ((_DWORD)v684 * (HIWORD(v672) ^ v454)) ^ __ROR4__(v454, 10);
        v456 = v454 ^ __ROR4__(v455, 3) ^ (v436 * __ROR4__(v455 ^ 0x4A58, 26));
        v457 = v455 ^ (19032 * (__ROR4__(v456, 15) - HIWORD(v672)));
        v458 = v456 ^ ((v457 ^ (v457 >> 14)) >> 1) ^ (19032 * (HIWORD(v672) ^ v457)) ^ (19032 * __ROR4__(
                                                                                                  v457 - v436,
                                                                                                  29));
        v459 = v457 ^ (WORD1(v672) * (v458 - v436) - (v458 >> 13));
        v460 = v458 ^ __ROR4__(v459, 11) ^ (v436 * __ROR4__(-1313519016 - v459, 9));
        v461 = v459 ^ (v460 + 1313519016 - HIWORD(v672));
        v462 = v460 ^ (19032 * (v461 ^ WORD1(v672)) - __ROR4__(v461, 7));
        v463 = v461 ^ (WORD1(v672) * __ROR4__(v462 ^ HIWORD(v672), 28) - __ROR4__(v462, 16));
        v464 = v462 ^ (__ROR4__(v463, 4) + v436 * __ROR4__(-1313519016 - v463, 10));
        v465 = v463 ^ __ROR4__(v464, 9) ^ (HIWORD(v672) * __ROR4__(v464 + 1313519016, 4));
        v466 = v464 ^ (19032 * __ROR4__(v465 ^ HIDWORD(v672), 24) - __ROR4__(v465, 30));
        v467 = v465 ^ (WORD1(v672) * __ROR4__(HIDWORD(v672) - v466, 11) - __ROR4__(v466, 12));
        v423 = (unsigned __int8 *)v669;
        v468 = v466 ^ (v467 >> 8) ^ (v436 * (v467 ^ WORD1(v672)));
        v469 = v468 ^ v440;
        v435 = v468 ^ v467 ^ HIDWORD(v672) ^ v439 ^ 0xB1B54A58;
        LODWORD(v711) = v469;
        v430 = v469;
        v439 = v442;
        v437[3] = v469;
        v437[7] = v435;
        v437[2] = __ROR4__(v469, 8);
        v437[6] = __ROR4__(v435, 8);
        v437[1] = __ROR4__(v469, 16);
        v437[5] = __ROR4__(v435, 16);
        LOBYTE(v452) = __ROR4__(v469, 24);
        v440 = v441;
        *v437 = v452;
        v437[4] = __ROR4__(v435, 24);
        v437 += 8;
        --v438;
      }
      while ( v438 );
      v416 = (unsigned int *)ullAugend;
      v421 = (unsigned __int8)uAugend;
      v417 = (unsigned int *)ullAugend;
      v9 = pcchLength;
      v418 = (void *)ullAugend;
      v405 = (unsigned __int8 *)v674;
      v420 = v682;
    }
    *(_QWORD *)(v420 + v665) = v421;
    v470 = GetProcessHeap();
    v471 = HeapAlloc(v470, 8u, 0x30uLL);
    if ( !v471 )
    {
      LODWORD(uAugend) = -1073741801;
LABEL_584:
      v472 = (ULONGLONG *)v667;
      goto LABEL_585;
    }
    *(_DWORD *)v471 = (_DWORD)lpMem;
    v486 = GetProcessHeap();
    v487 = HeapAlloc(v486, 8u, (unsigned int)lpMem);
    if ( !v487 )
    {
      goto LABEL_607;
    }
    v471[1] = v487;
    memcpy_0(v487, (const void *)v682, (unsigned int)lpMem);
    *((_DWORD *)v471 + 4) = 160;
    v488 = GetProcessHeap();
    v489 = HeapAlloc(v488, 8u, 0xA0uLL);
    if ( !v489 )
    {
      goto LABEL_607;
    }
    v471[3] = v489;
    *v489 = xmmword_1807241B0;
    v489[1] = xmmword_1807241C0;
    v489[2] = xmmword_1807241D0;
    v489[3] = xmmword_1807241E0;
    v489[4] = xmmword_1807241F0;
    v489[5] = xmmword_180724200;
    v489[6] = xmmword_180724210;
    v489[7] = xmmword_180724220;
    v489[8] = xmmword_180724230;
    v489[9] = xmmword_180724240;
    *((_DWORD *)v471 + 8) = 8;
    v490 = GetProcessHeap();
    v491 = HeapAlloc(v490, 8u, 8uLL);
    if ( v491 )
    {
      v471[5] = v491;
      *v491 = qword_180724250;
      LODWORD(uAugend) = 0;
      v497 = (ULONGLONG)v471;
    }
    else
    {
LABEL_607:
      v492 = v471[1];
      LODWORD(uAugend) = -1073741801;
      v711 = v492;
      if ( v492 )
      {
        v493 = GetProcessHeap();
        HeapFree(v493, 0, (LPVOID)v711);
        v471[1] = 0LL;
      }
      v711 = v471[3];
      if ( v711 )
      {
        v494 = GetProcessHeap();
        HeapFree(v494, 0, (LPVOID)v711);
        v471[3] = 0LL;
      }
      v711 = v471[5];
      if ( v711 )
      {
        v495 = GetProcessHeap();
        HeapFree(v495, 0, (LPVOID)v711);
        v471[5] = 0LL;
      }
      v496 = GetProcessHeap();
      HeapFree(v496, 0, v471);
      if ( (int)uAugend < 0 )
      {
        goto LABEL_584;
      }
      v497 = v667;
    }
    v417 = (unsigned int *)v497;
    v472 = 0LL;
LABEL_585:
    v473 = GetProcessHeap();
    HeapFree(v473, 0, (LPVOID)v682);
    if ( v472 )
    {
      v711 = v472[1];
      if ( v711 )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, (LPVOID)v711);
        v472[1] = 0LL;
      }
      v711 = v472[3];
      if ( v711 )
      {
        v475 = GetProcessHeap();
        HeapFree(v475, 0, (LPVOID)v711);
        v472[3] = 0LL;
      }
      v711 = v472[5];
      if ( v711 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, (LPVOID)v711);
        v472[5] = 0LL;
      }
      v477 = GetProcessHeap();
      HeapFree(v477, 0, v472);
    }
    if ( (int)uAugend < 0 )
    {
      v485 = (unsigned int)uAugend | 0x10000000;
      goto LABEL_633;
    }
    v478 = *v417;
    LODWORD(v711) = 0;
    LODWORD(uAugend) = 4;
    v479 = RtlUIntAdd(4u, v478, (UINT *)&uAugend);
    if ( v479 >= 0 )
    {
      v479 = RtlUIntAdd((UINT)uAugend, v480, (UINT *)&uAugend);
      if ( v479 >= 0 )
      {
        v479 = RtlUIntAdd((UINT)uAugend, v417[4], (UINT *)&uAugend);
        if ( v479 >= 0 )
        {
          v479 = RtlUIntAdd((UINT)uAugend, v481, (UINT *)&uAugend);
          if ( v479 >= 0 )
          {
            v479 = RtlUIntAdd((UINT)uAugend, v417[8], (UINT *)&uAugend);
            if ( v479 >= 0 )
            {
              v482 = (unsigned int)uAugend;
              v483 = GetProcessHeap();
              v681 = (SIZE_T)HeapAlloc(v483, 8u, v482);
              v484 = v681;
              if ( !v681 )
              {
LABEL_600:
                v485 = -805306345;
                goto LABEL_633;
              }
              *(_DWORD *)v681 = *v417;
              v665 = v484;
              v479 = RtlULongLongAdd(v484, 4uLL, &v665);
              if ( v479 < 0 )
              {
                goto LABEL_624;
              }
              memcpy_0((void *)v665, *((const void **)v417 + 1), *v417);
              v479 = RtlULongLongAdd(v665, *v417, &v665);
              if ( v479 < 0 )
              {
                goto LABEL_624;
              }
              v498 = v665;
              *(_DWORD *)v665 = v417[4];
              v479 = RtlULongLongAdd(v498, 4uLL, &v665);
              if ( v479 < 0
                || (memcpy_0((void *)v665, *((const void **)v417 + 3), v417[4]),
                    v479 = RtlULongLongAdd(v665, v417[4], &v665),
                    v479 < 0)
                || (v499 = v665, *(_DWORD *)v665 = v417[8], v479 = RtlULongLongAdd(v499, 4uLL, &v665), v479 < 0) )
              {
LABEL_624:
                v500 = (unsigned int)puResult;
              }
              else
              {
                memcpy_0((void *)v665, *((const void **)v417 + 5), v417[8]);
                v479 = RtlULongLongAdd(v665, v417[8], &v665);
                v500 = (unsigned int)puResult;
                if ( v479 >= 0 )
                {
                  v418 = (void *)v681;
                  LODWORD(v711) = (_DWORD)uAugend;
                  goto LABEL_627;
                }
              }
              LODWORD(puResult) = v500;
              v501 = GetProcessHeap();
              HeapFree(v501, 0, (LPVOID)v681);
            }
          }
        }
      }
    }
    v500 = (unsigned int)puResult;
LABEL_627:
    v502 = v479 | 0x10000000;
    if ( v502 < 0 )
    {
      v485 = v502;
      goto LABEL_633;
    }
    v693 = 8;
    v503 = RtlUIntAdd(8u, v500, &v693);
    v505 = v504 | v503;
    if ( v505 < 0 )
    {
LABEL_631:
      v419 = v505;
LABEL_632:
      v485 = v419;
      goto LABEL_633;
    }
    v506 = ((unsigned __int64)v693 + 7) >> 3;
    if ( 8 * (int)v506 < v693 )
    {
      v505 = -1073741675;
      goto LABEL_631;
    }
    v696 = 8 * v506;
    v505 = RtlUIntAdd(8 * v506, 8u, &v696);
    if ( v505 < 0 )
    {
      goto LABEL_631;
    }
    v673 = (ULONGLONG)v418;
    v674 = v405;
    v690 = v417;
    if ( *(_QWORD *)&v679[2] && v679[0] > 1 )
    {
      uAugend = *(size_t **)&v679[2];
      v530 = RtlULongLongAdd(*(ULONGLONG *)&v679[2], 4uLL, (ULONGLONG *)&uAugend);
      if ( v530 >= 0 )
      {
        v530 = RtlULongLongAdd((ULONGLONG)uAugend, *v533, (ULONGLONG *)&uAugend);
        if ( v530 >= 0 )
        {
          LODWORD(puResult) = *(_DWORD *)uAugend;
          v530 = RtlULongLongAdd((ULONGLONG)uAugend, 4uLL, (ULONGLONG *)&uAugend);
          if ( v530 >= 0 )
          {
            if ( v679[0] <= 2 )
            {
              v530 = STATUS_INVALID_PARAMETER;
              goto LABEL_669;
            }
            LODWORD(v711) = v529;
            v536 = 0;
            v537 = v534;
            uAugend = v535;
            v690 = v417;
            v674 = v405;
            v673 = (ULONGLONG)v418;
            while ( 1 )
            {
              v530 = RtlULongLongAdd((ULONGLONG)v535, v537, (ULONGLONG *)&uAugend);
              if ( v530 < 0 )
              {
                goto LABEL_669;
              }
              v530 = RtlULongLongAdd((ULONGLONG)uAugend, *v538, (ULONGLONG *)&uAugend);
              if ( v530 < 0 )
              {
                goto LABEL_669;
              }
              if ( (unsigned int)++v536 >= 2 )
              {
                break;
              }
              v535 = uAugend;
            }
            v530 = RtlULongLongAdd((ULONGLONG)uAugend, v537, (ULONGLONG *)&uAugend);
            if ( v530 < 0 )
            {
              goto LABEL_669;
            }
            LODWORD(uAugend) = v539;
            v419 = RtlUIntAdd(v539, v696, (UINT *)&uAugend);
            if ( v419 < 0
              || (v419 = RtlUIntAdd((UINT)uAugend, v540, (UINT *)&uAugend), v419 < 0)
              || (v419 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend), v419 < 0)
              || (v419 = RtlUIntAdd((UINT)uAugend, v541, (UINT *)&uAugend), v419 < 0)
              || (v419 = RtlUIntAdd((UINT)uAugend, v542, (UINT *)&uAugend), v419 < 0) )
            {
              LODWORD(uAugend) = 0;
              goto LABEL_632;
            }
            if ( (unsigned int)uAugend > 0x400000 )
            {
              v419 = -2147418113;
              goto LABEL_632;
            }
            v531 = (unsigned int)uAugend;
            v532 = GetProcessHeap();
            v416 = (unsigned int *)HeapAlloc(v532, 8u, v531);
            if ( v416 )
            {
              hModule = 0LL;
              v703 = 0LL;
              v704 = 0LL;
              if ( !v418 )
              {
                LODWORD(uAugend) = -2147024809;
LABEL_826:
                v485 = (int)uAugend;
                goto LABEL_633;
              }
              LODWORD(v704) = v711;
              *(_QWORD *)((char *)&v704 + 4) = (unsigned int)uAugend;
              *(_QWORD *)&v703 = v418;
              *((_QWORD *)&v703 + 1) = v416;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v545 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v543 = v545(134LL, &v703) | 0x10000000;
                if ( v543 >= 0 )
                {
                  v546 = DWORD1(v704);
LABEL_705:
                  LODWORD(uAugend) = 0;
                  v667 = (ULONGLONG)v416;
                  if ( v546 < 4 )
                  {
LABEL_706:
                    v485 = -805306306;
                    goto LABEL_633;
                  }
                  v547 = RtlULongLongAdd((ULONGLONG)v416, 4uLL, &v667);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  v547 = RtlUIntAdd(0, v548, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
                    v566 = v549;
                    goto LABEL_750;
                  }
                  v551 = *v416;
                  LODWORD(v711) = v551;
                  if ( v550 - (int)uAugend < (unsigned int)v551 )
                  {
                    goto LABEL_706;
                  }
                  Size = v667;
                  v681 = v551;
                  v547 = RtlULongLongAdd(v667, (unsigned int)v551, &v667);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  v547 = RtlUIntAdd((UINT)uAugend, v552, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  if ( (unsigned int)(v553 - (_DWORD)uAugend) < 4 )
                  {
                    goto LABEL_706;
                  }
                  LODWORD(puResult) = *(_DWORD *)v667;
                  v547 = RtlULongLongAdd(v667, 4uLL, &v667);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  v547 = RtlUIntAdd((UINT)uAugend, v554, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  if ( v555 - (int)uAugend < (unsigned int)v556 )
                  {
                    goto LABEL_706;
                  }
                  v682 = v667;
                  lpMem = v556;
                  v547 = RtlULongLongAdd(v667, (unsigned int)v556, &v667);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  v547 = RtlUIntAdd((UINT)uAugend, v557, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  if ( (unsigned int)(v558 - (_DWORD)uAugend) < 4 )
                  {
                    goto LABEL_706;
                  }
                  LODWORD(v684) = *(_DWORD *)v667;
                  v547 = RtlULongLongAdd(v667, 4uLL, &v667);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  v547 = RtlUIntAdd((UINT)uAugend, v559, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
                    goto LABEL_749;
                  }
                  if ( v560 - (int)uAugend < v561 )
                  {
                    goto LABEL_706;
                  }
                  v547 = RtlUIntAdd((UINT)uAugend, v561, (UINT *)&uAugend);
                  if ( v547 < 0 )
                  {
LABEL_749:
                    v566 = 0LL;
                    goto LABEL_750;
                  }
                  if ( v562 != (_DWORD)uAugend || (unsigned int)(v563 + v551 + (_DWORD)puResult) + 12LL != v562 )
                  {
                    goto LABEL_706;
                  }
                  v564 = GetProcessHeap();
                  v565 = (ULONGLONG)HeapAlloc(v564, 8u, 0x30uLL);
                  v665 = v565;
                  if ( !v565 )
                  {
                    goto LABEL_600;
                  }
                  v566 = 0LL;
                  v662 = 0LL;
                  if ( Size )
                  {
                    *(_DWORD *)v565 = v711;
                    v567 = GetProcessHeap();
                    v568 = HeapAlloc(v567, 8u, v681);
                    if ( !v568 )
                    {
                      goto LABEL_736;
                    }
                    *(_QWORD *)(v665 + 8) = v568;
                    memcpy_0(v568, (const void *)Size, v681);
                    v565 = v665;
                  }
                  else
                  {
                    *(_DWORD *)v565 = 0;
                    *(_QWORD *)(v565 + 8) = 0LL;
                  }
                  if ( v682 )
                  {
                    *(_DWORD *)(v565 + 16) = (_DWORD)puResult;
                    v569 = GetProcessHeap();
                    v570 = HeapAlloc(v569, 8u, (SIZE_T)lpMem);
                    if ( !v570 )
                    {
                      goto LABEL_736;
                    }
                    *(_QWORD *)(v665 + 24) = v570;
                    memcpy_0(v570, (const void *)v682, (size_t)lpMem);
                    v565 = v665;
                  }
                  else
                  {
                    *(_DWORD *)(v565 + 16) = 0;
                    *(_QWORD *)(v565 + 24) = 0LL;
                  }
                  if ( v667 )
                  {
                    v571 = (size_t *)(unsigned int)v684;
                    *(_DWORD *)(v565 + 32) = (_DWORD)v684;
                    uAugend = v571;
                    v572 = GetProcessHeap();
                    v573 = HeapAlloc(v572, 8u, (SIZE_T)uAugend);
                    if ( !v573 )
                    {
LABEL_736:
                      v574 = v665;
                      LODWORD(uAugend) = -1073741801;
                      ullAugend = (ULONGLONG)v416;
                      v673 = (ULONGLONG)v418;
                      puResult = *(UINT **)(v665 + 8);
                      if ( puResult )
                      {
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, puResult);
                        v574 = v665;
                        *(_QWORD *)(v665 + 8) = 0LL;
                      }
                      puResult = *(UINT **)(v574 + 24);
                      if ( puResult )
                      {
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, puResult);
                        v574 = v665;
                        *(_QWORD *)(v665 + 24) = 0LL;
                      }
                      puResult = *(UINT **)(v574 + 40);
                      if ( puResult )
                      {
                        v577 = GetProcessHeap();
                        HeapFree(v577, 0, puResult);
                        *(_QWORD *)(v665 + 40) = 0LL;
                      }
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, (LPVOID)v665);
                      v547 = (int)uAugend;
                      if ( (int)uAugend < 0 )
                      {
                        v662 = 0LL;
                        v690 = v417;
                        v674 = v405;
                        v673 = (ULONGLONG)v418;
LABEL_750:
                        ullAugend = (ULONGLONG)v416;
LABEL_751:
                        v419 = v547 | 0x10000000;
                        if ( v547 < 0 )
                        {
                          goto LABEL_632;
                        }
                        if ( !v566 || (v682 = *((_QWORD *)v566 + 1)) == 0 || !*v566 )
                        {
                          v485 = -805306355;
LABEL_784:
                          v663 = 0LL;
                          goto LABEL_633;
                        }
                        lpMem = (LPVOID)(*v566 - 8LL);
                        v663 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                        v579 = v663;
                        if ( !v663 )
                        {
LABEL_783:
                          v485 = -805306367;
                          goto LABEL_784;
                        }
                        v580 = (unsigned __int64)lpMem;
                        v581 = 0;
                        v582 = (unsigned __int8 *)v682;
                        LOBYTE(uAugend) = 0;
                        v667 = 0x7F1137FAB69605ELL;
                        v681 = v682;
                        Size = (SIZE_T)v663;
                        v583 = (unsigned __int8)lpMem & 7;
                        if ( ((unsigned __int8)lpMem & 7) != 0 )
                        {
                          v688 = 0;
                          LODWORD(v711) = 0;
                          LODWORD(puResult) = 0;
                          v584 = 0;
                          v585 = 0;
                          v586 = 0;
                          do
                          {
                            v587 = *v582;
                            v588 = 8 * v584;
                            ++v582;
                            if ( (unsigned int)v584 >= 4 )
                            {
                              v586 |= v587 << (56 - v588);
                            }
                            else
                            {
                              v585 |= v587 << (24 - v588);
                            }
                            v584 = (_DWORD)puResult + 1;
                            LODWORD(puResult) = v584;
                          }
                          while ( v584 < (int)v583 );
                          v580 = (unsigned __int64)lpMem;
                          v589 = v663;
                          v688 = v586;
                          v566 = v662;
                          LODWORD(v711) = v585;
                          v681 = (SIZE_T)v582;
                          LODWORD(puResult) = 0;
                          v590 = v585 ^ 0x92F65A5;
                          v591 = v688 ^ 0x699A899C;
                          if ( ((unsigned __int8)lpMem & 7) != 0 )
                          {
                            v592 = (int)puResult;
                            v593 = v585 ^ 0x92F65A5;
                            v594 = v688 ^ 0x699A899C;
                            do
                            {
                              puResult = (UINT *)(v589 + 1);
                              if ( (unsigned int)v592 >= 4 )
                              {
                                v594 = __ROR4__(v594, 24);
                                v595 = v594;
                              }
                              else
                              {
                                v593 = __ROR4__(v593, 24);
                                v595 = v593;
                              }
                              *v589 = v595;
                              ++v592;
                              v589 = puResult;
                            }
                            while ( v592 < (int)v583 );
                            v581 = (unsigned __int8)uAugend;
                            v566 = v662;
                            Size = (SIZE_T)puResult;
                            v579 = v663;
                          }
                          if ( (unsigned int)v583 <= 4 )
                          {
                            v596 = 0;
                            if ( (unsigned int)v583 < 4 )
                            {
                              v583 = (unsigned int)(8 * v583);
                              v590 = v590 >> (32 - v583) << (32 - v583);
                            }
                          }
                          else
                          {
                            v583 = (unsigned int)(8 * v583);
                            v596 = v591 >> (64 - v583) << (64 - v583);
                          }
                        }
                        else
                        {
                          v596 = 0;
                          LODWORD(v711) = 0;
                          v590 = 0;
                        }
                        if ( v580 >> 3 )
                        {
                          v597 = HIDWORD(v667);
                          v598 = v580 >> 3;
                          v599 = WORD1(v667);
                          v600 = (_BYTE *)Size;
                          v601 = v711;
                          v602 = WORD2(v667);
                          LODWORD(puResult) = 24670;
                          v603 = (unsigned __int8 *)v681;
                          v666 = WORD2(v667);
                          do
                          {
                            v604 = *v603;
                            v605 = v603[1];
                            v606 = v603[4];
                            v603 += 8;
                            v607 = *(v603 - 5) | ((*(v603 - 6) | (((v604 << 8) | v605) << 8)) << 8);
                            v608 = v590 ^ v607;
                            v609 = *(v603 - 1) | ((*(v603 - 2) | ((*(v603 - 3) | (v606 << 8)) << 8)) << 8);
                            v610 = v597 ^ v590 ^ v607 ^ v596 ^ v609 ^ 0xAB69605E;
                            v611 = v608 ^ (__ROR4__(v610, 22) + v602 * __ROR4__(v610 + 1419157410, 27));
                            v612 = v610 ^ (v599 * __ROR4__(v597 + v611, 9) - __ROR4__(v611, 30));
                            v613 = v611 ^ ((_DWORD)puResult * (v612 - v602) - (v612 >> 13));
                            v614 = v612 ^ (HIWORD(v667) * __ROR4__(v599 ^ v613, 26) - __ROR4__(v613, 30));
                            v615 = v613 ^ (v597 - (v614 ^ 0xAB69605E));
                            v616 = v614 ^ (v599 * (v615 ^ v602)) ^ __ROR4__(v615, 6);
                            v617 = v615 ^ (__ROR4__(v616, 30) + (_DWORD)puResult * __ROR4__(v597 + v616, 15));
                            v618 = v616 ^ (HIWORD(v667) * __ROR4__(v617 + 1419157410, 14) - __ROR4__(v617, 24));
                            v619 = v617 ^ __ROR4__(v618, 10) ^ (v666 * __ROR4__(v618 ^ 0xAB69605E, 12));
                            v620 = v619 ^ (HIWORD(v667)
                                         * ((_DWORD)puResult
                                          + __ROR4__(~(v618 ^ (v619 >> 10) ^ (WORD1(v667) * (v619 ^ HIWORD(v667)))), 5)));
                            v621 = v618 ^ (v619 >> 10) ^ (WORD1(v667) * (v619 ^ HIWORD(v667))) ^ (v620 - HIWORD(v667)) ^ 0xAB69605E;
                            v622 = v620 ^ ((v621 >> 2) + v666 * __ROR4__(v621 ^ HIWORD(v667), 30));
                            v623 = v621 ^ (__ROR4__(v622, 25) + WORD1(v667) * __ROR4__(v622 - v597, 6));
                            v624 = v622 ^ ((_DWORD)puResult * (v666 ^ v623) + __ROR4__(v623, 9));
                            v625 = v623 ^ (__ROR4__(v624, 25) + HIWORD(v667) * __ROR4__(WORD1(v667) ^ v624, 27));
                            v602 = v666;
                            v626 = v597 ^ v624 ^ v625 ^ 0xAB69605E;
                            v627 = v625 ^ (v666 * (__ROR4__(v626, 3) - WORD1(v667)));
                            v628 = v626 ^ ((_DWORD)puResult * __ROR4__(v627 - v597, 1) - __ROR4__(v627, 6));
                            v629 = v627 ^ (__ROR4__(v628, 18) + HIWORD(v667) * __ROR4__(v628 - 1419157410, 29));
                            v583 = v628 ^ (unsigned int)(v666 * __ROR4__(v629 - 1419157410, 17) - __ROR4__(v629, 14));
                            v599 = WORD1(v667);
                            v630 = v629 ^ ((unsigned int)v583 >> 3) ^ (WORD1(v667) * (v583 ^ (unsigned int)puResult));
                            v596 = v688 ^ v630;
                            v688 = v609;
                            v590 = v601 ^ v583 ^ __ROR4__(v630, 30) ^ ((_DWORD)puResult * __ROR4__(v597 ^ v630, 28));
                            v601 = v607;
                            v600[3] = v590;
                            v600[7] = v596;
                            v600[2] = __ROR4__(v590, 8);
                            v600[6] = __ROR4__(v596, 8);
                            v600[1] = __ROR4__(v590, 16);
                            v600[5] = __ROR4__(v596, 16);
                            *v600 = __ROR4__(v590, 24);
                            v600[4] = __ROR4__(v596, 24);
                            v600 += 8;
                            --v598;
                          }
                          while ( v598 );
                          v581 = (unsigned __int8)uAugend;
                          v9 = pcchLength;
                          v416 = (unsigned int *)ullAugend;
                          v417 = v690;
                          v405 = (unsigned __int8 *)v674;
                          v566 = v662;
                          v418 = (void *)v673;
                          v579 = v663;
                          v580 = (unsigned __int64)lpMem;
                        }
                        for ( j = 0LL; j < v580; ++j )
                        {
                          v581 ^= *((_BYTE *)v579 + j);
                        }
                        if ( v581 != *(_QWORD *)(v580 + v682) )
                        {
                          DirectUI::HFree(v579, (void *)v583);
                          goto LABEL_783;
                        }
                        v662 = v566;
                        LODWORD(uAugend) = 0;
                        pcchLength = (size_t)v579;
                        if ( (unsigned int)v580 < 4 )
                        {
LABEL_786:
                          v632 = STATUS_DATA_ERROR;
LABEL_824:
                          v419 = v632 | 0x10000000;
                          goto LABEL_632;
                        }
                        v632 = RtlULongLongAdd((ULONGLONG)v579, 4uLL, &pcchLength);
                        if ( v632 >= 0 )
                        {
                          v632 = RtlUIntAdd(0, v633, (UINT *)&uAugend);
                          if ( v632 >= 0 )
                          {
                            if ( v636 - (int)uAugend < (unsigned int)v635 )
                            {
                              goto LABEL_822;
                            }
                            v637 = *(_DWORD *)pcchLength;
                            LODWORD(v711) = *(_DWORD *)pcchLength;
                            v632 = RtlULongLongAdd(pcchLength, v635, &pcchLength);
                            if ( v632 < 0 )
                            {
                              goto LABEL_823;
                            }
                            v632 = RtlUIntAdd((UINT)uAugend, v638, (UINT *)&uAugend);
                            if ( v632 < 0 )
                            {
                              goto LABEL_823;
                            }
                            if ( v639 - (int)uAugend < v637 )
                            {
                              goto LABEL_822;
                            }
                            v632 = RtlUIntAdd((UINT)uAugend, v637, (UINT *)&uAugend);
                            if ( v632 >= 0 )
                            {
                              v642 = (const void *)pcchLength;
                              v682 = v640;
                              if ( (unsigned __int64)v634 + v641 >= pcchLength + v640
                                && (unsigned __int64)v634 + v641 - v640 - pcchLength < 8 )
                              {
                                LODWORD(puResult) = *(_DWORD *)v634;
                                v669 = 0LL;
                                v681 = 0LL;
                                Size = 0LL;
                                LODWORD(pcchLength) = 0;
                                if ( v642 )
                                {
                                  LODWORD(uAugend) = RtlULongLongAdd((ULONGLONG)v642, v640, &v669);
                                  v632 = (int)uAugend;
                                  v663 = v644;
                                  v662 = v566;
                                  if ( (int)uAugend < 0 )
                                  {
LABEL_818:
                                    v654 = v668;
LABEL_819:
                                    if ( v632 < 0 || v643 == v654 )
                                    {
                                      goto LABEL_824;
                                    }
                                    goto LABEL_786;
                                  }
                                  v645 = v669;
                                  v646 = (SIZE_T)v642;
                                  if ( (unsigned __int64)v642 < v669 )
                                  {
                                    while ( 1 )
                                    {
                                      v632 = RtlULongLongAdd(v646, 4uLL, &v681);
                                      if ( v632 < 0 )
                                      {
                                        break;
                                      }
                                      if ( v681 > v669 )
                                      {
                                        goto LABEL_807;
                                      }
                                      v648 = *v647;
                                      LODWORD(uAugend) = 0;
                                      v632 = RtlUIntAdd(4u, v648, (UINT *)&uAugend);
                                      if ( v632 < 0 )
                                      {
                                        goto LABEL_824;
                                      }
                                      LODWORD(uAugend) = RtlULongLongAdd(v649, (unsigned int)uAugend, &Size);
                                      v632 = (int)uAugend;
                                      v663 = v650;
                                      v662 = v566;
                                      if ( (int)uAugend < 0 )
                                      {
                                        break;
                                      }
                                      v646 = Size;
                                      v645 = v669;
                                      v663 = v650;
                                      v662 = v566;
                                      if ( Size > v669 )
                                      {
                                        goto LABEL_807;
                                      }
                                      LODWORD(pcchLength) = pcchLength + 1;
                                      if ( Size >= v669 )
                                      {
                                        v663 = v650;
                                        v662 = v566;
                                        goto LABEL_806;
                                      }
                                    }
                                    v643 = (int)puResult;
                                    goto LABEL_818;
                                  }
LABEL_806:
                                  if ( v646 != v645 )
                                  {
LABEL_807:
                                    v632 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_824;
                                  }
                                }
                                else
                                {
                                  LODWORD(uAugend) = 0;
                                  v663 = v634;
                                  v662 = v566;
                                }
                                v651 = 0LL;
                                v681 = 0LL;
                                if ( (_DWORD)v711 )
                                {
                                  v652 = GetProcessHeap();
                                  v653 = v682;
                                  v681 = (SIZE_T)HeapAlloc(v652, 8u, v682);
                                  v651 = (void *)v681;
                                  if ( !v681 )
                                  {
                                    v632 = STATUS_NO_MEMORY;
                                    goto LABEL_824;
                                  }
                                  LODWORD(uAugend) = 0;
                                }
                                else
                                {
                                  v653 = v682;
                                }
                                if ( v642 )
                                {
                                  memcpy_0(v651, v642, v653);
                                }
                                v658 = (_DWORD *)v681;
                                v654 = pcchLength;
                                v668 = pcchLength;
                                v632 = (int)uAugend;
                                v643 = (int)puResult;
                                goto LABEL_819;
                              }
LABEL_822:
                              v632 = STATUS_DATA_ERROR;
                            }
                          }
                        }
LABEL_823:
                        v663 = v634;
                        v662 = v566;
                        goto LABEL_824;
                      }
LABEL_747:
                      v566 = v662;
                      goto LABEL_751;
                    }
                    *(_QWORD *)(v665 + 40) = v573;
                    memcpy_0(v573, (const void *)v667, (size_t)uAugend);
                    v565 = v665;
                  }
                  else
                  {
                    *(_DWORD *)(v565 + 32) = 0;
                    *(_QWORD *)(v565 + 40) = 0LL;
                  }
                  v662 = (unsigned int *)v565;
                  v547 = 0;
                  ullAugend = (ULONGLONG)v416;
                  goto LABEL_747;
                }
              }
              else
              {
                v543 = GetLastError();
                v544 = v543 < 0;
                if ( v543 > 0 )
                {
                  v543 = (unsigned __int16)v543 | 0x80070000;
                  v544 = v543 < 0;
                }
                if ( !v544 )
                {
                  LODWORD(uAugend) = -2147467259;
                  goto LABEL_826;
                }
              }
              if ( v543 == -805306333 )
              {
                v485 = -2147024774;
                goto LABEL_633;
              }
              if ( v543 < 0 )
              {
                LODWORD(uAugend) = v543;
                goto LABEL_826;
              }
              v546 = (unsigned int)uAugend;
              goto LABEL_705;
            }
            v485 = -805306345;
            v416 = 0LL;
LABEL_633:
            if ( !v405 )
            {
LABEL_635:
              if ( v417 )
              {
                v508 = (void *)*((_QWORD *)v417 + 1);
                if ( v508 )
                {
                  v509 = GetProcessHeap();
                  HeapFree(v509, 0, v508);
                  *((_QWORD *)v417 + 1) = 0LL;
                }
                v510 = (void *)*((_QWORD *)v417 + 3);
                if ( v510 )
                {
                  v511 = GetProcessHeap();
                  HeapFree(v511, 0, v510);
                  *((_QWORD *)v417 + 3) = 0LL;
                }
                v512 = (void *)*((_QWORD *)v417 + 5);
                if ( v512 )
                {
                  v513 = GetProcessHeap();
                  HeapFree(v513, 0, v512);
                  *((_QWORD *)v417 + 5) = 0LL;
                }
                v514 = GetProcessHeap();
                HeapFree(v514, 0, v417);
              }
              if ( v418 )
              {
                v515 = GetProcessHeap();
                HeapFree(v515, 0, v418);
              }
              if ( v416 )
              {
                v516 = GetProcessHeap();
                HeapFree(v516, 0, v416);
              }
              if ( v662 )
              {
                v517 = (void *)*((_QWORD *)v662 + 1);
                if ( v517 )
                {
                  v518 = GetProcessHeap();
                  HeapFree(v518, 0, v517);
                  *((_QWORD *)v662 + 1) = 0LL;
                }
                v519 = (void *)*((_QWORD *)v662 + 3);
                if ( v519 )
                {
                  v520 = GetProcessHeap();
                  HeapFree(v520, 0, v519);
                  *((_QWORD *)v662 + 3) = 0LL;
                }
                v521 = (void *)*((_QWORD *)v662 + 5);
                if ( v521 )
                {
                  v522 = GetProcessHeap();
                  HeapFree(v522, 0, v521);
                  *((_QWORD *)v662 + 5) = 0LL;
                }
                v523 = GetProcessHeap();
                HeapFree(v523, 0, v662);
              }
              if ( v663 )
              {
                v524 = GetProcessHeap();
                HeapFree(v524, 0, v663);
              }
              v1 = v658;
              if ( v485 >= 0 )
              {
                if ( v668 )
                {
                  if ( v658 )
                  {
                    uAugend = (size_t *)v658;
                    if ( RtlULongLongAdd((ULONGLONG)v658, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                    {
                      v528 = (int *)uAugend;
                      if ( !*v658 )
                      {
                        v528 = 0LL;
                      }
                      if ( *v658 == v527 && *v528 >= 0 && v526 > 1 )
                      {
                        uAugend = (size_t *)v658;
                        if ( RtlULongLongAdd((ULONGLONG)v658, v525, (ULONGLONG *)&uAugend) >= 0
                          && RtlULongLongAdd((ULONGLONG)uAugend, (unsigned int)*v658, (ULONGLONG *)&uAugend) >= 0 )
                        {
                          RtlULongLongAdd((ULONGLONG)uAugend, v655, (ULONGLONG *)&uAugend);
                        }
                      }
                    }
                  }
                }
              }
              v33 = Src;
              v37 = v691;
              goto LABEL_498;
            }
LABEL_634:
            v507 = GetProcessHeap();
            HeapFree(v507, 0, v405);
            goto LABEL_635;
          }
        }
      }
    }
    else
    {
      v530 = STATUS_INVALID_PARAMETER;
    }
    v690 = v417;
    v674 = v405;
    v673 = (ULONGLONG)v418;
    LODWORD(v711) = v529;
LABEL_669:
    v419 = v530;
    LODWORD(uAugend) = 0;
    goto LABEL_632;
  }
LABEL_506:
  v2 = v685;
  v699 = (int *)v702;
  v682 = (SIZE_T)v1;
LABEL_838:
  v0 = v695;
LABEL_839:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v682);
  if ( v9 >= 0 )
  {
    if ( v2 != 4 )
    {
LABEL_847:
      v9 = -1073418210;
      goto LABEL_851;
    }
    v9 = (int)v1;
    v0 = *v699;
  }
  else
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_847;
    }
  }
LABEL_851:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v699);
  if ( v9 >= 0 )
  {
    return v0 == 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    330LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v9);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    332LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v9,
    (unsigned __int64)"Failed reading SLPolicy_FileExplorer_Recommendations_Available",
    v657);
  return 0;
}
