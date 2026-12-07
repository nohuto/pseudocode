/*
 * XREFs of sub_1405699C0
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreeToNPagedLookasideList
 *     KeAreAllApcsDisabled
 *     KeAreApcsDisabled
 *     KeBugCheck
 *     KeCheckProcessorGroupAffinity
 *     KeGetEffectiveIrql
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeVerifyGroupAffinity
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetNtDdiVersion
 *     KiGetSs
 *     KiGetTr
 *     memmove
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_140578B7C
 *     sub_140578C6C
 *     sub_140579D74
 *     sub_140C84E10
 *     sub_140C867A8
 *     sub_140C8702C
 *     sub_140C8703C
 *     sub_140C87338
 *     sub_140C879D0
 *     sub_140C9383C
 */

__int64 __fastcall sub_1405699C0(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // rsi
  int v6; // ecx
  int v7; // edi
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 v13; // rax
  SIZE_T v14; // r15
  char *Pool2; // rax
  char *v16; // r14
  char *v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rsi
  int v20; // eax
  unsigned __int64 v21; // rax
  unsigned __int128 v22; // rax
  __int64 v23; // r14
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rax
  unsigned __int128 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned int *v30; // rax
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r10
  int v33; // ecx
  unsigned int v34; // ecx
  int n; // r12d
  int v36; // eax
  __int64 v37; // r8
  unsigned int v38; // r9d
  char *v39; // r13
  __int64 v40; // rdx
  __int64 v41; // r10
  __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int128 v44; // rax
  unsigned __int64 v45; // rbx
  int v46; // eax
  unsigned int v47; // r9d
  unsigned int v48; // ecx
  int v49; // r8d
  __int64 v50; // r10
  bool v51; // zf
  int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  __int64 v59; // rcx
  unsigned int v60; // edx
  int v61; // eax
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // r8
  int v64; // r10d
  _QWORD *v65; // r14
  __int64 v66; // r8
  _QWORD *v67; // r9
  const char *v68; // rax
  int v69; // r11d
  __int64 v70; // r15
  unsigned __int64 v71; // rbx
  unsigned int v72; // r10d
  __int64 v73; // rax
  __int64 v74; // rbx
  unsigned __int128 v75; // rax
  unsigned int v76; // r8d
  unsigned __int64 v77; // rax
  __int64 v78; // rax
  unsigned __int64 i23; // rax
  unsigned int v80; // ebx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  unsigned __int8 v84; // r13
  unsigned __int64 v85; // r14
  unsigned __int64 v86; // r15
  int v87; // eax
  __int64 v88; // rcx
  int v89; // ecx
  __int64 v90; // rcx
  __int64 v91; // r10
  __int64 v92; // r8
  _QWORD *v93; // rdx
  unsigned __int64 v94; // r9
  int v95; // ecx
  __int64 v96; // rax
  unsigned int v97; // r8d
  unsigned int v98; // edx
  char *v99; // r8
  char *v100; // r9
  __int64 v101; // rcx
  __int64 v102; // rax
  char v103; // cl
  char v104; // al
  __int64 v105; // rdx
  __int64 v106; // r8
  unsigned __int8 v107; // r14
  unsigned __int64 v108; // rbx
  __int64 v109; // r12
  unsigned __int64 v110; // r15
  int v111; // eax
  __int64 v112; // rcx
  int v113; // ecx
  __int64 v114; // rcx
  __int64 v115; // r10
  __int64 v116; // r8
  _QWORD *v117; // rdx
  unsigned __int64 v118; // r9
  int v119; // ecx
  __int64 v120; // rax
  unsigned int *v121; // r15
  unsigned __int64 v122; // r12
  unsigned __int64 v123; // r13
  __int64 v124; // r14
  _QWORD *v125; // r8
  const char *v126; // rax
  __int64 v127; // r9
  unsigned __int64 v128; // r11
  unsigned __int64 v129; // rbx
  unsigned int v130; // r10d
  __int64 v131; // rax
  __int64 v132; // rbx
  unsigned __int128 v133; // rax
  unsigned int v134; // edx
  unsigned __int64 v135; // rax
  __int64 v136; // rax
  unsigned __int64 i22; // rax
  unsigned int v138; // ebx
  __int64 v139; // rcx
  unsigned __int8 v140; // r12
  unsigned __int64 v141; // r14
  unsigned __int64 v142; // r13
  int v143; // eax
  __int64 v144; // rax
  int *v145; // rdx
  int v146; // ecx
  __int64 v147; // rcx
  __int64 v148; // r10
  __int64 v149; // r8
  _QWORD *v150; // rdx
  unsigned __int64 v151; // r9
  bool v152; // zf
  __int64 v153; // r15
  int v154; // ecx
  __int64 v155; // rax
  unsigned int v156; // ecx
  __int64 v157; // rbx
  int v158; // ecx
  __int64 v159; // rcx
  __int64 v160; // r10
  __int64 v161; // r8
  _QWORD *v162; // rdx
  unsigned __int64 v163; // r9
  int v164; // ecx
  __int64 v165; // rax
  int v166; // ecx
  __int64 v167; // rcx
  __int64 v168; // r10
  __int64 v169; // r8
  _QWORD *v170; // rdx
  unsigned __int64 v171; // r9
  int v172; // ecx
  __int64 v173; // rax
  _QWORD *v174; // r14
  __int64 v175; // r8
  _QWORD *v176; // r9
  const char *v177; // rax
  int v178; // r10d
  __int64 v179; // r15
  unsigned __int64 v180; // rbx
  unsigned int v181; // r11d
  __int64 v182; // rax
  __int64 v183; // rbx
  unsigned __int128 v184; // rax
  unsigned int v185; // r8d
  unsigned __int64 v186; // rax
  __int64 v187; // rax
  unsigned __int64 i21; // rax
  unsigned int v189; // ebx
  __int64 v190; // rdx
  __int64 v191; // r8
  unsigned __int8 v192; // r15
  unsigned __int64 v193; // r14
  unsigned __int64 v194; // r13
  int v195; // eax
  __int16 v196; // ax
  __int64 v197; // rcx
  int (__fastcall *v198)(_WORD *, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _QWORD, __int64 *); // rax
  __int64 v199; // rcx
  int v200; // ecx
  __int64 v201; // rcx
  __int64 v202; // r10
  __int64 v203; // r8
  _QWORD *v204; // rdx
  unsigned __int64 v205; // r9
  __int64 v206; // rcx
  int v207; // ecx
  __int64 v208; // rcx
  __int64 v209; // r10
  __int64 v210; // r8
  _QWORD *v211; // rdx
  unsigned __int64 v212; // r9
  int v213; // ecx
  __int64 v214; // rax
  int v215; // ecx
  __int64 v216; // rax
  void (*v217)(void); // rax
  unsigned int i20; // ebx
  __int64 v219; // r9
  unsigned __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // r8
  unsigned __int64 v223; // rdx
  unsigned __int64 v224; // rcx
  int v225; // ecx
  __int64 v226; // rcx
  __int64 v227; // r10
  __int64 v228; // r8
  _QWORD *v229; // rdx
  unsigned __int64 v230; // r9
  int v231; // ecx
  __int64 v232; // rax
  int v233; // ecx
  __int64 v234; // rcx
  unsigned __int64 v235; // rax
  unsigned __int128 v236; // rax
  void (__fastcall *v237)(__int64, __int64); // rax
  unsigned int v238; // r13d
  __int64 v239; // rbx
  unsigned int v240; // ecx
  unsigned __int8 v241; // r14
  volatile signed __int8 **v242; // r8
  volatile signed __int8 *v243; // rdx
  __int64 v244; // rdi
  unsigned __int64 v245; // rbx
  __int64 v246; // r12
  _BYTE *v247; // rax
  _BYTE *v248; // rbx
  char v249; // cl
  int *v250; // rcx
  int v251; // ecx
  __int64 v252; // rcx
  __int64 v253; // r10
  __int64 v254; // r8
  _QWORD *v255; // rdx
  unsigned __int64 v256; // r9
  int v257; // ecx
  __int64 v258; // rax
  __int64 v259; // rcx
  __int64 v260; // rax
  int *v261; // rcx
  int v262; // ecx
  __int64 v263; // rcx
  __int64 v264; // r10
  __int64 v265; // r8
  _QWORD *v266; // rdx
  unsigned __int64 v267; // r9
  int *v268; // rcx
  int v269; // ecx
  __int64 v270; // rcx
  __int64 v271; // r10
  _QWORD *v272; // rdx
  unsigned __int64 v273; // r9
  int v274; // ecx
  __int64 v275; // rax
  unsigned int v276; // r13d
  int v277; // r13d
  void (__fastcall *v278)(_QWORD, __int64); // rax
  unsigned int v279; // r13d
  __int64 v280; // rbx
  unsigned int v281; // ecx
  unsigned __int8 v282; // r15
  _QWORD **v283; // r12
  _QWORD *v284; // r14
  int *v285; // rdi
  unsigned __int64 v286; // rbx
  int v287; // ecx
  __int64 v288; // rcx
  __int64 v289; // r10
  __int64 v290; // r8
  _QWORD *v291; // rdx
  unsigned __int64 v292; // r9
  int v293; // ecx
  __int64 v294; // rax
  __int64 v295; // rcx
  _QWORD **v296; // r13
  _QWORD *v297; // r14
  unsigned __int8 v298; // r12
  int v299; // edi
  int *v300; // r15
  unsigned __int8 v301; // r12
  char *v302; // rbx
  int v303; // ecx
  __int64 v304; // rcx
  __int64 v305; // r11
  __int64 v306; // r8
  _QWORD *v307; // r9
  unsigned __int64 v308; // r10
  int v309; // ecx
  __int64 v310; // rax
  unsigned int v311; // eax
  _QWORD *v312; // r14
  __int64 v313; // r8
  _QWORD *v314; // r9
  const char *v315; // rax
  int v316; // r10d
  __int64 v317; // r15
  unsigned __int64 v318; // rbx
  unsigned int v319; // r11d
  __int64 v320; // rax
  __int64 v321; // rbx
  unsigned __int128 v322; // rax
  unsigned int v323; // r8d
  unsigned __int64 v324; // rax
  __int64 v325; // rax
  unsigned __int64 i19; // rax
  unsigned int v327; // ebx
  __int64 v328; // rdx
  __int64 v329; // r8
  unsigned __int8 v330; // r15
  unsigned __int64 v331; // r14
  unsigned __int64 v332; // r13
  int v333; // eax
  __int64 v334; // rcx
  int v335; // ecx
  __int64 v336; // rcx
  __int64 v337; // r10
  __int64 v338; // r8
  _QWORD *v339; // rdx
  unsigned __int64 v340; // r9
  int v341; // ecx
  __int64 v342; // rax
  __int64 v343; // r15
  __int64 v344; // r14
  unsigned __int64 v345; // rax
  __int64 v346; // rcx
  unsigned __int64 v347; // rbx
  int v348; // ecx
  __int64 v349; // rcx
  __int64 v350; // r10
  __int64 v351; // r8
  _QWORD *v352; // rdx
  unsigned __int64 v353; // r9
  int v354; // ecx
  __int64 v355; // rax
  unsigned __int64 v356; // rcx
  int v357; // ecx
  __int64 v358; // rcx
  __int64 v359; // r10
  __int64 v360; // r8
  _QWORD *v361; // rdx
  unsigned __int64 v362; // r9
  __int64 v363; // rax
  int v364; // ecx
  _QWORD *v365; // r14
  __int64 v366; // r8
  _QWORD *v367; // r9
  const char *v368; // rax
  int v369; // r10d
  __int64 v370; // r15
  unsigned __int64 v371; // rbx
  unsigned int v372; // r11d
  __int64 v373; // rax
  __int64 v374; // rbx
  unsigned __int128 v375; // rax
  unsigned int v376; // r8d
  unsigned __int64 v377; // rax
  __int64 v378; // rax
  unsigned __int64 i1; // rax
  unsigned int v380; // ebx
  __int64 v381; // rdx
  __int64 v382; // r8
  unsigned __int8 v383; // r15
  unsigned __int64 v384; // r14
  unsigned __int64 v385; // r13
  int v386; // eax
  __int64 **v387; // r12
  unsigned int v388; // eax
  char *v389; // rdi
  __int64 v390; // r13
  char *v391; // rbx
  __int64 v392; // r15
  __int64 v393; // r14
  _QWORD *v394; // rcx
  int v395; // edx
  __int64 v396; // r8
  char v397; // al
  __int64 v398; // rax
  __int64 v399; // rax
  int v400; // ecx
  __int64 v401; // rcx
  __int64 v402; // r10
  __int64 v403; // r8
  _QWORD *v404; // rdx
  unsigned __int64 v405; // r9
  __int64 v406; // rcx
  int v407; // ecx
  __int64 v408; // rcx
  __int64 v409; // r10
  __int64 v410; // r8
  _QWORD *v411; // rdx
  unsigned __int64 v412; // r9
  int v413; // ecx
  __int64 v414; // rax
  int v415; // ecx
  __int64 v416; // rax
  __int64 v417; // r8
  __int16 v418; // ax
  __int64 v419; // rcx
  int (__fastcall *v420)(_WORD *, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _QWORD, __int64 *); // rax
  unsigned __int64 v421; // r12
  __int64 v422; // rax
  unsigned int v423; // r14d
  __int64 v424; // rdx
  unsigned __int64 v425; // rbx
  __int64 v426; // rax
  unsigned int v427; // r9d
  unsigned __int64 v428; // r8
  unsigned __int64 v429; // r9
  _QWORD *v430; // r14
  __int64 v431; // r9
  _QWORD *v432; // r10
  const char *v433; // rax
  int v434; // r11d
  __int64 v435; // r15
  unsigned __int64 v436; // r8
  unsigned int v437; // ebx
  __int64 v438; // rax
  __int64 v439; // r8
  unsigned __int128 v440; // rax
  unsigned int v441; // r9d
  unsigned __int64 v442; // rax
  __int64 v443; // rax
  unsigned __int64 i5; // rax
  unsigned int v445; // r9d
  const char *v446; // rbx
  unsigned __int8 v447; // dl
  unsigned int v448; // r8d
  unsigned __int64 v449; // rcx
  const char *v450; // r10
  int v451; // r11d
  const char *v452; // rax
  __int64 v453; // r15
  const char *v454; // rcx
  unsigned int v455; // r14d
  unsigned __int64 v456; // r8
  __int64 v457; // rax
  __int64 v458; // r8
  signed __int64 v459; // rcx
  unsigned int v460; // r9d
  unsigned __int64 v461; // rax
  __int64 v462; // rax
  unsigned __int64 i6; // rax
  __int64 v464; // rax
  int v465; // ecx
  __int64 v466; // rcx
  __int64 v467; // r10
  _QWORD *v468; // rdx
  unsigned __int64 v469; // r9
  _QWORD *v470; // rcx
  int v471; // edx
  __int64 v472; // r9
  char v473; // al
  __int64 v474; // rax
  __int64 v475; // rcx
  int v476; // ecx
  __int64 v477; // rcx
  __int64 v478; // r10
  __int64 v479; // r8
  _QWORD *v480; // rdx
  unsigned __int64 v481; // r9
  int v482; // ecx
  __int64 v483; // rax
  _QWORD *v484; // r14
  _QWORD *v485; // r9
  int v486; // r10d
  const char *v487; // rax
  __int64 v488; // r15
  unsigned __int64 v489; // rbx
  unsigned int v490; // r11d
  __int64 v491; // rax
  __int64 v492; // rbx
  unsigned __int128 v493; // rax
  unsigned int v494; // r8d
  unsigned __int64 v495; // rax
  __int64 v496; // rax
  unsigned __int64 i7; // rax
  unsigned int v498; // ebx
  __int64 v499; // rdx
  __int64 v500; // r8
  unsigned __int8 v501; // r15
  unsigned __int64 v502; // r14
  unsigned __int64 v503; // r13
  int v504; // eax
  unsigned int v505; // r9d
  const char *v506; // r14
  const char *v507; // r10
  int v508; // r11d
  const char *v509; // rax
  __int64 v510; // r15
  const char *v511; // rcx
  unsigned __int64 v512; // r8
  unsigned int v513; // ebx
  __int64 v514; // rax
  __int64 v515; // r8
  unsigned __int128 v516; // rax
  unsigned int v517; // r9d
  unsigned __int64 v518; // rax
  __int64 v519; // rax
  unsigned __int64 i8; // rax
  __int64 v521; // rcx
  int v522; // ecx
  __int64 v523; // rcx
  __int64 v524; // r10
  __int64 v525; // r8
  _QWORD *v526; // rdx
  unsigned __int64 v527; // r9
  int v528; // ecx
  __int64 v529; // rax
  __int64 v530; // rax
  unsigned int v531; // r8d
  int v532; // ecx
  __int64 v533; // rcx
  __int64 v534; // r10
  __int64 v535; // r8
  _QWORD *v536; // rdx
  unsigned __int64 v537; // r9
  int v538; // ecx
  __int64 v539; // rax
  _QWORD *v540; // r14
  void (__fastcall *v541)(_QWORD, __int64); // rax
  __int64 v542; // rbx
  unsigned __int64 v543; // r12
  unsigned int v544; // ecx
  void (__fastcall *v545)(__int64, _QWORD); // rax
  _QWORD **v546; // r9
  _QWORD *v547; // r12
  _QWORD *v548; // r8
  __int64 v549; // rdx
  __int64 v550; // rax
  _QWORD **v551; // r13
  _QWORD *v552; // r14
  int v553; // r12d
  unsigned int v554; // edx
  unsigned __int8 v555; // al
  __int64 v556; // r15
  unsigned __int8 v557; // di
  char *v558; // rbx
  __int64 v559; // rcx
  int *v560; // rcx
  int v561; // ecx
  __int64 v562; // rcx
  __int64 v563; // r10
  __int64 v564; // r8
  _QWORD *v565; // rdx
  unsigned __int64 v566; // r9
  int v567; // ecx
  __int64 v568; // rax
  _QWORD **v569; // r10
  _QWORD *v570; // r9
  _QWORD *v571; // rax
  _QWORD *v572; // r15
  __int64 v573; // rbx
  void (__fastcall *v574)(_QWORD, __int64); // rax
  unsigned int v575; // ecx
  unsigned __int8 v576; // r14
  volatile signed __int8 **v577; // r8
  volatile signed __int8 *v578; // rdx
  _QWORD **v579; // r12
  _QWORD *v580; // r15
  __int64 v581; // rax
  int *v582; // rdi
  char *v583; // rcx
  __int64 v584; // rbx
  int v585; // ecx
  __int64 v586; // rcx
  __int64 v587; // r10
  __int64 v588; // r8
  _QWORD *v589; // rdx
  unsigned __int64 v590; // r9
  int v591; // ecx
  __int64 v592; // rax
  _QWORD **v593; // r12
  __int64 v594; // rcx
  __int64 v595; // rdx
  unsigned int **v596; // rax
  __int64 v597; // rcx
  __int64 v598; // r13
  _QWORD *v599; // rax
  __int64 v600; // r8
  unsigned __int64 v601; // rax
  __int64 v602; // rcx
  int v603; // ebx
  unsigned __int64 v604; // rax
  unsigned __int128 v605; // rax
  unsigned __int64 v606; // r14
  __int64 v607; // rax
  __int64 v608; // r11
  int v609; // r10d
  _QWORD *v610; // r8
  unsigned __int64 v611; // r9
  unsigned __int64 v612; // rax
  unsigned __int128 v613; // rax
  unsigned __int64 v614; // rax
  unsigned __int128 v615; // rax
  unsigned __int64 v616; // rdx
  unsigned int v617; // ebx
  _QWORD *v618; // r8
  unsigned __int64 v619; // r9
  unsigned __int64 v620; // rax
  unsigned __int128 v621; // rax
  unsigned __int64 v622; // rax
  unsigned __int128 v623; // rax
  unsigned __int64 v624; // rdx
  __int64 v625; // rbx
  _QWORD *v626; // rdx
  unsigned int v627; // r14d
  unsigned int v628; // eax
  __int64 v629; // rcx
  unsigned __int64 v630; // r15
  unsigned int v631; // r14d
  _QWORD *v632; // r12
  int *v633; // rdi
  unsigned __int64 v634; // r10
  int v635; // r8d
  int v636; // edx
  int v637; // ecx
  int v638; // ecx
  __int64 v639; // rcx
  __int64 v640; // r10
  __int64 v641; // r8
  _QWORD *v642; // rdx
  unsigned __int64 v643; // r9
  int v644; // ecx
  __int64 v645; // rax
  unsigned __int64 v646; // rax
  unsigned __int128 v647; // rax
  int v648; // ecx
  int v649; // ecx
  int v650; // ecx
  int v651; // ecx
  int v652; // ecx
  char *v653; // rbx
  unsigned int v654; // r14d
  int v655; // r13d
  _QWORD *v656; // rcx
  int v657; // edx
  __int64 v658; // r8
  char v659; // al
  __int64 v660; // rax
  __int64 v661; // rcx
  int v662; // ecx
  __int64 v663; // rcx
  __int64 v664; // r10
  __int64 v665; // r8
  _QWORD *v666; // rdx
  unsigned __int64 v667; // r9
  int v668; // ecx
  __int64 v669; // rax
  __int64 (__fastcall *v670)(_QWORD, __int64); // rax
  __int64 v671; // r15
  char *v672; // rdi
  char *v673; // rbx
  int v674; // r12d
  __int64 v675; // r14
  _QWORD *v676; // rcx
  int v677; // edx
  __int64 v678; // r8
  char v679; // al
  __int64 v680; // rax
  __int64 v681; // rax
  int v682; // ecx
  __int64 v683; // rcx
  __int64 v684; // r10
  __int64 v685; // r8
  _QWORD *v686; // rdx
  unsigned __int64 v687; // r9
  int v688; // ecx
  __int64 v689; // rax
  __int64 (__fastcall *v690)(__int64); // rax
  __int64 v691; // r13
  ULONG_PTR *v692; // rax
  ULONG_PTR v693; // rbx
  int *v694; // rcx
  __int64 v695; // rax
  __int64 v696; // rax
  __int64 v697; // rax
  int v698; // ecx
  __int64 v699; // rcx
  __int64 v700; // r10
  __int64 v701; // r8
  _QWORD *v702; // rdx
  unsigned __int64 v703; // r9
  int v704; // ecx
  __int64 v705; // rax
  __int64 (__fastcall *v706)(ULONG_PTR, char *); // rax
  unsigned int *v707; // rax
  ULONG_PTR v708; // r15
  unsigned int v709; // r11d
  unsigned int v710; // r14d
  unsigned int *v711; // r12
  int v712; // ecx
  int v713; // ecx
  unsigned int *v714; // rax
  __int64 v715; // r8
  __int64 v716; // rdx
  unsigned int v717; // ebx
  unsigned int v718; // ecx
  int v719; // r9d
  __int64 v720; // r10
  __int64 v721; // r9
  __int64 v722; // rax
  int v723; // eax
  int v724; // eax
  char **v725; // rbx
  __int64 v726; // rcx
  __int64 v727; // rdx
  char *v728; // rdx
  __int64 v729; // r9
  ULONG_PTR v730; // rax
  __int64 v731; // rdx
  int v732; // eax
  __int64 (__fastcall *v733)(ULONG_PTR, __int64, _QWORD, unsigned int *); // rax
  __int64 v734; // rax
  __int64 v735; // rdx
  unsigned int v736; // ecx
  __int64 (__fastcall *v737)(ULONG_PTR, __int64, __int64, unsigned int *); // rax
  __int64 v738; // rdx
  unsigned int v739; // eax
  __int64 v740; // rax
  unsigned int v741; // ecx
  __int64 (__fastcall *v742)(ULONG_PTR); // rax
  __int64 v743; // rbx
  int v744; // ecx
  __int64 v745; // rcx
  __int64 v746; // r10
  __int64 v747; // r8
  _QWORD *v748; // rdx
  unsigned __int64 v749; // r9
  int v750; // ecx
  __int64 v751; // rax
  __int64 v752; // rcx
  __int64 v753; // rax
  int v754; // r8d
  __int64 v755; // r15
  unsigned int v756; // eax
  __int64 v757; // rbx
  int v758; // eax
  unsigned int v759; // ecx
  __int64 v760; // r9
  bool v761; // cf
  _QWORD *v762; // rax
  int v763; // r8d
  unsigned __int64 v764; // rdx
  int v765; // r14d
  __int64 v766; // r11
  _QWORD *v767; // rdi
  _DWORD *v768; // rsi
  __int64 v769; // r13
  __int64 v770; // rdx
  _QWORD *v771; // r15
  int v772; // ecx
  _QWORD *v773; // rax
  _QWORD *v774; // r9
  const char *v775; // rax
  int v776; // r14d
  __int64 v777; // r12
  __int64 v778; // r8
  unsigned int v779; // r10d
  __int64 v780; // rax
  __int64 v781; // r8
  unsigned __int128 v782; // rax
  unsigned int v783; // edx
  unsigned __int64 v784; // rax
  __int64 v785; // rax
  unsigned __int64 i11; // rax
  _DWORD *v787; // rbx
  ULONG_PTR v788; // r14
  _BYTE *v789; // rbx
  unsigned int v790; // r9d
  _QWORD *v791; // r15
  _DWORD *v792; // r13
  int v793; // ecx
  __int64 v794; // rdx
  _QWORD *v795; // rax
  _QWORD *v796; // r10
  const char *v797; // rax
  int v798; // r11d
  __int64 v799; // r12
  unsigned __int64 v800; // rcx
  ULONG_PTR v801; // r8
  unsigned int v802; // r14d
  __int64 v803; // rax
  __int64 v804; // r8
  unsigned __int128 v805; // rax
  unsigned __int64 v806; // r9
  unsigned __int64 v807; // rax
  __int64 v808; // rax
  ULONG_PTR i12; // rax
  __int64 v810; // r15
  unsigned int v811; // eax
  __int64 v812; // r14
  int v813; // ecx
  unsigned int v814; // eax
  __int64 v815; // r8
  int v816; // edx
  unsigned __int64 v817; // rcx
  int v818; // ebx
  __int64 v819; // r15
  int v820; // ecx
  _QWORD *v821; // rax
  __int64 v822; // rdx
  __int64 v823; // r13
  unsigned int v824; // r12d
  int v825; // r11d
  __int64 v826; // rbx
  const char *v827; // rax
  unsigned int v828; // r10d
  __int64 v829; // rax
  __int64 v830; // r8
  unsigned __int128 v831; // rax
  unsigned __int64 v832; // rax
  __int64 v833; // rax
  ULONG_PTR i13; // rax
  _DWORD *v835; // rbx
  ULONG_PTR v836; // r12
  __int64 v837; // r15
  __int64 v838; // rax
  int v839; // ecx
  _QWORD *v840; // rax
  _QWORD *v841; // rax
  ULONG_PTR v842; // r15
  __int64 v843; // rax
  unsigned __int16 v844; // r10
  int v845; // ecx
  __int64 v846; // rcx
  __int64 v847; // r11
  _QWORD *v848; // rdx
  unsigned __int64 v849; // r9
  __int64 v850; // rax
  int v851; // ecx
  unsigned int *v852; // r13
  __int64 v853; // r11
  unsigned int v854; // ecx
  _BYTE *v855; // rbx
  unsigned int *v856; // r14
  __int64 v857; // r8
  unsigned int v858; // edx
  unsigned int v859; // r9d
  unsigned int v860; // edx
  unsigned int v861; // eax
  __int64 v862; // rax
  unsigned int v863; // r14d
  unsigned int v864; // r12d
  unsigned int v865; // r14d
  unsigned int *v866; // rax
  unsigned int *v867; // r15
  ULONG_PTR v868; // r8
  unsigned int v869; // eax
  unsigned int v870; // ecx
  __int64 v871; // rcx
  __int64 v872; // r10
  __int64 v873; // r8
  _QWORD *v874; // rdx
  unsigned __int64 v875; // r9
  int v876; // ecx
  __int64 v877; // rax
  unsigned int *v878; // rax
  unsigned int v879; // eax
  unsigned int v880; // ecx
  __int64 v881; // rcx
  __int64 v882; // r10
  __int64 v883; // r8
  _QWORD *v884; // rdx
  unsigned __int64 v885; // r9
  int v886; // ecx
  __int64 v887; // rax
  int v888; // r9d
  _QWORD *v889; // r12
  int v890; // ecx
  __int64 v891; // rcx
  __int64 v892; // r10
  __int64 v893; // r8
  _QWORD *v894; // rdx
  unsigned __int64 v895; // r9
  int v896; // ecx
  __int64 v897; // rax
  int v898; // ecx
  __int64 v899; // rcx
  __int64 v900; // r10
  _QWORD *v901; // rdx
  unsigned __int64 v902; // r9
  unsigned int *v903; // r11
  int v904; // ecx
  __int64 v905; // rcx
  __int64 v906; // r10
  _QWORD *v907; // rdx
  unsigned __int64 v908; // r9
  int v909; // edx
  __int64 v910; // r15
  unsigned int v911; // ecx
  int v912; // ecx
  unsigned int v913; // eax
  __int64 v914; // r8
  int v915; // edx
  unsigned __int64 v916; // rcx
  int v917; // ebx
  __int64 v918; // rdx
  _QWORD *v919; // rax
  int v920; // ecx
  __int64 v921; // r8
  unsigned int *v922; // r15
  unsigned __int64 v923; // rcx
  unsigned __int64 i14; // rax
  ULONG_PTR v925; // rax
  __int64 *v926; // rbx
  __int64 v927; // rax
  __int64 *v928; // r8
  __int64 v929; // r13
  __int64 v930; // rdx
  _DWORD *v931; // rax
  __int64 v932; // rcx
  unsigned int *v933; // r12
  _DWORD *v934; // r11
  int v935; // r15d
  unsigned int v936; // ecx
  _WORD *v937; // rax
  char *v938; // rdx
  int v939; // r10d
  char *v940; // r9
  char *v941; // r8
  char *v942; // r11
  char *v943; // rbx
  char v944; // cl
  char v945; // al
  int v946; // ecx
  __int16 v947; // cx
  unsigned int v948; // edx
  char *v949; // r8
  __int64 v950; // rcx
  __int64 v951; // rax
  char v952; // cl
  char v953; // al
  int v954; // r8d
  char *v955; // rdx
  char v956; // cl
  char v957; // al
  int v958; // r8d
  char *v959; // rdx
  char v960; // cl
  char v961; // al
  ULONG_PTR v962; // r10
  __int64 v963; // rdx
  unsigned int v964; // r14d
  unsigned int *v965; // r9
  unsigned int v966; // r14d
  unsigned int v967; // eax
  unsigned int v968; // ecx
  unsigned int v969; // r12d
  unsigned int v970; // r9d
  _QWORD *v971; // rbx
  __int64 v972; // r10
  unsigned int v973; // edx
  char *v974; // r10
  unsigned __int64 v975; // r8
  _QWORD *v976; // r10
  int v977; // r14d
  const char *v978; // rax
  __int64 v979; // r15
  unsigned __int64 v980; // rcx
  unsigned __int64 v981; // r8
  unsigned int v982; // r11d
  __int64 v983; // rax
  __int64 v984; // r8
  unsigned __int128 v985; // rax
  unsigned int v986; // r9d
  unsigned __int64 v987; // rax
  __int64 v988; // rax
  unsigned __int64 i15; // rax
  unsigned int v990; // ecx
  unsigned int *v991; // rdx
  unsigned int *v992; // rax
  unsigned int v993; // r12d
  char v994; // r8
  unsigned int v995; // r15d
  __int64 v996; // r14
  int v997; // ecx
  ULONG_PTR v998; // rax
  __int64 v999; // rcx
  __int64 v1000; // r10
  __int64 v1001; // r8
  _QWORD *v1002; // rdx
  unsigned __int64 v1003; // r9
  int v1004; // ecx
  __int64 v1005; // rax
  _QWORD *v1006; // rbx
  unsigned int v1007; // r9d
  unsigned int i16; // edx
  ULONG_PTR v1009; // r8
  _QWORD *v1010; // r10
  int v1011; // r14d
  const char *v1012; // rax
  __int64 v1013; // r15
  unsigned __int64 v1014; // rcx
  unsigned __int64 v1015; // r8
  unsigned int v1016; // r11d
  __int64 v1017; // rax
  __int64 v1018; // r8
  unsigned __int128 v1019; // rax
  unsigned int v1020; // r9d
  unsigned __int64 v1021; // rax
  __int64 v1022; // rax
  unsigned __int64 i17; // rax
  unsigned int *v1024; // rbx
  unsigned int v1025; // edx
  unsigned int v1026; // r9d
  ULONG_PTR v1027; // r11
  ULONG_PTR v1028; // r8
  _QWORD *v1029; // r10
  int v1030; // r14d
  const char *v1031; // rax
  __int64 v1032; // r15
  ULONG_PTR v1033; // rcx
  unsigned __int64 v1034; // r8
  unsigned int v1035; // ebx
  __int64 v1036; // rax
  __int64 v1037; // r8
  unsigned __int128 v1038; // rax
  unsigned int v1039; // r9d
  unsigned __int64 v1040; // rax
  __int64 v1041; // rax
  unsigned __int64 i18; // rax
  unsigned int *v1043; // r9
  _QWORD *v1044; // r8
  unsigned __int64 v1045; // rax
  __int64 v1046; // rax
  char *v1047; // rdx
  char *v1048; // rbx
  unsigned int v1049; // r12d
  __int64 v1050; // r14
  __int64 v1051; // r15
  _QWORD *v1052; // rcx
  int v1053; // edx
  __int64 v1054; // r8
  char v1055; // al
  __int64 v1056; // rax
  __int64 v1057; // rax
  int v1058; // ecx
  __int64 v1059; // rcx
  __int64 v1060; // r10
  __int64 v1061; // r8
  _QWORD *v1062; // rdx
  unsigned __int64 v1063; // r9
  int v1064; // ecx
  __int64 v1065; // rax
  char *v1066; // rbx
  unsigned __int8 v1067; // r15
  __int64 i10; // r14
  _QWORD *v1069; // rcx
  int v1070; // edx
  __int64 v1071; // r8
  char v1072; // al
  __int64 v1073; // rax
  __int64 v1074; // rax
  int v1075; // ecx
  __int64 v1076; // rcx
  __int64 v1077; // r10
  __int64 v1078; // r8
  _QWORD *v1079; // rdx
  unsigned __int64 v1080; // r9
  int v1081; // ecx
  __int64 v1082; // rax
  char *v1083; // rbx
  __int64 i9; // r14
  _QWORD *v1085; // rcx
  int v1086; // edx
  __int64 v1087; // r8
  char v1088; // al
  __int64 v1089; // rax
  __int64 v1090; // rax
  int v1091; // ecx
  __int64 v1092; // rcx
  __int64 v1093; // r10
  __int64 v1094; // r8
  _QWORD *v1095; // rdx
  unsigned __int64 v1096; // r9
  int v1097; // ecx
  __int64 v1098; // rax
  int v1099; // eax
  int v1100; // ebx
  unsigned __int64 v1101; // rbx
  __int64 v1102; // rdx
  unsigned __int64 v1103; // r8
  __int64 v1104; // rcx
  int v1105; // ecx
  __int64 v1106; // rcx
  __int64 v1107; // r10
  _QWORD *v1108; // rdx
  unsigned __int64 v1109; // r9
  __int64 v1110; // r8
  unsigned __int64 v1111; // rcx
  unsigned int *v1112; // r11
  unsigned int *v1113; // rbx
  unsigned __int64 v1114; // r10
  char *v1115; // r12
  unsigned int v1116; // r9d
  unsigned __int64 v1117; // rdx
  __int64 v1118; // rax
  __int64 *v1119; // r15
  unsigned int v1120; // r14d
  _QWORD *v1121; // r9
  int v1122; // r10d
  const char *v1123; // rax
  unsigned __int64 v1124; // rbx
  unsigned __int64 v1125; // rcx
  unsigned __int64 v1126; // r8
  unsigned int v1127; // r11d
  __int64 v1128; // rax
  __int64 v1129; // r8
  unsigned __int128 v1130; // rax
  unsigned int v1131; // edx
  unsigned __int64 v1132; // rax
  __int64 v1133; // rax
  unsigned __int64 mm; // rax
  unsigned __int64 v1135; // r13
  __int64 v1136; // rcx
  unsigned __int8 v1137; // r14
  unsigned __int64 v1138; // rbx
  __int64 v1139; // r12
  unsigned __int64 v1140; // r15
  int v1141; // eax
  int v1142; // r11d
  int v1143; // ecx
  __int64 v1144; // rcx
  __int64 v1145; // r10
  __int64 v1146; // r8
  _QWORD *v1147; // rdx
  unsigned __int64 v1148; // r9
  int v1149; // ecx
  __int64 v1150; // rax
  unsigned __int64 v1151; // rcx
  _DWORD *v1152; // r15
  __int64 v1153; // r13
  __int64 v1154; // r12
  unsigned int v1155; // r14d
  __int64 *v1156; // r12
  unsigned __int64 v1157; // rcx
  __int64 v1158; // r9
  _QWORD *v1159; // r8
  unsigned __int64 v1160; // r11
  const char *v1161; // rax
  unsigned __int64 v1162; // rbx
  unsigned int v1163; // r10d
  __int64 v1164; // rax
  __int64 v1165; // rbx
  unsigned __int128 v1166; // rax
  unsigned int v1167; // edx
  unsigned __int64 v1168; // rax
  __int64 v1169; // rax
  unsigned __int64 nn; // rax
  unsigned int v1171; // ebx
  __int64 v1172; // rcx
  unsigned __int8 v1173; // r15
  unsigned __int64 v1174; // r14
  __int64 v1175; // r13
  unsigned __int64 v1176; // r12
  int v1177; // eax
  unsigned __int64 v1178; // rcx
  __int64 v1179; // rax
  int *v1180; // rcx
  int v1181; // ecx
  __int64 v1182; // rcx
  __int64 v1183; // r10
  __int64 v1184; // r8
  _QWORD *v1185; // rdx
  unsigned __int64 v1186; // r9
  int v1187; // ecx
  __int64 v1188; // rax
  __int64 v1189; // r10
  _QWORD *v1190; // r11
  int v1191; // ebx
  _QWORD *v1192; // r9
  __int64 v1193; // r15
  const char *v1194; // rax
  __int64 v1195; // r8
  unsigned int v1196; // r14d
  __int64 v1197; // rax
  __int64 v1198; // r8
  unsigned __int128 v1199; // rax
  unsigned int v1200; // r10d
  unsigned __int64 v1201; // rax
  __int64 v1202; // rax
  __int64 v1203; // rcx
  __int64 v1204; // rcx
  int v1205; // ecx
  __int64 v1206; // rcx
  __int64 v1207; // r10
  _QWORD *v1208; // rdx
  unsigned __int64 v1209; // r9
  __int64 v1210; // rax
  __int64 v1211; // rdx
  __int64 v1212; // rbx
  __int64 v1213; // rdx
  __int64 v1214; // r8
  __int64 v1215; // rcx
  int v1216; // ecx
  __int64 v1217; // rcx
  __int64 v1218; // r10
  _QWORD *v1219; // rdx
  unsigned __int64 v1220; // r9
  int v1221; // ecx
  __int64 v1222; // rcx
  __int64 v1223; // r10
  _QWORD *v1224; // rdx
  unsigned __int64 v1225; // r9
  _QWORD *v1226; // r14
  __int64 v1227; // r8
  _QWORD *v1228; // r9
  const char *v1229; // rax
  int v1230; // r10d
  __int64 v1231; // r15
  unsigned __int64 v1232; // rbx
  unsigned int v1233; // r11d
  __int64 v1234; // rax
  __int64 v1235; // rbx
  unsigned __int128 v1236; // rax
  char v1237; // r10
  __int64 v1238; // r8
  unsigned __int64 v1239; // rax
  __int64 v1240; // rax
  unsigned __int64 j; // rax
  unsigned int v1242; // ebx
  unsigned __int8 v1243; // r15
  unsigned __int64 v1244; // r14
  unsigned __int64 v1245; // r13
  int v1246; // eax
  __int64 v1247; // rcx
  int v1248; // ecx
  __int64 v1249; // rcx
  __int64 v1250; // r10
  int v1251; // ecx
  __int64 v1252; // rax
  __int64 v1253; // rcx
  unsigned __int8 v1254; // r14
  unsigned int *v1255; // rcx
  unsigned int *v1256; // rbx
  char v1257; // r15
  unsigned __int64 v1258; // r12
  __int64 v1259; // rdx
  char *v1260; // r8
  unsigned int *v1261; // r9
  __int64 v1262; // rcx
  __int64 v1263; // rax
  char v1264; // cl
  char v1265; // al
  int v1266; // ecx
  int v1267; // eax
  __int64 v1268; // rcx
  __int64 v1269; // r10
  __int64 v1270; // r8
  _QWORD *v1271; // rdx
  unsigned __int64 v1272; // r9
  int v1273; // ecx
  __int64 v1274; // rax
  int v1275; // ecx
  __int64 v1276; // rcx
  __int64 v1277; // r10
  __int64 v1278; // r8
  _QWORD *v1279; // rdx
  unsigned __int64 v1280; // r9
  int v1281; // ecx
  __int64 v1282; // rax
  __int64 v1283; // rcx
  unsigned __int8 v1284; // r15
  unsigned __int64 v1285; // rdx
  unsigned int *v1286; // rcx
  unsigned int *v1287; // rbx
  unsigned __int64 v1288; // r14
  unsigned __int64 v1289; // rcx
  unsigned __int64 v1290; // rax
  int v1291; // ecx
  __int64 v1292; // rcx
  __int64 v1293; // r10
  _QWORD *v1294; // rdx
  unsigned __int64 v1295; // r9
  _QWORD *v1296; // r14
  __int64 v1297; // r8
  _QWORD *v1298; // r9
  const char *v1299; // rax
  int v1300; // r10d
  __int64 v1301; // r15
  unsigned __int64 v1302; // rbx
  unsigned int v1303; // r11d
  __int64 v1304; // rax
  __int64 v1305; // rbx
  unsigned __int128 v1306; // rax
  unsigned int v1307; // r8d
  unsigned __int64 v1308; // rax
  __int64 v1309; // rax
  unsigned __int64 i; // rax
  unsigned int v1311; // ebx
  __int64 v1312; // rdx
  __int64 v1313; // r8
  unsigned __int8 CurrentIrql; // r15
  unsigned __int64 v1315; // r14
  unsigned __int64 v1316; // r13
  int v1317; // eax
  int v1318; // eax
  __int64 v1319; // rbx
  __int64 v1320; // rdx
  __int64 v1321; // rcx
  __int64 v1322; // rax
  __int64 v1323; // rcx
  int v1324; // ecx
  __int64 v1325; // rcx
  __int64 v1326; // r10
  __int64 v1327; // r8
  _QWORD *v1328; // rdx
  unsigned __int64 v1329; // r9
  __int64 v1330; // rcx
  int v1331; // ecx
  __int64 v1332; // rcx
  __int64 v1333; // r10
  __int64 v1334; // r8
  _QWORD *v1335; // rdx
  unsigned __int64 v1336; // r9
  int v1337; // ecx
  __int64 v1338; // rax
  int v1339; // ecx
  __int64 v1340; // rax
  __int64 v1341; // rdx
  __int64 v1342; // rcx
  __int64 v1343; // rax
  __int64 v1344; // rcx
  int v1345; // ecx
  __int64 v1346; // rcx
  __int64 v1347; // r10
  _QWORD *v1348; // rdx
  unsigned __int64 v1349; // r9
  __int64 v1350; // rbx
  __int64 v1351; // rcx
  __int64 v1352; // rbx
  int v1353; // r14d
  __int64 v1354; // rbx
  __int64 (__fastcall *v1355)(_QWORD, __int64); // rax
  int v1356; // r14d
  __int64 v1357; // rax
  __int64 v1358; // rdi
  unsigned __int64 v1359; // rbx
  int *v1360; // rdx
  int v1361; // ecx
  __int64 v1362; // rcx
  __int64 v1363; // r10
  __int64 v1364; // r8
  _QWORD *v1365; // rdx
  unsigned __int64 v1366; // r9
  int v1367; // ecx
  __int64 v1368; // rax
  char v1369; // r14
  int v1370; // ecx
  __int64 v1371; // rcx
  __int64 v1372; // r10
  __int64 v1373; // r8
  _QWORD *v1374; // rdx
  unsigned __int64 v1375; // r9
  int v1376; // ecx
  __int64 v1377; // rax
  __int64 v1378; // r15
  unsigned __int64 v1379; // r8
  int *v1380; // rdx
  unsigned __int64 v1381; // r9
  unsigned __int64 v1382; // rbx
  int v1383; // ecx
  __int64 v1384; // rcx
  __int64 v1385; // r10
  __int64 v1386; // r8
  _QWORD *v1387; // rdx
  unsigned __int64 v1388; // r9
  int v1389; // ecx
  __int64 v1390; // rax
  int v1391; // ecx
  __int64 v1392; // rcx
  __int64 v1393; // r10
  int v1394; // ecx
  __int64 v1395; // rax
  unsigned __int64 *v1396; // rax
  unsigned __int64 *v1397; // rbx
  unsigned __int64 v1398; // rcx
  unsigned __int64 *v1399; // r15
  unsigned __int8 v1400; // r15
  __int64 *v1401; // r12
  __int64 v1402; // rdx
  unsigned __int64 v1403; // r14
  unsigned __int64 v1404; // rcx
  _QWORD *v1405; // rcx
  int v1406; // edx
  __int64 v1407; // r8
  char v1408; // al
  int v1409; // ecx
  __int64 v1410; // rcx
  __int64 v1411; // r10
  __int64 v1412; // r8
  _QWORD *v1413; // rdx
  unsigned __int64 v1414; // r9
  int v1415; // ecx
  __int64 v1416; // rax
  unsigned __int64 v1417; // rbx
  int v1418; // ecx
  __int64 v1419; // rcx
  __int64 v1420; // r10
  __int64 v1421; // r8
  _QWORD *v1422; // rdx
  unsigned __int64 v1423; // r9
  int v1424; // ecx
  __int64 v1425; // rax
  char v1426; // r14
  int v1427; // ecx
  __int64 v1428; // rcx
  __int64 v1429; // r10
  __int64 v1430; // r8
  unsigned __int64 v1431; // r9
  int v1432; // ecx
  __int64 v1433; // rax
  __int64 v1434; // r15
  unsigned __int64 v1435; // rbx
  int v1436; // ecx
  __int64 v1437; // rcx
  __int64 v1438; // r11
  __int64 v1439; // r8
  _QWORD *v1440; // r9
  unsigned __int64 v1441; // r10
  __int64 v1442; // rax
  int v1443; // ecx
  int v1444; // ecx
  __int64 v1445; // rcx
  __int64 v1446; // r10
  int v1447; // ecx
  __int64 v1448; // rax
  unsigned __int64 *v1449; // rax
  unsigned __int64 *v1450; // rbx
  unsigned __int64 v1451; // rcx
  unsigned __int8 v1452; // r15
  __int64 *v1453; // r12
  __int64 v1454; // rdx
  unsigned __int64 v1455; // r14
  unsigned __int64 v1456; // rcx
  _QWORD *v1457; // rcx
  int v1458; // edx
  __int64 v1459; // r8
  char v1460; // al
  int v1461; // ecx
  __int64 v1462; // rcx
  __int64 v1463; // r10
  __int64 v1464; // r8
  _QWORD *v1465; // rdx
  unsigned __int64 v1466; // r9
  int v1467; // ecx
  __int64 v1468; // rax
  __int64 (__fastcall *v1469)(__int64); // rax
  __int64 v1470; // r13
  unsigned __int64 v1471; // rbx
  int *v1472; // rdx
  int v1473; // ecx
  __int64 v1474; // rcx
  __int64 v1475; // r10
  __int64 v1476; // r8
  _QWORD *v1477; // rdx
  unsigned __int64 v1478; // r9
  int v1479; // ecx
  __int64 v1480; // rax
  char v1481; // r14
  int v1482; // ecx
  __int64 v1483; // rcx
  __int64 v1484; // r10
  __int64 v1485; // r8
  _QWORD *v1486; // rdx
  unsigned __int64 v1487; // r9
  int v1488; // ecx
  __int64 v1489; // rax
  __int64 v1490; // r15
  unsigned __int64 v1491; // r8
  int *v1492; // rdx
  unsigned __int64 v1493; // r9
  unsigned __int64 v1494; // rbx
  int v1495; // ecx
  __int64 v1496; // rcx
  __int64 v1497; // r10
  __int64 v1498; // r8
  _QWORD *v1499; // rdx
  unsigned __int64 v1500; // r9
  int v1501; // ecx
  __int64 v1502; // rax
  int v1503; // ecx
  __int64 v1504; // rcx
  __int64 v1505; // r10
  int v1506; // ecx
  __int64 v1507; // rax
  unsigned __int64 *v1508; // rax
  unsigned __int64 *v1509; // rbx
  unsigned __int64 v1510; // rcx
  unsigned __int64 *v1511; // r15
  unsigned __int8 v1512; // di
  __int64 *v1513; // r12
  char *v1514; // r15
  __int64 v1515; // rdx
  unsigned __int64 v1516; // r14
  unsigned __int64 v1517; // rcx
  _QWORD *v1518; // rcx
  int v1519; // edx
  __int64 v1520; // r8
  char v1521; // al
  int v1522; // ecx
  __int64 v1523; // rcx
  __int64 v1524; // r10
  __int64 v1525; // r8
  _QWORD *v1526; // rdx
  unsigned __int64 v1527; // r9
  int v1528; // ecx
  __int64 v1529; // rax
  int v1530; // r14d
  int v1531; // r10d
  int v1532; // r10d
  int v1533; // ecx
  __int64 v1534; // rcx
  __int64 v1535; // r10
  _QWORD *v1536; // rdx
  unsigned __int64 v1537; // r9
  __int64 v1538; // rax
  unsigned int v1539; // ebx
  unsigned __int64 v1540; // rax
  __int64 v1541; // rcx
  unsigned int v1542; // r14d
  unsigned __int64 v1543; // rax
  __int64 v1544; // rdx
  __int64 v1545; // r8
  int v1546; // ecx
  _QWORD *v1547; // rax
  struct _KPRCB *v1548; // rdx
  unsigned __int64 v1549; // r8
  unsigned __int64 v1550; // rdx
  int v1551; // ecx
  __int64 v1552; // rcx
  __int64 v1553; // r10
  __int64 v1554; // r8
  _QWORD *v1555; // rdx
  unsigned __int64 v1556; // r9
  int v1557; // ecx
  __int64 v1558; // rax
  unsigned __int64 v1559; // r8
  unsigned __int64 v1560; // rdx
  int v1561; // ecx
  __int64 v1562; // rcx
  __int64 v1563; // r10
  __int64 v1564; // r8
  _QWORD *v1565; // rdx
  unsigned __int64 v1566; // r9
  int v1567; // ecx
  __int64 v1568; // rax
  _QWORD *v1569; // r12
  __int64 v1570; // r14
  __int64 v1571; // r8
  __int64 v1572; // rdx
  int v1573; // ecx
  _QWORD *v1574; // rax
  int v1575; // r15d
  __int64 v1576; // r8
  __int64 Ldtr; // r15
  unsigned __int16 Tr; // ax
  int v1579; // r10d
  _QWORD *v1580; // r8
  __int64 v1581; // r11
  const char *v1582; // rcx
  __int64 v1583; // r13
  unsigned __int64 v1584; // rbx
  unsigned int v1585; // r9d
  __int64 v1586; // rax
  __int64 v1587; // rbx
  unsigned __int128 v1588; // rax
  unsigned int v1589; // r14d
  unsigned __int64 v1590; // rax
  __int64 v1591; // rax
  unsigned __int64 i2; // rax
  unsigned int v1593; // ebx
  char *v1594; // r9
  _QWORD *v1595; // rcx
  int v1596; // edx
  __int64 v1597; // r8
  char v1598; // al
  __int64 v1599; // rcx
  int v1600; // ecx
  __int64 v1601; // rcx
  __int64 v1602; // r10
  __int64 v1603; // r8
  _QWORD *v1604; // rdx
  unsigned __int64 v1605; // r9
  int v1606; // ecx
  __int64 v1607; // rax
  __int64 v1608; // rdx
  void (__fastcall *v1609)(_BYTE *, __int64); // rax
  unsigned int v1610; // edi
  __int64 v1611; // rcx
  __int64 v1612; // r9
  __int64 v1613; // r14
  _QWORD *v1614; // r8
  __int64 v1615; // r13
  __int64 v1616; // r12
  unsigned __int8 v1617; // r15
  __int16 v1618; // r10
  int v1619; // eax
  __int64 v1620; // rcx
  _QWORD *v1621; // rbx
  _QWORD *v1622; // rdx
  __int64 v1623; // r12
  __int64 v1624; // rax
  __int64 v1625; // rax
  unsigned __int64 v1626; // r13
  unsigned int v1627; // r15d
  __int64 v1628; // rax
  unsigned int *v1629; // rax
  int v1630; // r14d
  __int64 v1631; // rcx
  unsigned __int64 v1632; // rbx
  unsigned __int64 v1633; // rdx
  struct _KPRCB *v1634; // r8
  unsigned int *v1635; // rax
  __int64 v1636; // rax
  __int64 *v1637; // r14
  __int64 *v1638; // r8
  int v1639; // r9d
  const char *v1640; // rax
  __int64 v1641; // r11
  unsigned __int64 v1642; // rbx
  int v1643; // r10d
  __int64 v1644; // rax
  __int64 v1645; // rbx
  unsigned __int128 v1646; // rax
  int v1647; // r15d
  int v1648; // edx
  __int64 v1649; // rax
  __int64 v1650; // rax
  unsigned __int64 i3; // rax
  _QWORD *v1652; // rdx
  int v1653; // r9d
  unsigned __int64 v1654; // rcx
  unsigned __int64 v1655; // r14
  unsigned int v1656; // ebx
  const char *v1657; // rax
  int v1658; // r8d
  __int64 v1659; // rax
  __int64 v1660; // rax
  unsigned __int64 i4; // rax
  unsigned int v1662; // r14d
  int *v1663; // r8
  __int64 v1664; // rdx
  unsigned __int64 v1665; // rcx
  __int64 v1666; // rcx
  int v1667; // ecx
  __int64 v1668; // rcx
  __int64 v1669; // r10
  __int64 v1670; // r8
  _QWORD *v1671; // rdx
  unsigned __int64 v1672; // r9
  int v1673; // ecx
  __int64 v1674; // rax
  volatile signed __int32 *v1675; // rcx
  _QWORD *v1676; // r14
  __int64 v1677; // r8
  _QWORD *v1678; // r9
  const char *v1679; // rax
  int v1680; // r10d
  __int64 v1681; // r15
  unsigned __int64 v1682; // rbx
  unsigned int v1683; // r11d
  __int64 v1684; // rax
  __int64 v1685; // rbx
  unsigned __int128 v1686; // rax
  unsigned int v1687; // r8d
  unsigned __int64 v1688; // rax
  __int64 v1689; // rax
  unsigned __int64 k; // rax
  unsigned int v1691; // ebx
  __int64 v1692; // rdx
  __int64 v1693; // r8
  unsigned __int8 v1694; // r15
  unsigned __int64 v1695; // r14
  unsigned __int64 v1696; // r13
  int v1697; // eax
  __int64 v1698; // rcx
  int v1699; // ecx
  __int64 v1700; // rcx
  __int64 v1701; // r10
  __int64 v1702; // r8
  _QWORD *v1703; // rdx
  unsigned __int64 v1704; // r9
  int v1705; // ecx
  __int64 v1706; // rax
  __int64 v1707; // r14
  __int64 v1708; // rcx
  __int64 v1709; // rax
  unsigned int v1710; // ebx
  _QWORD *v1711; // rcx
  int v1712; // edx
  __int64 v1713; // r8
  char v1714; // al
  __int64 v1715; // rcx
  int v1716; // ecx
  __int64 v1717; // rcx
  __int64 v1718; // r10
  _QWORD *v1719; // rdx
  unsigned __int64 v1720; // r9
  int v1721; // r14d
  __int64 v1722; // r15
  unsigned int v1723; // ecx
  char v1724; // bl
  volatile signed __int8 **v1725; // r8
  volatile signed __int8 *v1726; // rdx
  unsigned __int8 v1727; // bl
  _QWORD *v1728; // r15
  __int64 v1729; // r14
  __int64 v1730; // r8
  _QWORD *v1731; // r9
  const char *v1732; // rax
  int v1733; // r10d
  __int64 v1734; // r12
  unsigned __int64 v1735; // rbx
  unsigned int m; // r11d
  __int64 v1737; // rax
  __int64 v1738; // rbx
  unsigned __int128 v1739; // rax
  __int64 v1740; // r8
  unsigned __int64 v1741; // rax
  __int64 v1742; // rax
  unsigned __int64 ii; // rax
  int *v1744; // r15
  unsigned int v1745; // ebx
  BOOL v1746; // r13d
  __int64 v1747; // rdx
  unsigned __int8 v1748; // r12
  unsigned __int64 v1749; // r15
  int v1750; // eax
  __int64 *v1751; // rbx
  __int64 (__fastcall *v1752)(__int64 *, __int64, __int64, _QWORD *); // rax
  __int64 v1753; // rax
  _DWORD *v1754; // r15
  unsigned int v1755; // r13d
  int v1756; // esi
  unsigned int v1757; // ecx
  unsigned int v1758; // r12d
  int v1759; // eax
  char *v1760; // rdx
  char *v1761; // r9
  char *v1762; // r11
  char *v1763; // rbx
  __int64 v1764; // rcx
  int v1765; // ecx
  __int64 v1766; // rcx
  __int64 v1767; // r10
  _QWORD *v1768; // rdx
  int v1769; // ecx
  __int64 v1770; // rax
  __int16 v1771; // ax
  unsigned int v1772; // ecx
  int v1773; // r10d
  char *v1774; // r8
  char v1775; // cl
  char v1776; // al
  unsigned int v1777; // edx
  char *v1778; // r8
  __int64 v1779; // rcx
  __int64 v1780; // rax
  char v1781; // cl
  char v1782; // al
  int v1783; // r8d
  char *v1784; // rdx
  char v1785; // cl
  char v1786; // al
  int v1787; // r8d
  char *v1788; // rdx
  char v1789; // cl
  char v1790; // al
  int v1791; // eax
  BOOL v1792; // r12d
  unsigned __int64 v1793; // rbx
  int v1794; // eax
  int *v1795; // rcx
  int v1796; // ecx
  __int64 v1797; // rcx
  __int64 v1798; // r10
  __int64 v1799; // r8
  _QWORD *v1800; // rdx
  unsigned __int64 v1801; // r9
  __int64 v1802; // rax
  int v1803; // ecx
  int v1804; // eax
  unsigned __int8 v1805; // bl
  _QWORD *v1806; // r14
  __int64 v1807; // r8
  _QWORD *v1808; // r9
  const char *v1809; // rax
  int v1810; // r11d
  __int64 v1811; // r15
  unsigned __int64 v1812; // rbx
  unsigned int v1813; // r10d
  __int64 v1814; // rax
  __int64 v1815; // rbx
  unsigned __int128 v1816; // rax
  unsigned int v1817; // r8d
  unsigned __int64 v1818; // rax
  __int64 v1819; // rax
  unsigned __int64 jj; // rax
  unsigned int v1821; // ebx
  __int64 v1822; // rdx
  __int64 v1823; // r8
  unsigned __int8 v1824; // r15
  unsigned __int64 v1825; // r14
  unsigned __int64 v1826; // r13
  int v1827; // eax
  __int64 v1828; // r8
  unsigned __int64 v1829; // rcx
  unsigned int *v1830; // r14
  unsigned int *v1831; // rax
  int *v1832; // r12
  unsigned __int64 v1833; // r15
  unsigned int v1834; // ebx
  __int64 v1835; // r8
  int v1836; // r10d
  const char *v1837; // rax
  __int64 v1838; // r11
  const char *v1839; // rcx
  unsigned __int64 v1840; // r13
  unsigned int v1841; // r9d
  __int64 v1842; // rax
  __int64 v1843; // r13
  unsigned __int128 v1844; // rax
  unsigned __int64 v1845; // r9
  unsigned int v1846; // edx
  unsigned __int64 v1847; // rax
  __int64 v1848; // rax
  unsigned __int64 kk; // rax
  __int64 v1850; // rcx
  int v1851; // ecx
  __int64 v1852; // rcx
  __int64 v1853; // r10
  __int64 v1854; // r8
  _QWORD *v1855; // rdx
  unsigned __int64 v1856; // r9
  int v1857; // ecx
  __int64 v1858; // rax
  unsigned int v1859; // r13d
  char v1860; // cl
  volatile signed __int32 *v1861; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 v1863; // r8
  int v1864; // ecx
  struct _KPRCB *v1865; // rax
  unsigned __int64 v1866; // rcx
  int *v1867; // rcx
  int v1868; // ecx
  __int64 v1869; // rcx
  __int64 v1870; // r10
  _QWORD *v1871; // rdx
  int v1872; // ecx
  __int64 v1873; // rax
  __int64 v1874; // rcx
  unsigned __int8 v1875; // r14
  unsigned __int64 v1876; // rbx
  __int64 v1877; // r12
  unsigned __int64 v1878; // r15
  int v1879; // eax
  __int64 v1880; // rax
  int v1881; // ecx
  __int64 v1882; // rcx
  __int64 v1883; // r10
  __int64 v1884; // r8
  _QWORD *v1885; // rdx
  unsigned __int64 v1886; // r9
  __int64 v1887; // rdx
  int v1888; // ecx
  __int64 v1889; // rax
  __int64 v1890; // rcx
  unsigned __int8 v1891; // bl
  unsigned int *v1892; // rcx
  unsigned int *v1893; // r15
  char v1894; // r14
  unsigned __int64 v1895; // r12
  __int64 v1896; // rdx
  char *v1897; // r8
  unsigned int *v1898; // r9
  __int64 v1899; // rcx
  __int64 v1900; // rax
  char v1901; // cl
  char v1902; // al
  char *v1903; // rcx
  __int64 v1904; // rax
  int v1905; // ecx
  __int64 v1906; // rcx
  __int64 v1907; // r10
  __int64 v1908; // r8
  _QWORD *v1909; // rdx
  unsigned __int64 v1910; // r9
  int v1911; // ecx
  __int64 v1912; // rax
  char *v1913; // rcx
  __int64 v1914; // rax
  int v1915; // ecx
  __int64 v1916; // rcx
  __int64 v1917; // r10
  __int64 v1918; // r8
  _QWORD *v1919; // rdx
  unsigned __int64 v1920; // r9
  int v1921; // ecx
  __int64 v1922; // rax
  __int64 v1923; // rbx
  __int64 v1924; // rbx
  __int64 v1925; // rsi
  __int64 v1926; // r14
  __int64 v1927; // r15
  struct _KPRCB *v1928; // r8
  unsigned __int64 v1929; // r13
  __int64 v1930; // rax
  unsigned __int64 v1931; // rdx
  _QWORD *v1932; // r9
  unsigned __int64 v1933; // rcx
  unsigned __int64 v1934; // r11
  unsigned int v1935; // edx
  unsigned __int64 v1936; // rsi
  _QWORD *v1937; // r9
  unsigned __int64 v1938; // rcx
  unsigned __int64 v1939; // rax
  _QWORD *v1940; // rdi
  __int64 v1941; // r14
  char *v1942; // r8
  int v1943; // edx
  _QWORD *v1944; // rcx
  signed __int64 v1945; // r8
  unsigned int v1946; // r12d
  unsigned __int64 v1947; // rdx
  __int64 v1948; // rbx
  unsigned __int64 *v1949; // rcx
  __int64 v1950; // rdx
  __int64 v1951; // r10
  unsigned __int64 v1952; // rax
  __int64 v1953; // rax
  unsigned __int64 v1954; // rdx
  unsigned __int64 v1955; // rcx
  unsigned int v1956; // r10d
  char *v1957; // rbx
  _QWORD *v1958; // rdx
  unsigned int v1959; // r15d
  unsigned __int64 v1960; // r12
  signed __int64 v1961; // rbx
  unsigned __int64 v1962; // rcx
  unsigned __int64 v1963; // rax
  char *v1964; // r8
  unsigned __int64 v1965; // r9
  __int64 v1966; // r11
  __int64 v1967; // rdx
  __int64 v1968; // r10
  unsigned __int64 v1969; // rax
  unsigned __int64 *v1970; // rcx
  __int64 *v1971; // r11
  __int64 v1972; // rax
  unsigned __int64 v1973; // rdx
  unsigned __int64 v1974; // rcx
  unsigned int v1975; // edx
  unsigned __int64 v1976; // r10
  signed __int64 v1977; // r9
  unsigned int v1978; // ebx
  unsigned int v1979; // ebx
  unsigned __int8 v1980; // al
  unsigned int v1981; // ebx
  unsigned __int8 v1982; // al
  unsigned int v1983; // ebx
  unsigned __int8 v1984; // al
  unsigned __int64 v1985; // rcx
  unsigned __int64 v1986; // rax
  int v1987; // ecx
  int v1988; // ecx
  int v1989; // ecx
  int v1990; // ecx
  int v1991; // ecx
  volatile signed __int32 *v1992; // rax
  unsigned int v1993; // ebx
  unsigned __int8 EffectiveIrql; // al
  signed __int32 v1995[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v1996; // [rsp+28h] [rbp-D8h]
  __int64 *v1997; // [rsp+38h] [rbp-C8h]
  char *v1998; // [rsp+50h] [rbp-B0h]
  __int64 v1999; // [rsp+58h] [rbp-A8h]
  int v2000; // [rsp+60h] [rbp-A0h]
  __int64 v2001; // [rsp+68h] [rbp-98h]
  _QWORD *v2002; // [rsp+70h] [rbp-90h]
  unsigned __int64 v2003; // [rsp+78h] [rbp-88h]
  unsigned int v2004; // [rsp+80h] [rbp-80h]
  int v2005; // [rsp+84h] [rbp-7Ch]
  unsigned int *v2006; // [rsp+88h] [rbp-78h]
  __int64 v2007; // [rsp+90h] [rbp-70h]
  __int64 *v2008; // [rsp+98h] [rbp-68h]
  unsigned __int8 v2009; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int8 v2010; // [rsp+A1h] [rbp-5Fh] BYREF
  char v2011[2]; // [rsp+A2h] [rbp-5Eh] BYREF
  unsigned int v2012; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v2013; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v2014; // [rsp+B0h] [rbp-50h]
  char v2015; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v2016; // [rsp+C0h] [rbp-40h]
  unsigned int *v2017; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v2018; // [rsp+D0h] [rbp-30h]
  __int64 v2019; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v2020; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v2021; // [rsp+E8h] [rbp-18h]
  int v2022; // [rsp+F0h] [rbp-10h]
  unsigned int v2023; // [rsp+F4h] [rbp-Ch]
  _BYTE *v2024; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v2025; // [rsp+100h] [rbp+0h]
  _QWORD *v2026; // [rsp+108h] [rbp+8h]
  unsigned int v2027; // [rsp+110h] [rbp+10h]
  unsigned int v2028; // [rsp+114h] [rbp+14h]
  PVOID Entry; // [rsp+118h] [rbp+18h]
  __int64 v2030; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v2031; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v2032; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v2033; // [rsp+130h] [rbp+30h] BYREF
  __int64 v2034; // [rsp+138h] [rbp+38h]
  unsigned int v2035; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v2036; // [rsp+148h] [rbp+48h] BYREF
  char *v2037; // [rsp+150h] [rbp+50h]
  __int64 v2038; // [rsp+158h] [rbp+58h]
  unsigned __int64 v2039; // [rsp+160h] [rbp+60h]
  __int64 v2040; // [rsp+168h] [rbp+68h]
  unsigned int v2041; // [rsp+170h] [rbp+70h] BYREF
  __int64 v2042; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v2043; // [rsp+180h] [rbp+80h]
  __int64 v2044; // [rsp+188h] [rbp+88h]
  char v2045; // [rsp+190h] [rbp+90h] BYREF
  __int64 v2046; // [rsp+198h] [rbp+98h]
  int v2047; // [rsp+1A0h] [rbp+A0h]
  int v2048; // [rsp+1A4h] [rbp+A4h]
  int v2049; // [rsp+1A8h] [rbp+A8h]
  unsigned int v2050[3]; // [rsp+1ACh] [rbp+ACh] BYREF
  __int64 v2051; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v2052; // [rsp+1C0h] [rbp+C0h]
  __int64 v2053; // [rsp+1C8h] [rbp+C8h] BYREF
  int v2054; // [rsp+1D0h] [rbp+D0h]
  int v2055; // [rsp+1D4h] [rbp+D4h]
  int v2056; // [rsp+1D8h] [rbp+D8h]
  int v2057; // [rsp+1DCh] [rbp+DCh]
  unsigned __int64 v2058; // [rsp+1E0h] [rbp+E0h]
  int v2059; // [rsp+1E8h] [rbp+E8h]
  _DWORD v2060[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int16 v2061; // [rsp+208h] [rbp+108h] BYREF
  _QWORD *v2062; // [rsp+20Ah] [rbp+10Ah]
  __int64 v2063; // [rsp+218h] [rbp+118h]
  __int64 v2064; // [rsp+220h] [rbp+120h] BYREF
  __int64 v2065; // [rsp+228h] [rbp+128h] BYREF
  __int64 v2066; // [rsp+230h] [rbp+130h] BYREF
  __int64 v2067; // [rsp+238h] [rbp+138h]
  __int64 v2068; // [rsp+240h] [rbp+140h]
  __int64 v2069; // [rsp+248h] [rbp+148h] BYREF
  __int64 v2070; // [rsp+250h] [rbp+150h] BYREF
  __int64 v2071; // [rsp+258h] [rbp+158h] BYREF
  __int16 v2072; // [rsp+260h] [rbp+160h]
  __int16 v2073; // [rsp+262h] [rbp+162h]
  unsigned __int64 v2074; // [rsp+278h] [rbp+178h]
  int v2075; // [rsp+280h] [rbp+180h]
  unsigned int v2076; // [rsp+284h] [rbp+184h]
  unsigned __int64 v2077; // [rsp+288h] [rbp+188h]
  __int16 v2078; // [rsp+290h] [rbp+190h] BYREF
  struct _KPRCB *v2079; // [rsp+292h] [rbp+192h]
  __int16 v2080; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v2081; // [rsp+2A2h] [rbp+1A2h]
  __int16 v2082; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v2083; // [rsp+2B2h] [rbp+1B2h]
  __int16 v2084; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 *v2085; // [rsp+2C2h] [rbp+1C2h]
  int v2086; // [rsp+2E0h] [rbp+1E0h] BYREF
  _DWORD *v2087; // [rsp+2E8h] [rbp+1E8h]
  __int64 v2088; // [rsp+2F0h] [rbp+1F0h]
  __int64 v2089; // [rsp+2F8h] [rbp+1F8h] BYREF
  _WORD v2090[4]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE *v2091; // [rsp+308h] [rbp+208h]
  _WORD v2092[4]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE *v2093; // [rsp+318h] [rbp+218h]
  _QWORD v2094[6]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v2095[16]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v2096[16]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v2097[16]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v2098[16]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v2099; // [rsp+390h] [rbp+290h]
  __int64 v2100; // [rsp+398h] [rbp+298h]
  __int64 v2101; // [rsp+3A0h] [rbp+2A0h]
  __int64 v2102; // [rsp+3A8h] [rbp+2A8h]
  char v2103[8]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char v2104[8]; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v2105; // [rsp+3C0h] [rbp+2C0h]
  __int64 v2106; // [rsp+3C8h] [rbp+2C8h]
  __int64 v2107; // [rsp+3D0h] [rbp+2D0h]
  unsigned int *v2108; // [rsp+3D8h] [rbp+2D8h]
  __int64 v2109; // [rsp+3E0h] [rbp+2E0h]
  __int64 v2110; // [rsp+3E8h] [rbp+2E8h]
  __int64 v2111; // [rsp+3F0h] [rbp+2F0h]
  char v2112[8]; // [rsp+3F8h] [rbp+2F8h] BYREF
  char v2113[8]; // [rsp+400h] [rbp+300h] BYREF
  char v2114[8]; // [rsp+408h] [rbp+308h] BYREF
  __int64 v2115; // [rsp+410h] [rbp+310h]
  __int64 v2116; // [rsp+418h] [rbp+318h]
  __int64 v2117; // [rsp+420h] [rbp+320h]
  __int64 v2118; // [rsp+428h] [rbp+328h]
  __int64 v2119; // [rsp+430h] [rbp+330h]
  __int64 v2120; // [rsp+438h] [rbp+338h]
  __int64 v2121; // [rsp+440h] [rbp+340h]
  __int64 v2122; // [rsp+448h] [rbp+348h]
  __int64 v2123; // [rsp+450h] [rbp+350h]
  __int64 v2124; // [rsp+458h] [rbp+358h]
  __int64 v2125; // [rsp+468h] [rbp+368h]
  __int64 v2126; // [rsp+470h] [rbp+370h]
  __int64 v2127; // [rsp+478h] [rbp+378h]
  __int64 v2128; // [rsp+480h] [rbp+380h]
  __int64 v2129; // [rsp+488h] [rbp+388h]
  __int64 v2130; // [rsp+490h] [rbp+390h]
  char v2131[8]; // [rsp+498h] [rbp+398h] BYREF
  __int64 v2132; // [rsp+4A0h] [rbp+3A0h]
  __int64 v2133; // [rsp+4A8h] [rbp+3A8h]
  __int64 v2134; // [rsp+4B0h] [rbp+3B0h]
  __int64 v2135; // [rsp+4B8h] [rbp+3B8h]
  __int64 v2136; // [rsp+4C0h] [rbp+3C0h]
  __int64 v2137; // [rsp+4C8h] [rbp+3C8h]
  __int64 v2138; // [rsp+4D0h] [rbp+3D0h]
  __int64 v2139; // [rsp+4D8h] [rbp+3D8h]
  __int64 v2140; // [rsp+4E0h] [rbp+3E0h]
  __int64 v2141; // [rsp+4E8h] [rbp+3E8h]
  __int64 v2142; // [rsp+4F0h] [rbp+3F0h]
  _BYTE v2143[16]; // [rsp+4F8h] [rbp+3F8h] BYREF
  _BYTE v2144[16]; // [rsp+508h] [rbp+408h] BYREF
  _BYTE v2145[16]; // [rsp+518h] [rbp+418h] BYREF
  _BYTE v2146[16]; // [rsp+528h] [rbp+428h] BYREF
  _BYTE v2147[16]; // [rsp+538h] [rbp+438h] BYREF
  __int64 v2148; // [rsp+548h] [rbp+448h]
  _BYTE v2149[16]; // [rsp+550h] [rbp+450h] BYREF
  _BYTE v2150[16]; // [rsp+560h] [rbp+460h] BYREF
  _BYTE v2151[16]; // [rsp+570h] [rbp+470h] BYREF
  _BYTE v2152[16]; // [rsp+580h] [rbp+480h] BYREF
  _BYTE v2153[16]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v2154[16]; // [rsp+5A0h] [rbp+4A0h] BYREF
  _BYTE v2155[16]; // [rsp+5B0h] [rbp+4B0h] BYREF
  _BYTE v2156[16]; // [rsp+5C0h] [rbp+4C0h] BYREF
  __int64 v2157; // [rsp+5D0h] [rbp+4D0h]
  _BYTE v2158[24]; // [rsp+5D8h] [rbp+4D8h] BYREF
  char v2159[8]; // [rsp+5F0h] [rbp+4F0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+5F8h] [rbp+4F8h]
  unsigned int v2161; // [rsp+604h] [rbp+504h]
  __int64 v2162; // [rsp+608h] [rbp+508h]
  _BYTE v2163[16]; // [rsp+610h] [rbp+510h] BYREF
  char v2164[16]; // [rsp+620h] [rbp+520h] BYREF
  char v2165[16]; // [rsp+630h] [rbp+530h] BYREF
  _QWORD v2166[4]; // [rsp+640h] [rbp+540h] BYREF
  _QWORD v2167[4]; // [rsp+660h] [rbp+560h] BYREF
  _BYTE v2168[24]; // [rsp+680h] [rbp+580h] BYREF
  char v2169[8]; // [rsp+698h] [rbp+598h] BYREF
  unsigned __int64 v2170; // [rsp+6A0h] [rbp+5A0h]
  char v2171[8]; // [rsp+6B0h] [rbp+5B0h] BYREF
  unsigned __int64 v2172; // [rsp+6B8h] [rbp+5B8h]
  _BYTE v2173[48]; // [rsp+6C8h] [rbp+5C8h] BYREF
  _BYTE v2174[104]; // [rsp+6F8h] [rbp+5F8h] BYREF
  BOOL v2176; // [rsp+780h] [rbp+680h]
  unsigned __int8 v2177; // [rsp+780h] [rbp+680h]
  __int64 **v2178; // [rsp+780h] [rbp+680h]
  int v2179; // [rsp+780h] [rbp+680h]
  unsigned int v2180; // [rsp+780h] [rbp+680h]
  unsigned int v2181; // [rsp+780h] [rbp+680h]
  unsigned __int16 v2182; // [rsp+780h] [rbp+680h]
  unsigned int v2183; // [rsp+780h] [rbp+680h]
  unsigned __int8 v2184; // [rsp+780h] [rbp+680h]
  unsigned __int8 v2185; // [rsp+780h] [rbp+680h]
  unsigned __int8 v2186; // [rsp+780h] [rbp+680h]
  __int16 v2187; // [rsp+780h] [rbp+680h]
  int v2188; // [rsp+780h] [rbp+680h]
  unsigned int v2189; // [rsp+780h] [rbp+680h]
  unsigned int v2190; // [rsp+780h] [rbp+680h]
  char v2191; // [rsp+788h] [rbp+688h] BYREF

  v2 = a2;
  if ( !__2f )
  {
    KeBugCheck(0x33u);
  }
  v4 = *(_QWORD *)&MaxDataSize;
  _InterlockedOr(v1995, 0);
  if ( !v4 )
  {
    return 3221225635LL;
  }
  if ( *(_QWORD *)a1 < 0x40uLL
    || *(_DWORD *)(a1 + 8) != (unsigned int)KiGetNtDdiVersion()
    || *(_DWORD *)(a1 + 12)
    || (*(_DWORD *)(a1 + 20) & 0x7FFFFFFE) != 0
    || *(_QWORD *)(a1 + 24)
    || *(_QWORD *)(a1 + 32)
    || *(_QWORD *)(a1 + 40)
    || *(_QWORD *)(v2 + 16)
    || *(_QWORD *)(v2 + 24)
    || *(_QWORD *)(v2 + 32)
    || *(_DWORD *)(v2 + 4) >= *(_DWORD *)(v4 + 2092) )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 20) & 1;
  v8 = *(_DWORD *)(a1 + 52);
  if ( !v6 )
  {
    if ( v8 == 16 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      if ( v13 )
      {
        if ( v13 <= 0xFFFFFFFF )
        {
          if ( KeGetEffectiveIrql() || KeAreApcsDisabled() )
          {
            v1993 = KeAreAllApcsDisabled();
            EffectiveIrql = KeGetEffectiveIrql();
            KeBugCheckEx(0xC8u, ((unsigned __int64)EffectiveIrql << 16) | 0xFF, v1993, 0LL, 0LL);
          }
          goto LABEL_38;
        }
      }
    }
    return 3221225485LL;
  }
  v9 = v6 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 )
  {
    if ( v8 == 16 && KeVerifyGroupAffinity(*(_QWORD *)(a1 + 56), 0) )
    {
      if ( *(int *)(a1 + 20) >= 0 )
      {
        if ( KeGetEffectiveIrql() || KeAreApcsDisabled() )
        {
          v1983 = KeAreAllApcsDisabled();
          v1984 = KeGetEffectiveIrql();
          KeBugCheckEx(0xC8u, ((unsigned __int64)v1984 << 16) | 0xFF, v1983, 0LL, 0LL);
        }
      }
      else if ( KeGetEffectiveIrql() > 1u )
      {
        v1981 = KeAreAllApcsDisabled();
        v1982 = KeGetEffectiveIrql();
        KeBugCheckEx(0xC8u, ((unsigned __int64)v1982 << 16) | 0xFF, v1981, 0LL, 0LL);
      }
      goto LABEL_38;
    }
    return 3221225485LL;
  }
  if ( v12 != 1 || v8 )
  {
    return 3221225485LL;
  }
  if ( KeGetEffectiveIrql() || KeAreApcsDisabled() )
  {
    v1979 = KeAreAllApcsDisabled();
    v1980 = KeGetEffectiveIrql();
    KeBugCheckEx(0xC8u, ((unsigned __int64)v1980 << 16) | 0xFF, v1979, 0LL, 0LL);
  }
LABEL_38:
  v2046 = 2872LL;
  if ( !v7 || (v14 = *(_QWORD *)(v4 + 2776) + 2879LL, v2046 = v14, v14 == 2872) )
  {
    Pool2 = (char *)ExAllocateFromNPagedLookasideList(&stru_140E0F500);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'tnIK');
  }
  Entry = Pool2;
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v17 = Pool2 + 32;
  v2037 = Pool2 + 32;
  memmove(Pool2 + 32, (const void *)v4, 0xAE8uLL);
  *((_QWORD *)v16 + 348) = v4;
  *((_QWORD *)v16 + 349) = v16 + 2824;
  *((_DWORD *)v16 + 536) = *(_DWORD *)v2;
  *(_QWORD *)(v16 + 2148) = *(unsigned int *)(v2 + 4);
  *((_DWORD *)v16 + 540) = 0;
  *((_DWORD *)v16 + 639) |= 0x1000u;
  if ( v7 )
  {
    *((_QWORD *)v16 + 350) = (unsigned __int64)(v16 + 2879) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v18 = *(_DWORD *)(a1 + 16);
  if ( v18 > 0x80000 )
  {
    v18 = 0x80000;
  }
  *((_DWORD *)v16 + 539) = v18;
  if ( !v18 )
  {
    *((_DWORD *)v16 + 539) = 1;
  }
  v2067 = a1;
  v19 = (__int64)(v16 + 32);
  v2068 = v2;
  v20 = *((_DWORD *)v16 + 639);
  v2007 = (__int64)(v16 + 32);
  if ( (v20 & 8) == 0
    || (v20 & 0x1000) != 0
    || (v21 = __rdtsc(),
        v22 = (v21 ^ __ROR8__(v21, 3)) * (unsigned __int128)0x7010008004002001uLL,
        v2134 = *((_QWORD *)&v22 + 1),
        (((unsigned __int8)v22 ^ BYTE8(v22)) & 3) != 0)
    || (v23 = (*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v16 + 36))(
                64LL,
                *((_QWORD *)v16 + 243),
                *((unsigned int *)v16 + 532))) == 0 )
  {
LABEL_61:
    v2022 = 0;
  }
  else
  {
    (*((void (__fastcall **)(__int64, _QWORD))v17 + 55))(v23, *((unsigned __int16 *)v17 + 960));
    v24 = *(unsigned int *)(*((_QWORD *)v17 + 223) + *((_QWORD *)v17 + 162));
    if ( (_DWORD)v24 )
    {
      v25 = __rdtsc();
      v26 = (v25 ^ __ROR8__(v25, 3)) * (unsigned __int128)0x7010008004002001uLL;
      v2135 = *((_QWORD *)&v26 + 1);
      v24 = (*((_QWORD *)&v26 + 1) ^ (unsigned __int64)v26) % v24;
    }
    v27 = 0LL;
    while ( 1 )
    {
      v28 = (*((__int64 (__fastcall **)(__int64))v17 + 119))(v27);
      v29 = v28;
      if ( !v28 )
      {
        goto LABEL_60;
      }
      v27 = v28;
      if ( !(_DWORD)v24 )
      {
        break;
      }
      LODWORD(v24) = v24 - 1;
    }
    if ( (*((int (__fastcall **)(__int64))v17 + 117))(v28) < 0 )
    {
      (*((void (__fastcall **)(__int64))v17 + 120))(v29);
LABEL_60:
      (*((void (__fastcall **)(__int64))v17 + 33))(v23);
      goto LABEL_61;
    }
    (*((void (__fastcall **)(__int64, _BYTE *))v17 + 136))(v29, v2174);
    (*((void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))v17 + 59))(v29, v23, 0LL, 0LL, 0LL);
    v43 = __rdtsc();
    v44 = (v43 ^ __ROR8__(v43, 3)) * (unsigned __int128)0x7010008004002001uLL;
    v2157 = *((_QWORD *)&v44 + 1);
    v45 = ((unsigned __int64)v44 ^ *((_QWORD *)&v44 + 1)) % (*((unsigned int (__fastcall **)(__int64))v17 + 58))(v23);
    _disable();
    _enable();
    (*((void (__fastcall **)(_BYTE *, _QWORD))v17 + 54))(v2098, 0LL);
    (*((void (__fastcall **)(_BYTE *, __int64))v17 + 56))(v2158, v23);
    while ( (*((int (__fastcall **)(unsigned int *, _BYTE *))v17 + 57))(&v2031, v2158) >= 0 )
    {
      if ( !(_DWORD)v45 )
      {
        (*((void (__fastcall **)(_BYTE *, _QWORD))v17 + 54))(v2098, v2031);
        break;
      }
      LODWORD(v45) = v45 - 1;
    }
    (*((void (__fastcall **)(_BYTE *, _BYTE *))v17 + 60))(v2098, v2156);
    (*((void (__fastcall **)(__int64))v17 + 33))(v23);
    v2022 = 1;
  }
  v2034 = 0LL;
  v30 = &v2035;
  v31 = 4LL;
  v32 = 0LL;
  v33 = 4;
  do
  {
    *(_BYTE *)v30 = 0;
    v30 = (unsigned int *)((char *)v30 + 1);
    --v33;
  }
  while ( v33 );
  v34 = *((_DWORD *)v17 + 528);
  if ( *((_DWORD *)v17 + 530) < *((_DWORD *)v17 + 531) )
  {
    n = 0;
    while ( 1 )
    {
      v36 = *(_DWORD *)(v19 + 2520) & 0x88000;
      v2028 = v34;
      if ( v36 != 557056 )
      {
        __writedr(7u, 0LL);
      }
      if ( v34 == *(_DWORD *)(v19 + 2092) )
      {
        v34 = 0;
        ++*(_DWORD *)(v19 + 2128);
LABEL_2905:
        v17 = v2037;
        v32 = 0LL;
        v2 = a2;
        goto LABEL_2906;
      }
      v37 = v19;
      v38 = 0;
      if ( *(_QWORD *)(v19 + 2752) )
      {
        v37 = *(_QWORD *)(v19 + 2752);
      }
      v39 = (char *)(v37 + *(unsigned int *)(v37 + 2088));
      v1998 = v39;
      if ( (_DWORD)v2034 && HIDWORD(v2034) <= v34 )
      {
        v38 = HIDWORD(v2034);
        v39 = (char *)(v37 + v2035);
        v1998 = v39;
      }
      v40 = 1LL;
      if ( v38 != v34 )
      {
        v41 = v34 - v38;
        v38 = v34;
        while ( 1 )
        {
          if ( *(_DWORD *)v39 == 1 )
          {
LABEL_101:
            v42 = 4 * (*((_DWORD *)v39 + 4) / 0xCu) + 48;
            goto LABEL_102;
          }
          if ( *(_DWORD *)v39 == 7 )
          {
            v42 = (unsigned int)(24 * (*((_DWORD *)v39 + 6) + 2));
            goto LABEL_103;
          }
          if ( *(_DWORD *)v39 == 8 )
          {
            break;
          }
          switch ( *(_DWORD *)v39 )
          {
            case 0xA:
              v42 = (unsigned int)(16 * (*((_DWORD *)v39 + 7) + 3));
              break;
            case 0x1C:
              v46 = *((unsigned __int16 *)v39 + 20);
LABEL_99:
              v42 = (v46 + 55) & 0xFFFFFFF8;
              break;
            case 0x1E:
              v42 = (((*((_DWORD *)v39 + 9) != 0 ? *((_DWORD *)v39 + 9) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                  + 24 * (*((unsigned __int16 *)v39 + 20) + 2);
              goto LABEL_102;
            case 0x21:
              v42 = 20
                  * (unsigned int)(((*((_DWORD *)v39 + 8) & 0xFFF) + (unsigned __int64)*((unsigned int *)v39 + 10)
                                                                   + 4095) >> 12)
                  + 48;
LABEL_102:
              v40 = 1LL;
              break;
            case 0x2B:
              goto LABEL_101;
            default:
              v42 = 48LL;
              break;
          }
LABEL_103:
          v39 += v42;
          if ( !--v41 )
          {
            v1998 = v39;
            goto LABEL_105;
          }
        }
        v46 = *((unsigned __int16 *)v39 + 16);
        goto LABEL_99;
      }
LABEL_105:
      LODWORD(v2034) = 1;
      HIDWORD(v2034) = v38;
      v2035 = (_DWORD)v39 - v37;
      if ( !*(_DWORD *)(v19 + 2116) )
      {
        break;
      }
LABEL_147:
      v64 = *(_DWORD *)v39;
      v2000 = v64;
      if ( v64 > 30 )
      {
        if ( v64 <= 40 )
        {
          if ( v64 == 40 )
          {
            goto LABEL_1758;
          }
          if ( v64 != 31 )
          {
            switch ( v64 )
            {
              case ' ':
                sub_140579D74(v19, (int *)v39);
                goto LABEL_289;
              case '!':
                sub_140578C6C(v19, (int *)v39);
                goto LABEL_289;
              case '#':
                v1296 = (_QWORD *)*((_QWORD *)v39 + 1);
                v1297 = *((unsigned int *)v39 + 4);
                v1298 = v1296;
                *(_DWORD *)(v19 + 2120) += v1297;
                v1299 = (const char *)v1296;
                v1300 = *(_DWORD *)(v19 + 2100);
                v1301 = *(_QWORD *)(v19 + 2104);
                if ( v1296 < (_QWORD *)((char *)v1296 + v1297) )
                {
                  do
                  {
                    _mm_prefetch(v1299, 0);
                    v1299 += 64;
                  }
                  while ( v1299 < (const char *)v1296 + v1297 );
                }
                v1302 = *(_QWORD *)(v19 + 2104);
                v1303 = (unsigned int)v1297 >> 7;
                if ( (unsigned int)v1297 >> 7 )
                {
                  do
                  {
                    v1304 = 8LL;
                    do
                    {
                      v1305 = v1298[1] ^ __ROL8__(*v1298 ^ v1302, v1300);
                      v1298 += 2;
                      v1302 = __ROL8__(v1305, v1300);
                      --v1304;
                    }
                    while ( v1304 );
                    v1306 = (__ROL8__(v1301 ^ ((char *)v1298 - (char *)v1296), 17) ^ v1301 ^ (unsigned __int64)((char *)v1298 - (char *)v1296))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2118 = *((_QWORD *)&v1306 + 1);
                    v1300 = ((unsigned __int8)(v1306 ^ BYTE8(v1306)) ^ (unsigned __int8)v1300) & 0x3F;
                    if ( !v1300 )
                    {
                      LOBYTE(v1300) = 1;
                    }
                    --v1303;
                  }
                  while ( v1303 );
                  v19 = v2007;
                }
                v1307 = v1297 & 0x7F;
                if ( v1307 >= 8 )
                {
                  v1308 = (unsigned __int64)v1307 >> 3;
                  do
                  {
                    v1302 = __ROL8__(*v1298++ ^ v1302, v1300);
                    v1307 -= 8;
                    --v1308;
                  }
                  while ( v1308 );
                }
                for ( ; v1307; --v1307 )
                {
                  v1309 = *(unsigned __int8 *)v1298;
                  v1298 = (_QWORD *)((char *)v1298 + 1);
                  v1302 = __ROL8__(v1309 ^ v1302, v1300);
                }
                for ( i = v1302; ; LODWORD(v1302) = i ^ v1302 )
                {
                  i >>= 31;
                  if ( !i )
                  {
                    break;
                  }
                }
                v1311 = v1302 & 0x7FFFFFFF;
                if ( v1311 == *((_DWORD *)v39 + 5) )
                {
                  n = 0;
                  goto LABEL_1930;
                }
                if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
                {
                  n = 1;
                }
                v1312 = *((_QWORD *)v39 + 1);
                if ( !*((_DWORD *)v39 + 4) )
                {
                  goto LABEL_1941;
                }
                v1313 = 64LL;
                if ( (*(_DWORD *)(v19 + 2524) & 0x40) == 0 )
                {
                  goto LABEL_1941;
                }
                CurrentIrql = KeGetCurrentIrql();
                v1315 = v1312 & 0xFFFFFFFFFFFFF000uLL;
                v2008 = (__int64 *)((v1312 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF);
                v1316 = (v1312 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_1922:
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1317 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                            v1315,
                            0LL,
                            v1313,
                            v1298);
                  if ( v1317 == -1073741267 )
                  {
                    if ( n )
                    {
                      goto LABEL_1940;
                    }
                    if ( CurrentIrql <= 1u )
                    {
                      __writecr8(CurrentIrql);
                      goto LABEL_1922;
                    }
                  }
                  else if ( v1317 < 0 )
                  {
LABEL_1940:
                    __writecr8(CurrentIrql);
                    v39 = v1998;
LABEL_1941:
                    n = 0;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1311 ^ (unsigned __int64)*((unsigned int *)v39 + 5);
                    }
                    v1330 = *((_QWORD *)v39 + 1);
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v19 + 2352) = *(int *)v39;
                      *(_QWORD *)(v19 + 2360) = v1330;
                      *(_DWORD *)(v19 + 2328) = 1;
                      v1331 = *(_DWORD *)(v19 + 2520);
                      if ( (v1331 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1331 & 1) != 0 )
                      {
                        v1332 = *(unsigned int *)(v19 + 2676);
                        v1333 = *(_QWORD *)(v19 + 2104);
                        v1334 = *(_QWORD *)(v19 + 2680);
                        v1335 = (_QWORD *)(v1332 + v19);
                        v1336 = v1332
                              + v19
                              + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1332) >> 3);
                        while ( v1335 != (_QWORD *)v1336 )
                        {
                          *v1335 ^= v1334;
                          v1334 = ((v1333 ^ *v1335++) + __ROR8__(v1334, v1334 & 0x3F)) ^ 0xF05;
                        }
                        *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                        if ( v1334 != *(_QWORD *)(v19 + 2688) )
                        {
                          v1337 = *(_DWORD *)(v19 + 2052);
                          v1338 = *(_QWORD *)(v19 + 1416);
                          *(_QWORD *)v1338 = v19;
                          *(_DWORD *)(v1338 + 16) = v1337;
                          if ( !*(_DWORD *)(v19 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1334 ^ *(_QWORD *)(v19 + 2688);
                          }
                          sub_140C8703C(v19, 0LL, v1334, 256LL);
                        }
                      }
                    }
LABEL_1930:
                    v1318 = *((_DWORD *)v39 + 10);
                    v31 = 4LL;
                    if ( (v1318 & 2) == 0 )
                    {
                      goto LABEL_289;
                    }
                    v1319 = *((_QWORD *)v39 + 1);
                    if ( (v1318 & 4) != 0 )
                    {
                      v1320 = *((_QWORD *)v39 + 3);
                      v1321 = **(_QWORD **)(v1319 + 112);
                      if ( v1321 != v1320 )
                      {
                        v1322 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v1322 = v1321;
                        *(_DWORD *)(v1322 + 16) = 256;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1320 ^ v1321;
                        }
                        v1323 = *(_QWORD *)(v1319 + 112);
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *(int *)v39;
                          *(_QWORD *)(v19 + 2360) = v1323;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v1324 = *(_DWORD *)(v19 + 2520);
                          if ( (v1324 & 0x20000000) == 0
                            && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                            && (v1324 & 1) != 0 )
                          {
                            v1325 = *(unsigned int *)(v19 + 2676);
                            v1326 = *(_QWORD *)(v19 + 2104);
                            v1327 = *(_QWORD *)(v19 + 2680);
                            v1328 = (_QWORD *)(v1325 + v19);
                            v1329 = v1325
                                  + v19
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1325) >> 3);
                            while ( v1328 != (_QWORD *)v1329 )
                            {
                              *v1328 ^= v1327;
                              v1327 = ((v1326 ^ *v1328++) + __ROR8__(v1327, v1327 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v1327 != *(_QWORD *)(v19 + 2688) )
                            {
                              v1339 = *(_DWORD *)(v19 + 2052);
                              v1340 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v1340 = v19;
                              *(_DWORD *)(v1340 + 16) = v1339;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1327 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v1327, 256LL);
                            }
                          }
                        }
                      }
                    }
                    if ( (*((_DWORD *)v39 + 10) & 8) == 0 )
                    {
                      goto LABEL_289;
                    }
                    v1341 = *((_QWORD *)v39 + 4);
                    v1342 = **(_QWORD **)(v1319 + 120);
                    if ( v1342 == v1341 )
                    {
                      goto LABEL_289;
                    }
                    v1343 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1343 = v1342;
                    *(_DWORD *)(v1343 + 16) = 256;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1341 ^ v1342;
                    }
                    v1344 = *(_QWORD *)(v1319 + 120);
                    if ( *(_DWORD *)(v19 + 2328) )
                    {
                      goto LABEL_289;
                    }
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *(int *)v39;
                    *(_QWORD *)(v19 + 2360) = v1344;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v1345 = *(_DWORD *)(v19 + 2520);
                    if ( (v1345 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1345 & 1) == 0 )
                    {
                      goto LABEL_289;
                    }
                    v1346 = *(unsigned int *)(v19 + 2676);
                    v1347 = *(_QWORD *)(v19 + 2104);
                    v479 = *(_QWORD *)(v19 + 2680);
                    v1348 = (_QWORD *)(v1346 + v19);
                    v1349 = v1346 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1346) >> 3);
                    while ( v1348 != (_QWORD *)v1349 )
                    {
                      *v1348 ^= v479;
                      v479 = ((v1347 ^ *v1348++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                    }
LABEL_763:
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v479 != *(_QWORD *)(v19 + 2688) )
                    {
                      v482 = *(_DWORD *)(v19 + 2052);
                      v483 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v483 = v19;
                      *(_DWORD *)(v483 + 16) = v482;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v479 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v479, 256LL);
                    }
                    goto LABEL_289;
                  }
                  v1315 += 4096LL;
                  v1316 += 4096LL;
                  if ( (__int64 *)v1316 == v2008 )
                  {
                    __writecr8(CurrentIrql);
                    v39 = v1998;
                    n = 0;
                    goto LABEL_1930;
                  }
                }
              case '$':
                v1226 = (_QWORD *)*((_QWORD *)v39 + 1);
                v1227 = *((unsigned int *)v39 + 4);
                v1228 = v1226;
                *(_DWORD *)(v19 + 2120) += v1227;
                v1229 = (const char *)v1226;
                v1230 = *(_DWORD *)(v19 + 2100);
                v1231 = *(_QWORD *)(v19 + 2104);
                if ( v1226 < (_QWORD *)((char *)v1226 + v1227) )
                {
                  do
                  {
                    _mm_prefetch(v1229, 0);
                    v1229 += 64;
                  }
                  while ( v1229 < (const char *)v1226 + v1227 );
                }
                v1232 = *(_QWORD *)(v19 + 2104);
                v1233 = (unsigned int)v1227 >> 7;
                if ( (unsigned int)v1227 >> 7 )
                {
                  do
                  {
                    v1234 = 8LL;
                    do
                    {
                      v1235 = v1228[1] ^ __ROL8__(*v1228 ^ v1232, v1230);
                      v1228 += 2;
                      v1232 = __ROL8__(v1235, v1230);
                      --v1234;
                    }
                    while ( v1234 );
                    v1236 = (__ROL8__(v1231 ^ ((char *)v1228 - (char *)v1226), 17) ^ v1231 ^ (unsigned __int64)((char *)v1228 - (char *)v1226))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2117 = *((_QWORD *)&v1236 + 1);
                    v1237 = v1236 ^ BYTE8(v1236) ^ v1230;
                    v40 = 1LL;
                    v1230 = v1237 & 0x3F;
                    if ( !v1230 )
                    {
                      LOBYTE(v1230) = 1;
                    }
                    --v1233;
                  }
                  while ( v1233 );
                  v19 = v2007;
                }
                v1238 = v1227 & 0x7F;
                if ( (unsigned int)v1238 >= 8 )
                {
                  v1239 = (unsigned __int64)(unsigned int)v1238 >> 3;
                  do
                  {
                    v1232 = __ROL8__(*v1228++ ^ v1232, v1230);
                    v1238 = (unsigned int)(v1238 - 8);
                    --v1239;
                  }
                  while ( v1239 );
                }
                for ( ; (_DWORD)v1238; v1238 = (unsigned int)(v1238 - 1) )
                {
                  v1240 = *(unsigned __int8 *)v1228;
                  v1228 = (_QWORD *)((char *)v1228 + 1);
                  v1232 = __ROL8__(v1240 ^ v1232, v1230);
                }
                for ( j = v1232; ; LODWORD(v1232) = j ^ v1232 )
                {
                  j >>= 31;
                  if ( !j )
                  {
                    break;
                  }
                }
                v1242 = v1232 & 0x7FFFFFFF;
                if ( v1242 == *((_DWORD *)v39 + 5) )
                {
                  goto LABEL_1846;
                }
                if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
                {
                  n = 1;
                }
                v40 = *((_QWORD *)v39 + 1);
                if ( !*((_DWORD *)v39 + 4) )
                {
                  goto LABEL_1833;
                }
                v1238 = 64LL;
                if ( (*(_DWORD *)(v19 + 2524) & 0x40) == 0 )
                {
                  goto LABEL_1833;
                }
                v1243 = KeGetCurrentIrql();
                v1244 = v40 & 0xFFFFFFFFFFFFF000uLL;
                v2008 = (__int64 *)((v40 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF);
                v1245 = (v40 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_1824:
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1246 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                            v1244,
                            0LL,
                            v1238,
                            v1228);
                  if ( v1246 == -1073741267 )
                  {
                    if ( n )
                    {
                      goto LABEL_1832;
                    }
                    if ( v1243 <= 1u )
                    {
                      __writecr8(v1243);
                      goto LABEL_1824;
                    }
                  }
                  else if ( v1246 < 0 )
                  {
LABEL_1832:
                    __writecr8(v1243);
                    v39 = v1998;
LABEL_1833:
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v1242;
                    }
                    v1247 = *((_QWORD *)v39 + 1);
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      v40 = 1LL;
                      *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v19 + 2352) = *(int *)v39;
                      *(_QWORD *)(v19 + 2360) = v1247;
                      *(_DWORD *)(v19 + 2328) = 1;
                      v1248 = *(_DWORD *)(v19 + 2520);
                      if ( (v1248 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1248 & 1) != 0 )
                      {
                        v1249 = *(unsigned int *)(v19 + 2676);
                        v1250 = *(_QWORD *)(v19 + 2104);
                        v1238 = *(_QWORD *)(v19 + 2680);
                        v40 = v1249 + v19;
                        v1228 = (_QWORD *)(v1249
                                         + v19
                                         + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1249) >> 3));
                        while ( (_QWORD *)v40 != v1228 )
                        {
                          *(_QWORD *)v40 ^= v1238;
                          v1238 = ((v1250 ^ *(_QWORD *)v40) + __ROR8__(v1238, v1238 & 0x3F)) ^ 0xF05;
                          v40 += 8LL;
                        }
                        *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                        if ( v1238 != *(_QWORD *)(v19 + 2688) )
                        {
                          v1251 = *(_DWORD *)(v19 + 2052);
                          v1252 = *(_QWORD *)(v19 + 1416);
                          *(_QWORD *)v1252 = v19;
                          *(_DWORD *)(v1252 + 16) = v1251;
                          if ( !*(_DWORD *)(v19 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1238 ^ *(_QWORD *)(v19 + 2688);
                          }
                          sub_140C8703C(v19, 0LL, v1238, 256LL);
                        }
                      }
                    }
                    goto LABEL_1846;
                  }
                  v1244 += 4096LL;
                  v1245 += 4096LL;
                  if ( (__int64 *)v1245 == v2008 )
                  {
                    __writecr8(v1243);
                    v39 = v1998;
LABEL_1846:
                    v1253 = *(_QWORD *)(v19 + 1336);
                    v1254 = KeGetCurrentIrql();
                    __writecr8(0xFuLL);
                    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD *))(v19 + 352))(v1253, v40, v1238, v1228);
                    v1255 = **(unsigned int ***)(v19 + 1568);
                    v1256 = v1255 + 4;
                    v1257 = *((_BYTE *)v1255 + 12);
                    v1258 = (unsigned __int64)&v1255[6 * *v1255 + 4];
                    while ( 1 )
                    {
                      v1259 = 24LL;
                      v1260 = v39 + 24;
                      v1261 = v1256;
                      do
                      {
                        v1262 = *(_QWORD *)v1261;
                        v1261 += 2;
                        v1263 = *(_QWORD *)v1260;
                        v1260 += 8;
                        if ( v1262 != v1263 )
                        {
                          goto LABEL_1854;
                        }
                        v1259 = (unsigned int)(v1259 - 8);
                      }
                      while ( (unsigned int)v1259 >= 8 );
                      if ( (_DWORD)v1259 )
                      {
                        while ( 1 )
                        {
                          v1264 = *(_BYTE *)v1261;
                          v1261 = (unsigned int *)((char *)v1261 + 1);
                          v1265 = *v1260++;
                          if ( v1264 != v1265 )
                          {
                            break;
                          }
                          v51 = (_DWORD)v1259 == 1;
                          v1259 = (unsigned int)(v1259 - 1);
                          if ( v51 )
                          {
                            goto LABEL_1855;
                          }
                        }
LABEL_1854:
                        v1256 += 6;
                        if ( (unsigned __int64)v1256 < v1258 )
                        {
                          continue;
                        }
                      }
LABEL_1855:
                      (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v19 + 416))(
                        *(_QWORD *)(v19 + 1336),
                        v1259,
                        v1260,
                        v1261);
                      __writecr8(v1254);
                      if ( v1257 )
                      {
                        v1266 = *(_DWORD *)(v19 + 2524);
                        if ( (v1266 & 0x10) != 0 && !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *(int *)v39;
                          *(_QWORD *)(v19 + 2360) = 1LL;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v1267 = *(_DWORD *)(v19 + 2520);
                          if ( (v1267 & 0x20000000) == 0 && (v1266 & 0x200000) != 0 && (v1267 & 1) != 0 )
                          {
                            v1268 = *(unsigned int *)(v19 + 2676);
                            v1269 = *(_QWORD *)(v19 + 2104);
                            v1270 = *(_QWORD *)(v19 + 2680);
                            v1271 = (_QWORD *)(v1268 + v19);
                            v1272 = v1268
                                  + v19
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1268) >> 3);
                            while ( v1271 != (_QWORD *)v1272 )
                            {
                              *v1271 ^= v1270;
                              v1270 = ((v1269 ^ *v1271++) + __ROR8__(v1270, v1270 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v1270 != *(_QWORD *)(v19 + 2688) )
                            {
                              v1273 = *(_DWORD *)(v19 + 2052);
                              v1274 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v1274 = v19;
                              *(_DWORD *)(v1274 + 16) = v1273;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1270 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v1270, 256LL);
                            }
                          }
                        }
                        if ( *((_QWORD *)v39 + 3) == 1LL )
                        {
                          goto LABEL_1881;
                        }
                      }
                      if ( v1256 != (unsigned int *)v1258 )
                      {
LABEL_1881:
                        n = 0;
                      }
                      else
                      {
                        n = 0;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *(int *)v39;
                          *(_QWORD *)(v19 + 2360) = v1256;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v1275 = *(_DWORD *)(v19 + 2520);
                          if ( (v1275 & 0x20000000) == 0
                            && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                            && (v1275 & 1) != 0 )
                          {
                            v1276 = *(unsigned int *)(v19 + 2676);
                            v1277 = *(_QWORD *)(v19 + 2104);
                            v1278 = *(_QWORD *)(v19 + 2680);
                            v1279 = (_QWORD *)(v1276 + v19);
                            v1280 = v1276
                                  + v19
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1276) >> 3);
                            while ( v1279 != (_QWORD *)v1280 )
                            {
                              *v1279 ^= v1278;
                              v1278 = ((v1277 ^ *v1279++) + __ROR8__(v1278, v1278 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v1278 != *(_QWORD *)(v19 + 2688) )
                            {
                              v1281 = *(_DWORD *)(v19 + 2052);
                              v1282 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v1282 = v19;
                              *(_DWORD *)(v1282 + 16) = v1281;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1278 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v1278, 256LL);
                            }
                          }
                        }
                      }
                      v1283 = *(_QWORD *)(v19 + 1336);
                      v1284 = KeGetCurrentIrql();
                      __writecr8(0xFuLL);
                      (*(void (__fastcall **)(__int64))(v19 + 352))(v1283);
                      v1285 = 0LL;
                      v1286 = **(unsigned int ***)(v19 + 1568);
                      v1287 = v1286 + 4;
                      v1288 = (unsigned __int64)&v1286[6 * *v1286 + 4];
                      while ( 1 )
                      {
                        v1287 += 6;
                        if ( (unsigned __int64)v1287 >= v1288 )
                        {
                          break;
                        }
                        v1289 = *((_QWORD *)v1287 + 1);
                        if ( v1289 < v1285 )
                        {
                          break;
                        }
                        if ( (v1289 & 0xFFFFFFFFFFFFF000uLL) != v1289 )
                        {
                          break;
                        }
                        v1290 = v1289 + v1287[4];
                        if ( v1290 <= v1289 || v1290 == v1285 )
                        {
                          break;
                        }
                        v1285 = v1289 + v1287[4];
                      }
                      (*(void (__fastcall **)(_QWORD))(v19 + 416))(*(_QWORD *)(v19 + 1336));
                      __writecr8(v1284);
                      if ( v1287 == (unsigned int *)v1288 )
                      {
                        goto LABEL_2485;
                      }
                      if ( *(_DWORD *)(v19 + 2328) )
                      {
                        goto LABEL_2485;
                      }
                      *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v19 + 2352) = *(int *)v39;
                      *(_QWORD *)(v19 + 2360) = v1287;
                      *(_DWORD *)(v19 + 2328) = 1;
                      v1291 = *(_DWORD *)(v19 + 2520);
                      if ( (v1291 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1291 & 1) == 0 )
                      {
                        goto LABEL_2485;
                      }
                      v1292 = *(unsigned int *)(v19 + 2676);
                      v1293 = *(_QWORD *)(v19 + 2104);
                      v338 = *(_QWORD *)(v19 + 2680);
                      v1294 = (_QWORD *)(v1292 + v19);
                      v1295 = v1292 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1292) >> 3);
                      while ( v1294 != (_QWORD *)v1295 )
                      {
                        *v1294 ^= v338;
                        v338 = ((v1293 ^ *v1294++) + __ROR8__(v338, v338 & 0x3F)) ^ 0xF05;
                      }
                      goto LABEL_554;
                    }
                  }
                }
              case '%':
                if ( (*(_DWORD *)(v19 + 2524) & 4) != 0 )
                {
                  goto LABEL_289;
                }
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v19 + 1072))((unsigned int)(v64 - 37), 1LL) )
                {
                  goto LABEL_289;
                }
                if ( *(_DWORD *)(v19 + 2328) )
                {
                  goto LABEL_289;
                }
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v39;
                *(_QWORD *)(v19 + 2360) = 0LL;
                *(_DWORD *)(v19 + 2328) = 1;
                v1221 = *(_DWORD *)(v19 + 2520);
                if ( (v1221 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1221 & 1) == 0 )
                {
                  goto LABEL_289;
                }
                v1222 = *(unsigned int *)(v19 + 2676);
                v1223 = *(_QWORD *)(v19 + 2104);
                v479 = *(_QWORD *)(v19 + 2680);
                v1224 = (_QWORD *)(v1222 + v19);
                v1225 = v1222 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1222) >> 3);
                while ( v1224 != (_QWORD *)v1225 )
                {
                  *v1224 ^= v479;
                  v479 = ((v1223 ^ *v1224++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                }
                goto LABEL_763;
              case '&':
                (*(void (__fastcall **)(_BYTE *, _QWORD))(v19 + 432))(v2163, *((unsigned int *)v39 + 11));
                v1210 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2163, v2149);
                __asm { xgetbv }
                v1212 = v1210 | (v1211 << 32);
                (*(void (__fastcall **)(_BYTE *))(v19 + 424))(v2149);
                v1213 = *((_QWORD *)v39 + 4);
                v1214 = v1212 & *((_QWORD *)v39 + 3);
                if ( v1214 == v1213 )
                {
                  goto LABEL_289;
                }
                v1215 = *((_QWORD *)v39 + 5);
                if ( *(_DWORD *)(v19 + 2328) )
                {
                  goto LABEL_289;
                }
                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1214 ^ v1213;
                if ( *(_DWORD *)(v19 + 2328) )
                {
                  goto LABEL_289;
                }
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v39;
                *(_QWORD *)(v19 + 2360) = v1215;
                *(_DWORD *)(v19 + 2328) = 1;
                v1216 = *(_DWORD *)(v19 + 2520);
                if ( (v1216 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1216 & 1) == 0 )
                {
                  goto LABEL_289;
                }
                v1217 = *(unsigned int *)(v19 + 2676);
                v1218 = *(_QWORD *)(v19 + 2104);
                v479 = *(_QWORD *)(v19 + 2680);
                v1219 = (_QWORD *)(v1217 + v19);
                v1220 = v1217 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1217) >> 3);
                while ( v1219 != (_QWORD *)v1220 )
                {
                  *v1219 ^= v479;
                  v479 = ((v1218 ^ *v1219++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                }
                goto LABEL_763;
            }
            if ( v64 != 39 )
            {
              goto LABEL_2264;
            }
LABEL_1758:
            *(_DWORD *)(v19 + 2120) += *((_DWORD *)v39 + 9);
            v1189 = *((unsigned int *)v39 + 9);
            v1190 = (_QWORD *)(v19 + *((unsigned int *)v39 + 8));
            v1191 = *(_DWORD *)(v19 + 2100);
            v1192 = v1190;
            v1193 = *(_QWORD *)(v19 + 2104);
            v1194 = (const char *)v1190;
            if ( v1190 < (_QWORD *)((char *)v1190 + v1189) )
            {
              do
              {
                _mm_prefetch(v1194, 0);
                v1194 += 64;
              }
              while ( v1194 < (const char *)v1190 + v1189 );
            }
            v1195 = *(_QWORD *)(v19 + 2104);
            v1196 = (unsigned int)v1189 >> 7;
            if ( (unsigned int)v1189 >> 7 )
            {
              do
              {
                v1197 = 8LL;
                do
                {
                  v1198 = v1192[1] ^ __ROL8__(*v1192 ^ v1195, v1191);
                  v1192 += 2;
                  v1195 = __ROL8__(v1198, v1191);
                  --v1197;
                }
                while ( v1197 );
                v1199 = (__ROL8__(v1193 ^ ((char *)v1192 - (char *)v1190), 17) ^ v1193 ^ (unsigned __int64)((char *)v1192 - (char *)v1190))
                      * (unsigned __int128)0x7010008004002001uLL;
                v2128 = *((_QWORD *)&v1199 + 1);
                v1191 = ((unsigned __int8)(v1199 ^ BYTE8(v1199)) ^ (unsigned __int8)v1191) & 0x3F;
                if ( !v1191 )
                {
                  LOBYTE(v1191) = 1;
                }
                --v1196;
              }
              while ( v1196 );
              v19 = v2007;
            }
            v1200 = v1189 & 0x7F;
            if ( v1200 >= 8 )
            {
              v1201 = (unsigned __int64)v1200 >> 3;
              do
              {
                v1195 = __ROL8__(*v1192++ ^ v1195, v1191);
                v1200 -= 8;
                --v1201;
              }
              while ( v1201 );
            }
            for ( ; v1200; --v1200 )
            {
              v1202 = *(unsigned __int8 *)v1192;
              v1192 = (_QWORD *)((char *)v1192 + 1);
              v1195 = __ROL8__(v1202 ^ v1195, v1191);
            }
            v1203 = *((_QWORD *)v39 + 3);
            if ( v1195 == v1203 )
            {
              goto LABEL_237;
            }
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1195 ^ v1203;
            }
            v1204 = v19 + *((unsigned int *)v39 + 8);
            if ( *(_DWORD *)(v19 + 2328) )
            {
              goto LABEL_2485;
            }
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2352) = *(int *)v39;
            *(_QWORD *)(v19 + 2360) = v1204;
            *(_DWORD *)(v19 + 2328) = 1;
            v1205 = *(_DWORD *)(v19 + 2520);
            if ( (v1205 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1205 & 1) == 0 )
            {
              goto LABEL_2485;
            }
            v1206 = *(unsigned int *)(v19 + 2676);
            v1207 = *(_QWORD *)(v19 + 2104);
            v338 = *(_QWORD *)(v19 + 2680);
            v1208 = (_QWORD *)(v1206 + v19);
            v1209 = v1206 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1206) >> 3);
            while ( v1208 != (_QWORD *)v1209 )
            {
              *v1208 ^= v338;
              v338 = ((v1207 ^ *v1208++) + __ROR8__(v338, v338 & 0x3F)) ^ 0xF05;
            }
            goto LABEL_554;
          }
          if ( (*(_DWORD *)(v19 + 2128) & 1) == 0 )
          {
            goto LABEL_289;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(v19 + 1384) + 32LL) )
          {
            goto LABEL_1977;
          }
          v1351 = *(unsigned int *)(v19 + 2492);
          if ( (_DWORD)v1351 == -1 )
          {
            *(_DWORD *)(v19 + 2492) = 0;
            v1351 = 0LL;
          }
          v1352 = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 656))(v1351, 1LL);
          if ( v1352 || (v1352 = (*(__int64 (__fastcall **)(_QWORD))(v19 + 664))(0LL)) != 0 )
          {
            while ( (*(int (__fastcall **)(__int64, __int64))(v19 + 680))(v1352, v19 + 2440) < 0 )
            {
              v1352 = (*(__int64 (__fastcall **)(__int64))(v19 + 664))(v1352);
              if ( !v1352 )
              {
                *(_DWORD *)(v19 + 2492) = -1;
                goto LABEL_1977;
              }
            }
            v1353 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(v19 + 984))(26LL, &v2089, 0LL);
            (*(void (__fastcall **)(__int64, __int64))(v19 + 688))(v1352, v19 + 2440);
            v1354 = (*(__int64 (__fastcall **)(__int64))(v19 + 664))(v1352);
            if ( v1354 )
            {
              *(_DWORD *)(v19 + 2492) = (*(__int64 (__fastcall **)(__int64))(v19 + 696))(v1354);
              (*(void (__fastcall **)(__int64))(v19 + 672))(v1354);
            }
            else
            {
              *(_DWORD *)(v19 + 2492) = -1;
            }
            v1350 = v2089;
            if ( v1353 < 0 )
            {
              v1350 = 0LL;
            }
          }
          else
          {
LABEL_1977:
            v1350 = 0LL;
          }
          v1355 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v19 + 952);
          v1999 = v1350;
          v1356 = 0;
          LODWORD(v2001) = 0;
          v1357 = v1355(0LL, v40);
          if ( v1357 )
          {
            v1358 = v1357;
            while ( v1350 != v1358 )
            {
              if ( (*(unsigned int (__fastcall **)(__int64))(v19 + 976))(v1358) )
              {
                if ( (*(int (__fastcall **)(__int64))(v19 + 936))(v1358) >= 0 )
                {
                  v1417 = (*(unsigned __int8 (__fastcall **)(__int64))(v19 + 1000))(v1358);
                  v2185 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(v19 + 1008))(v1358, &v2010);
                  v2008 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(v19 + 1016))(v1358);
                  if ( (_BYTE)v1417 == 97 )
                  {
                    goto LABEL_2093;
                  }
                  if ( *(_DWORD *)(v19 + 2328) )
                  {
                    goto LABEL_2093;
                  }
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = (unsigned int)v1417 ^ 0x61LL;
                  if ( *(_DWORD *)(v19 + 2328) )
                  {
                    goto LABEL_2093;
                  }
                  v1380 = (int *)v1998;
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = (char *)v1380 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *v1380;
                  *(_QWORD *)(v19 + 2360) = v1358;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v1418 = *(_DWORD *)(v19 + 2520);
                  if ( (v1418 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1418 & 1) != 0 )
                  {
                    v1419 = *(unsigned int *)(v19 + 2676);
                    v1420 = *(_QWORD *)(v19 + 2104);
                    v1421 = *(_QWORD *)(v19 + 2680);
                    v1422 = (_QWORD *)(v1419 + v19);
                    v1423 = v1419 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1419) >> 3);
                    while ( v1422 != (_QWORD *)v1423 )
                    {
                      *v1422 ^= v1421;
                      v1421 = ((v1420 ^ *v1422++) + __ROR8__(v1421, v1421 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v1421 != *(_QWORD *)(v19 + 2688) )
                    {
                      v1424 = *(_DWORD *)(v19 + 2052);
                      v1425 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v1425 = v19;
                      *(_DWORD *)(v1425 + 16) = v1424;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1421 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v1421, 256LL);
                    }
LABEL_2093:
                    v1380 = (int *)v1998;
                  }
                  v1426 = 0;
                  if ( (v1417 & 7) == 1 )
                  {
                    v1426 = 48;
                  }
                  else if ( (v1417 & 7) == 2 )
                  {
                    v1426 = 16;
                    LOBYTE(n) = 16;
                  }
                  else if ( (v1417 & 7) != 0 && !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = (char *)v1380 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *v1380;
                    *(_QWORD *)(v19 + 2360) = v1358;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v1427 = *(_DWORD *)(v19 + 2520);
                    if ( (v1427 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1427 & 1) != 0 )
                    {
                      v1428 = *(unsigned int *)(v19 + 2676);
                      v1429 = *(_QWORD *)(v19 + 2104);
                      v1430 = *(_QWORD *)(v19 + 2680);
                      v1380 = (int *)(v1428 + v19);
                      v1431 = v1428 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1428) >> 3);
                      while ( v1380 != (int *)v1431 )
                      {
                        *(_QWORD *)v1380 ^= v1430;
                        v1430 = ((v1429 ^ *(_QWORD *)v1380) + __ROR8__(v1430, v1430 & 0x3F)) ^ 0xF05;
                        v1380 += 2;
                      }
                      *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                      if ( v1430 != *(_QWORD *)(v19 + 2688) )
                      {
                        v1432 = *(_DWORD *)(v19 + 2052);
                        v1433 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v1433 = v19;
                        *(_DWORD *)(v1433 + 16) = v1432;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1430 ^ *(_QWORD *)(v19 + 2688);
                        }
                        sub_140C8703C(v19, 0LL, v1430, 256LL);
                      }
                    }
                  }
                  v1434 = *(_QWORD *)(v19 + 1472);
                  v1381 = 0xA3A03F5891C8B4E8uLL;
                  v1379 = (unsigned __int64)v1998;
                  v1435 = v1417 >> 4;
                  if ( (*(_BYTE *)(v1434 + 2 * v1435) | (unsigned __int8)v1426) != v2185 && !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = v1379 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *(int *)v1379;
                    *(_QWORD *)(v19 + 2360) = v1358;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v1436 = *(_DWORD *)(v19 + 2520);
                    if ( (v1436 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1436 & 1) != 0 )
                    {
                      v1437 = *(unsigned int *)(v19 + 2676);
                      v1438 = *(_QWORD *)(v19 + 2104);
                      v1439 = *(_QWORD *)(v19 + 2680);
                      v1440 = (_QWORD *)(v1437 + v19);
                      v1441 = v1437 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1437) >> 3);
                      while ( v1440 != (_QWORD *)v1441 )
                      {
                        *v1440 ^= v1439;
                        v1439 = ((*v1440++ ^ v1438) + __ROR8__(v1439, v1439 & 0x3F)) ^ 0xF05;
                      }
                      *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                      if ( v1439 != *(_QWORD *)(v19 + 2688) )
                      {
                        v1442 = *(_QWORD *)(v19 + 1416);
                        v1443 = *(_DWORD *)(v19 + 2052);
                        *(_QWORD *)v1442 = v19;
                        *(_DWORD *)(v1442 + 16) = v1443;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *(_QWORD *)(v19 + 2688) ^ v1439;
                        }
                        sub_140C8703C(v19, 0LL, v1439, 256LL);
                      }
                      v1379 = (unsigned __int64)v1998;
                      v1381 = 0xA3A03F5891C8B4E8uLL;
                    }
                  }
                  if ( (*(_BYTE *)(v1434 + 2 * v1435 + 1) | (unsigned __int8)n) == v2010 )
                  {
                    n = 0;
                  }
                  else
                  {
                    n = 0;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v19 + 2344) = v1379 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v19 + 2352) = *(int *)v1379;
                      *(_QWORD *)(v19 + 2360) = v1358;
                      *(_DWORD *)(v19 + 2328) = 1;
                      v1444 = *(_DWORD *)(v19 + 2520);
                      if ( (v1444 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1444 & 1) != 0 )
                      {
                        v1445 = *(unsigned int *)(v19 + 2676);
                        v1446 = *(_QWORD *)(v19 + 2104);
                        v1379 = *(_QWORD *)(v19 + 2680);
                        v1380 = (int *)(v1445 + v19);
                        v1381 = v1445
                              + v19
                              + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1445) >> 3);
                        while ( v1380 != (int *)v1381 )
                        {
                          *(_QWORD *)v1380 ^= v1379;
                          v1379 = ((v1446 ^ *(_QWORD *)v1380) + __ROR8__(v1379, v1379 & 0x3F)) ^ 0xF05;
                          v1380 += 2;
                        }
                        *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                        if ( v1379 != *(_QWORD *)(v19 + 2688) )
                        {
                          v1447 = *(_DWORD *)(v19 + 2052);
                          v1448 = *(_QWORD *)(v19 + 1416);
                          *(_QWORD *)v1448 = v19;
                          *(_DWORD *)(v1448 + 16) = v1447;
                          if ( !*(_DWORD *)(v19 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1379 ^ *(_QWORD *)(v19 + 2688);
                          }
                          sub_140C8703C(v19, 0LL, v1379, 256LL);
                        }
                      }
                    }
                  }
                  if ( v1358 != *(_QWORD *)(v19 + 1240) )
                  {
                    v1449 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int64))(v19 + 992))(
                                                  v1358,
                                                  1LL,
                                                  v1379,
                                                  v1381);
                    v1450 = v1449;
                    if ( v1449 )
                    {
                      v1451 = *v1449;
                      v1399 = v1449;
                      if ( *v1449 )
                      {
                        v1452 = v2185;
                        v1453 = v2008;
                        v2002 = v1449;
                        do
                        {
                          *v1450 = v1451 & 0xFFFFFFFFFFFFFFFCuLL;
                          (*(void (**)(void))(v19 + 496))();
                          v1454 = v2010;
                          v1455 = v1450[1] & 0xFFFFFFFFFFFF0000uLL;
                          if ( (__int64 *)v1455 == v1453 )
                          {
                            v1454 = v1452;
                          }
                          v1456 = v1450[1] >> 6;
                          LOBYTE(v1456) = v1456 & 0xF;
                          if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v19 + 1024))(v1456, v1454) )
                          {
                            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                            {
                              v1457 = *(_QWORD **)(v19 + 2760);
                              v1458 = 48;
                              v1459 = 6LL;
                              do
                              {
                                v1458 -= 8;
                                *v1457 = *(_QWORD *)v39;
                                v39 += 8;
                                ++v1457;
                                --v1459;
                              }
                              while ( v1459 );
                              if ( v1458 )
                              {
                                do
                                {
                                  v1460 = *v39++;
                                  *(_BYTE *)v1457 = v1460;
                                  v1457 = (_QWORD *)((char *)v1457 + 1);
                                  --v1458;
                                }
                                while ( v1458 );
                                v1452 = v2185;
                              }
                              v39 = *(char **)(v19 + 2760);
                            }
                            *((_QWORD *)v39 + 3) = v1455;
                            *((_QWORD *)v39 + 4) = *v1450;
                            v39[40] = ((unsigned __int64)*((unsigned int *)v1450 + 2) >> 6) & 0xF;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                              *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                              *(_QWORD *)(v19 + 2352) = *(int *)v39;
                              *(_QWORD *)(v19 + 2360) = v1358;
                              *(_DWORD *)(v19 + 2328) = 1;
                              v1461 = *(_DWORD *)(v19 + 2520);
                              if ( (v1461 & 0x20000000) == 0
                                && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                                && (v1461 & 1) != 0 )
                              {
                                v1462 = *(unsigned int *)(v19 + 2676);
                                v1463 = *(_QWORD *)(v19 + 2104);
                                v1464 = *(_QWORD *)(v19 + 2680);
                                v1465 = (_QWORD *)(v1462 + v19);
                                v1466 = v1462
                                      + v19
                                      + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1462) >> 3);
                                while ( v1465 != (_QWORD *)v1466 )
                                {
                                  *v1465 ^= v1464;
                                  v1464 = ((v1463 ^ *v1465++) + __ROR8__(v1464, v1464 & 0x3F)) ^ 0xF05;
                                }
                                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                                if ( v1464 != *(_QWORD *)(v19 + 2688) )
                                {
                                  v1467 = *(_DWORD *)(v19 + 2052);
                                  v1468 = *(_QWORD *)(v19 + 1416);
                                  *(_QWORD *)v1468 = v19;
                                  *(_DWORD *)(v1468 + 16) = v1467;
                                  if ( !*(_DWORD *)(v19 + 2328) )
                                  {
                                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1464 ^ *(_QWORD *)(v19 + 2688);
                                  }
                                  sub_140C8703C(v19, 0LL, v1464, 256LL);
                                }
                              }
                            }
                          }
                          v1450 += 6;
                          v1451 = *v1450;
                        }
                        while ( *v1450 );
LABEL_2162:
                        v1399 = v2002;
                        n = 0;
                      }
LABEL_2163:
                      (*(void (__fastcall **)(unsigned __int64 *))(v19 + 264))(v1399);
                    }
                  }
LABEL_2164:
                  (*(void (__fastcall **)(__int64, int *, unsigned __int64, unsigned __int64))(v19 + 944))(
                    v1358,
                    v1380,
                    v1379,
                    v1381);
                  v1356 = v2001;
                  *(_DWORD *)(v19 + 2120) += 0x8000;
                  v1350 = v1999;
                }
LABEL_2165:
                v39 = v1998;
              }
              v1469 = *(__int64 (__fastcall **)(_QWORD))(v19 + 952);
              LODWORD(v2001) = ++v1356;
              v1358 = v1469(v1358);
              if ( !v1358 )
              {
                goto LABEL_2167;
              }
            }
            if ( (*(int (__fastcall **)(__int64))(v19 + 936))(v1358) < 0 )
            {
              goto LABEL_2165;
            }
            v1359 = (*(unsigned __int8 (__fastcall **)(__int64))(v19 + 1000))(v1358);
            v2184 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(v19 + 1008))(v1358, &v2009);
            v2008 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(v19 + 1016))(v1358);
            if ( (_BYTE)v1359 == 97
              || *(_DWORD *)(v19 + 2328)
              || (*(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = (unsigned int)v1359 ^ 0x61LL, *(_DWORD *)(v19 + 2328)) )
            {
LABEL_2008:
              v1360 = (int *)v1998;
            }
            else
            {
              v1360 = (int *)v1998;
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1360 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1360;
              *(_QWORD *)(v19 + 2360) = v1358;
              *(_DWORD *)(v19 + 2328) = 1;
              v1361 = *(_DWORD *)(v19 + 2520);
              if ( (v1361 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1361 & 1) != 0 )
              {
                v1362 = *(unsigned int *)(v19 + 2676);
                v1363 = *(_QWORD *)(v19 + 2104);
                v1364 = *(_QWORD *)(v19 + 2680);
                v1365 = (_QWORD *)(v1362 + v19);
                v1366 = v1362 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1362) >> 3);
                while ( v1365 != (_QWORD *)v1366 )
                {
                  *v1365 ^= v1364;
                  v1364 = ((v1363 ^ *v1365++) + __ROR8__(v1364, v1364 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1364 != *(_QWORD *)(v19 + 2688) )
                {
                  v1367 = *(_DWORD *)(v19 + 2052);
                  v1368 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1368 = v19;
                  *(_DWORD *)(v1368 + 16) = v1367;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1364 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1364, 256LL);
                }
                goto LABEL_2008;
              }
            }
            v1369 = 0;
            if ( (v1359 & 7) == 1 )
            {
              v1369 = 48;
            }
            else if ( (v1359 & 7) == 2 )
            {
              v1369 = 16;
              LOBYTE(n) = 16;
            }
            else if ( (v1359 & 7) != 0 && !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1360 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1360;
              *(_QWORD *)(v19 + 2360) = v1358;
              *(_DWORD *)(v19 + 2328) = 1;
              v1370 = *(_DWORD *)(v19 + 2520);
              if ( (v1370 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1370 & 1) != 0 )
              {
                v1371 = *(unsigned int *)(v19 + 2676);
                v1372 = *(_QWORD *)(v19 + 2104);
                v1373 = *(_QWORD *)(v19 + 2680);
                v1374 = (_QWORD *)(v1371 + v19);
                v1375 = v1371 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1371) >> 3);
                while ( v1374 != (_QWORD *)v1375 )
                {
                  *v1374 ^= v1373;
                  v1373 = ((v1372 ^ *v1374++) + __ROR8__(v1373, v1373 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1373 != *(_QWORD *)(v19 + 2688) )
                {
                  v1376 = *(_DWORD *)(v19 + 2052);
                  v1377 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1377 = v19;
                  *(_DWORD *)(v1377 + 16) = v1376;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1373 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1373, 256LL);
                }
              }
            }
            v1378 = *(_QWORD *)(v19 + 1472);
            v1379 = 0xA3A03F5891C8B4E8uLL;
            v1380 = (int *)v1998;
            v1381 = 0xB3B74BDEE4453415uLL;
            v1382 = v1359 >> 4;
            if ( (*(_BYTE *)(v1378 + 2 * v1382) | (unsigned __int8)v1369) != v2184 && !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1380 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1380;
              *(_QWORD *)(v19 + 2360) = v1358;
              *(_DWORD *)(v19 + 2328) = 1;
              v1383 = *(_DWORD *)(v19 + 2520);
              if ( (v1383 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1383 & 1) != 0 )
              {
                v1384 = *(unsigned int *)(v19 + 2676);
                v1385 = *(_QWORD *)(v19 + 2104);
                v1386 = *(_QWORD *)(v19 + 2680);
                v1387 = (_QWORD *)(v1384 + v19);
                v1388 = v1384 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1384) >> 3);
                while ( v1387 != (_QWORD *)v1388 )
                {
                  *v1387 ^= v1386;
                  v1386 = ((v1385 ^ *v1387++) + __ROR8__(v1386, v1386 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1386 != *(_QWORD *)(v19 + 2688) )
                {
                  v1389 = *(_DWORD *)(v19 + 2052);
                  v1390 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1390 = v19;
                  *(_DWORD *)(v1390 + 16) = v1389;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1386 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1386, 256LL);
                }
                v1380 = (int *)v1998;
                v1381 = 0xB3B74BDEE4453415uLL;
                v1379 = 0xA3A03F5891C8B4E8uLL;
              }
            }
            if ( (*(_BYTE *)(v1378 + 2 * v1382 + 1) | (unsigned __int8)n) == v2009 )
            {
              n = 0;
            }
            else
            {
              n = 0;
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = (char *)v1380 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *v1380;
                *(_QWORD *)(v19 + 2360) = v1358;
                *(_DWORD *)(v19 + 2328) = 1;
                v1391 = *(_DWORD *)(v19 + 2520);
                if ( (v1391 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1391 & 1) != 0 )
                {
                  v1392 = *(unsigned int *)(v19 + 2676);
                  v1393 = *(_QWORD *)(v19 + 2104);
                  v1379 = *(_QWORD *)(v19 + 2680);
                  v1380 = (int *)(v1392 + v19);
                  v1381 = v1392 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1392) >> 3);
                  while ( v1380 != (int *)v1381 )
                  {
                    *(_QWORD *)v1380 ^= v1379;
                    v1379 = ((v1393 ^ *(_QWORD *)v1380) + __ROR8__(v1379, v1379 & 0x3F)) ^ 0xF05;
                    v1380 += 2;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v1379 != *(_QWORD *)(v19 + 2688) )
                  {
                    v1394 = *(_DWORD *)(v19 + 2052);
                    v1395 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1395 = v19;
                    *(_DWORD *)(v1395 + 16) = v1394;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1379 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v1379, 256LL);
                  }
                }
              }
            }
            if ( v1358 != *(_QWORD *)(v19 + 1240) )
            {
              v1396 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int64))(v19 + 992))(
                                            v1358,
                                            1LL,
                                            v1379,
                                            v1381);
              v1397 = v1396;
              if ( v1396 )
              {
                v1398 = *v1396;
                v1399 = v1396;
                if ( *v1396 )
                {
                  v1400 = v2184;
                  v1401 = v2008;
                  v2002 = v1396;
                  do
                  {
                    *v1397 = v1398 & 0xFFFFFFFFFFFFFFFCuLL;
                    (*(void (**)(void))(v19 + 496))();
                    v1402 = v2009;
                    v1403 = v1397[1] & 0xFFFFFFFFFFFF0000uLL;
                    if ( (__int64 *)v1403 == v1401 )
                    {
                      v1402 = v1400;
                    }
                    v1404 = v1397[1] >> 6;
                    LOBYTE(v1404) = v1404 & 0xF;
                    if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v19 + 1024))(v1404, v1402) )
                    {
                      if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                      {
                        v1405 = *(_QWORD **)(v19 + 2760);
                        v1406 = 48;
                        v1407 = 6LL;
                        do
                        {
                          v1406 -= 8;
                          *v1405 = *(_QWORD *)v39;
                          v39 += 8;
                          ++v1405;
                          --v1407;
                        }
                        while ( v1407 );
                        if ( v1406 )
                        {
                          do
                          {
                            v1408 = *v39++;
                            *(_BYTE *)v1405 = v1408;
                            v1405 = (_QWORD *)((char *)v1405 + 1);
                            --v1406;
                          }
                          while ( v1406 );
                          v1400 = v2184;
                        }
                        v39 = *(char **)(v19 + 2760);
                      }
                      *((_QWORD *)v39 + 3) = v1403;
                      *((_QWORD *)v39 + 4) = *v1397;
                      v39[40] = ((unsigned __int64)*((unsigned int *)v1397 + 2) >> 6) & 0xF;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v19 + 2352) = *(int *)v39;
                        *(_QWORD *)(v19 + 2360) = v1358;
                        *(_DWORD *)(v19 + 2328) = 1;
                        v1409 = *(_DWORD *)(v19 + 2520);
                        if ( (v1409 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1409 & 1) != 0 )
                        {
                          v1410 = *(unsigned int *)(v19 + 2676);
                          v1411 = *(_QWORD *)(v19 + 2104);
                          v1412 = *(_QWORD *)(v19 + 2680);
                          v1413 = (_QWORD *)(v1410 + v19);
                          v1414 = v1410
                                + v19
                                + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1410) >> 3);
                          while ( v1413 != (_QWORD *)v1414 )
                          {
                            *v1413 ^= v1412;
                            v1412 = ((v1411 ^ *v1413++) + __ROR8__(v1412, v1412 & 0x3F)) ^ 0xF05;
                          }
                          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                          if ( v1412 != *(_QWORD *)(v19 + 2688) )
                          {
                            v1415 = *(_DWORD *)(v19 + 2052);
                            v1416 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)v1416 = v19;
                            *(_DWORD *)(v1416 + 16) = v1415;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1412 ^ *(_QWORD *)(v19 + 2688);
                            }
                            sub_140C8703C(v19, 0LL, v1412, 256LL);
                          }
                        }
                      }
                    }
                    v1397 += 6;
                    v1398 = *v1397;
                  }
                  while ( *v1397 );
                  goto LABEL_2162;
                }
                goto LABEL_2163;
              }
            }
            goto LABEL_2164;
          }
LABEL_2167:
          v1470 = *(_QWORD *)(v19 + 1240);
          if ( (*(int (__fastcall **)(__int64))(v19 + 936))(v1470) >= 0 )
          {
            v1471 = (*(unsigned __int8 (__fastcall **)(__int64))(v19 + 1000))(v1470);
            v2186 = (*(__int64 (__fastcall **)(__int64, char *))(v19 + 1008))(v1470, v2011);
            v2008 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(v19 + 1016))(v1470);
            if ( (_BYTE)v1471 == 114 )
            {
              goto LABEL_2181;
            }
            if ( *(_DWORD *)(v19 + 2328) )
            {
              goto LABEL_2181;
            }
            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = (unsigned int)v1471 ^ 0x72LL;
            if ( *(_DWORD *)(v19 + 2328) )
            {
              goto LABEL_2181;
            }
            v1472 = (int *)v1998;
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v19 + 2344) = (char *)v1472 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2352) = *v1472;
            *(_QWORD *)(v19 + 2360) = v1470;
            *(_DWORD *)(v19 + 2328) = 1;
            v1473 = *(_DWORD *)(v19 + 2520);
            if ( (v1473 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1473 & 1) != 0 )
            {
              v1474 = *(unsigned int *)(v19 + 2676);
              v1475 = *(_QWORD *)(v19 + 2104);
              v1476 = *(_QWORD *)(v19 + 2680);
              v1477 = (_QWORD *)(v1474 + v19);
              v1478 = v1474 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1474) >> 3);
              while ( v1477 != (_QWORD *)v1478 )
              {
                *v1477 ^= v1476;
                v1476 = ((v1475 ^ *v1477++) + __ROR8__(v1476, v1476 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v1476 != *(_QWORD *)(v19 + 2688) )
              {
                v1479 = *(_DWORD *)(v19 + 2052);
                v1480 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v1480 = v19;
                *(_DWORD *)(v1480 + 16) = v1479;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1476 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v1476, 256LL);
              }
LABEL_2181:
              v1472 = (int *)v1998;
            }
            v1481 = 0;
            if ( (v1471 & 7) == 1 )
            {
              v1481 = 48;
            }
            else if ( (v1471 & 7) == 2 )
            {
              v1481 = 16;
              LOBYTE(n) = 16;
            }
            else if ( (v1471 & 7) != 0 && !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1472 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1472;
              *(_QWORD *)(v19 + 2360) = v1470;
              *(_DWORD *)(v19 + 2328) = 1;
              v1482 = *(_DWORD *)(v19 + 2520);
              if ( (v1482 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1482 & 1) != 0 )
              {
                v1483 = *(unsigned int *)(v19 + 2676);
                v1484 = *(_QWORD *)(v19 + 2104);
                v1485 = *(_QWORD *)(v19 + 2680);
                v1486 = (_QWORD *)(v1483 + v19);
                v1487 = v1483 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1483) >> 3);
                while ( v1486 != (_QWORD *)v1487 )
                {
                  *v1486 ^= v1485;
                  v1485 = ((v1484 ^ *v1486++) + __ROR8__(v1485, v1485 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1485 != *(_QWORD *)(v19 + 2688) )
                {
                  v1488 = *(_DWORD *)(v19 + 2052);
                  v1489 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1489 = v19;
                  *(_DWORD *)(v1489 + 16) = v1488;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1485 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1485, 256LL);
                }
              }
            }
            v1490 = *(_QWORD *)(v19 + 1472);
            v1491 = 0xA3A03F5891C8B4E8uLL;
            v1492 = (int *)v1998;
            v1493 = 0xB3B74BDEE4453415uLL;
            v1494 = v1471 >> 4;
            if ( (*(_BYTE *)(v1490 + 2 * v1494) | (unsigned __int8)v1481) != v2186 && !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1492 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1492;
              *(_QWORD *)(v19 + 2360) = v1470;
              *(_DWORD *)(v19 + 2328) = 1;
              v1495 = *(_DWORD *)(v19 + 2520);
              if ( (v1495 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1495 & 1) != 0 )
              {
                v1496 = *(unsigned int *)(v19 + 2676);
                v1497 = *(_QWORD *)(v19 + 2104);
                v1498 = *(_QWORD *)(v19 + 2680);
                v1499 = (_QWORD *)(v1496 + v19);
                v1500 = v1496 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1496) >> 3);
                while ( v1499 != (_QWORD *)v1500 )
                {
                  *v1499 ^= v1498;
                  v1498 = ((v1497 ^ *v1499++) + __ROR8__(v1498, v1498 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1498 != *(_QWORD *)(v19 + 2688) )
                {
                  v1501 = *(_DWORD *)(v19 + 2052);
                  v1502 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1502 = v19;
                  *(_DWORD *)(v1502 + 16) = v1501;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1498 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1498, 256LL);
                }
                v1492 = (int *)v1998;
                v1493 = 0xB3B74BDEE4453415uLL;
                v1491 = 0xA3A03F5891C8B4E8uLL;
              }
            }
            if ( (*(_BYTE *)(v1490 + 2 * v1494 + 1) | (unsigned __int8)n) == v2011[0] )
            {
              n = 0;
            }
            else
            {
              n = 0;
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = (char *)v1492 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *v1492;
                *(_QWORD *)(v19 + 2360) = v1470;
                *(_DWORD *)(v19 + 2328) = 1;
                v1503 = *(_DWORD *)(v19 + 2520);
                if ( (v1503 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1503 & 1) != 0 )
                {
                  v1504 = *(unsigned int *)(v19 + 2676);
                  v1505 = *(_QWORD *)(v19 + 2104);
                  v1491 = *(_QWORD *)(v19 + 2680);
                  v1492 = (int *)(v1504 + v19);
                  v1493 = v1504 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1504) >> 3);
                  while ( v1492 != (int *)v1493 )
                  {
                    *(_QWORD *)v1492 ^= v1491;
                    v1491 = ((v1505 ^ *(_QWORD *)v1492) + __ROR8__(v1491, v1491 & 0x3F)) ^ 0xF05;
                    v1492 += 2;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v1491 != *(_QWORD *)(v19 + 2688) )
                  {
                    v1506 = *(_DWORD *)(v19 + 2052);
                    v1507 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1507 = v19;
                    *(_DWORD *)(v1507 + 16) = v1506;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1491 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v1491, 256LL);
                  }
                }
              }
            }
            if ( v1470 != *(_QWORD *)(v19 + 1240) )
            {
              v1508 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int64))(v19 + 992))(
                                            v1470,
                                            1LL,
                                            v1491,
                                            v1493);
              v1509 = v1508;
              if ( v1508 )
              {
                v1510 = *v1508;
                v1511 = v1508;
                if ( *v1508 )
                {
                  v1512 = v2186;
                  v1513 = v2008;
                  v1514 = v1998;
                  v2002 = v1508;
                  do
                  {
                    *v1509 = v1510 & 0xFFFFFFFFFFFFFFFCuLL;
                    (*(void (**)(void))(v19 + 496))();
                    v1515 = (unsigned __int8)v2011[0];
                    v1516 = v1509[1] & 0xFFFFFFFFFFFF0000uLL;
                    if ( (__int64 *)v1516 == v1513 )
                    {
                      v1515 = v1512;
                    }
                    v1517 = v1509[1] >> 6;
                    LOBYTE(v1517) = v1517 & 0xF;
                    if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v19 + 1024))(v1517, v1515) )
                    {
                      if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                      {
                        v1518 = *(_QWORD **)(v19 + 2760);
                        v1519 = 48;
                        v1520 = 6LL;
                        do
                        {
                          v1519 -= 8;
                          *v1518 = *(_QWORD *)v1514;
                          v1514 += 8;
                          ++v1518;
                          --v1520;
                        }
                        while ( v1520 );
                        if ( v1519 )
                        {
                          do
                          {
                            v1521 = *v1514++;
                            *(_BYTE *)v1518 = v1521;
                            v1518 = (_QWORD *)((char *)v1518 + 1);
                            --v1519;
                          }
                          while ( v1519 );
                          v1512 = v2186;
                        }
                        v1514 = *(char **)(v19 + 2760);
                      }
                      *((_QWORD *)v1514 + 3) = v1516;
                      *((_QWORD *)v1514 + 4) = *v1509;
                      v1514[40] = ((unsigned __int64)*((unsigned int *)v1509 + 2) >> 6) & 0xF;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v19 + 2344) = v1514 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v19 + 2352) = *(int *)v1514;
                        *(_QWORD *)(v19 + 2360) = v1470;
                        *(_DWORD *)(v19 + 2328) = 1;
                        v1522 = *(_DWORD *)(v19 + 2520);
                        if ( (v1522 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1522 & 1) != 0 )
                        {
                          v1523 = *(unsigned int *)(v19 + 2676);
                          v1524 = *(_QWORD *)(v19 + 2104);
                          v1525 = *(_QWORD *)(v19 + 2680);
                          v1526 = (_QWORD *)(v1523 + v19);
                          v1527 = v1523
                                + v19
                                + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1523) >> 3);
                          while ( v1526 != (_QWORD *)v1527 )
                          {
                            *v1526 ^= v1525;
                            v1525 = ((v1524 ^ *v1526++) + __ROR8__(v1525, v1525 & 0x3F)) ^ 0xF05;
                          }
                          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                          if ( v1525 != *(_QWORD *)(v19 + 2688) )
                          {
                            v1528 = *(_DWORD *)(v19 + 2052);
                            v1529 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)v1529 = v19;
                            *(_DWORD *)(v1529 + 16) = v1528;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1525 ^ *(_QWORD *)(v19 + 2688);
                            }
                            sub_140C8703C(v19, 0LL, v1525, 256LL);
                          }
                        }
                      }
                    }
                    v1509 += 6;
                    v1510 = *v1509;
                  }
                  while ( *v1509 );
                  v1511 = v2002;
                  n = 0;
                }
                (*(void (__fastcall **)(unsigned __int64 *))(v19 + 264))(v1511);
              }
            }
            (*(void (__fastcall **)(__int64, int *, unsigned __int64, unsigned __int64))(v19 + 944))(
              v1470,
              v1492,
              v1491,
              v1493);
            v1356 = v2001;
            *(_DWORD *)(v19 + 2120) += 0x8000;
          }
          if ( v1999 )
          {
            (*(void (**)(void))(v19 + 496))();
          }
          v1530 = v1356 << 8;
LABEL_2256:
          *(_DWORD *)(v19 + 2120) += v1530;
          goto LABEL_237;
        }
        if ( v64 == 41 || v64 == 42 )
        {
          goto LABEL_1758;
        }
        if ( v64 != 43 )
        {
          if ( v64 != 44 )
          {
            if ( v64 != 46 )
            {
              if ( v64 == 47 )
              {
                v2020 = *(_QWORD *)(*(_QWORD *)(v19 + 1720)
                                  + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v19 + 1624))
                                  + *(_QWORD *)(v19 + 1688));
                v1707 = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 1168))(v2020, 1LL);
                if ( v1707 == 0xFFFFFFFFLL )
                {
                  v2020 = 0LL;
                  v1708 = *(_QWORD *)(v19 + 2512);
                  if ( !v1708
                    || ((*(int (__fastcall **)(__int64, __int64 *))(v19 + 1152))(v1708, &v2020) >= 0
                      ? (v1709 = v2020)
                      : (v1709 = 0LL, v2020 = 0LL),
                        !v1709) )
                  {
                    v2020 = (*(__int64 (__fastcall **)(_QWORD))(v19 + 968))(0LL);
                  }
                  *(_QWORD *)(v19 + 2512) = 0LL;
                  v1710 = 0;
                  if ( !v2020 )
                  {
                    goto LABEL_2555;
                  }
                  while ( 1 )
                  {
                    ++v1710;
                    if ( (*(int (**)(void))(v19 + 936))() >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, _BYTE *))(v19 + 1088))(v2020, v2173);
                      v1707 = (*(__int64 (**)(void))(v19 + 1168))();
                      (*(void (__fastcall **)(_BYTE *))(v19 + 1096))(v2173);
                      (*(void (__fastcall **)(__int64))(v19 + 944))(v2020);
                      if ( v1707 != 0xFFFFFFFFLL || v1710 > 0x100 )
                      {
                        break;
                      }
                    }
                    v2020 = (*(__int64 (__fastcall **)(__int64))(v19 + 968))(v2020);
                    if ( !v2020 )
                    {
                      goto LABEL_2555;
                    }
                  }
                  *(_QWORD *)(v19 + 2512) = (*(__int64 (__fastcall **)(__int64))(v19 + 1160))(v2020);
                  (*(void (__fastcall **)(__int64))(v19 + 496))(v2020);
                  if ( v1707 == 0xFFFFFFFFLL )
                  {
LABEL_2555:
                    *(_DWORD *)(v19 + 2120) += v1710 << 12;
                    goto LABEL_289;
                  }
                }
                if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                {
                  v1711 = *(_QWORD **)(v19 + 2760);
                  v1712 = 48;
                  v1713 = 6LL;
                  do
                  {
                    v1712 -= 8;
                    *v1711 = *(_QWORD *)v39;
                    v39 += 8;
                    ++v1711;
                    --v1713;
                  }
                  while ( v1713 );
                  for ( ; v1712; --v1712 )
                  {
                    v1714 = *v39++;
                    *(_BYTE *)v1711 = v1714;
                    v1711 = (_QWORD *)((char *)v1711 + 1);
                  }
                  v39 = *(char **)(v19 + 2760);
                }
                *((_QWORD *)v39 + 3) = v1707;
                v1715 = v2020;
                if ( *(_DWORD *)(v19 + 2328) )
                {
                  goto LABEL_289;
                }
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v39;
                *(_QWORD *)(v19 + 2360) = v1715;
                *(_DWORD *)(v19 + 2328) = 1;
                v1716 = *(_DWORD *)(v19 + 2520);
                if ( (v1716 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1716 & 1) == 0 )
                {
                  goto LABEL_289;
                }
                v1717 = *(unsigned int *)(v19 + 2676);
                v1718 = *(_QWORD *)(v19 + 2104);
                v479 = *(_QWORD *)(v19 + 2680);
                v1719 = (_QWORD *)(v1717 + v19);
                v1720 = v1717 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1717) >> 3);
                while ( v1719 != (_QWORD *)v1720 )
                {
                  *v1719 ^= v479;
                  v479 = ((v1718 ^ *v1719++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                }
                goto LABEL_763;
              }
              if ( v64 == 48 )
              {
                if ( !*((_DWORD *)v39 + 4) )
                {
                  goto LABEL_289;
                }
                if ( (*(_DWORD *)(v19 + 2524) & 0x4000) != 0 )
                {
                  v1675 = *(volatile signed __int32 **)(v19 + 1240);
                  while ( 1 )
                  {
                    _disable();
                    if ( !_interlockedbittestandset(v1675, (*(_DWORD *)(v19 + 2520) >> 9) & 0x1F) )
                    {
                      break;
                    }
                    _enable();
                    _mm_pause();
                  }
                }
                v1676 = (_QWORD *)*((_QWORD *)v39 + 1);
                v1677 = *((unsigned int *)v39 + 4);
                v1678 = v1676;
                *(_DWORD *)(v19 + 2120) += v1677;
                v1679 = (const char *)v1676;
                v1680 = *(_DWORD *)(v19 + 2100);
                v1681 = *(_QWORD *)(v19 + 2104);
                if ( v1676 < (_QWORD *)((char *)v1676 + v1677) )
                {
                  do
                  {
                    _mm_prefetch(v1679, 0);
                    v1679 += 64;
                  }
                  while ( v1679 < (const char *)v1676 + v1677 );
                }
                v1682 = *(_QWORD *)(v19 + 2104);
                v1683 = (unsigned int)v1677 >> 7;
                if ( (unsigned int)v1677 >> 7 )
                {
                  do
                  {
                    v1684 = 8LL;
                    do
                    {
                      v1685 = v1678[1] ^ __ROL8__(*v1678 ^ v1682, v1680);
                      v1678 += 2;
                      v1682 = __ROL8__(v1685, v1680);
                      --v1684;
                    }
                    while ( v1684 );
                    v1686 = (__ROL8__(v1681 ^ ((char *)v1678 - (char *)v1676), 17) ^ v1681 ^ (unsigned __int64)((char *)v1678 - (char *)v1676))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2123 = *((_QWORD *)&v1686 + 1);
                    v1680 = ((unsigned __int8)(v1686 ^ BYTE8(v1686)) ^ (unsigned __int8)v1680) & 0x3F;
                    if ( !v1680 )
                    {
                      LOBYTE(v1680) = 1;
                    }
                    --v1683;
                  }
                  while ( v1683 );
                  v19 = v2007;
                }
                v1687 = v1677 & 0x7F;
                if ( v1687 >= 8 )
                {
                  v1688 = (unsigned __int64)v1687 >> 3;
                  do
                  {
                    v1682 = __ROL8__(*v1678++ ^ v1682, v1680);
                    v1687 -= 8;
                    --v1688;
                  }
                  while ( v1688 );
                }
                for ( ; v1687; --v1687 )
                {
                  v1689 = *(unsigned __int8 *)v1678;
                  v1678 = (_QWORD *)((char *)v1678 + 1);
                  v1682 = __ROL8__(v1689 ^ v1682, v1680);
                }
                for ( k = v1682; ; LODWORD(v1682) = k ^ v1682 )
                {
                  k >>= 31;
                  if ( !k )
                  {
                    break;
                  }
                }
                v1691 = v1682 & 0x7FFFFFFF;
                if ( v1691 == *((_DWORD *)v39 + 5) )
                {
                  n = 0;
LABEL_2523:
                  if ( (*(_DWORD *)(v19 + 2524) & 0x4000) != 0 )
                  {
                    _InterlockedAnd(
                      *(volatile signed __int32 **)(v19 + 1240),
                      ~(1 << ((*(_DWORD *)(v19 + 2520) >> 9) & 0x1F)));
                    _enable();
                  }
                  goto LABEL_2485;
                }
                if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
                {
                  n = 1;
                }
                v1692 = *((_QWORD *)v39 + 1);
                if ( !*((_DWORD *)v39 + 4) || (v1693 = 64LL, (*(_DWORD *)(v19 + 2524) & 0x40) == 0) )
                {
LABEL_2527:
                  n = 0;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1691 ^ (unsigned __int64)*((unsigned int *)v39 + 5);
                  }
                  v1698 = *((_QWORD *)v39 + 1);
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *(int *)v39;
                    *(_QWORD *)(v19 + 2360) = v1698;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v1699 = *(_DWORD *)(v19 + 2520);
                    if ( (v1699 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1699 & 1) != 0 )
                    {
                      v1700 = *(unsigned int *)(v19 + 2676);
                      v1701 = *(_QWORD *)(v19 + 2104);
                      v1702 = *(_QWORD *)(v19 + 2680);
                      v1703 = (_QWORD *)(v1700 + v19);
                      v1704 = v1700 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1700) >> 3);
                      while ( v1703 != (_QWORD *)v1704 )
                      {
                        *v1703 ^= v1702;
                        v1702 = ((v1701 ^ *v1703++) + __ROR8__(v1702, v1702 & 0x3F)) ^ 0xF05;
                      }
                      *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                      if ( v1702 != *(_QWORD *)(v19 + 2688) )
                      {
                        v1705 = *(_DWORD *)(v19 + 2052);
                        v1706 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v1706 = v19;
                        *(_DWORD *)(v1706 + 16) = v1705;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1702 ^ *(_QWORD *)(v19 + 2688);
                        }
                        sub_140C8703C(v19, 0LL, v1702, 256LL);
                      }
                    }
                  }
                  goto LABEL_2523;
                }
                v1694 = KeGetCurrentIrql();
                v1695 = v1692 & 0xFFFFFFFFFFFFF000uLL;
                v2008 = (__int64 *)((v1692 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF);
                v1696 = (v1692 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_2515:
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1697 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                            v1695,
                            0LL,
                            v1693,
                            v1678);
                  if ( v1697 == -1073741267 )
                  {
                    if ( n )
                    {
                      goto LABEL_2526;
                    }
                    if ( v1694 <= 1u )
                    {
                      __writecr8(v1694);
                      goto LABEL_2515;
                    }
                  }
                  else if ( v1697 < 0 )
                  {
LABEL_2526:
                    __writecr8(v1694);
                    v39 = v1998;
                    goto LABEL_2527;
                  }
                  v1695 += 4096LL;
                  v1696 += 4096LL;
                  if ( (__int64 *)v1696 == v2008 )
                  {
                    __writecr8(v1694);
                    n = 0;
                    goto LABEL_2523;
                  }
                }
              }
              goto LABEL_2264;
            }
            if ( (*(_DWORD *)(v19 + 2128) & 1) != 0 )
            {
              goto LABEL_289;
            }
            v1721 = 0;
            v1722 = *(_QWORD *)(v19 + 1344);
            (*(void (__fastcall **)(_QWORD, __int64))(v19 + 392))((unsigned int)(v64 - 46), 1LL);
            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 || (v1723 = *(_DWORD *)(v19 + 2424), v1723 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 312))(*(_QWORD *)(v19 + 2632), 0LL);
              v1724 = 0x80;
            }
            else
            {
              v1724 = 1 << v1723;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v19 + 328))(v1722, 0LL);
            if ( v1724 == (char)0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 320))(*(_QWORD *)(v19 + 2632), 0LL);
            }
            else
            {
              v1725 = *(volatile signed __int8 ***)(v19 + 1304);
              v1726 = *v1725;
              if ( *v1725 != (volatile signed __int8 *)v1725 )
              {
                v1727 = ~v1724;
                do
                {
                  _InterlockedAnd8(&v1726[*(_QWORD *)(v19 + 1736) - *(_QWORD *)(v19 + 1760)], v1727);
                  v1726 = *(volatile signed __int8 **)v1726;
                  ++v1721;
                }
                while ( v1726 != (volatile signed __int8 *)v1725 );
              }
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 336))(*(_QWORD *)(v19 + 1344), 0LL);
            (*(void (**)(void))(v19 + 400))();
            v1530 = v1721 << 7;
            goto LABEL_2256;
          }
          v1728 = (_QWORD *)*((_QWORD *)v39 + 1);
          v1729 = v19;
          v1730 = *((unsigned int *)v39 + 4);
          v1731 = v1728;
          *(_DWORD *)(v19 + 2120) += v1730;
          v1732 = (const char *)v1728;
          v1733 = *(_DWORD *)(v19 + 2100);
          v1734 = *(_QWORD *)(v19 + 2104);
          if ( v1728 < (_QWORD *)((char *)v1728 + v1730) )
          {
            do
            {
              _mm_prefetch(v1732, 0);
              v1732 += 64;
            }
            while ( v1732 < (const char *)v1728 + v1730 );
          }
          v1735 = *(_QWORD *)(v19 + 2104);
          for ( m = (unsigned int)v1730 >> 7; m; --m )
          {
            v1737 = 8LL;
            do
            {
              v1738 = v1731[1] ^ __ROL8__(*v1731 ^ v1735, v1733);
              v1731 += 2;
              v1735 = __ROL8__(v1738, v1733);
              --v1737;
            }
            while ( v1737 );
            v1739 = (__ROL8__(v1734 ^ ((char *)v1731 - (char *)v1728), 17) ^ v1734 ^ (unsigned __int64)((char *)v1731 - (char *)v1728))
                  * (unsigned __int128)0x7010008004002001uLL;
            v2124 = *((_QWORD *)&v1739 + 1);
            v1733 = ((unsigned __int8)(v1739 ^ BYTE8(v1739)) ^ (unsigned __int8)v1733) & 0x3F;
            if ( !v1733 )
            {
              LOBYTE(v1733) = 1;
            }
          }
          v1740 = v1730 & 0x7F;
          if ( (unsigned int)v1740 >= 8 )
          {
            v1741 = (unsigned __int64)(unsigned int)v1740 >> 3;
            do
            {
              v1735 = __ROL8__(*v1731++ ^ v1735, v1733);
              v1740 = (unsigned int)(v1740 - 8);
              --v1741;
            }
            while ( v1741 );
          }
          for ( n = 0; (_DWORD)v1740; v1740 = (unsigned int)(v1740 - 1) )
          {
            v1742 = *(unsigned __int8 *)v1731;
            v1731 = (_QWORD *)((char *)v1731 + 1);
            v1735 = __ROL8__(v1742 ^ v1735, v1733);
          }
          for ( ii = v1735; ; LODWORD(v1735) = ii ^ v1735 )
          {
            ii >>= 31;
            if ( !ii )
            {
              break;
            }
          }
          v1744 = (int *)v1998;
          v1745 = v1735 & 0x7FFFFFFF;
          v1746 = 0;
          if ( v1745 != *((_DWORD *)v1998 + 5) )
          {
            if ( !*(_DWORD *)v1998 )
            {
              v1746 = *((_DWORD *)v1998 + 6) != 0;
            }
            v1747 = *((_QWORD *)v1998 + 1);
            if ( *((_DWORD *)v1998 + 4) )
            {
              v1740 = 64LL;
              if ( (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
              {
                v1748 = KeGetCurrentIrql();
                v1749 = v1747 & 0xFFFFFFFFFFFFF000uLL;
                v2008 = (__int64 *)((v1747 + *((unsigned int *)v1998 + 4) - 1LL) | 0xFFF);
                v1999 = (v1747 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v1750 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                              v1749,
                              0LL,
                              v1740,
                              v1731);
                    if ( v1750 == -1073741267 )
                    {
                      break;
                    }
                    if ( v1750 < 0 )
                    {
LABEL_2630:
                      __writecr8(v1748);
                      v1744 = (int *)v1998;
                      n = 0;
                      goto LABEL_2631;
                    }
LABEL_2610:
                    v1749 += 4096LL;
                    v1999 += 4096LL;
                    if ( (__int64 *)v1999 == v2008 )
                    {
                      __writecr8(v1748);
                      v1744 = (int *)v1998;
                      n = 0;
                      goto LABEL_2612;
                    }
                  }
                  if ( v1746 )
                  {
                    goto LABEL_2630;
                  }
                  if ( v1748 > 1u )
                  {
                    goto LABEL_2610;
                  }
                  __writecr8(v1748);
                }
              }
            }
LABEL_2631:
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = (unsigned int)v1744[5] ^ (unsigned __int64)v1745;
            }
            v1764 = *((_QWORD *)v1744 + 1);
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1744 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1744;
              *(_QWORD *)(v19 + 2360) = v1764;
              *(_DWORD *)(v19 + 2328) = 1;
              v1765 = *(_DWORD *)(v19 + 2520);
              if ( (v1765 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1765 & 1) != 0 )
              {
                v1766 = *(unsigned int *)(v19 + 2676);
                v1767 = *(_QWORD *)(v19 + 2104);
                v1740 = *(_QWORD *)(v19 + 2680);
                v1768 = (_QWORD *)(v1766 + v19);
                v1731 = (_QWORD *)(v1766
                                 + v19
                                 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1766) >> 3));
                while ( v1768 != v1731 )
                {
                  *v1768 ^= v1740;
                  v1740 = ((v1767 ^ *v1768++) + __ROR8__(v1740, v1740 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1740 != *(_QWORD *)(v19 + 2688) )
                {
                  v1769 = *(_DWORD *)(v19 + 2052);
                  v1770 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1770 = v19;
                  *(_DWORD *)(v1770 + 16) = v1769;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1740 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1740, 256LL);
                }
              }
            }
          }
LABEL_2612:
          if ( (v1744[8] & 1) == 0 )
          {
            goto LABEL_2900;
          }
          v1751 = (__int64 *)*((_QWORD *)v1744 + 3);
          v1752 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v19 + 520);
          v2008 = v1751;
          v1753 = v1752(v1751, 1LL, v1740, v1731);
          v1754 = (_DWORD *)(v1753 + *(unsigned __int16 *)(v1753 + 20) + 24LL);
          v1999 = (__int64)&v1754[10 * *(unsigned __int16 *)(v1753 + 6)];
          if ( v1754 == (_DWORD *)v1999 )
          {
            goto LABEL_237;
          }
          v1755 = *(_DWORD *)(v19 + 2116);
          if ( !v1755 )
          {
            *(_DWORD *)(v19 + 2116) = 4096;
            v1755 = 4096;
          }
          if ( v1751 == *(__int64 **)(v19 + 1504) || (v2188 = 0, v1751 == *(__int64 **)(v19 + 1512)) )
          {
            v2188 = 1;
          }
          v1756 = v2188;
          while ( 2 )
          {
            v1757 = v1754[4];
            v2189 = v1754[3];
            if ( v1757 <= v1754[2] )
            {
              v1757 = v1754[2];
            }
            v1758 = (v1757 + v1754[3] + 4095) & 0xFFFFF000;
            LODWORD(v2001) = v1758;
            if ( v1755 >= v1758 )
            {
              goto LABEL_2650;
            }
            if ( (v1754[9] & 0x2000000) != 0 )
            {
              goto LABEL_2649;
            }
            v1759 = *v1754;
            if ( *v1754 == 1414090313 )
            {
              if ( v1754[1] == 1195525195 )
              {
                goto LABEL_2649;
              }
              goto LABEL_2626;
            }
            if ( v1759 == 1162297680 )
            {
              v1771 = *((_WORD *)v1754 + 2);
              if ( v1771 == 30839 || v1771 == 29303 || v1771 == 30583 )
              {
                goto LABEL_2649;
              }
            }
            else
            {
LABEL_2626:
              if ( v1759 == 1095914053 && *((_WORD *)v1754 + 2) == 16724 )
              {
                goto LABEL_2649;
              }
            }
            if ( v1729 )
            {
              v1760 = *(char **)(v1729 + 2384);
              v1761 = *(char **)(v1729 + 2392);
              v1762 = *(char **)(v1729 + 2400);
              v1763 = *(char **)(v1729 + 2408);
            }
            else
            {
              v1760 = VfExcludeSections[0];
              v1761 = off_140E0A120[0];
              v1762 = off_140E0A128[0];
              v1763 = off_140E0A130;
            }
            v1773 = 7;
            v1774 = (char *)v1754;
            while ( 1 )
            {
              v1775 = *v1774++;
              v1776 = *v1760++;
              if ( v1775 != v1776 )
              {
                break;
              }
              if ( !--v1773 )
              {
                goto LABEL_2649;
              }
            }
            v1777 = 8;
            v1778 = (char *)v1754;
            do
            {
              v1779 = *(_QWORD *)v1778;
              v1778 += 8;
              v1780 = *(_QWORD *)v1761;
              v1761 += 8;
              if ( v1779 != v1780 )
              {
                goto LABEL_2667;
              }
              v1777 -= 8;
            }
            while ( v1777 >= 8 );
            if ( !v1777 )
            {
              goto LABEL_2649;
            }
            while ( 1 )
            {
              v1781 = *v1778++;
              v1782 = *v1761++;
              if ( v1781 != v1782 )
              {
                break;
              }
              if ( !--v1777 )
              {
                goto LABEL_2649;
              }
            }
LABEL_2667:
            v1783 = 4;
            v1784 = (char *)v1754;
            while ( 1 )
            {
              v1785 = *v1784++;
              v1786 = *v1762++;
              if ( v1785 != v1786 )
              {
                break;
              }
              if ( !--v1783 )
              {
                goto LABEL_2649;
              }
            }
            v1787 = 6;
            v1788 = (char *)v1754;
            while ( 1 )
            {
              v1789 = *v1788++;
              v1790 = *v1763++;
              if ( v1789 != v1790 )
              {
                break;
              }
              if ( !--v1787 )
              {
                goto LABEL_2649;
              }
            }
            v1791 = v1754[9];
            if ( v1791 < 0 || (v1791 & 0x20000000) == 0 )
            {
LABEL_2649:
              v1755 = v1758;
LABEL_2650:
              v1772 = v1758;
              goto LABEL_2651;
            }
            v1792 = 1;
            if ( v1756 && *v1754 != 778396769 )
            {
              v1792 = *v1754 == 1162297680;
            }
            if ( v1755 < v2189 )
            {
              v1755 = v2189;
            }
LABEL_2682:
            v1793 = (unsigned __int64)v2008 + v1755;
            if ( (*(_BYTE *)(v1729 + 2203) & 4) != 0 )
            {
              __asm { xbegin  $+6 }
              __asm { xend }
              ++*(_DWORD *)(v1729 + 2140);
              *(_DWORD *)(v1729 + 2120) += 256;
LABEL_2700:
              v1772 = v2001;
              v1755 += 4096;
              v1804 = *(_DWORD *)(v1729 + 2124);
              if ( v1755 >= (unsigned int)v2001 )
              {
                if ( *(_DWORD *)(v1729 + 2120) >= v1804 )
                {
                  goto LABEL_2652;
                }
LABEL_2651:
                v1754 += 10;
                if ( v1754 == (_DWORD *)v1999 )
                {
LABEL_2652:
                  v19 = v2007;
                  if ( v1754 == (_DWORD *)v1999 && v1755 >= v1772 )
                  {
                    n = 0;
                    *(_DWORD *)(v1729 + 2116) = 0;
                    goto LABEL_237;
                  }
                  *(_DWORD *)(v1729 + 2116) = v1755;
                  goto LABEL_466;
                }
                continue;
              }
              if ( *(_DWORD *)(v1729 + 2120) >= v1804 )
              {
                goto LABEL_2652;
              }
              goto LABEL_2682;
            }
            break;
          }
          v2071 = 0LL;
          v2073 = 0;
          v2075 = 4096;
          v2072 = 8 * ((((v1793 & 0xFFF) + 0x1FFF) >> 12) + 6);
          v2074 = v1793 & 0xFFFFFFFFFFFFF000uLL;
          v2076 = v1793 & 0xFFF;
          if ( v1792 )
          {
            v1794 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v1729 + 576))(
                      &v2071,
                      2LL,
                      4096LL,
                      1LL);
            if ( v1794 < 0 )
            {
              if ( v1794 == -1073741819 )
              {
                v1795 = (int *)v1998;
                if ( ((*((_DWORD *)v1998 + 8) & 4) == 0 || (int)v1754[9] < 0) && !*(_DWORD *)(v1729 + 2328) )
                {
                  *(_QWORD *)(v1729 + 2336) = v1729 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v1729 + 2344) = (char *)v1795 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v1729 + 2352) = *v1795;
                  *(_QWORD *)(v1729 + 2360) = v1793;
                  *(_DWORD *)(v1729 + 2328) = 1;
                  v1796 = *(_DWORD *)(v1729 + 2520);
                  if ( (v1796 & 0x20000000) == 0 && (*(_DWORD *)(v1729 + 2524) & 0x200000) != 0 && (v1796 & 1) != 0 )
                  {
                    v1797 = *(unsigned int *)(v1729 + 2676);
                    v1798 = *(_QWORD *)(v1729 + 2104);
                    v1799 = *(_QWORD *)(v1729 + 2680);
                    v1800 = (_QWORD *)(v1797 + v1729);
                    v1801 = v1797
                          + v1729
                          + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v1729 + 2052) - v1797) >> 3);
                    while ( v1800 != (_QWORD *)v1801 )
                    {
                      *v1800 ^= v1799;
                      v1799 = ((v1798 ^ *v1800++) + __ROR8__(v1799, v1799 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v1729 + 2524) &= ~0x200000u;
                    if ( v1799 != *(_QWORD *)(v1729 + 2688) )
                    {
                      v1802 = *(_QWORD *)(v1729 + 1416);
                      v1803 = *(_DWORD *)(v1729 + 2052);
                      *(_QWORD *)v1802 = v1729;
                      *(_DWORD *)(v1802 + 16) = v1803;
                      if ( !*(_DWORD *)(v1729 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v1729 + 1416) + 24LL) = v1799 ^ *(_QWORD *)(v1729 + 2688);
                      }
                      sub_140C8703C(v1729, 0LL, v1799, 256LL);
                    }
                  }
                }
              }
              goto LABEL_2700;
            }
          }
          else
          {
            v2077 = (unsigned __int64)(*(__int64 (__fastcall **)(char *, __int64, __int64, __int64))(v1729 + 1112))(
                                        (char *)v2008 + v1755,
                                        4095LL,
                                        4096LL,
                                        1LL) >> 12;
          }
          ++*(_DWORD *)(v1729 + 2144);
          *(_QWORD *)(v1729 + 2736) = v2074 + v2076;
          *(_QWORD *)(v1729 + 2728) = v1998;
          v1805 = KeGetCurrentIrql();
          __writecr8(2uLL);
          RtlInitMinimalBarrier((_DWORD *)(v1729 + 2696), **(_DWORD **)(v1729 + 1520), 0LL);
          v1729 = (*(__int64 (__fastcall **)(__int64, __int64))(v1729 + 1104))(
                    v1729 + *(unsigned int *)(v1729 + 2068),
                    v1729);
          __writecr8(v1805);
          if ( v1792 )
          {
            (*(void (__fastcall **)(__int64 *))(v1729 + 1120))(&v2071);
          }
          *(_DWORD *)(v1729 + 2120) += 81920;
          goto LABEL_2700;
        }
LABEL_2710:
        if ( !*(_DWORD *)(v19 + 2116) )
        {
          v1806 = (_QWORD *)*((_QWORD *)v39 + 1);
          v1807 = *((unsigned int *)v39 + 4);
          v1808 = v1806;
          *(_DWORD *)(v19 + 2120) += v1807;
          v1809 = (const char *)v1806;
          v1810 = *(_DWORD *)(v19 + 2100);
          v1811 = *(_QWORD *)(v19 + 2104);
          if ( v1806 < (_QWORD *)((char *)v1806 + v1807) )
          {
            do
            {
              _mm_prefetch(v1809, 0);
              v1809 += 64;
            }
            while ( v1809 < (const char *)v1806 + v1807 );
          }
          v1812 = *(_QWORD *)(v19 + 2104);
          v1813 = (unsigned int)v1807 >> 7;
          if ( (unsigned int)v1807 >> 7 )
          {
            do
            {
              v1814 = 8LL;
              do
              {
                v1815 = v1808[1] ^ __ROL8__(*v1808 ^ v1812, v1810);
                v1808 += 2;
                v1812 = __ROL8__(v1815, v1810);
                --v1814;
              }
              while ( v1814 );
              v1816 = (__ROL8__(v1811 ^ ((char *)v1808 - (char *)v1806), 17) ^ v1811 ^ (unsigned __int64)((char *)v1808 - (char *)v1806))
                    * (unsigned __int128)0x7010008004002001uLL;
              v2125 = *((_QWORD *)&v1816 + 1);
              v1810 = ((unsigned __int8)(v1816 ^ BYTE8(v1816)) ^ (unsigned __int8)v1810) & 0x3F;
              if ( !v1810 )
              {
                LOBYTE(v1810) = 1;
              }
              --v1813;
            }
            while ( v1813 );
            v19 = v2007;
          }
          v1817 = v1807 & 0x7F;
          if ( v1817 >= 8 )
          {
            v1818 = (unsigned __int64)v1817 >> 3;
            do
            {
              v1812 = __ROL8__(*v1808++ ^ v1812, v1810);
              v1817 -= 8;
              --v1818;
            }
            while ( v1818 );
          }
          for ( ; v1817; --v1817 )
          {
            v1819 = *(unsigned __int8 *)v1808;
            v1808 = (_QWORD *)((char *)v1808 + 1);
            v1812 = __ROL8__(v1819 ^ v1812, v1810);
          }
          for ( jj = v1812; ; LODWORD(v1812) = jj ^ v1812 )
          {
            jj >>= 31;
            if ( !jj )
            {
              break;
            }
          }
          v1821 = v1812 & 0x7FFFFFFF;
          if ( v1821 == *((_DWORD *)v39 + 5) )
          {
            goto LABEL_2776;
          }
          if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
          {
            n = 1;
          }
          v1822 = *((_QWORD *)v39 + 1);
          if ( *((_DWORD *)v39 + 4) )
          {
            v1823 = 64LL;
            if ( (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
            {
              v1824 = KeGetCurrentIrql();
              v1825 = v1822 & 0xFFFFFFFFFFFFF000uLL;
              v2008 = (__int64 *)((v1822 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF);
              v1826 = (v1822 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1827 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                            v1825,
                            0LL,
                            v1823,
                            v1808);
                  if ( v1827 == -1073741267 )
                  {
                    break;
                  }
                  if ( v1827 < 0 )
                  {
LABEL_2762:
                    __writecr8(v1824);
                    v39 = v1998;
                    goto LABEL_2763;
                  }
LABEL_2741:
                  v1825 += 4096LL;
                  v1826 += 4096LL;
                  if ( (__int64 *)v1826 == v2008 )
                  {
                    __writecr8(v1824);
                    v39 = v1998;
                    goto LABEL_2743;
                  }
                }
                if ( n )
                {
                  goto LABEL_2762;
                }
                if ( v1824 > 1u )
                {
                  goto LABEL_2741;
                }
                __writecr8(v1824);
              }
            }
          }
LABEL_2763:
          if ( !*(_DWORD *)(v19 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v1821;
          }
          v1850 = *((_QWORD *)v39 + 1);
          if ( *(_DWORD *)(v19 + 2328) )
          {
            goto LABEL_2776;
          }
          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v19 + 2352) = *(int *)v39;
          *(_QWORD *)(v19 + 2360) = v1850;
          *(_DWORD *)(v19 + 2328) = 1;
          v1851 = *(_DWORD *)(v19 + 2520);
          if ( (v1851 & 0x20000000) != 0 )
          {
            goto LABEL_2776;
          }
          if ( (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 )
          {
            goto LABEL_2776;
          }
          if ( (v1851 & 1) == 0 )
          {
            goto LABEL_2776;
          }
          v1852 = *(unsigned int *)(v19 + 2676);
          v1853 = *(_QWORD *)(v19 + 2104);
          v1854 = *(_QWORD *)(v19 + 2680);
          v1855 = (_QWORD *)(v1852 + v19);
          v1856 = v1852 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1852) >> 3);
          while ( v1855 != (_QWORD *)v1856 )
          {
            *v1855 ^= v1854;
            v1854 = ((v1853 ^ *v1855++) + __ROR8__(v1854, v1854 & 0x3F)) ^ 0xF05;
          }
          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
          if ( v1854 == *(_QWORD *)(v19 + 2688) )
          {
LABEL_2776:
            v64 = v2000;
            v31 = 4LL;
          }
          else
          {
            v1857 = *(_DWORD *)(v19 + 2052);
            v1858 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)v1858 = v19;
            *(_DWORD *)(v1858 + 16) = v1857;
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1854 ^ *(_QWORD *)(v19 + 2688);
            }
            sub_140C8703C(v19, 0LL, v1854, 256LL);
LABEL_2743:
            v64 = v2000;
            v31 = 4LL;
          }
        }
        v1828 = *(unsigned int *)(v19 + 2116);
        v1829 = *((unsigned int *)v39 + 4);
        v2003 = *((_QWORD *)v39 + 1);
        v1830 = (unsigned int *)(v2003 + 12 * v1828);
        v2002 = v1830;
        v2006 = (unsigned int *)(v2003 + 12 * (v1829 / 0xC));
        v1831 = v2006;
        v1832 = (int *)&v39[4 * v1828 + 48];
        v1999 = (__int64)v1832;
        if ( v1830 != v2006 )
        {
          while ( 2 )
          {
            if ( *v1832 >= 0 )
            {
              v1833 = *((_QWORD *)v39 + 4) + *v1830;
              v1834 = v1830[1] - *v1830;
              v2008 = (__int64 *)v1833;
              if ( v64 != 43 )
              {
                *(_DWORD *)(v19 + 2120) += v1834;
                v1835 = v1833;
                v1836 = *(_DWORD *)(v19 + 2100);
                v1837 = (const char *)v1833;
                v1838 = *(_QWORD *)(v19 + 2104);
                v1839 = (const char *)(v1833 + v1834);
                if ( v1833 < (unsigned __int64)v1839 )
                {
                  do
                  {
                    _mm_prefetch(v1837, 0);
                    v1837 += 64;
                  }
                  while ( v1837 < v1839 );
                }
                v1840 = *(_QWORD *)(v19 + 2104);
                v1841 = v1834 >> 7;
                if ( v1834 >> 7 )
                {
                  do
                  {
                    v1842 = 8LL;
                    do
                    {
                      v1843 = *(_QWORD *)(v1835 + 8) ^ __ROL8__(*(_QWORD *)v1835 ^ v1840, v1836);
                      v1835 += 16LL;
                      v1840 = __ROL8__(v1843, v1836);
                      --v1842;
                    }
                    while ( v1842 );
                    v1844 = (__ROL8__(v1838 ^ (v1835 - v1833), 17) ^ v1838 ^ (v1835 - v1833))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2126 = *((_QWORD *)&v1844 + 1);
                    v1836 = ((unsigned __int8)(v1844 ^ BYTE8(v1844)) ^ (unsigned __int8)v1836) & 0x3F;
                    if ( !v1836 )
                    {
                      LOBYTE(v1836) = 1;
                    }
                    --v1841;
                  }
                  while ( v1841 );
                  v19 = v2007;
                  v1832 = (int *)v1999;
                }
                v1845 = 1LL;
                v1846 = v1834 & 0x7F;
                if ( v1846 >= 8 )
                {
                  v1847 = (unsigned __int64)(v1834 & 0x7F) >> 3;
                  do
                  {
                    v1840 = __ROL8__(*(_QWORD *)v1835 ^ v1840, v1836);
                    v1835 += 8LL;
                    v1846 -= 8;
                    --v1847;
                  }
                  while ( v1847 );
                }
                for ( ; v1846; --v1846 )
                {
                  v1848 = *(unsigned __int8 *)v1835++;
                  v1840 = __ROL8__(v1848 ^ v1840, v1836);
                }
                for ( kk = v1840; ; LODWORD(v1840) = kk ^ v1840 )
                {
                  kk >>= 31;
                  if ( !kk )
                  {
                    break;
                  }
                }
                v1859 = v1840 & 0x7FFFFFFF;
                goto LABEL_2818;
              }
              v1859 = sub_140C87338(v19, (__int64 *)v1833, v1834);
              *(_DWORD *)(v19 + 2120) += 8 * v1834;
              if ( (*(_DWORD *)(v19 + 2524) & 0x800) == 0 )
              {
                goto LABEL_2818;
              }
              v1860 = *(_BYTE *)(v1833 - 1);
              if ( *(_BYTE *)(v1833 - 6) != 76
                || *(_BYTE *)(v1833 - 5) != 0x87
                || *(_BYTE *)(v1833 - 4)
                || *(_BYTE *)(v1833 - 3) != 0x98
                || *(_BYTE *)(v1833 - 2) != 0xC3
                || v1860 != -112 && v1860 != -15 )
              {
                v1845 = 1LL;
                goto LABEL_2807;
              }
              v1861 = *(volatile signed __int32 **)(v19 + 1240);
              while ( 1 )
              {
                _disable();
                if ( !_interlockedbittestandset(v1861, (*(_DWORD *)(v19 + 2520) >> 9) & 0x1F) )
                {
                  break;
                }
                _enable();
                _mm_pause();
              }
              CurrentPrcb = *(struct _KPRCB **)(v19 + 2304);
              v1863 = 38LL;
              v1864 = 304;
              v1865 = CurrentPrcb;
              v1845 = 1LL;
              do
              {
                *(_QWORD *)&v1865->MxCsr = 0LL;
                v1864 -= 8;
                v1865 = (struct _KPRCB *)((char *)v1865 + 8);
                --v1863;
              }
              while ( v1863 );
              if ( v1864 )
              {
                v1863 = 0xFFFFFFFFLL;
                do
                {
                  LOBYTE(v1865->MxCsr) = 0;
                  v1865 = (struct _KPRCB *)((char *)v1865 + 1);
                  --v1864;
                }
                while ( v1864 );
              }
              *(_OWORD *)&CurrentPrcb->NextThread = *(_OWORD *)(v19 + 2152);
              *(_OWORD *)&CurrentPrcb->NestingLevel = *(_OWORD *)(v19 + 2168);
              *(_OWORD *)&CurrentPrcb->ProcessorState.SpecialRegisters.KernelDr0 = *(_OWORD *)(v19 + 2184);
              v2078 = 303;
              v2079 = CurrentPrcb;
              LOWORD(CurrentPrcb->NextThread) = v19 + 2220;
              v1866 = (unsigned __int64)(v19 + 2220) >> 16;
              v2127 = v19 + 2220;
              HIWORD(CurrentPrcb->NextThread) = v1866;
              LODWORD(CurrentPrcb->IdleThread) = (unsigned __int64)(v19 + 2220) >> 32;
              __sidt(v2097);
              __lidt(&v2078);
              *(_BYTE *)(v1833 - 1) = -15;
              if ( *(_BYTE *)(v1833 - 1) != 0xF1 )
              {
                goto LABEL_2802;
              }
              if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                v1866 = v19 - 0x5C5FC0A76E374B18LL;
                **(_QWORD **)(v19 + 1208) = v19 - 0x5C5FC0A76E374B18LL;
                **(_QWORD **)(v19 + 1216) = CurrentPrcb;
                **(_QWORD **)(v19 + 1224) = v1833;
                **(_QWORD **)(v19 + 1232) = 275LL;
              }
              ((void (__fastcall *)(unsigned __int64, struct _KPRCB *, __int64, __int64))(v1833 - 1))(
                v1866,
                CurrentPrcb,
                v1863,
                1LL);
              if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
              {
                **(_QWORD **)(v19 + 1208) = 0xA3A03F5891C8B4E8uLL;
                **(_QWORD **)(v19 + 1216) = 0LL;
                **(_QWORD **)(v19 + 1224) = 0LL;
                **(_QWORD **)(v19 + 1232) = 0LL;
              }
              v1845 = 1LL;
              if ( *(_BYTE *)(v1833 - 1) == 0xF1 )
              {
                *(_BYTE *)(v1833 - 1) = -112;
                v1835 = *(_BYTE *)(v1833 - 1) == 0x90;
              }
              else
              {
LABEL_2802:
                v1835 = 0LL;
              }
              __lidt(v2097);
              _InterlockedAnd(
                *(volatile signed __int32 **)(v19 + 1240),
                ~(1 << ((*(_DWORD *)(v19 + 2520) >> 9) & 0x1F)));
              _enable();
              if ( !(_DWORD)v1835 )
              {
LABEL_2807:
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  v1867 = (int *)v1998;
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = (char *)v1867 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *v1867;
                  *(_QWORD *)(v19 + 2360) = v1833 - 6;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v1868 = *(_DWORD *)(v19 + 2520);
                  if ( (v1868 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1868 & 1) != 0 )
                  {
                    v1869 = *(unsigned int *)(v19 + 2676);
                    v1870 = *(_QWORD *)(v19 + 2104);
                    v1835 = *(_QWORD *)(v19 + 2680);
                    v1871 = (_QWORD *)(v1869 + v19);
                    v1845 = v1869 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1869) >> 3);
                    while ( v1871 != (_QWORD *)v1845 )
                    {
                      *v1871 ^= v1835;
                      v1835 = ((v1870 ^ *v1871++) + __ROR8__(v1835, v1835 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v1835 != *(_QWORD *)(v19 + 2688) )
                    {
                      v1872 = *(_DWORD *)(v19 + 2052);
                      v1873 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v1873 = v19;
                      *(_DWORD *)(v1873 + 16) = v1872;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1835 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v1835, 256LL);
                    }
                  }
                }
              }
LABEL_2818:
              if ( v1859 == (*v1832 & 0x7FFFFFFF) )
              {
                goto LABEL_2836;
              }
              v1874 = v1834;
              if ( v1834 && (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
              {
                v1875 = KeGetCurrentIrql();
                v1876 = v1833 & 0xFFFFFFFFFFFFF000uLL;
                v1877 = (v1874 + v1833 - 1) | 0xFFF;
                v1878 = (v1833 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v1879 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, unsigned __int64))(v19 + 1128))(
                              v1876,
                              0LL,
                              v1835,
                              v1845);
                    if ( v1879 == -1073741267 )
                    {
                      break;
                    }
                    if ( v1879 < 0 )
                    {
                      __writecr8(v1875);
                      v1833 = (unsigned __int64)v2008;
                      v1830 = (unsigned int *)v2002;
                      v1832 = (int *)v1999;
                      goto LABEL_2828;
                    }
LABEL_2834:
                    v1876 += 4096LL;
                    v1878 += 4096LL;
                    if ( v1878 == v1877 )
                    {
                      __writecr8(v1875);
                      v1830 = (unsigned int *)v2002;
                      v1832 = (int *)v1999;
                      goto LABEL_2836;
                    }
                  }
                  if ( v1875 > 1u )
                  {
                    goto LABEL_2834;
                  }
                  __writecr8(v1875);
                }
              }
LABEL_2828:
              v1880 = (unsigned int)*v1832;
              LODWORD(v1880) = v1880 & 0x7FFFFFFF;
              if ( *(_DWORD *)(v19 + 2328)
                || (*(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1880 ^ v1859, *(_DWORD *)(v19 + 2328)) )
              {
LABEL_2836:
                v39 = v1998;
              }
              else
              {
                v39 = v1998;
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v39;
                *(_QWORD *)(v19 + 2360) = v1833;
                *(_DWORD *)(v19 + 2328) = 1;
                v1881 = *(_DWORD *)(v19 + 2520);
                if ( (v1881 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1881 & 1) != 0 )
                {
                  v1882 = *(unsigned int *)(v19 + 2676);
                  v1883 = *(_QWORD *)(v19 + 2104);
                  v1884 = *(_QWORD *)(v19 + 2680);
                  v1885 = (_QWORD *)(v1882 + v19);
                  v1886 = v1882 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1882) >> 3);
                  while ( v1885 != (_QWORD *)v1886 )
                  {
                    *v1885 ^= v1884;
                    v1884 = ((v1883 ^ *v1885++) + __ROR8__(v1884, v1884 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v1884 != *(_QWORD *)(v19 + 2688) )
                  {
                    v1888 = *(_DWORD *)(v19 + 2052);
                    v1889 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1889 = v19;
                    *(_DWORD *)(v1889 + 16) = v1888;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1884 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v1884, 256LL);
                  }
                }
              }
              v1831 = v2006;
              v31 = 4LL;
            }
            ++v1832;
            v1830 += 3;
            v1999 = (__int64)v1832;
            v2002 = v1830;
            if ( v1830 < v1831 )
            {
              v1831 = v2006;
              v64 = v2000;
              if ( *(_DWORD *)(v19 + 2120) < *(_DWORD *)(v19 + 2124) )
              {
                continue;
              }
            }
            break;
          }
          if ( v1830 != v2006 )
          {
            v1887 = (__int64)((__int64)v1830 - v2003) / 12;
            n = 0;
            goto LABEL_2878;
          }
        }
        v1890 = *(_QWORD *)(v19 + 1336);
        v1891 = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        (*(void (__fastcall **)(__int64))(v19 + 352))(v1890);
        v1892 = **(unsigned int ***)(v19 + 1568);
        v1893 = v1892 + 4;
        v1894 = *((_BYTE *)v1892 + 12);
        v1895 = (unsigned __int64)&v1892[6 * *v1892 + 4];
        do
        {
          v1896 = 24LL;
          v1897 = v39 + 24;
          v1898 = v1893;
          do
          {
            v1899 = *(_QWORD *)v1898;
            v1898 += 2;
            v1900 = *(_QWORD *)v1897;
            v1897 += 8;
            if ( v1899 != v1900 )
            {
              goto LABEL_2856;
            }
            v1896 = (unsigned int)(v1896 - 8);
          }
          while ( (unsigned int)v1896 >= 8 );
          if ( !(_DWORD)v1896 )
          {
            break;
          }
          while ( 1 )
          {
            v1901 = *(_BYTE *)v1898;
            v1898 = (unsigned int *)((char *)v1898 + 1);
            v1902 = *v1897++;
            if ( v1901 != v1902 )
            {
              break;
            }
            v51 = (_DWORD)v1896 == 1;
            v1896 = (unsigned int)(v1896 - 1);
            if ( v51 )
            {
              goto LABEL_2857;
            }
          }
LABEL_2856:
          v1893 += 6;
        }
        while ( (unsigned __int64)v1893 < v1895 );
LABEL_2857:
        (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v19 + 416))(
          *(_QWORD *)(v19 + 1336),
          v1896,
          v1897,
          v1898);
        __writecr8(v1891);
        if ( v1894 )
        {
          if ( (*(_DWORD *)(v19 + 2524) & 0x10) != 0 && !*(_DWORD *)(v19 + 2328) )
          {
            v1903 = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            if ( !v39 )
            {
              v1903 = 0LL;
            }
            *(_QWORD *)(v19 + 2344) = v1903;
            if ( v39 )
            {
              v1904 = *(int *)v39;
            }
            else
            {
              v1904 = 0LL;
            }
            *(_QWORD *)(v19 + 2352) = v1904;
            *(_QWORD *)(v19 + 2360) = 1LL;
            *(_DWORD *)(v19 + 2328) = 1;
            v1905 = *(_DWORD *)(v19 + 2520);
            if ( (v1905 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1905 & 1) != 0 )
            {
              v1906 = *(unsigned int *)(v19 + 2676);
              v1907 = *(_QWORD *)(v19 + 2104);
              v1908 = *(_QWORD *)(v19 + 2680);
              v1909 = (_QWORD *)(v1906 + v19);
              v1910 = v1906 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1906) >> 3);
              while ( v1909 != (_QWORD *)v1910 )
              {
                *v1909 ^= v1908;
                v1908 = ((v1907 ^ *v1909++) + __ROR8__(v1908, v1908 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v1908 != *(_QWORD *)(v19 + 2688) )
              {
                v1911 = *(_DWORD *)(v19 + 2052);
                v1912 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v1912 = v19;
                *(_DWORD *)(v1912 + 16) = v1911;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1908 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v1908, 256LL);
              }
            }
          }
          if ( *((_QWORD *)v39 + 3) == 1LL )
          {
            goto LABEL_2876;
          }
        }
        if ( v1893 != (unsigned int *)v1895 )
        {
LABEL_2876:
          n = 0;
        }
        else
        {
          n = 0;
          if ( !*(_DWORD *)(v19 + 2328) )
          {
            v1913 = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            if ( !v39 )
            {
              v1913 = 0LL;
            }
            *(_QWORD *)(v19 + 2344) = v1913;
            if ( v39 )
            {
              v1914 = *(int *)v39;
            }
            else
            {
              v1914 = 0LL;
            }
            *(_QWORD *)(v19 + 2352) = v1914;
            *(_QWORD *)(v19 + 2360) = v1893;
            *(_DWORD *)(v19 + 2328) = 1;
            v1915 = *(_DWORD *)(v19 + 2520);
            if ( (v1915 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1915 & 1) != 0 )
            {
              v1916 = *(unsigned int *)(v19 + 2676);
              v1917 = *(_QWORD *)(v19 + 2104);
              v1918 = *(_QWORD *)(v19 + 2680);
              v1919 = (_QWORD *)(v1916 + v19);
              v1920 = v1916 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1916) >> 3);
              while ( v1919 != (_QWORD *)v1920 )
              {
                *v1919 ^= v1918;
                v1918 = ((v1917 ^ *v1919++) + __ROR8__(v1918, v1918 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v1918 != *(_QWORD *)(v19 + 2688) )
              {
                v1921 = *(_DWORD *)(v19 + 2052);
                v1922 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v1922 = v19;
                *(_DWORD *)(v1922 + 16) = v1921;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1918 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v1918, 256LL);
              }
            }
          }
        }
        LODWORD(v1887) = 0;
        v31 = 4LL;
LABEL_2878:
        *(_DWORD *)(v19 + 2116) = v1887;
        goto LABEL_289;
      }
      if ( v64 == 30 )
      {
        v1110 = *(unsigned int *)(v19 + 2116);
        v1111 = *((unsigned int *)v39 + 9);
        v2006 = (unsigned int *)*((_QWORD *)v39 + 1);
        v1112 = &v2006[3 * v1110];
        v1113 = v1112 + 3;
        v2002 = v1112;
        v2003 = (unsigned __int64)(v1112 + 3);
        v1114 = v1111 / 0xC;
        v2018 = v1111 / 0xC;
        v2021 = &v2006[3 * (unsigned int)(v1111 / 0xC)];
        v1115 = &v39[v1110 + 48];
        v1999 = (__int64)v1115;
        v1116 = v1111 / 0xC - 1;
        if ( (unsigned int)(v1111 / 0xC) )
        {
          v1117 = (unsigned __int64)&v39[((v1116 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 48];
        }
        else
        {
          v1117 = (unsigned __int64)(v39 + 48);
        }
        v1118 = *((unsigned __int16 *)v39 + 20);
        v2016 = v1117;
        v2017 = (unsigned int *)(v1117 + 24 * v1118);
        if ( (_DWORD)v1114 )
        {
          if ( (unsigned int)v1110 < v1116 )
          {
            do
            {
              if ( *v1115 >= 0 )
              {
                v1119 = (__int64 *)(*((_QWORD *)v39 + 3) + v1112[1]);
                v1120 = *v1113 - v1112[1];
                *(_DWORD *)(v19 + 2120) += v1120;
                v1121 = v1119;
                v1122 = *(_DWORD *)(v19 + 2100);
                v1123 = (const char *)v1119;
                v1124 = *(_QWORD *)(v19 + 2104);
                v1125 = (unsigned __int64)v1119 + v1120;
                v2008 = v1119;
                if ( (unsigned __int64)v1119 < v1125 )
                {
                  do
                  {
                    _mm_prefetch(v1123, 0);
                    v1123 += 64;
                  }
                  while ( (unsigned __int64)v1123 < v1125 );
                }
                v1126 = v1124;
                v1127 = v1120 >> 7;
                if ( v1120 >> 7 )
                {
                  do
                  {
                    v1128 = 8LL;
                    do
                    {
                      v1129 = v1121[1] ^ __ROL8__(*v1121 ^ v1126, v1122);
                      v1121 += 2;
                      v1126 = __ROL8__(v1129, v1122);
                      --v1128;
                    }
                    while ( v1128 );
                    v1130 = (__ROL8__(v1124 ^ ((char *)v1121 - (char *)v1119), 17) ^ v1124 ^ ((char *)v1121
                                                                                            - (char *)v1119))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v2115 = *((_QWORD *)&v1130 + 1);
                    v1122 = ((unsigned __int8)(v1130 ^ BYTE8(v1130)) ^ (unsigned __int8)v1122) & 0x3F;
                    if ( !v1122 )
                    {
                      LOBYTE(v1122) = 1;
                    }
                    --v1127;
                  }
                  while ( v1127 );
                  v1115 = (char *)v1999;
                }
                v1131 = v1120 & 0x7F;
                if ( v1131 >= 8 )
                {
                  v1132 = (unsigned __int64)(v1120 & 0x7F) >> 3;
                  do
                  {
                    v1126 = __ROL8__(*v1121++ ^ v1126, v1122);
                    v1131 -= 8;
                    --v1132;
                  }
                  while ( v1132 );
                }
                for ( ; v1131; --v1131 )
                {
                  v1133 = *(unsigned __int8 *)v1121;
                  v1121 = (_QWORD *)((char *)v1121 + 1);
                  v1126 = __ROL8__(v1133 ^ v1126, v1122);
                }
                for ( mm = v1126; ; LOBYTE(v1126) = mm ^ v1126 )
                {
                  mm >>= 7;
                  if ( !mm )
                  {
                    break;
                  }
                }
                LOBYTE(v1126) = v1126 & 0x7F;
                v1135 = (unsigned __int8)v1126;
                if ( (unsigned __int8)v1126 == (*v1115 & 0x7F) )
                {
                  goto LABEL_1674;
                }
                v1136 = v1120;
                if ( v1120 && (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
                {
                  v1137 = KeGetCurrentIrql();
                  v1138 = (unsigned __int64)v1119 & 0xFFFFFFFFFFFFF000uLL;
                  v1139 = ((unsigned __int64)v1119 + v1136 - 1) | 0xFFF;
                  v1140 = ((unsigned __int64)v1119 & 0xFFFFFFFFFFFFF000uLL) - 1;
                  while ( 1 )
                  {
                    __writecr8(2uLL);
                    while ( 1 )
                    {
                      v1141 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, unsigned __int64, _QWORD *))(v19 + 1128))(
                                v1138,
                                0LL,
                                v1126,
                                v1121);
                      if ( v1141 == -1073741267 )
                      {
                        break;
                      }
                      if ( v1141 < 0 )
                      {
                        __writecr8(v1137);
                        v1119 = v2008;
                        v1115 = (char *)v1999;
                        goto LABEL_1684;
                      }
LABEL_1672:
                      v1138 += 4096LL;
                      v1140 += 4096LL;
                      if ( v1140 == v1139 )
                      {
                        __writecr8(v1137);
                        v1115 = (char *)v1999;
                        goto LABEL_1674;
                      }
                    }
                    if ( v1137 > 1u )
                    {
                      goto LABEL_1672;
                    }
                    __writecr8(v1137);
                  }
                }
LABEL_1684:
                if ( *(_DWORD *)(v19 + 2328)
                  || (*(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *v1115 & 0x7F ^ v1135, *(_DWORD *)(v19 + 2328)) )
                {
LABEL_1674:
                  v39 = v1998;
                }
                else
                {
                  v39 = v1998;
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *(int *)v39;
                  *(_QWORD *)(v19 + 2360) = v1119;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v1143 = *(_DWORD *)(v19 + 2520);
                  if ( (v1143 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1143 & 1) != 0 )
                  {
                    v1144 = *(unsigned int *)(v19 + 2676);
                    v1145 = *(_QWORD *)(v19 + 2104);
                    v1146 = *(_QWORD *)(v19 + 2680);
                    v1147 = (_QWORD *)(v1144 + v19);
                    v1148 = v1144 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1144) >> 3);
                    while ( v1147 != (_QWORD *)v1148 )
                    {
                      *v1147 ^= v1146;
                      v1146 = ((v1145 ^ *v1147++) + __ROR8__(v1146, v1146 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v1146 != *(_QWORD *)(v19 + 2688) )
                    {
                      v1149 = *(_DWORD *)(v19 + 2052);
                      v1150 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v1150 = v19;
                      *(_DWORD *)(v1150 + 16) = v1149;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1146 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v1146, 256LL);
                    }
                  }
                }
                v1112 = (unsigned int *)v2002;
                *(_DWORD *)(v19 + 2120) += 64;
                v1113 = (unsigned int *)v2003;
              }
              ++v1115;
              v1112 += 3;
              v1999 = (__int64)v1115;
              v1113 += 3;
              v2002 = v1112;
              v2003 = (unsigned __int64)v1113;
            }
            while ( v1113 < v2021 && *(_DWORD *)(v19 + 2120) < *(_DWORD *)(v19 + 2124) );
            v1142 = (_DWORD)v1112 - (_DWORD)v2006;
            LODWORD(v1114) = v2018;
            v31 = 4LL;
            *(_DWORD *)(v19 + 2116) = v1142 / 12;
            LODWORD(v1110) = v1142 / 12;
            v1117 = v2016;
          }
          if ( (unsigned int)v1110 < (int)v1114 - 1 )
          {
            goto LABEL_467;
          }
        }
        n = 0;
        if ( *(_DWORD *)(v19 + 2120) >= *(_DWORD *)(v19 + 2124) )
        {
          goto LABEL_289;
        }
        if ( (_DWORD)v1114 )
        {
          LODWORD(v1110) = v1110 - v1114 + 1;
        }
        v1151 = v1117 + 24LL * (unsigned int)v1110;
        v2003 = v1151;
        while ( 2 )
        {
          v1152 = (_DWORD *)(v1151 + 8);
          v1999 = 2LL;
          v2002 = (_QWORD *)(v1151 + 8);
          v1153 = 2LL;
LABEL_1698:
          if ( (int)*v1152 >= 0 )
          {
            v1154 = (unsigned int)*(v1152 - 2);
            v1155 = *(v1152 - 1) - v1154;
            v1156 = (__int64 *)(*((_QWORD *)v1998 + 3) + v1154);
            *(_DWORD *)(v19 + 2120) += v1155;
            v1157 = (unsigned __int64)v1156 + v1155;
            v1158 = *(unsigned int *)(v19 + 2100);
            v1159 = v1156;
            v1160 = *(_QWORD *)(v19 + 2104);
            v1161 = (const char *)v1156;
            v2008 = v1156;
            if ( (unsigned __int64)v1156 < v1157 )
            {
              do
              {
                _mm_prefetch(v1161, 0);
                v1161 += 64;
              }
              while ( (unsigned __int64)v1161 < v1157 );
            }
            v1162 = v1160;
            v1163 = v1155 >> 7;
            if ( v1155 >> 7 )
            {
              do
              {
                v1164 = 8LL;
                do
                {
                  v1165 = v1159[1] ^ __ROL8__(*v1159 ^ v1162, v1158);
                  v1159 += 2;
                  v1162 = __ROL8__(v1165, v1158);
                  --v1164;
                }
                while ( v1164 );
                v1166 = (__ROL8__(v1160 ^ ((char *)v1159 - (char *)v1156), 17) ^ v1160 ^ ((char *)v1159 - (char *)v1156))
                      * (unsigned __int128)0x7010008004002001uLL;
                v2116 = *((_QWORD *)&v1166 + 1);
                v1158 = ((unsigned __int8)(v1166 ^ BYTE8(v1166)) ^ (unsigned __int8)v1158) & 0x3F;
                if ( !(_DWORD)v1158 )
                {
                  v1158 = 1LL;
                }
                --v1163;
              }
              while ( v1163 );
              v1153 = v1999;
            }
            v1167 = v1155 & 0x7F;
            if ( v1167 >= 8 )
            {
              v1168 = (unsigned __int64)(v1155 & 0x7F) >> 3;
              do
              {
                v1162 = __ROL8__(*v1159++ ^ v1162, v1158);
                v1167 -= 8;
                --v1168;
              }
              while ( v1168 );
            }
            for ( ; v1167; --v1167 )
            {
              v1169 = *(unsigned __int8 *)v1159;
              v1159 = (_QWORD *)((char *)v1159 + 1);
              v1162 = __ROL8__(v1169 ^ v1162, v1158);
            }
            for ( nn = v1162; ; LODWORD(v1162) = nn ^ v1162 )
            {
              nn >>= 31;
              if ( !nn )
              {
                break;
              }
            }
            v1171 = v1162 & 0x7FFFFFFF;
            if ( v1171 == (*v1152 & 0x7FFFFFFF) )
            {
              goto LABEL_1727;
            }
            v1172 = v1155;
            if ( v1155 && (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
            {
              v1173 = KeGetCurrentIrql();
              v1174 = (unsigned __int64)v1156 & 0xFFFFFFFFFFFFF000uLL;
              v1175 = ((unsigned __int64)v1156 + v1172 - 1) | 0xFFF;
              v1176 = ((unsigned __int64)v1156 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                __writecr8(2uLL);
                while ( 1 )
                {
                  v1177 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD *, __int64))(v19 + 1128))(
                            v1174,
                            0LL,
                            v1159,
                            v1158);
                  if ( v1177 == -1073741267 )
                  {
                    break;
                  }
                  if ( v1177 < 0 )
                  {
                    __writecr8(v1173);
                    v1156 = v2008;
                    v1152 = v2002;
                    v1153 = v1999;
                    goto LABEL_1733;
                  }
LABEL_1725:
                  v1174 += 4096LL;
                  v1176 += 4096LL;
                  if ( v1176 == v1175 )
                  {
                    __writecr8(v1173);
                    v1152 = v2002;
                    v1153 = v1999;
                    goto LABEL_1727;
                  }
                }
                if ( v1173 > 1u )
                {
                  goto LABEL_1725;
                }
                __writecr8(v1173);
              }
            }
LABEL_1733:
            v1179 = (unsigned int)*v1152;
            LODWORD(v1179) = v1179 & 0x7FFFFFFF;
            if ( *(_DWORD *)(v19 + 2328)
              || (*(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1179 ^ v1171, *(_DWORD *)(v19 + 2328)) )
            {
LABEL_1727:
              n = 0;
            }
            else
            {
              v1180 = (int *)v1998;
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v1180 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v1180;
              *(_QWORD *)(v19 + 2360) = v1156;
              *(_DWORD *)(v19 + 2328) = 1;
              v1181 = *(_DWORD *)(v19 + 2520);
              if ( (v1181 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1181 & 1) != 0 )
              {
                v1182 = *(unsigned int *)(v19 + 2676);
                v1183 = *(_QWORD *)(v19 + 2104);
                v1184 = *(_QWORD *)(v19 + 2680);
                v1185 = (_QWORD *)(v1182 + v19);
                v1186 = v1182 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1182) >> 3);
                while ( v1185 != (_QWORD *)v1186 )
                {
                  *v1185 ^= v1184;
                  v1184 = ((v1183 ^ *v1185++) + __ROR8__(v1184, v1184 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                n = 0;
                if ( v1184 != *(_QWORD *)(v19 + 2688) )
                {
                  v1187 = *(_DWORD *)(v19 + 2052);
                  v1188 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1188 = v19;
                  *(_DWORD *)(v1188 + 16) = v1187;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1184 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1184, 256LL);
                }
              }
              else
              {
                n = 0;
              }
            }
          }
          v1152 += 3;
          --v1153;
          v2002 = v1152;
          v1999 = v1153;
          if ( !v1153 )
          {
            v1178 = v2003;
            ++*(_DWORD *)(v19 + 2116);
            v1151 = v1178 + 24;
            v2003 = v1151;
            if ( (unsigned int *)v1151 == v2017 )
            {
              *(_DWORD *)(v19 + 2116) = 0;
              goto LABEL_2485;
            }
            if ( *(_DWORD *)(v19 + 2120) >= *(_DWORD *)(v19 + 2124) )
            {
              goto LABEL_2485;
            }
            continue;
          }
          goto LABEL_1698;
        }
      }
      if ( v64 > 15 )
      {
        if ( v64 == 21 )
        {
          v1100 = *((_DWORD *)v39 + 10);
          (*(void (__fastcall **)(_BYTE *, _QWORD))(v19 + 432))(v2146, *((unsigned int *)v39 + 11));
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2146, v2147);
          v51 = v1100 == 0;
          v1101 = __readcr4();
          if ( v51 )
          {
            v1101 = __readcr0();
          }
          (*(void (__fastcall **)(_BYTE *))(v19 + 424))(v2147);
          v1102 = *((_QWORD *)v39 + 4);
          v1103 = v1101 & *((_QWORD *)v39 + 3);
          if ( v1103 == v1102 )
          {
            goto LABEL_289;
          }
          v1104 = *((_QWORD *)v39 + 5);
          if ( *(_DWORD *)(v19 + 2328) )
          {
            goto LABEL_289;
          }
          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1103 ^ v1102;
          if ( *(_DWORD *)(v19 + 2328) )
          {
            goto LABEL_289;
          }
          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v19 + 2352) = *(int *)v39;
          *(_QWORD *)(v19 + 2360) = v1104;
          *(_DWORD *)(v19 + 2328) = 1;
          v1105 = *(_DWORD *)(v19 + 2520);
          if ( (v1105 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1105 & 1) == 0 )
          {
            goto LABEL_289;
          }
          v1106 = *(unsigned int *)(v19 + 2676);
          v1107 = *(_QWORD *)(v19 + 2104);
          v479 = *(_QWORD *)(v19 + 2680);
          v1108 = (_QWORD *)(v1106 + v19);
          v1109 = v1106 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1106) >> 3);
          while ( v1108 != (_QWORD *)v1109 )
          {
            *v1108 ^= v479;
            v479 = ((v1107 ^ *v1108++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
          }
          goto LABEL_763;
        }
        if ( v64 != 24 )
        {
          if ( v64 != 25 )
          {
            if ( v64 != 26 )
            {
              if ( v64 == 27 )
              {
                if ( (*(_DWORD *)(v19 + 2128) & 1) == 0 )
                {
                  goto LABEL_289;
                }
                v540 = *(_QWORD **)(v19 + 1448);
                v541 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 392);
                v542 = *(_QWORD *)(v19 + 1344);
                LODWORD(v2001) = 0;
                v543 = *(_QWORD *)(v19 + 1440);
                v2003 = v543;
                v1999 = (__int64)v540;
                v541((unsigned int)(v64 - 27), 1LL);
                if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 || (v544 = *(_DWORD *)(v19 + 2424), v544 >= 7) )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 312))(*(_QWORD *)(v19 + 2632), 0LL);
                  LOBYTE(v31) = 0x80;
                }
                else
                {
                  LODWORD(v31) = 1;
                  LOBYTE(v31) = 1 << v544;
                }
                v545 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 328);
                v2005 = v31;
                v545(v542, 0LL);
                (*(void (__fastcall **)(unsigned __int64, _QWORD))(v19 + 328))(v543, 0LL);
                v546 = *(_QWORD ***)(v19 + 1432);
                v547 = 0LL;
                v2002 = 0LL;
                v548 = *v546;
                if ( *v546 != v546 )
                {
                  do
                  {
                    if ( v548 - 3 != v540 )
                    {
                      v549 = *(_QWORD *)((char *)v548 + *(_QWORD *)(v19 + 1864) - 24);
                      if ( (*(_DWORD *)(v549 + *(_QWORD *)(v19 + 1744)) & *(_DWORD *)(v19 + 1768)) == 0 )
                      {
                        v550 = *(_QWORD *)((char *)v548 + *(_QWORD *)(v19 + 1864) - 24);
                        if ( v547 )
                        {
                          v550 = 1LL;
                        }
                        v547 = (_QWORD *)v550;
                      }
                      _InterlockedOr8((volatile signed __int8 *)(v549 + *(_QWORD *)(v19 + 1736)), v31);
                    }
                    v548 = (_QWORD *)*v548;
                  }
                  while ( v548 != v546 );
                  v2002 = v547;
                }
                v551 = *(_QWORD ***)(v19 + 1304);
                v552 = *v551;
                if ( *v551 != v551 )
                {
                  v553 = v2001;
                  v554 = (unsigned __int8)v31;
                  v555 = ~(_BYTE)v31;
                  v556 = v1999;
                  v557 = v555;
                  v2004 = v554;
                  do
                  {
                    v558 = (char *)v552 - *(_QWORD *)(v19 + 1760);
                    if ( (v558[*(_QWORD *)(v19 + 1736)] & v554) == 0 )
                    {
                      v559 = *(_QWORD *)&v558[*(_QWORD *)(v19 + 1752)];
                      if ( v559 )
                      {
                        if ( v559 != v556 && !*(_DWORD *)(v19 + 2328) )
                        {
                          v560 = (int *)v1998;
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = (char *)v560 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *v560;
                          *(_QWORD *)(v19 + 2360) = v558;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v561 = *(_DWORD *)(v19 + 2520);
                          if ( (v561 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v561 & 1) != 0 )
                          {
                            v562 = *(unsigned int *)(v19 + 2676);
                            v563 = *(_QWORD *)(v19 + 2104);
                            v564 = *(_QWORD *)(v19 + 2680);
                            v565 = (_QWORD *)(v562 + v19);
                            v566 = v562
                                 + v19
                                 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v562) >> 3);
                            while ( v565 != (_QWORD *)v566 )
                            {
                              *v565 ^= v564;
                              v564 = ((v563 ^ *v565++) + __ROR8__(v564, v564 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v564 != *(_QWORD *)(v19 + 2688) )
                            {
                              v567 = *(_DWORD *)(v19 + 2052);
                              v568 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v568 = v19;
                              *(_DWORD *)(v568 + 16) = v567;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v564 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v564, 256LL);
                            }
                            v554 = v2004;
                          }
                        }
                      }
                    }
                    _InterlockedAnd8(&v558[*(_QWORD *)(v19 + 1736)], v557);
                    v552 = (_QWORD *)*v552;
                    ++v553;
                  }
                  while ( v552 != v551 );
                  LOBYTE(v31) = v2005;
                  LODWORD(v2001) = v553;
                  v547 = v2002;
                }
                if ( v547 )
                {
                  if ( v547 == (_QWORD *)1 )
                  {
                    v569 = *(_QWORD ***)(v19 + 1432);
                    v570 = *v569;
                    if ( *v569 != v569 )
                    {
                      v571 = (_QWORD *)v1999;
                      do
                      {
                        if ( v570 - 3 != v571 )
                        {
                          _InterlockedAnd8(
                            (volatile signed __int8 *)(*(_QWORD *)((char *)v570 + *(_QWORD *)(v19 + 1864) - 24)
                                                     + *(_QWORD *)(v19 + 1736)),
                            ~(_BYTE)v31);
                          v571 = (_QWORD *)v1999;
                        }
                        v570 = (_QWORD *)*v570;
                      }
                      while ( v570 != v569 );
                    }
                  }
                  else
                  {
                    _InterlockedAnd8((volatile signed __int8 *)v547 + *(_QWORD *)(v19 + 1736), ~(_BYTE)v31);
                  }
                }
                (*(void (__fastcall **)(unsigned __int64, _QWORD))(v19 + 336))(v2003, 0LL);
                if ( (_BYTE)v31 == 0x80 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 320))(*(_QWORD *)(v19 + 2632), 0LL);
                }
                (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 336))(*(_QWORD *)(v19 + 1344), 0LL);
                (*(void (**)(void))(v19 + 400))();
                v311 = v2001;
                goto LABEL_511;
              }
              if ( v64 != 28 )
              {
                if ( v64 == 29 )
                {
                  v365 = (_QWORD *)*((_QWORD *)v39 + 1);
                  v366 = *((unsigned int *)v39 + 4);
                  v367 = v365;
                  *(_DWORD *)(v19 + 2120) += v366;
                  v368 = (const char *)v365;
                  v369 = *(_DWORD *)(v19 + 2100);
                  v370 = *(_QWORD *)(v19 + 2104);
                  if ( v365 < (_QWORD *)((char *)v365 + v366) )
                  {
                    do
                    {
                      _mm_prefetch(v368, 0);
                      v368 += 64;
                    }
                    while ( v368 < (const char *)v365 + v366 );
                  }
                  v371 = *(_QWORD *)(v19 + 2104);
                  v372 = (unsigned int)v366 >> 7;
                  if ( (unsigned int)v366 >> 7 )
                  {
                    do
                    {
                      v373 = 8LL;
                      do
                      {
                        v374 = v367[1] ^ __ROL8__(*v367 ^ v371, v369);
                        v367 += 2;
                        v371 = __ROL8__(v374, v369);
                        --v373;
                      }
                      while ( v373 );
                      v375 = (__ROL8__(v370 ^ ((char *)v367 - (char *)v365), 17) ^ v370 ^ (unsigned __int64)((char *)v367 - (char *)v365))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v2148 = *((_QWORD *)&v375 + 1);
                      v369 = ((unsigned __int8)(v375 ^ BYTE8(v375)) ^ (unsigned __int8)v369) & 0x3F;
                      if ( !v369 )
                      {
                        LOBYTE(v369) = 1;
                      }
                      --v372;
                    }
                    while ( v372 );
                    v19 = v2007;
                  }
                  v376 = v366 & 0x7F;
                  if ( v376 >= 8 )
                  {
                    v377 = (unsigned __int64)v376 >> 3;
                    do
                    {
                      v371 = __ROL8__(*v367++ ^ v371, v369);
                      v376 -= 8;
                      --v377;
                    }
                    while ( v377 );
                  }
                  for ( ; v376; --v376 )
                  {
                    v378 = *(unsigned __int8 *)v367;
                    v367 = (_QWORD *)((char *)v367 + 1);
                    v371 = __ROL8__(v378 ^ v371, v369);
                  }
                  for ( i1 = v371; ; LODWORD(v371) = i1 ^ v371 )
                  {
                    i1 >>= 31;
                    if ( !i1 )
                    {
                      break;
                    }
                  }
                  v380 = v371 & 0x7FFFFFFF;
                  if ( v380 != *((_DWORD *)v39 + 5) )
                  {
                    if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
                    {
                      n = 1;
                    }
                    v381 = *((_QWORD *)v39 + 1);
                    if ( *((_DWORD *)v39 + 4) )
                    {
                      v382 = 64LL;
                      if ( (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
                      {
                        v383 = KeGetCurrentIrql();
                        v384 = v381 & 0xFFFFFFFFFFFFF000uLL;
                        v1999 = (v381 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF;
                        v385 = (v381 & 0xFFFFFFFFFFFFF000uLL) - 1;
                        while ( 1 )
                        {
                          __writecr8(2uLL);
                          while ( 1 )
                          {
                            v386 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                                     v384,
                                     0LL,
                                     v382,
                                     v367);
                            if ( v386 == -1073741267 )
                            {
                              break;
                            }
                            if ( v386 < 0 )
                            {
LABEL_645:
                              __writecr8(v383);
                              v39 = v1998;
                              goto LABEL_646;
                            }
LABEL_627:
                            v384 += 4096LL;
                            v385 += 4096LL;
                            if ( v385 == v1999 )
                            {
                              __writecr8(v383);
                              v39 = v1998;
                              goto LABEL_629;
                            }
                          }
                          if ( n )
                          {
                            goto LABEL_645;
                          }
                          if ( v383 > 1u )
                          {
                            goto LABEL_627;
                          }
                          __writecr8(v383);
                        }
                      }
                    }
LABEL_646:
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v380;
                    }
                    v406 = *((_QWORD *)v39 + 1);
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v19 + 2352) = *(int *)v39;
                      *(_QWORD *)(v19 + 2360) = v406;
                      *(_DWORD *)(v19 + 2328) = 1;
                      v407 = *(_DWORD *)(v19 + 2520);
                      if ( (v407 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v407 & 1) != 0 )
                      {
                        v408 = *(unsigned int *)(v19 + 2676);
                        v409 = *(_QWORD *)(v19 + 2104);
                        v410 = *(_QWORD *)(v19 + 2680);
                        v411 = (_QWORD *)(v408 + v19);
                        v412 = v408 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v408) >> 3);
                        while ( v411 != (_QWORD *)v412 )
                        {
                          *v411 ^= v410;
                          v410 = ((v409 ^ *v411++) + __ROR8__(v410, v410 & 0x3F)) ^ 0xF05;
                        }
                        *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                        if ( v410 != *(_QWORD *)(v19 + 2688) )
                        {
                          v413 = *(_DWORD *)(v19 + 2052);
                          v414 = *(_QWORD *)(v19 + 1416);
                          *(_QWORD *)v414 = v19;
                          *(_DWORD *)(v414 + 16) = v413;
                          if ( !*(_DWORD *)(v19 + 2328) )
                          {
                            *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v410 ^ *(_QWORD *)(v19 + 2688);
                          }
                          sub_140C8703C(v19, 0LL, v410, 256LL);
                        }
                      }
                    }
                  }
LABEL_629:
                  v387 = (__int64 **)*((_QWORD *)v39 + 1);
                  v388 = *((_DWORD *)v39 + 4) >> 4;
                  v2178 = v387;
                  if ( v388 )
                  {
                    v389 = v1998;
                    v390 = v388;
                    v1999 = v388;
                    do
                    {
                      v391 = v389;
                      v392 = **v387;
                      v2069 = 0LL;
                      v393 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v19 + 792))(v392, &v2069);
                      if ( v393 )
                      {
                        do
                        {
                          if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(v393, v2131) )
                          {
                            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                            {
                              v394 = *(_QWORD **)(v19 + 2760);
                              v395 = 48;
                              v396 = 6LL;
                              do
                              {
                                v395 -= 8;
                                *v394 = *(_QWORD *)v391;
                                v391 += 8;
                                ++v394;
                                --v396;
                              }
                              while ( v396 );
                              if ( v395 )
                              {
                                do
                                {
                                  v397 = *v391++;
                                  *(_BYTE *)v394 = v397;
                                  v394 = (_QWORD *)((char *)v394 + 1);
                                  --v395;
                                }
                                while ( v395 );
                                v19 = v2007;
                              }
                              v391 = *(char **)(v19 + 2760);
                            }
                            *((_QWORD *)v391 + 3) = v393;
                            *((_QWORD *)v391 + 4) = v392;
                            v398 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)v398 = v391;
                            *(_DWORD *)(v398 + 16) = 48;
                            v399 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)(v399 + 8) = v393;
                            *(_DWORD *)(v399 + 20) = 4096;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                              *(_QWORD *)(v19 + 2344) = v391 - 0x4C48B4211BBACBEBLL;
                              *(_QWORD *)(v19 + 2352) = *(int *)v391;
                              *(_QWORD *)(v19 + 2360) = 6LL;
                              *(_DWORD *)(v19 + 2328) = 1;
                              v400 = *(_DWORD *)(v19 + 2520);
                              if ( (v400 & 0x20000000) == 0
                                && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                                && (v400 & 1) != 0 )
                              {
                                v401 = *(unsigned int *)(v19 + 2676);
                                v402 = *(_QWORD *)(v19 + 2104);
                                v403 = *(_QWORD *)(v19 + 2680);
                                v404 = (_QWORD *)(v401 + v19);
                                v405 = v401
                                     + v19
                                     + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v401) >> 3);
                                while ( v404 != (_QWORD *)v405 )
                                {
                                  *v404 ^= v403;
                                  v403 = ((v402 ^ *v404++) + __ROR8__(v403, v403 & 0x3F)) ^ 0xF05;
                                }
                                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                                if ( v403 != *(_QWORD *)(v19 + 2688) )
                                {
                                  v415 = *(_DWORD *)(v19 + 2052);
                                  v416 = *(_QWORD *)(v19 + 1416);
                                  *(_QWORD *)v416 = v19;
                                  *(_DWORD *)(v416 + 16) = v415;
                                  if ( !*(_DWORD *)(v19 + 2328) )
                                  {
                                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v403 ^ *(_QWORD *)(v19 + 2688);
                                  }
                                  sub_140C8703C(v19, 0LL, v403, 256LL);
                                }
                              }
                            }
                          }
                          v393 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v19 + 792))(v392, &v2069);
                        }
                        while ( v393 );
                        v387 = v2178;
                        v390 = v1999;
                        v389 = v1998;
                      }
                      v387 += 2;
                      --v390;
                      v2178 = v387;
                      v1999 = v390;
                    }
                    while ( v390 );
                    goto LABEL_669;
                  }
                  n = 0;
LABEL_2900:
                  v31 = 4LL;
                  goto LABEL_289;
                }
LABEL_2264:
                v1531 = v64 - 2;
                if ( v1531 )
                {
                  v1532 = v1531 - 1;
                  if ( !v1532 )
                  {
                    (*(void (__fastcall **)(_BYTE *, _QWORD))(v19 + 432))(v2152, *((unsigned int *)v39 + 10));
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2152, v2153);
                    KiGetGdtIdt(&v2061, v2165);
                    v1569 = v2062;
                    v1570 = *((unsigned int *)v39 + 4);
                    if ( (*(_BYTE *)(v19 + 2203) & 2) != 0 )
                    {
                      v1571 = *(_QWORD *)(v19 + 2304);
                      v1572 = 38LL;
                      v1573 = 304;
                      v1574 = (_QWORD *)v1571;
                      do
                      {
                        *v1574 = 0LL;
                        v1573 -= 8;
                        ++v1574;
                        --v1572;
                      }
                      while ( v1572 );
                      for ( ; v1573; --v1573 )
                      {
                        *(_BYTE *)v1574 = 0;
                        v1574 = (_QWORD *)((char *)v1574 + 1);
                      }
                      *(_OWORD *)(v1571 + 16) = *(_OWORD *)(v19 + 2152);
                      *(_OWORD *)(v1571 + 32) = *(_OWORD *)(v19 + 2168);
                      *(_OWORD *)(v1571 + 288) = *(_OWORD *)(v19 + 2184);
                      v2082 = 303;
                      v2083 = v1571;
                      *(_WORD *)(v1571 + 16) = v19 + 2200;
                      v2120 = v19 + 2200;
                      *(_WORD *)(v1571 + 22) = (unsigned int)(v19 + 2200) >> 16;
                      *(_DWORD *)(v1571 + 24) = (unsigned __int64)(v19 + 2200) >> 32;
                      _disable();
                      v1575 = sub_140C8702C(v19);
                      __sidt(v2096);
                      __lidt(&v2082);
                      __writedr(7u, 0LL);
                      *(_WORD *)(v1576 + 16) = v19 + 2206;
                      *(_WORD *)(v1576 + 22) = (unsigned int)(v19 + 2206) >> 16;
                      *(_DWORD *)(v1576 + 24) = (unsigned __int64)(v19 + 2206) >> 32;
                      if ( (*(_BYTE *)(v19 + 2203) & 0x20) != 0 )
                      {
                        *(_WORD *)(v19 + 2250) = KiGetSs();
                        __writedr(0, v19 + 2250);
                        __writedr(7u, 0x70001uLL);
                        *(_QWORD *)(v19 + 2312) = KiErrataSkx55Present(v19 + 2250);
                        __writedr(7u, 0LL);
                        __writedr(0, 0LL);
                      }
                      else
                      {
                        *(_QWORD *)(v19 + 2312) = KiErrata704Present();
                      }
                      *(_DWORD *)(v19 + 2320) = KeGetPcr()->Prcb.Number;
                      __lidt(v2096);
                      if ( (*(_BYTE *)(v19 + 2203) & 0x40) != 0 )
                      {
                        if ( (v1575 & 0x40000) != 0 )
                        {
                          __asm { stac }
                        }
                        else
                        {
                          __asm { clac }
                        }
                      }
                      _enable();
                    }
                    Ldtr = (unsigned __int16)KiGetLdtr();
                    Tr = KiGetTr();
                    *(_DWORD *)(v19 + 2120) += v1570;
                    v1579 = *(_DWORD *)(v19 + 2100);
                    v1580 = v1569;
                    v1581 = *(_QWORD *)(v19 + 2104);
                    v1582 = (const char *)v1569;
                    v1583 = Tr;
                    if ( v1569 < (_QWORD *)((char *)v1569 + v1570) )
                    {
                      do
                      {
                        _mm_prefetch(v1582, 0);
                        v1582 += 64;
                      }
                      while ( v1582 < (const char *)v1569 + v1570 );
                    }
                    v1584 = *(_QWORD *)(v19 + 2104);
                    v1585 = (unsigned int)v1570 >> 7;
                    if ( (unsigned int)v1570 >> 7 )
                    {
                      do
                      {
                        v1586 = 8LL;
                        do
                        {
                          v1587 = v1580[1] ^ __ROL8__(*v1580 ^ v1584, v1579);
                          v1580 += 2;
                          v1584 = __ROL8__(v1587, v1579);
                          --v1586;
                        }
                        while ( v1586 );
                        v1588 = (__ROL8__(v1581 ^ ((char *)v1580 - (char *)v1569), 17) ^ v1581 ^ (unsigned __int64)((char *)v1580 - (char *)v1569))
                              * (unsigned __int128)0x7010008004002001uLL;
                        v2121 = *((_QWORD *)&v1588 + 1);
                        v1579 = ((unsigned __int8)(v1588 ^ BYTE8(v1588)) ^ (unsigned __int8)v1579) & 0x3F;
                        if ( !v1579 )
                        {
                          LOBYTE(v1579) = 1;
                        }
                        --v1585;
                      }
                      while ( v1585 );
                      v19 = v2007;
                    }
                    v1589 = v1570 & 0x7F;
                    if ( v1589 >= 8 )
                    {
                      v1590 = (unsigned __int64)v1589 >> 3;
                      do
                      {
                        v1584 = __ROL8__(*v1580++ ^ v1584, v1579);
                        v1589 -= 8;
                        --v1590;
                      }
                      while ( v1590 );
                    }
                    for ( n = 0; v1589; --v1589 )
                    {
                      v1591 = *(unsigned __int8 *)v1580;
                      v1580 = (_QWORD *)((char *)v1580 + 1);
                      v1584 = __ROL8__(v1591 ^ v1584, v1579);
                    }
                    for ( i2 = v1584; ; LODWORD(v1584) = i2 ^ v1584 )
                    {
                      i2 >>= 31;
                      if ( !i2 )
                      {
                        break;
                      }
                    }
                    v1593 = v1584 & 0x7FFFFFFF;
                    (*(void (__fastcall **)(_BYTE *, __int64, _QWORD *))(v19 + 424))(v2153, 1LL, v1580);
                    v1594 = v1998;
                    if ( v1593 != *((_DWORD *)v1998 + 5)
                      || v2061 != *((_WORD *)v1998 + 22)
                      || (_WORD)Ldtr
                      || (_WORD)v1583 != 64 )
                    {
                      if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                      {
                        v1595 = *(_QWORD **)(v19 + 2760);
                        v1596 = 48;
                        v1597 = 6LL;
                        do
                        {
                          v1596 -= 8;
                          *v1595 = *(_QWORD *)v1594;
                          v1594 += 8;
                          ++v1595;
                          --v1597;
                        }
                        while ( v1597 );
                        for ( ; v1596; --v1596 )
                        {
                          v1598 = *v1594++;
                          *(_BYTE *)v1595 = v1598;
                          v1595 = (_QWORD *)((char *)v1595 + 1);
                        }
                        v1594 = *(char **)(v19 + 2760);
                      }
                      *((_QWORD *)v1594 + 3) = v2062;
                      *((_QWORD *)v1594 + 4) = v1593;
                      if ( (_WORD)Ldtr )
                      {
                        *((_QWORD *)v1594 + 3) = Ldtr;
                      }
                      else if ( (_WORD)v1583 != 64 )
                      {
                        *((_QWORD *)v1594 + 3) = v1583;
                      }
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v1594 + 5) ^ (unsigned __int64)v1593;
                      }
                      v1599 = *((_QWORD *)v1594 + 1);
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v19 + 2344) = v1594 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v19 + 2352) = *(int *)v1594;
                        *(_QWORD *)(v19 + 2360) = v1599;
                        *(_DWORD *)(v19 + 2328) = 1;
                        v1600 = *(_DWORD *)(v19 + 2520);
                        if ( (v1600 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1600 & 1) != 0 )
                        {
                          v1601 = *(unsigned int *)(v19 + 2676);
                          v1602 = *(_QWORD *)(v19 + 2104);
                          v1603 = *(_QWORD *)(v19 + 2680);
                          v1604 = (_QWORD *)(v1601 + v19);
                          v1605 = v1601
                                + v19
                                + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1601) >> 3);
                          while ( v1604 != (_QWORD *)v1605 )
                          {
                            *v1604 ^= v1603;
                            v1603 = ((v1602 ^ *v1604++) + __ROR8__(v1603, v1603 & 0x3F)) ^ 0xF05;
                          }
                          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                          if ( v1603 != *(_QWORD *)(v19 + 2688) )
                          {
                            v1606 = *(_DWORD *)(v19 + 2052);
                            v1607 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)v1607 = v19;
                            *(_DWORD *)(v1607 + 16) = v1606;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1603 ^ *(_QWORD *)(v19 + 2688);
                            }
                            sub_140C8703C(v19, 0LL, v1603, 256LL);
                          }
                        }
                      }
                    }
                    *(_DWORD *)(v19 + 2120) += 0x8000;
                    goto LABEL_2485;
                  }
                  if ( v1532 == 20 )
                  {
                    (*(void (__fastcall **)(_BYTE *, _QWORD))(v19 + 432))(v2150, *((unsigned int *)v39 + 10));
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2150, v2151);
                    v1538 = *(_QWORD *)(v19 + 2648);
                    if ( v1538 )
                    {
                      v1539 = *(_DWORD *)(v1538 + 800);
                    }
                    else
                    {
                      v1540 = __readmsr(0x832u);
                      v1539 = v1540;
                    }
                    v1541 = *(_QWORD *)(v19 + 2648);
                    if ( v1541 )
                    {
                      v1542 = *(_DWORD *)(v1541 + 832);
                    }
                    else
                    {
                      v1543 = __readmsr(0x834u);
                      v1542 = v1543;
                    }
                    (*(void (__fastcall **)(_BYTE *))(v19 + 424))(v2151);
                    if ( (*(_BYTE *)(v19 + 2203) & 0x10) != 0 )
                    {
                      _disable();
                      v1544 = *(_QWORD *)(v19 + 2304);
                      v1545 = 38LL;
                      v1546 = 304;
                      v1547 = (_QWORD *)v1544;
                      do
                      {
                        *v1547 = 0LL;
                        v1546 -= 8;
                        ++v1547;
                        --v1545;
                      }
                      while ( v1545 );
                      for ( ; v1546; --v1546 )
                      {
                        *(_BYTE *)v1547 = 0;
                        v1547 = (_QWORD *)((char *)v1547 + 1);
                      }
                      *(_OWORD *)(v1544 + 16) = *(_OWORD *)(v19 + 2152);
                      *(_OWORD *)(v1544 + 32) = *(_OWORD *)(v19 + 2168);
                      *(_OWORD *)(v1544 + 288) = *(_OWORD *)(v19 + 2184);
                      v2080 = 303;
                      v2081 = v1544;
                      *(_WORD *)(v1544 + 16) = v19 + 2200;
                      v2119 = v19 + 2200;
                      *(_WORD *)(v1544 + 22) = (unsigned int)(v19 + 2200) >> 16;
                      *(_DWORD *)(v1544 + 24) = (unsigned __int64)(v19 + 2200) >> 32;
                      __sidt(v2095);
                      __lidt(&v2080);
                      if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
                      {
                        v1548 = KeGetCurrentPrcb();
                        **(_QWORD **)(v19 + 1208) = v19 - 0x5C5FC0A76E374B18LL;
                        **(_QWORD **)(v19 + 1216) = v1548;
                        **(_QWORD **)(v19 + 1224) = 0LL;
                        **(_QWORD **)(v19 + 1232) = 277LL;
                      }
                      KiErrata361Present();
                      if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
                      {
                        **(_QWORD **)(v19 + 1208) = 0xA3A03F5891C8B4E8uLL;
                        **(_QWORD **)(v19 + 1216) = 0LL;
                        **(_QWORD **)(v19 + 1224) = 0LL;
                        **(_QWORD **)(v19 + 1232) = 0LL;
                      }
                      __lidt(v2095);
                      _enable();
                    }
                    v1549 = *((unsigned int *)v39 + 6);
                    if ( (v1539 & *((_DWORD *)v39 + 7)) != (_DWORD)v1549
                      || (v1539 & 0x10000) == 0
                      && (unsigned __int8)v1539 != 209
                      && (unsigned int)(unsigned __int8)v1539 - 253 >= 2 )
                    {
                      v1550 = v1549 | ((unsigned __int64)*((unsigned int *)v39 + 10) << 48) | 0x32000000000LL;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1539 ^ v1549;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *(int *)v39;
                          *(_QWORD *)(v19 + 2360) = v1550;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v1551 = *(_DWORD *)(v19 + 2520);
                          if ( (v1551 & 0x20000000) == 0
                            && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                            && (v1551 & 1) != 0 )
                          {
                            v1552 = *(unsigned int *)(v19 + 2676);
                            v1553 = *(_QWORD *)(v19 + 2104);
                            v1554 = *(_QWORD *)(v19 + 2680);
                            v1555 = (_QWORD *)(v1552 + v19);
                            v1556 = v1552
                                  + v19
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1552) >> 3);
                            while ( v1555 != (_QWORD *)v1556 )
                            {
                              *v1555 ^= v1554;
                              v1554 = ((v1553 ^ *v1555++) + __ROR8__(v1554, v1554 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v1554 != *(_QWORD *)(v19 + 2688) )
                            {
                              v1557 = *(_DWORD *)(v19 + 2052);
                              v1558 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v1558 = v19;
                              *(_DWORD *)(v1558 + 16) = v1557;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1554 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v1554, 256LL);
                            }
                          }
                        }
                      }
                    }
                    v1559 = *((unsigned int *)v39 + 8);
                    if ( (v1542 & *((_DWORD *)v39 + 9)) != (_DWORD)v1559
                      || (v1542 & 0x10000) == 0
                      && (unsigned __int8)v1542 != 209
                      && (unsigned int)(unsigned __int8)v1542 - 253 >= 2 )
                    {
                      v1560 = v1559 | ((unsigned __int64)*((unsigned int *)v39 + 10) << 48) | 0x34000000000LL;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1542 ^ v1559;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v19 + 2352) = *(int *)v39;
                          *(_QWORD *)(v19 + 2360) = v1560;
                          *(_DWORD *)(v19 + 2328) = 1;
                          v1561 = *(_DWORD *)(v19 + 2520);
                          if ( (v1561 & 0x20000000) == 0
                            && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                            && (v1561 & 1) != 0 )
                          {
                            v1562 = *(unsigned int *)(v19 + 2676);
                            v1563 = *(_QWORD *)(v19 + 2104);
                            v1564 = *(_QWORD *)(v19 + 2680);
                            v1565 = (_QWORD *)(v1562 + v19);
                            v1566 = v1562
                                  + v19
                                  + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1562) >> 3);
                            while ( v1565 != (_QWORD *)v1566 )
                            {
                              *v1565 ^= v1564;
                              v1564 = ((v1563 ^ *v1565++) + __ROR8__(v1564, v1564 & 0x3F)) ^ 0xF05;
                            }
                            *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                            if ( v1564 != *(_QWORD *)(v19 + 2688) )
                            {
                              v1567 = *(_DWORD *)(v19 + 2052);
                              v1568 = *(_QWORD *)(v19 + 1416);
                              *(_QWORD *)v1568 = v19;
                              *(_DWORD *)(v1568 + 16) = v1567;
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1564 ^ *(_QWORD *)(v19 + 2688);
                              }
                              sub_140C8703C(v19, 0LL, v1564, 256LL);
                            }
                          }
                        }
                      }
                    }
                    *(_DWORD *)(v19 + 2120) += 0x8000;
                    goto LABEL_289;
                  }
                  if ( *(_DWORD *)(v19 + 2328) )
                  {
                    goto LABEL_289;
                  }
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = 257LL;
                  *(_QWORD *)(v19 + 2360) = 0LL;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v1533 = *(_DWORD *)(v19 + 2520);
                  if ( (v1533 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v1533 & 1) == 0 )
                  {
                    goto LABEL_289;
                  }
                  v1534 = *(unsigned int *)(v19 + 2676);
                  v1535 = *(_QWORD *)(v19 + 2104);
                  v479 = *(_QWORD *)(v19 + 2680);
                  v1536 = (_QWORD *)(v1534 + v19);
                  v1537 = v1534 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1534) >> 3);
                  while ( v1536 != (_QWORD *)v1537 )
                  {
                    *v1536 ^= v479;
                    v479 = ((v1535 ^ *v1536++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                  }
                  goto LABEL_763;
                }
                v1608 = *((unsigned int *)v39 + 10);
                v1609 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 432);
                v2005 = 0;
                v1609(v2154, v1608);
                (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2154, v2155);
                KiGetGdtIdt(v2164, &v2084);
                v1610 = 0;
                v2008 = v2085;
                v1611 = (__int64)v2085 + 4;
                v1999 = (__int64)v2085 + 4;
                while ( 2 )
                {
                  v1612 = 0LL;
                  v2036 = *(_QWORD *)(v19 + 2280);
                  v1613 = 0LL;
                  v1614 = *(_QWORD **)(v19 + 2288);
                  v1615 = *(unsigned int *)(v19 + 2256);
                  v2004 = 0;
                  v2001 = 0LL;
                  v1616 = *(unsigned int *)(v19 + 2252);
                  v2002 = v1614;
                  v2003 = 0LL;
                  v1617 = KeGetCurrentIrql();
                  __writecr8(0xFuLL);
                  v1618 = *(_WORD *)v1611;
                  LOWORD(v2026) = *(_WORD *)(v1611 - 4);
                  WORD1(v2026) = *(_WORD *)(v1611 + 2);
                  v1619 = *(_DWORD *)(v1611 + 4);
                  v1620 = *(_QWORD *)(v19 + 1576);
                  HIDWORD(v2026) = v1619;
                  v1621 = v2026;
                  v2187 = v1618;
                  v1622 = (_QWORD *)(v1620 + 8LL * v1610);
                  if ( v2026 == v1622 )
                  {
                    if ( (v1618 & 0x6000) != 0 )
                    {
                      __writecr8(v1617);
                      goto LABEL_2390;
                    }
                    v1613 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD *, _QWORD))(v19 + 1136))(
                                         v1610,
                                         v1622,
                                         v1614,
                                         0LL);
                    if ( v1613 )
                    {
                      v1623 = *(_QWORD *)(v1616 + v1613);
                      v2001 = v1623;
                      if ( v1610 < 0x30 )
                      {
                        __writecr8(v1617);
                        goto LABEL_2389;
                      }
                      v1626 = *(_QWORD *)(v1615 + v1613);
                      v1614 = v2002;
LABEL_2398:
                      __writecr8(v1617);
                      v1627 = 0;
                      if ( v1613 )
                      {
                        v1627 = v2004;
                      }
                      else
                      {
                        if ( (unsigned __int64)v1621 < v2036 )
                        {
                          goto LABEL_2389;
                        }
                        if ( v1621 > v1614 )
                        {
                          goto LABEL_2389;
                        }
                        v1628 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v19 + 544))(
                                  *(_QWORD *)(v19 + 2296),
                                  v2036,
                                  (unsigned int)((_DWORD)v2026 - v2036));
                        if ( !v1628 || (*(_DWORD *)(v1628 + 36) & 0x2000000) != 0 )
                        {
                          goto LABEL_2389;
                        }
                      }
                      if ( *(_WORD *)(v1999 - 2) == 16 && (*(_WORD *)v1999 & 0x1F00) == 0xE00 && *(__int16 *)v1999 < 0 )
                      {
                        v1629 = (unsigned int *)(*(__int64 (__fastcall **)(_QWORD *, unsigned __int64 *, _QWORD))(v19 + 632))(
                                                  v1621,
                                                  &v2036,
                                                  0LL);
                        if ( v1629 && !v1627 && (_QWORD *)(v2036 + *v1629) == v1621 && v2036 == *(_QWORD *)(v19 + 2280) )
                        {
                          if ( !v1613 )
                          {
                            goto LABEL_2413;
                          }
                        }
                        else if ( !v1613 )
                        {
                          goto LABEL_2389;
                        }
                        if ( (v2187 & 0x6000) != 0 )
                        {
                          goto LABEL_2389;
                        }
                        if ( v1613 == -1 )
                        {
LABEL_2413:
                          n = 0;
                        }
                        else
                        {
                          v1635 = (unsigned int *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *, _QWORD))(v19 + 632))(
                                                    v1623,
                                                    &v2036,
                                                    0LL);
                          if ( !v1635 )
                          {
                            goto LABEL_2389;
                          }
                          if ( v2036 + *v1635 != v1623 )
                          {
                            n = 0;
                            goto LABEL_2435;
                          }
                          if ( v2036 != *(_QWORD *)(v19 + 2280) )
                          {
                            goto LABEL_2389;
                          }
                          v1636 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v19 + 544))(
                                    *(_QWORD *)(v19 + 2296),
                                    v2036,
                                    (unsigned int)(v1623 - v2036));
                          n = 0;
                          if ( !v1636
                            || (*(_DWORD *)(v1636 + 36) & 0x2000000) != 0
                            || v1610 == 254 && v1626 != *(_QWORD *)(v19 + 2264) )
                          {
LABEL_2435:
                            v1612 = v2001;
                            goto LABEL_2391;
                          }
                        }
                      }
                      else
                      {
LABEL_2389:
                        v1612 = v2001;
LABEL_2390:
                        n = 0;
LABEL_2391:
                        v1624 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v1624 = v1621;
                        *(_DWORD *)(v1624 + 16) = 128;
                        if ( v1612 )
                        {
                          v1625 = *(_QWORD *)(v19 + 1416);
                          *(_QWORD *)(v1625 + 8) = v1612;
                          *(_DWORD *)(v1625 + 20) = 128;
                        }
                        v2005 = 1;
                      }
                      ++v1610;
                      v1611 = v1999 + 16;
                      v1999 += 16LL;
                      if ( v1610 > 0xFF )
                      {
                        if ( (*(_BYTE *)(v19 + 2203) & 1) != 0 )
                        {
                          _disable();
                          v1630 = sub_140C8702C(v19);
                          v1631 = 3221225602LL;
                          v1632 = __readmsr(0xC0000082);
                          v1633 = (unsigned __int64)(v19 + 2202) >> 32;
                          __writemsr(0xC0000082, v19 + 2202);
                          if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
                          {
                            v1634 = KeGetCurrentPrcb();
                            v1633 = v19 - 0x5C5FC0A76E374B18LL;
                            **(_QWORD **)(v19 + 1208) = v19 - 0x5C5FC0A76E374B18LL;
                            **(_QWORD **)(v19 + 1216) = v1634;
                            **(_QWORD **)(v19 + 1224) = 3221225602LL;
                            v1631 = *(_QWORD *)(v19 + 1232);
                            *(_QWORD *)v1631 = 274LL;
                          }
                          ((void (__fastcall *)(__int64, unsigned __int64))(v19 + 2204))(v1631, v1633);
                          if ( (*(_DWORD *)(v19 + 2524) & 0x20000) == 0 )
                          {
                            **(_QWORD **)(v19 + 1208) = 0xA3A03F5891C8B4E8uLL;
                            **(_QWORD **)(v19 + 1216) = 0LL;
                            **(_QWORD **)(v19 + 1224) = 0LL;
                            **(_QWORD **)(v19 + 1232) = 0LL;
                          }
                          __writemsr(0xC0000082, v1632);
                          if ( (*(_BYTE *)(v19 + 2203) & 0x40) != 0 )
                          {
                            if ( (v1630 & 0x40000) != 0 )
                            {
                              __asm { stac }
                            }
                            else
                            {
                              __asm { clac }
                            }
                          }
                          _enable();
                        }
                        v1637 = v2008;
                        *(_DWORD *)(v19 + 2120) += 848;
                        v1638 = v1637;
                        v1639 = *(_DWORD *)(v19 + 2100);
                        v1640 = (const char *)v1637;
                        v1641 = *(_QWORD *)(v19 + 2104);
                        if ( v1637 < v1637 + 106 )
                        {
                          do
                          {
                            _mm_prefetch(v1640, 0);
                            v1640 += 64;
                          }
                          while ( v1640 < (const char *)v1637 + 848 );
                        }
                        v1642 = *(_QWORD *)(v19 + 2104);
                        v1643 = 6;
                        do
                        {
                          v1644 = 8LL;
                          do
                          {
                            v1645 = v1638[1] ^ __ROL8__(*v1638 ^ v1642, v1639);
                            v1638 += 2;
                            v1642 = __ROL8__(v1645, v1639);
                            --v1644;
                          }
                          while ( v1644 );
                          v1646 = (__ROL8__(v1641 ^ ((char *)v1638 - (char *)v1637), 17) ^ v1641 ^ (unsigned __int64)((char *)v1638 - (char *)v1637))
                                * (unsigned __int128)0x7010008004002001uLL;
                          v2122 = *((_QWORD *)&v1646 + 1);
                          v1639 = ((unsigned __int8)(v1646 ^ BYTE8(v1646)) ^ (unsigned __int8)v1639) & 0x3F;
                          if ( !v1639 )
                          {
                            LOBYTE(v1639) = 1;
                          }
                          --v1643;
                        }
                        while ( v1643 );
                        v1647 = v2005;
                        v1648 = 80;
                        v1649 = 10LL;
                        do
                        {
                          v1642 = __ROL8__(*v1638++ ^ v1642, v1639);
                          v1648 -= 8;
                          --v1649;
                        }
                        while ( v1649 );
                        for ( ; v1648; --v1648 )
                        {
                          v1650 = *(unsigned __int8 *)v1638;
                          v1638 = (__int64 *)((char *)v1638 + 1);
                          v1642 = __ROL8__(v1650 ^ v1642, v1639);
                        }
                        for ( i3 = v1642; ; LODWORD(v1642) = i3 ^ v1642 )
                        {
                          i3 >>= 31;
                          if ( !i3 )
                          {
                            break;
                          }
                        }
                        *(_DWORD *)(v19 + 2120) += 16;
                        v1652 = v1637 + 450;
                        v1653 = *(_DWORD *)(v19 + 2100);
                        v1654 = (unsigned __int64)(v1637 + 452);
                        v1655 = *(_QWORD *)(v19 + 2104);
                        v1656 = v1642 & 0x7FFFFFFF;
                        v1657 = (const char *)v1652;
                        if ( (unsigned __int64)v1652 < v1654 )
                        {
                          do
                          {
                            _mm_prefetch(v1657, 0);
                            v1657 += 64;
                          }
                          while ( (unsigned __int64)v1657 < v1654 );
                        }
                        v1658 = 16;
                        v1659 = 2LL;
                        do
                        {
                          v1655 = __ROL8__(*v1652++ ^ v1655, v1653);
                          v1658 -= 8;
                          --v1659;
                        }
                        while ( v1659 );
                        for ( ; v1658; --v1658 )
                        {
                          v1660 = *(unsigned __int8 *)v1652;
                          v1652 = (_QWORD *)((char *)v1652 + 1);
                          v1655 = __ROL8__(v1660 ^ v1655, v1653);
                        }
                        for ( i4 = v1655; ; LODWORD(v1655) = i4 ^ v1655 )
                        {
                          i4 >>= 31;
                          if ( !i4 )
                          {
                            break;
                          }
                        }
                        v1662 = v1655 & 0x7FFFFFFF;
                        (*(void (__fastcall **)(_BYTE *, _QWORD *))(v19 + 424))(v2155, v1652);
                        v1663 = (int *)v1998;
                        v1664 = *((unsigned int *)v1998 + 5);
                        if ( v1656 != (_DWORD)v1664
                          || v1662 != *((_QWORD *)v1998 + 3)
                          || v2084 != *((_WORD *)v1998 + 22)
                          || v1647 )
                        {
                          if ( !v1647 )
                          {
                            if ( v1662 == *((_QWORD *)v1998 + 3) )
                            {
                              if ( !*(_DWORD *)(v19 + 2328) )
                              {
                                v1665 = v1664 ^ v1656;
                                goto LABEL_2472;
                              }
                            }
                            else if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              v1665 = *((unsigned int *)v1998 + 6) ^ (unsigned __int64)v1662;
LABEL_2472:
                              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1665;
                            }
                          }
                          v1666 = *((_QWORD *)v1663 + 1);
                          if ( !*(_DWORD *)(v19 + 2328) )
                          {
                            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                            *(_QWORD *)(v19 + 2344) = (char *)v1663 - 0x4C48B4211BBACBEBLL;
                            *(_QWORD *)(v19 + 2352) = *v1663;
                            *(_QWORD *)(v19 + 2360) = v1666;
                            *(_DWORD *)(v19 + 2328) = 1;
                            v1667 = *(_DWORD *)(v19 + 2520);
                            if ( (v1667 & 0x20000000) == 0
                              && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0
                              && (v1667 & 1) != 0 )
                            {
                              v1668 = *(unsigned int *)(v19 + 2676);
                              v1669 = *(_QWORD *)(v19 + 2104);
                              v1670 = *(_QWORD *)(v19 + 2680);
                              v1671 = (_QWORD *)(v1668 + v19);
                              v1672 = v1668
                                    + v19
                                    + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1668) >> 3);
                              while ( v1671 != (_QWORD *)v1672 )
                              {
                                *v1671 ^= v1670;
                                v1670 = ((v1669 ^ *v1671++) + __ROR8__(v1670, v1670 & 0x3F)) ^ 0xF05;
                              }
                              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                              if ( v1670 != *(_QWORD *)(v19 + 2688) )
                              {
                                v1673 = *(_DWORD *)(v19 + 2052);
                                v1674 = *(_QWORD *)(v19 + 1416);
                                *(_QWORD *)v1674 = v19;
                                *(_DWORD *)(v1674 + 16) = v1673;
                                if ( !*(_DWORD *)(v19 + 2328) )
                                {
                                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1670 ^ *(_QWORD *)(v19 + 2688);
                                }
                                sub_140C8703C(v19, 0LL, v1670, 256LL);
                              }
                            }
                          }
                        }
                        *(_DWORD *)(v19 + 2120) += 0x10000;
LABEL_2485:
                        v31 = 4LL;
                        goto LABEL_289;
                      }
                      continue;
                    }
                    v1614 = v2002;
                    v1613 = -1LL;
                    v1626 = 0LL;
                  }
                  else
                  {
                    v1626 = v2003;
                  }
                  break;
                }
                v1623 = v2001;
                goto LABEL_2398;
              }
              v417 = *((unsigned int *)v39 + 4);
              if ( !(_DWORD)v417 )
              {
                v2093 = v39 + 48;
                v418 = *((_WORD *)v39 + 20);
                v1997 = &v2030;
                v2092[0] = v418;
                v2092[1] = v418;
                v419 = *(_QWORD *)(v19 + 1288);
                v420 = *(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))(v19 + 504);
                LOBYTE(v1996) = 0;
                if ( v420(v2092, 0LL, 0LL, 0LL, v419, v1996, 0LL, &v2030) < 0 )
                {
                  goto LABEL_289;
                }
                if ( (*(_DWORD *)(v2030 + 16) & 0x10) == 0 )
                {
                  (*(void (__fastcall **)(__int64))(v19 + 496))(v2030);
                  goto LABEL_289;
                }
                (*(void (__fastcall **)(_QWORD, char *))(v19 + 528))(*(_QWORD *)(v19 + 504), v2169);
                if ( v2170 )
                {
                  v421 = v2170;
                  v2038 = v2170;
                  v422 = (*(__int64 (__fastcall **)(unsigned __int64))(v19 + 520))(v2170);
                  if ( v422 )
                  {
                    v423 = *(_DWORD *)(v422 + 80);
                    v2027 = v423;
                    goto LABEL_679;
                  }
                }
                else
                {
                  v421 = v2038;
                }
                v423 = v2027;
LABEL_679:
                (*(void (__fastcall **)(_QWORD, char *))(v19 + 528))(*((_QWORD *)v39 + 3), v2171);
                if ( v2172 )
                {
                  v425 = v2172;
                  v2039 = v2172;
                  v426 = (*(__int64 (__fastcall **)(unsigned __int64))(v19 + 520))(v2172);
                  if ( v426 )
                  {
                    v427 = *(_DWORD *)(v426 + 80);
                    v2023 = v427;
                    goto LABEL_684;
                  }
                }
                else
                {
                  v425 = v2039;
                }
                v427 = v2023;
LABEL_684:
                if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) == 0 )
                {
                  *((_QWORD *)v39 + 1) = v2030 + 112;
                  *((_DWORD *)v39 + 4) = 224;
                }
                LOBYTE(v424) = 0;
                while ( 1 )
                {
                  v428 = *(_QWORD *)(v2030 + 8LL * (unsigned __int8)v424 + 112);
                  if ( !v423 || v428 < v421 || v428 > v423 + v421 - 1 )
                  {
                    if ( !v427 )
                    {
                      break;
                    }
                    v429 = v425 + v427 - 1LL;
                    if ( v428 < v425 || v428 > v429 )
                    {
                      break;
                    }
                  }
                  v427 = v2023;
                  LOBYTE(v424) = v424 + 1;
                  if ( (unsigned __int8)v424 >= 0x1Cu )
                  {
                    if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64, unsigned __int64, _QWORD))(v19 + 496))(
                        v2030,
                        v424,
                        v428,
                        v2023);
                      n = 0;
                      goto LABEL_289;
                    }
                    v430 = (_QWORD *)*((_QWORD *)v39 + 1);
                    v431 = *((unsigned int *)v39 + 4);
                    v432 = v430;
                    *(_DWORD *)(v19 + 2120) += v431;
                    v433 = (const char *)v430;
                    v434 = *(_DWORD *)(v19 + 2100);
                    v435 = *(_QWORD *)(v19 + 2104);
                    if ( v430 < (_QWORD *)((char *)v430 + v431) )
                    {
                      do
                      {
                        _mm_prefetch(v433, 0);
                        v433 += 64;
                      }
                      while ( v433 < (const char *)v430 + v431 );
                    }
                    v436 = *(_QWORD *)(v19 + 2104);
                    v437 = (unsigned int)v431 >> 7;
                    if ( (unsigned int)v431 >> 7 )
                    {
                      do
                      {
                        v438 = 8LL;
                        do
                        {
                          v439 = v432[1] ^ __ROL8__(*v432 ^ v436, v434);
                          v432 += 2;
                          v436 = __ROL8__(v439, v434);
                          --v438;
                        }
                        while ( v438 );
                        v440 = (__ROL8__(v435 ^ ((char *)v432 - (char *)v430), 17) ^ v435 ^ (unsigned __int64)((char *)v432 - (char *)v430))
                             * (unsigned __int128)0x7010008004002001uLL;
                        v2132 = *((_QWORD *)&v440 + 1);
                        v434 = ((unsigned __int8)(v440 ^ BYTE8(v440)) ^ (unsigned __int8)v434) & 0x3F;
                        if ( !v434 )
                        {
                          LOBYTE(v434) = 1;
                        }
                        --v437;
                      }
                      while ( v437 );
                      v19 = v2007;
                      v421 = v2038;
                    }
                    v441 = v431 & 0x7F;
                    if ( v441 >= 8 )
                    {
                      v442 = (unsigned __int64)v441 >> 3;
                      do
                      {
                        v436 = __ROL8__(*v432++ ^ v436, v434);
                        v441 -= 8;
                        --v442;
                      }
                      while ( v442 );
                    }
                    for ( ; v441; --v441 )
                    {
                      v443 = *(unsigned __int8 *)v432;
                      v432 = (_QWORD *)((char *)v432 + 1);
                      v436 = __ROL8__(v443 ^ v436, v434);
                    }
                    for ( i5 = v436 >> 31; i5; i5 >>= 31 )
                    {
                      LODWORD(v436) = i5 ^ v436;
                    }
                    v445 = 0;
                    *((_DWORD *)v39 + 5) = v436 & 0x7FFFFFFF;
                    v446 = *(const char **)(v2030 + 80);
                    if ( !v446
                      || (v445 = *(_DWORD *)v446, v447 = 0, (v448 = (unsigned int)(*(_DWORD *)v446 - 8) >> 3) == 0) )
                    {
LABEL_723:
                      *(_DWORD *)(v19 + 2120) += v445;
                      v450 = v446;
                      v451 = *(_DWORD *)(v19 + 2100);
                      v452 = v446;
                      v453 = *(_QWORD *)(v19 + 2104);
                      v454 = &v446[v445];
                      if ( v446 < v454 )
                      {
                        do
                        {
                          _mm_prefetch(v452, 0);
                          v452 += 64;
                        }
                        while ( v452 < v454 );
                      }
                      n = 0;
                      v455 = v445 >> 7;
                      v456 = *(_QWORD *)(v19 + 2104);
                      if ( v445 >> 7 )
                      {
                        do
                        {
                          v457 = 8LL;
                          do
                          {
                            v458 = *((_QWORD *)v450 + 1) ^ __ROL8__(*(_QWORD *)v450 ^ v456, v451);
                            v450 += 16;
                            v456 = __ROL8__(v458, v451);
                            --v457;
                          }
                          while ( v457 );
                          v459 = __ROL8__(v453 ^ (v450 - v446), 17) ^ v453 ^ (v450 - v446);
                          v2133 = ((unsigned __int64)v459 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                          v451 = ((unsigned __int8)(v2133 ^ v459) ^ (unsigned __int8)v451) & 0x3F;
                          if ( !v451 )
                          {
                            LOBYTE(v451) = 1;
                          }
                          --v455;
                        }
                        while ( v455 );
                        v19 = v2007;
                      }
                      v460 = v445 & 0x7F;
                      if ( v460 >= 8 )
                      {
                        v461 = (unsigned __int64)v460 >> 3;
                        do
                        {
                          v456 = __ROL8__(*(_QWORD *)v450 ^ v456, v451);
                          v450 += 8;
                          v460 -= 8;
                          --v461;
                        }
                        while ( v461 );
                      }
                      for ( ; v460; --v460 )
                      {
                        v462 = *(unsigned __int8 *)v450++;
                        v456 = __ROL8__(v462 ^ v456, v451);
                      }
                      for ( i6 = v456; ; LODWORD(v456) = i6 ^ v456 )
                      {
                        i6 >>= 31;
                        if ( !i6 )
                        {
                          break;
                        }
                      }
                      *((_DWORD *)v39 + 11) = v456 & 0x7FFFFFFF;
                      goto LABEL_237;
                    }
                    while ( 1 )
                    {
                      v449 = *(_QWORD *)&v446[8 * v447 + 8];
                      if ( v449
                        && (!v2027 || v449 < v421 || v449 > v421 + v2027 - 1LL)
                        && (!v2023 || v449 < v2039 || v449 > v2023 + v2039 - 1) )
                      {
                        break;
                      }
                      if ( ++v447 >= v448 )
                      {
                        goto LABEL_723;
                      }
                    }
                    *((_QWORD *)v39 + 4) = v449;
                    n = 0;
                    v464 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v464 = v39;
                    *(_DWORD *)(v464 + 16) = 48;
                    if ( *(_DWORD *)(v19 + 2328) )
                    {
                      goto LABEL_2485;
                    }
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *(int *)v39;
                    *(_QWORD *)(v19 + 2360) = v446;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v465 = *(_DWORD *)(v19 + 2520);
                    if ( (v465 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v465 & 1) == 0 )
                    {
                      goto LABEL_2485;
                    }
                    v466 = *(unsigned int *)(v19 + 2676);
                    v467 = *(_QWORD *)(v19 + 2104);
                    v338 = *(_QWORD *)(v19 + 2680);
                    v468 = (_QWORD *)(v466 + v19);
                    v469 = v466 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v466) >> 3);
                    while ( v468 != (_QWORD *)v469 )
                    {
                      *v468 ^= v338;
                      v338 = ((v467 ^ *v468++) + __ROR8__(v338, v338 & 0x3F)) ^ 0xF05;
                    }
LABEL_554:
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v338 == *(_QWORD *)(v19 + 2688) )
                    {
                      goto LABEL_2485;
                    }
                    v341 = *(_DWORD *)(v19 + 2052);
                    v342 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v342 = v19;
                    *(_DWORD *)(v342 + 16) = v341;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v338 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v338, 256LL);
LABEL_558:
                    v31 = 4LL;
                    goto LABEL_289;
                  }
                }
                if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                {
                  v470 = *(_QWORD **)(v19 + 2760);
                  v471 = 48;
                  v472 = 6LL;
                  do
                  {
                    v471 -= 8;
                    *v470 = *(_QWORD *)v39;
                    v39 += 8;
                    ++v470;
                    --v472;
                  }
                  while ( v472 );
                  for ( n = 0; v471; --v471 )
                  {
                    v473 = *v39++;
                    *(_BYTE *)v470 = v473;
                    v470 = (_QWORD *)((char *)v470 + 1);
                  }
                  v39 = *(char **)(v19 + 2760);
                }
                else
                {
                  n = 0;
                }
                *((_QWORD *)v39 + 4) = v428;
                v474 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v474 = v39;
                *(_DWORD *)(v474 + 16) = 48;
                v475 = *((_QWORD *)v39 + 1);
                if ( *(_DWORD *)(v19 + 2328) )
                {
                  goto LABEL_289;
                }
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v39;
                *(_QWORD *)(v19 + 2360) = v475;
                *(_DWORD *)(v19 + 2328) = 1;
                v476 = *(_DWORD *)(v19 + 2520);
                if ( (v476 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v476 & 1) == 0 )
                {
                  goto LABEL_289;
                }
                v477 = *(unsigned int *)(v19 + 2676);
                v478 = *(_QWORD *)(v19 + 2104);
                v479 = *(_QWORD *)(v19 + 2680);
                v480 = (_QWORD *)(v477 + v19);
                v481 = v477 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v477) >> 3);
                while ( v480 != (_QWORD *)v481 )
                {
                  *v480 ^= v479;
                  v479 = ((v478 ^ *v480++) + __ROR8__(v479, v479 & 0x3F)) ^ 0xF05;
                }
                goto LABEL_763;
              }
              v484 = (_QWORD *)*((_QWORD *)v39 + 1);
              *(_DWORD *)(v19 + 2120) += v417;
              v485 = v484;
              v486 = *(_DWORD *)(v19 + 2100);
              v487 = (const char *)v484;
              v488 = *(_QWORD *)(v19 + 2104);
              if ( v484 < (_QWORD *)((char *)v484 + v417) )
              {
                do
                {
                  _mm_prefetch(v487, 0);
                  v487 += 64;
                }
                while ( v487 < (const char *)v484 + v417 );
              }
              v489 = *(_QWORD *)(v19 + 2104);
              v490 = (unsigned int)v417 >> 7;
              if ( (unsigned int)v417 >> 7 )
              {
                do
                {
                  v491 = 8LL;
                  do
                  {
                    v492 = v485[1] ^ __ROL8__(*v485 ^ v489, v486);
                    v485 += 2;
                    v489 = __ROL8__(v492, v486);
                    --v491;
                  }
                  while ( v491 );
                  v493 = (__ROL8__(v488 ^ ((char *)v485 - (char *)v484), 17) ^ v488 ^ (unsigned __int64)((char *)v485 - (char *)v484))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v2136 = *((_QWORD *)&v493 + 1);
                  v486 = ((unsigned __int8)(v493 ^ BYTE8(v493)) ^ (unsigned __int8)v486) & 0x3F;
                  if ( !v486 )
                  {
                    LOBYTE(v486) = 1;
                  }
                  --v490;
                }
                while ( v490 );
                v19 = v2007;
              }
              v494 = v417 & 0x7F;
              if ( v494 >= 8 )
              {
                v495 = (unsigned __int64)v494 >> 3;
                do
                {
                  v489 = __ROL8__(*v485++ ^ v489, v486);
                  v494 -= 8;
                  --v495;
                }
                while ( v495 );
              }
              for ( ; v494; --v494 )
              {
                v496 = *(unsigned __int8 *)v485;
                v485 = (_QWORD *)((char *)v485 + 1);
                v489 = __ROL8__(v496 ^ v489, v486);
              }
              for ( i7 = v489; ; LODWORD(v489) = i7 ^ v489 )
              {
                i7 >>= 31;
                if ( !i7 )
                {
                  break;
                }
              }
              v498 = v489 & 0x7FFFFFFF;
              if ( v498 == *((_DWORD *)v39 + 5) )
              {
                n = 0;
              }
              else
              {
                if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
                {
                  n = 1;
                }
                v499 = *((_QWORD *)v39 + 1);
                if ( *((_DWORD *)v39 + 4) )
                {
                  v500 = 64LL;
                  if ( (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
                  {
                    v501 = KeGetCurrentIrql();
                    v502 = v499 & 0xFFFFFFFFFFFFF000uLL;
                    v1999 = (v499 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF;
                    v503 = (v499 & 0xFFFFFFFFFFFFF000uLL) - 1;
                    while ( 1 )
                    {
                      __writecr8(2uLL);
                      while ( 1 )
                      {
                        v504 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                                 v502,
                                 0LL,
                                 v500,
                                 v485);
                        if ( v504 == -1073741267 )
                        {
                          break;
                        }
                        if ( v504 < 0 )
                        {
LABEL_816:
                          __writecr8(v501);
                          v39 = v1998;
                          goto LABEL_817;
                        }
LABEL_797:
                        v502 += 4096LL;
                        v503 += 4096LL;
                        if ( v503 == v1999 )
                        {
                          __writecr8(v501);
                          v39 = v1998;
                          n = 0;
                          goto LABEL_799;
                        }
                      }
                      if ( n )
                      {
                        goto LABEL_816;
                      }
                      if ( v501 > 1u )
                      {
                        goto LABEL_797;
                      }
                      __writecr8(v501);
                    }
                  }
                }
LABEL_817:
                n = 0;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v498 ^ (unsigned __int64)*((unsigned int *)v39 + 5);
                }
                v521 = *((_QWORD *)v39 + 1);
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *(int *)v39;
                  *(_QWORD *)(v19 + 2360) = v521;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v522 = *(_DWORD *)(v19 + 2520);
                  if ( (v522 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v522 & 1) != 0 )
                  {
                    v523 = *(unsigned int *)(v19 + 2676);
                    v524 = *(_QWORD *)(v19 + 2104);
                    v525 = *(_QWORD *)(v19 + 2680);
                    v526 = (_QWORD *)(v523 + v19);
                    v527 = v523 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v523) >> 3);
                    while ( v526 != (_QWORD *)v527 )
                    {
                      *v526 ^= v525;
                      v525 = ((v524 ^ *v526++) + __ROR8__(v525, v525 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v525 != *(_QWORD *)(v19 + 2688) )
                    {
                      v528 = *(_DWORD *)(v19 + 2052);
                      v529 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v529 = v19;
                      *(_DWORD *)(v529 + 16) = v528;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v525 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v525, 256LL);
                    }
                  }
                }
              }
LABEL_799:
              v505 = 0;
              v2030 = *((_QWORD *)v39 + 1) - 112LL;
              v506 = *(const char **)(v2030 + 80);
              if ( v506 )
              {
                v505 = *(_DWORD *)v506;
              }
              *(_DWORD *)(v19 + 2120) += v505;
              v507 = v506;
              v508 = *(_DWORD *)(v19 + 2100);
              v509 = v506;
              v510 = *(_QWORD *)(v19 + 2104);
              v511 = &v506[v505];
              if ( v506 < v511 )
              {
                do
                {
                  _mm_prefetch(v509, 0);
                  v509 += 64;
                }
                while ( v509 < v511 );
              }
              v512 = *(_QWORD *)(v19 + 2104);
              v513 = v505 >> 7;
              if ( v505 >> 7 )
              {
                do
                {
                  v514 = 8LL;
                  do
                  {
                    v515 = *((_QWORD *)v507 + 1) ^ __ROL8__(*(_QWORD *)v507 ^ v512, v508);
                    v507 += 16;
                    v512 = __ROL8__(v515, v508);
                    --v514;
                  }
                  while ( v514 );
                  v516 = (__ROL8__(v510 ^ (v507 - v506), 17) ^ v510 ^ (unsigned __int64)(v507 - v506))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v2140 = *((_QWORD *)&v516 + 1);
                  v508 = ((unsigned __int8)(v516 ^ BYTE8(v516)) ^ (unsigned __int8)v508) & 0x3F;
                  if ( !v508 )
                  {
                    LOBYTE(v508) = 1;
                  }
                  --v513;
                }
                while ( v513 );
                v19 = v2007;
              }
              v517 = v505 & 0x7F;
              if ( v517 >= 8 )
              {
                v518 = (unsigned __int64)v517 >> 3;
                do
                {
                  v512 = __ROL8__(*(_QWORD *)v507 ^ v512, v508);
                  v507 += 8;
                  v517 -= 8;
                  --v518;
                }
                while ( v518 );
              }
              for ( ; v517; --v517 )
              {
                v519 = *(unsigned __int8 *)v507++;
                v512 = __ROL8__(v519 ^ v512, v508);
              }
              for ( i8 = v512; ; LODWORD(v512) = i8 ^ v512 )
              {
                i8 >>= 31;
                if ( !i8 )
                {
                  break;
                }
              }
              v530 = *((unsigned int *)v39 + 11);
              v531 = v512 & 0x7FFFFFFF;
              if ( v531 == (_DWORD)v530 )
              {
                goto LABEL_237;
              }
              if ( *(_DWORD *)(v19 + 2328) )
              {
                goto LABEL_237;
              }
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v530 ^ v531;
              if ( *(_DWORD *)(v19 + 2328) )
              {
                goto LABEL_237;
              }
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *(int *)v39;
              *(_QWORD *)(v19 + 2360) = v506;
              *(_DWORD *)(v19 + 2328) = 1;
              v532 = *(_DWORD *)(v19 + 2520);
              if ( (v532 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v532 & 1) != 0 )
              {
                v533 = *(unsigned int *)(v19 + 2676);
                v534 = *(_QWORD *)(v19 + 2104);
                v535 = *(_QWORD *)(v19 + 2680);
                v536 = (_QWORD *)(v533 + v19);
                v537 = v533 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v533) >> 3);
                while ( v536 != (_QWORD *)v537 )
                {
                  *v536 ^= v535;
                  v535 = ((v534 ^ *v536++) + __ROR8__(v535, v535 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v535 != *(_QWORD *)(v19 + 2688) )
                {
                  v538 = *(_DWORD *)(v19 + 2052);
                  v539 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v539 = v19;
                  *(_DWORD *)(v539 + 16) = v538;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v535 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v535, 256LL);
                  goto LABEL_237;
                }
              }
              goto LABEL_2900;
            }
            if ( (*(_DWORD *)(v19 + 2128) & 1) != 0 )
            {
              goto LABEL_289;
            }
            v277 = 0;
            v572 = *(_QWORD **)(v19 + 1440);
            v573 = *(_QWORD *)(v19 + 1344);
            v1999 = *(_QWORD *)(v19 + 1448);
            v574 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 392);
            v2179 = 0;
            v2002 = v572;
            v574((unsigned int)(v64 - 26), 1LL);
            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 || (v575 = *(_DWORD *)(v19 + 2424), v575 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 312))(*(_QWORD *)(v19 + 2632), 0LL);
              v576 = 0x80;
            }
            else
            {
              v576 = 1 << v575;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v19 + 328))(v573, 0LL);
            v577 = *(volatile signed __int8 ***)(v19 + 1304);
            v578 = *v577;
            if ( *v577 != (volatile signed __int8 *)v577 )
            {
              do
              {
                _InterlockedOr8(&v578[*(_QWORD *)(v19 + 1736) - *(_QWORD *)(v19 + 1760)], v576);
                v578 = *(volatile signed __int8 **)v578;
                ++v277;
              }
              while ( v578 != (volatile signed __int8 *)v577 );
              v2179 = v277;
            }
            (*(void (__fastcall **)(_QWORD *, _QWORD))(v19 + 328))(v572, 0LL);
            v579 = *(_QWORD ***)(v19 + 1432);
            v580 = *v579;
            if ( *v579 != v579 )
            {
              v581 = v1999;
              v582 = (int *)v1998;
              do
              {
                v583 = (char *)v580 - *(_QWORD *)(v19 + 1872);
                if ( v583 != (char *)v581 )
                {
                  v584 = *(_QWORD *)&v583[*(_QWORD *)(v19 + 1864)];
                  if ( (v576 & *(_BYTE *)(v584 + *(_QWORD *)(v19 + 1736))) == 0
                    && (*(_DWORD *)(v584 + *(_QWORD *)(v19 + 1744)) & *(_DWORD *)(v19 + 1768)) != 0
                    && !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = (char *)v582 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *v582;
                    *(_QWORD *)(v19 + 2360) = v584;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v585 = *(_DWORD *)(v19 + 2520);
                    if ( (v585 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v585 & 1) != 0 )
                    {
                      v586 = *(unsigned int *)(v19 + 2676);
                      v587 = *(_QWORD *)(v19 + 2104);
                      v588 = *(_QWORD *)(v19 + 2680);
                      v589 = (_QWORD *)(v586 + v19);
                      v590 = v586 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v586) >> 3);
                      while ( v589 != (_QWORD *)v590 )
                      {
                        *v589 ^= v588;
                        v588 = ((v587 ^ *v589++) + __ROR8__(v588, v588 & 0x3F)) ^ 0xF05;
                      }
                      *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                      if ( v588 != *(_QWORD *)(v19 + 2688) )
                      {
                        v591 = *(_DWORD *)(v19 + 2052);
                        v592 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v592 = v19;
                        *(_DWORD *)(v592 + 16) = v591;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v588 ^ *(_QWORD *)(v19 + 2688);
                        }
                        sub_140C8703C(v19, 0LL, v588, 256LL);
                      }
                    }
                  }
                  _InterlockedAnd8((volatile signed __int8 *)(v584 + *(_QWORD *)(v19 + 1736)), ~v576);
                  v581 = v1999;
                }
                v580 = (_QWORD *)*v580;
              }
              while ( v580 != v579 );
              v277 = v2179;
            }
            (*(void (__fastcall **)(_QWORD *, _QWORD))(v19 + 336))(v2002, 0LL);
            if ( v576 == 0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 320))(*(_QWORD *)(v19 + 2632), 0LL);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 336))(*(_QWORD *)(v19 + 1344), 0LL);
            (*(void (**)(void))(v19 + 400))();
LABEL_465:
            *(_DWORD *)(v19 + 2120) += v277 << 8;
LABEL_466:
            v31 = 4LL;
LABEL_467:
            n = 0;
            goto LABEL_289;
          }
          v593 = *(_QWORD ***)(v19 + 1320);
          v2180 = 0;
          v2003 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v19 + 896))((unsigned int)(v64 - 25), 1LL);
          _disable();
          v594 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v19 + 1624));
          _enable();
          (*(void (__fastcall **)(__int64))(v19 + 376))(v594);
          LOBYTE(v595) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(v19 + 248))(*(_QWORD *)(v19 + 1328), v595);
          v596 = *(unsigned int ***)(v19 + 1568);
          v2004 = 0;
          v597 = (__int64)*v596;
          v598 = **v596;
          v1999 = (__int64)(*v596 + 4);
          v2002 = (_QWORD *)(v1999 + 24 * v598);
          if ( *(_BYTE *)(v597 + 12) )
          {
            v599 = *v593;
            LODWORD(v598) = 0;
            while ( v599 != v593 )
            {
              v599 = (_QWORD *)*v599;
              LODWORD(v598) = v598 + 1;
            }
          }
          v600 = *(unsigned int *)(v19 + 2096);
          v601 = __rdtsc();
          v602 = __ROR8__(v601, 3);
          v2141 = ((v601 ^ v602) * (unsigned __int128)0x7010008004002001uLL) >> 64;
          v603 = ((unsigned __int16)(8193 * (v601 ^ v602)) ^ (unsigned __int16)v2141) & 0x7FF;
          v604 = __rdtsc();
          v605 = (v604 ^ __ROR8__(v604, 3)) * (unsigned __int128)0x7010008004002001uLL;
          v2142 = *((_QWORD *)&v605 + 1);
          v606 = (*((_QWORD *)&v605 + 1) ^ (unsigned __int64)v605) % (unsigned int)(v603 + 1);
          v607 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v19 + 256))(
                   66LL,
                   (unsigned int)(v603 + 8 * v598),
                   v600);
          v608 = v607;
          if ( !v607 )
          {
            ++*(_DWORD *)(v19 + 2656);
            goto LABEL_940;
          }
          v609 = v606;
          v610 = (_QWORD *)v607;
          if ( (unsigned int)v606 >= 8 )
          {
            v611 = (unsigned __int64)(unsigned int)v606 >> 3;
            do
            {
              v612 = __rdtsc();
              v609 -= 8;
              v613 = (v612 ^ __ROR8__(v612, 3)) * (unsigned __int128)0x7010008004002001uLL;
              v2162 = *((_QWORD *)&v613 + 1);
              *v610++ = v613 ^ *((_QWORD *)&v613 + 1);
              --v611;
            }
            while ( v611 );
            v19 = v2007;
          }
          if ( v609 )
          {
            v614 = __rdtsc();
            v615 = (v614 ^ __ROR8__(v614, 3)) * (unsigned __int128)0x7010008004002001uLL;
            v2099 = *((_QWORD *)&v615 + 1);
            v616 = v615 ^ *((_QWORD *)&v615 + 1);
            do
            {
              *(_BYTE *)v610 = v616;
              v610 = (_QWORD *)((char *)v610 + 1);
              v616 >>= 8;
              --v609;
            }
            while ( v609 );
          }
          v617 = v603 - v606;
          v618 = (_QWORD *)(v608 + (unsigned int)v606 + (unsigned int)(8 * v598));
          if ( v617 >= 8 )
          {
            v619 = (unsigned __int64)v617 >> 3;
            do
            {
              v620 = __rdtsc();
              v617 -= 8;
              v621 = (v620 ^ __ROR8__(v620, 3)) * (unsigned __int128)0x7010008004002001uLL;
              v2100 = *((_QWORD *)&v621 + 1);
              *v618++ = v621 ^ *((_QWORD *)&v621 + 1);
              --v619;
            }
            while ( v619 );
          }
          if ( v617 )
          {
            v622 = __rdtsc();
            v623 = (v622 ^ __ROR8__(v622, 3)) * (unsigned __int128)0x7010008004002001uLL;
            v2101 = *((_QWORD *)&v623 + 1);
            v624 = v623 ^ *((_QWORD *)&v623 + 1);
            do
            {
              *(_BYTE *)v618 = v624;
              v618 = (_QWORD *)((char *)v618 + 1);
              v624 >>= 8;
              --v617;
            }
            while ( v617 );
          }
          v2052 = v608;
          v625 = v608 + (unsigned int)v606;
          if ( v625 )
          {
            v626 = *v593;
            v627 = v2004;
            if ( *v593 != v593 )
            {
              v628 = v2004;
              do
              {
                v618 = (_QWORD *)((char *)v626 - *(_QWORD *)(v19 + 1880));
                if ( v627 < (unsigned int)v598 )
                {
                  v629 = v627++;
                  *(_QWORD *)(v625 + 8 * v629) = *(_QWORD *)((char *)v618 + *(_QWORD *)(v19 + 1888));
                  v628 = v2180;
                }
                v626 = (_QWORD *)*v626;
                v2180 = ++v628;
              }
              while ( v626 != v593 );
            }
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(v19 + 928))(v625, v627, v618);
            v630 = v1999;
            v631 = v627 - 1;
            v632 = v2002;
            v633 = (int *)v1998;
            do
            {
              v634 = *(_QWORD *)(v630 + 8);
              v635 = 0;
              v636 = v631;
              while ( v636 >= v635 )
              {
                v637 = (v636 + v635) >> 1;
                if ( v634 >= *(_QWORD *)(v625 + 8LL * v637) )
                {
                  if ( v634 <= *(_QWORD *)(v625 + 8LL * v637) )
                  {
                    goto LABEL_965;
                  }
                  v635 = v637 + 1;
                }
                else
                {
                  if ( !v637 )
                  {
                    break;
                  }
                  v636 = v637 - 1;
                }
              }
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = (char *)v633 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *v633;
                *(_QWORD *)(v19 + 2360) = v634;
                *(_DWORD *)(v19 + 2328) = 1;
                v638 = *(_DWORD *)(v19 + 2520);
                if ( (v638 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v638 & 1) != 0 )
                {
                  v639 = *(unsigned int *)(v19 + 2676);
                  v640 = *(_QWORD *)(v19 + 2104);
                  v641 = *(_QWORD *)(v19 + 2680);
                  v642 = (_QWORD *)(v639 + v19);
                  v643 = v639 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v639) >> 3);
                  while ( v642 != (_QWORD *)v643 )
                  {
                    *v642 ^= v641;
                    v641 = ((v640 ^ *v642++) + __ROR8__(v641, v641 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v641 != *(_QWORD *)(v19 + 2688) )
                  {
                    v644 = *(_DWORD *)(v19 + 2052);
                    v645 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v645 = v19;
                    *(_DWORD *)(v645 + 16) = v644;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v641 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v641, 256LL);
                  }
                }
              }
LABEL_965:
              v630 += 24LL;
            }
            while ( v630 < (unsigned __int64)v632 );
            n = 0;
          }
          else
          {
LABEL_940:
            n = 0;
            v2052 = 0LL;
          }
          (*(void (__fastcall **)(_QWORD))(v19 + 296))(*(_QWORD *)(v19 + 1328));
          (*(void (**)(void))(v19 + 384))();
          (*(void (__fastcall **)(unsigned __int64))(v19 + 904))(v2003);
          if ( !v2052 )
          {
            goto LABEL_237;
          }
          *(_DWORD *)(v19 + 2120) += v2180 << 9;
          v217 = *(void (**)(void))(v19 + 264);
          goto LABEL_380;
        }
        if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 && (*(_DWORD *)(v19 + 2524) & 0x1000) == 0 )
        {
          v646 = __rdtsc();
          v647 = (v646 ^ __ROR8__(v646, 3)) * (unsigned __int128)0x7010008004002001uLL;
          v2102 = *((_QWORD *)&v647 + 1);
          *(_DWORD *)(v19 + 2116) = ((unsigned __int64)v647 ^ *((_QWORD *)&v647 + 1)) % 5;
        }
LABEL_972:
        v648 = *(_DWORD *)(v19 + 2116);
        if ( !v648 )
        {
          v2065 = 0LL;
          v1083 = v39;
          v655 = 0;
          for ( i9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v19 + 776))(&v2065, 1LL);
                i9;
                i9 = (*(__int64 (__fastcall **)(__int64 *))(v19 + 776))(&v2065) )
          {
            ++v655;
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(i9, v2114) )
            {
              if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
              {
                v1085 = *(_QWORD **)(v19 + 2760);
                v1086 = 48;
                v1087 = 6LL;
                do
                {
                  v1086 -= 8;
                  *v1085 = *(_QWORD *)v1083;
                  v1083 += 8;
                  ++v1085;
                  --v1087;
                }
                while ( v1087 );
                if ( v1086 )
                {
                  do
                  {
                    v1088 = *v1083++;
                    *(_BYTE *)v1085 = v1088;
                    v1085 = (_QWORD *)((char *)v1085 + 1);
                    --v1086;
                  }
                  while ( v1086 );
                  v19 = v2007;
                }
                v1083 = *(char **)(v19 + 2760);
              }
              *((_QWORD *)v1083 + 3) = i9;
              v1089 = *(_QWORD *)(v19 + 1416);
              *(_QWORD *)v1089 = v1083;
              *(_DWORD *)(v1089 + 16) = 48;
              v1090 = *(_QWORD *)(v19 + 1416);
              *(_QWORD *)(v1090 + 8) = i9;
              *(_DWORD *)(v1090 + 20) = 4096;
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v1083 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v1083;
                *(_QWORD *)(v19 + 2360) = 3LL;
                *(_DWORD *)(v19 + 2328) = 1;
                v1091 = *(_DWORD *)(v19 + 2520);
                if ( (v1091 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1091 & 1) != 0 )
                {
                  v1092 = *(unsigned int *)(v19 + 2676);
                  v1093 = *(_QWORD *)(v19 + 2104);
                  v1094 = *(_QWORD *)(v19 + 2680);
                  v1095 = (_QWORD *)(v1092 + v19);
                  v1096 = v1092 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1092) >> 3);
                  while ( v1095 != (_QWORD *)v1096 )
                  {
                    *v1095 ^= v1094;
                    v1094 = ((v1093 ^ *v1095++) + __ROR8__(v1094, v1094 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v1094 != *(_QWORD *)(v19 + 2688) )
                  {
                    v1097 = *(_DWORD *)(v19 + 2052);
                    v1098 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1098 = v19;
                    *(_DWORD *)(v1098 + 16) = v1097;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1094 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v1094, 256LL);
                  }
                }
              }
            }
          }
          goto LABEL_1623;
        }
        v649 = v648 - 1;
        if ( !v649 )
        {
          v1066 = v39;
          v2064 = 0LL;
          v655 = 0;
          v1067 = KeGetCurrentIrql();
          __writecr8(0xCuLL);
          for ( i10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v19 + 784))(&v2064, 1LL);
                i10;
                i10 = (*(__int64 (__fastcall **)(__int64 *))(v19 + 784))(&v2064) )
          {
            ++v655;
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(i10, v2113) )
            {
              if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
              {
                v1069 = *(_QWORD **)(v19 + 2760);
                v1070 = 48;
                v1071 = 6LL;
                do
                {
                  v1070 -= 8;
                  *v1069 = *(_QWORD *)v1066;
                  v1066 += 8;
                  ++v1069;
                  --v1071;
                }
                while ( v1071 );
                if ( v1070 )
                {
                  do
                  {
                    v1072 = *v1066++;
                    *(_BYTE *)v1069 = v1072;
                    v1069 = (_QWORD *)((char *)v1069 + 1);
                    --v1070;
                  }
                  while ( v1070 );
                  v19 = v2007;
                }
                v1066 = *(char **)(v19 + 2760);
              }
              *((_QWORD *)v1066 + 3) = i10;
              v1073 = *(_QWORD *)(v19 + 1416);
              *(_QWORD *)v1073 = v1066;
              *(_DWORD *)(v1073 + 16) = 48;
              v1074 = *(_QWORD *)(v19 + 1416);
              *(_QWORD *)(v1074 + 8) = i10;
              *(_DWORD *)(v1074 + 20) = 4096;
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = v1066 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *(int *)v1066;
                *(_QWORD *)(v19 + 2360) = 4LL;
                *(_DWORD *)(v19 + 2328) = 1;
                v1075 = *(_DWORD *)(v19 + 2520);
                if ( (v1075 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1075 & 1) != 0 )
                {
                  v1076 = *(unsigned int *)(v19 + 2676);
                  v1077 = *(_QWORD *)(v19 + 2104);
                  v1078 = *(_QWORD *)(v19 + 2680);
                  v1079 = (_QWORD *)(v1076 + v19);
                  v1080 = v1076 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1076) >> 3);
                  while ( v1079 != (_QWORD *)v1080 )
                  {
                    *v1079 ^= v1078;
                    v1078 = ((v1077 ^ *v1079++) + __ROR8__(v1078, v1078 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v1078 != *(_QWORD *)(v19 + 2688) )
                  {
                    v1081 = *(_DWORD *)(v19 + 2052);
                    v1082 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v1082 = v19;
                    *(_DWORD *)(v1082 + 16) = v1081;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1078 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v1078, 256LL);
                  }
                }
              }
            }
          }
          __writecr8(v1067);
          goto LABEL_1623;
        }
        v650 = v649 - 1;
        if ( !v650 )
        {
          v1048 = v39;
          v1049 = 0;
          v655 = 0;
          while ( 1 )
          {
            v2033 = 0;
            while ( 1 )
            {
              do
              {
                if ( !(*(unsigned int (__fastcall **)(_QWORD, int *, __int64 *))(v19 + 768))(v1049, &v2033, &v2053) )
                {
                  goto LABEL_1578;
                }
                v1050 = (*(__int64 (__fastcall **)(__int64))(v19 + 736))(v2053);
              }
              while ( !v1050 );
              ++v655;
              v1051 = (*(__int64 (__fastcall **)(__int64))(v19 + 744))(v1050);
              if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(v1051, v2112) )
              {
                break;
              }
              (*(void (__fastcall **)(__int64, __int64))(v19 + 752))(v2053, v1050);
            }
            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
            {
              v1052 = *(_QWORD **)(v19 + 2760);
              v1053 = 48;
              v1054 = 6LL;
              do
              {
                v1053 -= 8;
                *v1052 = *(_QWORD *)v1048;
                v1048 += 8;
                ++v1052;
                --v1054;
              }
              while ( v1054 );
              if ( v1053 )
              {
                do
                {
                  v1055 = *v1048++;
                  *(_BYTE *)v1052 = v1055;
                  v1052 = (_QWORD *)((char *)v1052 + 1);
                  --v1053;
                }
                while ( v1053 );
                v19 = v2007;
              }
              v1048 = *(char **)(v19 + 2760);
            }
            *((_QWORD *)v1048 + 3) = v1051;
            v1056 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)v1056 = v1048;
            *(_DWORD *)(v1056 + 16) = 48;
            v1057 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)(v1057 + 8) = v1051;
            *(_DWORD *)(v1057 + 20) = 4096;
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = v1048 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *(int *)v1048;
              *(_QWORD *)(v19 + 2360) = v1049;
              *(_DWORD *)(v19 + 2328) = 1;
              v1058 = *(_DWORD *)(v19 + 2520);
              if ( (v1058 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v1058 & 1) != 0 )
              {
                v1059 = *(unsigned int *)(v19 + 2676);
                v1060 = *(_QWORD *)(v19 + 2104);
                v1061 = *(_QWORD *)(v19 + 2680);
                v1062 = (_QWORD *)(v1059 + v19);
                v1063 = v1059 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v1059) >> 3);
                while ( v1062 != (_QWORD *)v1063 )
                {
                  *v1062 ^= v1061;
                  v1061 = ((v1060 ^ *v1062++) + __ROR8__(v1061, v1061 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v1061 != *(_QWORD *)(v19 + 2688) )
                {
                  v1064 = *(_DWORD *)(v19 + 2052);
                  v1065 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v1065 = v19;
                  *(_DWORD *)(v1065 + 16) = v1064;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v1061 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v1061, 256LL);
                }
              }
            }
LABEL_1578:
            if ( ++v1049 >= 3 )
            {
              goto LABEL_1623;
            }
          }
        }
        v651 = v650 - 1;
        if ( v651 )
        {
          v652 = v651 - 1;
          if ( !v652 )
          {
            v670 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v19 + 800);
            v655 = 0;
            v2005 = 0;
            v671 = v670(0LL, 1LL);
            if ( v671 )
            {
              v672 = v1998;
              do
              {
                v2070 = 0LL;
                v673 = v672;
                v674 = 1;
                v675 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v19 + 792))(v671, &v2070);
                if ( v675 )
                {
                  do
                  {
                    ++v674;
                    if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(v675, v2104) )
                    {
                      if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                      {
                        v676 = *(_QWORD **)(v19 + 2760);
                        v677 = 48;
                        v678 = 6LL;
                        do
                        {
                          v677 -= 8;
                          *v676 = *(_QWORD *)v673;
                          v673 += 8;
                          ++v676;
                          --v678;
                        }
                        while ( v678 );
                        if ( v677 )
                        {
                          do
                          {
                            v679 = *v673++;
                            *(_BYTE *)v676 = v679;
                            v676 = (_QWORD *)((char *)v676 + 1);
                            --v677;
                          }
                          while ( v677 );
                          v19 = v2007;
                        }
                        v673 = *(char **)(v19 + 2760);
                      }
                      *((_QWORD *)v673 + 3) = v675;
                      *((_QWORD *)v673 + 4) = v671;
                      v680 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v680 = v673;
                      *(_DWORD *)(v680 + 16) = 48;
                      v681 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)(v681 + 8) = v675;
                      *(_DWORD *)(v681 + 20) = 4096;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v19 + 2344) = v673 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v19 + 2352) = *(int *)v673;
                        *(_QWORD *)(v19 + 2360) = 6LL;
                        *(_DWORD *)(v19 + 2328) = 1;
                        v682 = *(_DWORD *)(v19 + 2520);
                        if ( (v682 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v682 & 1) != 0 )
                        {
                          v683 = *(unsigned int *)(v19 + 2676);
                          v684 = *(_QWORD *)(v19 + 2104);
                          v685 = *(_QWORD *)(v19 + 2680);
                          v686 = (_QWORD *)(v683 + v19);
                          v687 = v683
                               + v19
                               + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v683) >> 3);
                          while ( v686 != (_QWORD *)v687 )
                          {
                            *v686 ^= v685;
                            v685 = ((v684 ^ *v686++) + __ROR8__(v685, v685 & 0x3F)) ^ 0xF05;
                          }
                          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                          if ( v685 != *(_QWORD *)(v19 + 2688) )
                          {
                            v688 = *(_DWORD *)(v19 + 2052);
                            v689 = *(_QWORD *)(v19 + 1416);
                            *(_QWORD *)v689 = v19;
                            *(_DWORD *)(v689 + 16) = v688;
                            if ( !*(_DWORD *)(v19 + 2328) )
                            {
                              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v685 ^ *(_QWORD *)(v19 + 2688);
                            }
                            sub_140C8703C(v19, 0LL, v685, 256LL);
                          }
                        }
                      }
                    }
                    v675 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v19 + 792))(v671, &v2070);
                  }
                  while ( v675 );
                  v655 = v2005;
                  v672 = v1998;
                }
                v690 = *(__int64 (__fastcall **)(_QWORD))(v19 + 800);
                v655 += v674;
                v2005 = v655;
                v671 = v690(v671);
              }
              while ( v671 );
            }
            goto LABEL_1623;
          }
          if ( v652 == 1 )
          {
            v2191 = -1;
            v653 = v39;
            v654 = 0;
            v655 = 0;
            do
            {
              v2066 = 0LL;
              while ( (*(unsigned int (__fastcall **)(_QWORD, __int64 *, char *, __int64 *))(v19 + 1080))(
                        v654,
                        &v2066,
                        &v2191,
                        &v2042) )
              {
                ++v655;
                if ( !(*(__int64 (__fastcall **)(__int64, char *))(v19 + 536))(v2042, v2103) )
                {
                  if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
                  {
                    v656 = *(_QWORD **)(v19 + 2760);
                    v657 = 48;
                    v658 = 6LL;
                    do
                    {
                      v657 -= 8;
                      *v656 = *(_QWORD *)v653;
                      v653 += 8;
                      ++v656;
                      --v658;
                    }
                    while ( v658 );
                    if ( v657 )
                    {
                      do
                      {
                        v659 = *v653++;
                        *(_BYTE *)v656 = v659;
                        v656 = (_QWORD *)((char *)v656 + 1);
                        --v657;
                      }
                      while ( v657 );
                      v19 = v2007;
                    }
                    v653 = *(char **)(v19 + 2760);
                  }
                  *((_QWORD *)v653 + 3) = v2042;
                  v660 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v660 = v653;
                  *(_DWORD *)(v660 + 16) = 48;
                  v661 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)(v661 + 8) = v2042;
                  *(_DWORD *)(v661 + 20) = 4096;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = v653 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *(int *)v653;
                    *(_QWORD *)(v19 + 2360) = v654;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v662 = *(_DWORD *)(v19 + 2520);
                    if ( (v662 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v662 & 1) != 0 )
                    {
                      v663 = *(unsigned int *)(v19 + 2676);
                      v664 = *(_QWORD *)(v19 + 2104);
                      v665 = *(_QWORD *)(v19 + 2680);
                      v666 = (_QWORD *)(v663 + v19);
                      v667 = v663 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v663) >> 3);
                      while ( v666 != (_QWORD *)v667 )
                      {
                        *v666 ^= v665;
                        v665 = ((v664 ^ *v666++) + __ROR8__(v665, v665 & 0x3F)) ^ 0xF05;
                      }
                      *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                      if ( v665 != *(_QWORD *)(v19 + 2688) )
                      {
                        v668 = *(_DWORD *)(v19 + 2052);
                        v669 = *(_QWORD *)(v19 + 1416);
                        *(_QWORD *)v669 = v19;
                        *(_DWORD *)(v669 + 16) = v668;
                        if ( !*(_DWORD *)(v19 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v665 ^ *(_QWORD *)(v19 + 2688);
                        }
                        sub_140C8703C(v19, 0LL, v665, 256LL);
                      }
                    }
                  }
                }
              }
              ++v654;
            }
            while ( v654 < 3 );
            goto LABEL_1623;
          }
          n = 0;
          *(_DWORD *)(v19 + 2116) = 0;
          goto LABEL_1627;
        }
        v51 = (*(_DWORD *)(v19 + 2520) & 0x20000000) == 0;
        v691 = v19;
        v692 = *(ULONG_PTR **)(v19 + 1256);
        v2019 = v19;
        v693 = *v692;
        v2016 = *v692;
        if ( !v51 )
        {
          goto LABEL_1552;
        }
        v694 = (int *)v1998;
        v695 = *((_QWORD *)v1998 + 5);
        if ( v695 )
        {
          v655 = 1;
          if ( v693 != v695 )
          {
            *((_QWORD *)v1998 + 3) = v693;
            v696 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)v696 = v694;
            *(_DWORD *)(v696 + 16) = 48;
            v697 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)(v697 + 8) = v693;
            *(_DWORD *)(v697 + 20) = 4096;
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v694 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v694;
              *(_QWORD *)(v19 + 2360) = 5LL;
              *(_DWORD *)(v19 + 2328) = 1;
              v698 = *(_DWORD *)(v19 + 2520);
              if ( (v698 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v698 & 1) != 0 )
              {
                v699 = *(unsigned int *)(v19 + 2676);
                v700 = *(_QWORD *)(v19 + 2104);
                v701 = *(_QWORD *)(v19 + 2680);
                v702 = (_QWORD *)(v699 + v19);
                v703 = v699 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v699) >> 3);
                while ( v702 != (_QWORD *)v703 )
                {
                  *v702 ^= v701;
                  v701 = ((v700 ^ *v702++) + __ROR8__(v701, v701 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v701 != *(_QWORD *)(v19 + 2688) )
                {
                  v704 = *(_DWORD *)(v19 + 2052);
                  v705 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v705 = v19;
                  *(_DWORD *)(v705 + 16) = v704;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v701 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v701, 256LL);
                }
              }
            }
          }
          goto LABEL_1623;
        }
        if ( !v693 )
        {
LABEL_1552:
          v655 = 0;
          goto LABEL_1623;
        }
        v706 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v19 + 528);
        v2005 = 1;
        v2024 = (_BYTE *)v19;
        v707 = (unsigned int *)v706(v693, v2159);
        v708 = BugCheckParameter2;
        v709 = 0;
        v710 = v2161;
        v711 = v707;
        v2018 = (unsigned __int64)v707;
        v2012 = v2161;
        v2014 = BugCheckParameter2;
        if ( !BugCheckParameter2 )
        {
          if ( (*(_DWORD *)(v19 + 2520) & 0x100000) == 0 )
          {
            v2050[2] = -402653175;
            KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v693, 5uLL, 0LL);
          }
          v712 = -1073741701;
          goto LABEL_1548;
        }
        v713 = 4;
        v2040 = 0LL;
        v714 = &v2041;
        v715 = 0xFFFFFFFFLL;
        v716 = 1LL;
        do
        {
          *(_BYTE *)v714 = 0;
          v714 = (unsigned int *)((char *)v714 + 1);
          --v713;
        }
        while ( v713 );
        v717 = 0;
        if ( !*(_DWORD *)(v19 + 2092) )
        {
LABEL_1084:
          v2025 = 0LL;
          goto LABEL_1085;
        }
        v718 = v2041;
        LODWORD(v716) = HIDWORD(v2040);
        v719 = v2040;
        while ( 1 )
        {
          v720 = v19;
          if ( *(_QWORD *)(v19 + 2752) )
          {
            v720 = *(_QWORD *)(v19 + 2752);
          }
          v715 = v720 + *(unsigned int *)(v720 + 2088);
          if ( v719 && (unsigned int)v716 <= v717 )
          {
            v709 = v716;
            v715 = v720 + v718;
          }
          if ( v709 != v717 )
          {
            break;
          }
LABEL_1076:
          v718 = v715 - v720;
          LODWORD(v2040) = 1;
          v719 = 1;
          v2041 = v715 - v720;
          v716 = v709;
          HIDWORD(v2040) = v709;
          v724 = *(_DWORD *)v715;
          if ( (*(_DWORD *)v715 == 1 || v724 == 12 || v724 == 43)
            && *(unsigned int **)(v715 + 8) == v711
            && *(_DWORD *)(v715 + 16) == v710
            || (unsigned int)(v724 - 33) <= 1 && *(_QWORD *)(v715 + 32) == v708 )
          {
            v2025 = (_DWORD *)v715;
            if ( v715 )
            {
              v712 = -1073741554;
              goto LABEL_1547;
            }
LABEL_1085:
            v725 = *(char ***)(v19 + 1320);
            v2004 = v2012;
            _disable();
            v726 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v19 + 1624));
            _enable();
            (*(void (__fastcall **)(__int64, __int64, __int64))(v19 + 376))(v726, v716, v715);
            LOBYTE(v727) = 1;
            (*(void (__fastcall **)(_QWORD, __int64))(v19 + 248))(*(_QWORD *)(v19 + 1328), v727);
            v728 = *v725;
            if ( *v725 != (char *)v725 )
            {
              v729 = *(_QWORD *)(v19 + 1880);
              while ( 1 )
              {
                v730 = *(_QWORD *)&v728[*(_QWORD *)(v19 + 1888) - v729];
                if ( v708 >= v730 && v708 < v730 + *(unsigned int *)&v728[*(_QWORD *)(v19 + 1896) - v729] )
                {
                  break;
                }
                v728 = *(char **)v728;
                if ( v728 == (char *)v725 )
                {
                  goto LABEL_1094;
                }
              }
              (*(void (__fastcall **)(char *, __int64))(v19 + 232))(&v728[-v729], 1LL);
            }
LABEL_1094:
            (*(void (__fastcall **)(_QWORD))(v19 + 296))(*(_QWORD *)(v19 + 1328));
            (*(void (**)(void))(v19 + 384))();
            if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
            {
              v732 = sub_140C9383C((__int64)&v2019, v708, 9);
              v691 = v2019;
              v712 = v732;
              goto LABEL_1547;
            }
            v733 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v19 + 512);
            v2094[4] = 0LL;
            LOBYTE(v731) = 1;
            v2060[4] = 0;
            v734 = v733(v708, v731, 0LL, &v2012);
            if ( v734 )
            {
              v736 = v2012;
            }
            else
            {
              v736 = 0;
              v2012 = 0;
            }
            v2094[1] = v734;
            v737 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v19 + 512);
            v2060[1] = v736;
            LOBYTE(v735) = 1;
            v2003 = v737(v708, v735, 12LL, &v2012);
            if ( v2003 )
            {
              v739 = v2012;
            }
            else
            {
              v739 = 0;
              v2012 = 0;
            }
            v2181 = v739;
            v2094[2] = v2003;
            v2060[2] = v739;
            LOBYTE(v738) = 1;
            v740 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, __int64, unsigned int *))(v19 + 512))(
                     v708,
                     v738,
                     10LL,
                     &v2012);
            if ( v740 )
            {
              v741 = v2012;
            }
            else
            {
              v741 = 0;
              v2012 = 0;
            }
            v2094[3] = v740;
            v742 = *(__int64 (__fastcall **)(_QWORD))(v19 + 520);
            v2060[3] = v741;
            v743 = v742(v708);
            if ( !v743 )
            {
              v744 = *(_DWORD *)(v19 + 2520);
              if ( (v744 & 0x100000) == 0 )
              {
                v2057 = -402653175;
                KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v708, 7uLL, 0LL);
              }
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = 0LL;
                *(_QWORD *)(v19 + 2352) = 271LL;
                *(_QWORD *)(v19 + 2360) = v708;
                *(_DWORD *)(v19 + 2328) = 1;
                if ( (v744 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v744 & 1) != 0 )
                {
                  v745 = *(unsigned int *)(v19 + 2676);
                  v746 = *(_QWORD *)(v19 + 2104);
                  v747 = *(_QWORD *)(v19 + 2680);
                  v748 = (_QWORD *)(v745 + v19);
                  v749 = v745 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v745) >> 3);
                  while ( v748 != (_QWORD *)v749 )
                  {
                    *v748 ^= v747;
                    v747 = ((v746 ^ *v748++) + __ROR8__(v747, v747 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v747 != *(_QWORD *)(v19 + 2688) )
                  {
                    v750 = *(_DWORD *)(v19 + 2052);
                    v751 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v751 = v19;
                    *(_DWORD *)(v751 + 16) = v750;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v747 ^ *(_QWORD *)(v19 + 2688);
                    }
                    v752 = v19;
                    goto LABEL_1118;
                  }
                }
              }
              goto LABEL_1119;
            }
            v753 = (*(__int64 (__fastcall **)(ULONG_PTR, int *))(v19 + 1176))(v708, &v2086);
            v754 = *(_DWORD *)(v19 + 2372);
            v2094[5] = v753;
            v2060[5] = v2086;
            LODWORD(v753) = *(_DWORD *)(v743 + 84);
            v2094[0] = v708;
            v755 = *(unsigned int *)(v19 + 2052);
            v2060[0] = v753;
            v756 = v755 + 288;
            if ( (unsigned int)(v755 + 288) <= *(_DWORD *)(v19 + 2660) )
            {
              v757 = v19;
              *(_DWORD *)(v19 + 2052) = v756;
              v1999 = v19;
              goto LABEL_1137;
            }
            v1999 = sub_140C867A8((_DWORD *)v19, v756, v754);
            v757 = v1999;
            if ( !v1999 )
            {
              goto LABEL_1138;
            }
            v758 = *(_DWORD *)(v19 + 2520);
            if ( (v758 & 2) == 0 )
            {
              v759 = *(_DWORD *)(v19 + 2052);
              v760 = *(_QWORD *)(v19 + 2024);
              v761 = (v758 & 0x10000000) != 0;
              v762 = (_QWORD *)v19;
              v763 = v761 ? *(_DWORD *)(v19 + 2372) : 0;
              if ( v759 >= 8 )
              {
                v764 = (unsigned __int64)v759 >> 3;
                do
                {
                  *v762 = 0LL;
                  v759 -= 8;
                  ++v762;
                  --v764;
                }
                while ( v764 );
              }
              for ( ; v759; --v759 )
              {
                *(_BYTE *)v762 = 0;
                v762 = (_QWORD *)((char *)v762 + 1);
              }
              v765 = *(_DWORD *)(v757 + 2372);
              *(_DWORD *)(v757 + 2372) = v763;
              if ( v763 == 3 )
              {
                (*(void (__fastcall **)(__int64))(v757 + 880))(v760);
              }
              else if ( (*(_DWORD *)(v757 + 2520) & 0x8000000) != 0 || !v763 )
              {
                (*(void (__fastcall **)(__int64))(v757 + 264))(v760);
              }
              else
              {
                (*(void (__fastcall **)(__int64, _QWORD))(v757 + 568))(v760 - 8, *(_QWORD *)(v760 - 8));
              }
              *(_DWORD *)(v757 + 2372) = v765;
            }
            *(_DWORD *)(v757 + 2520) &= ~2u;
LABEL_1137:
            v766 = v757 + v755;
            *(_DWORD *)(v757 + 2092) += 6;
            v2063 = v757 + v755;
            if ( !v757 )
            {
              goto LABEL_1138;
            }
            v767 = v2094;
            v2025 = (_DWORD *)(v757 + v755);
            v2002 = v2094;
            v768 = v2060;
            v2019 = 6LL;
            v2006 = (unsigned int *)v757;
            do
            {
              v769 = (unsigned int)*v768;
              v770 = 6LL;
              v771 = (_QWORD *)*v767;
              v772 = 48;
              LODWORD(v2001) = *v768;
              v773 = (_QWORD *)v766;
              do
              {
                *v773 = 0LL;
                v772 -= 8;
                ++v773;
                --v770;
              }
              while ( v770 );
              for ( ; v772; --v772 )
              {
                *(_BYTE *)v773 = 0;
                v773 = (_QWORD *)((char *)v773 + 1);
              }
              *(_DWORD *)v766 = 0;
              *(_QWORD *)(v766 + 8) = v771;
              v774 = v771;
              *(_DWORD *)(v766 + 16) = v769;
              v775 = (const char *)v771;
              *(_DWORD *)(v757 + 2120) += v769;
              v776 = *(_DWORD *)(v757 + 2100);
              v777 = *(_QWORD *)(v757 + 2104);
              if ( v771 < (_QWORD *)((char *)v771 + v769) )
              {
                do
                {
                  _mm_prefetch(v775, 0);
                  v775 += 64;
                }
                while ( v775 < (const char *)v771 + v769 );
              }
              v778 = *(_QWORD *)(v757 + 2104);
              v779 = (unsigned int)v769 >> 7;
              if ( (unsigned int)v769 >> 7 )
              {
                do
                {
                  v780 = 8LL;
                  do
                  {
                    v781 = v774[1] ^ __ROL8__(*v774 ^ v778, v776);
                    v774 += 2;
                    v778 = __ROL8__(v781, v776);
                    --v780;
                  }
                  while ( v780 );
                  v782 = (__ROL8__(v777 ^ ((char *)v774 - (char *)v771), 17) ^ v777 ^ (unsigned __int64)((char *)v774 - (char *)v771))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v2105 = *((_QWORD *)&v782 + 1);
                  v776 = ((unsigned __int8)(v782 ^ BYTE8(v782)) ^ (unsigned __int8)v776) & 0x3F;
                  if ( !v776 )
                  {
                    LOBYTE(v776) = 1;
                  }
                  --v779;
                }
                while ( v779 );
                v757 = v1999;
                LODWORD(v769) = v2001;
                v767 = v2002;
              }
              v783 = v769 & 0x7F;
              if ( v783 >= 8 )
              {
                v784 = (unsigned __int64)(v769 & 0x7F) >> 3;
                do
                {
                  v778 = __ROL8__(*v774++ ^ v778, v776);
                  v783 -= 8;
                  --v784;
                }
                while ( v784 );
              }
              if ( v783 )
              {
                do
                {
                  v785 = *(unsigned __int8 *)v774;
                  v774 = (_QWORD *)((char *)v774 + 1);
                  v778 = __ROL8__(v785 ^ v778, v776);
                  --v783;
                }
                while ( v783 );
                v757 = v1999;
              }
              for ( i11 = v778; ; v778 = (unsigned int)i11 ^ (unsigned int)v778 )
              {
                i11 >>= 31;
                if ( !i11 )
                {
                  break;
                }
              }
              LODWORD(v778) = v778 & 0x7FFFFFFF;
              *(_DWORD *)(v766 + 20) = v778;
              *(_DWORD *)(v757 + 2120) += v769;
              ++v767;
              ++v768;
              v766 = v2063 + 48;
              v2002 = v767;
              v51 = v2019-- == 1;
              v2063 += 48LL;
            }
            while ( !v51 );
            v787 = v2025;
            v691 = (__int64)v2006;
            v788 = v2014;
            v19 = v2007;
            *v2025 = 44;
            *((_QWORD *)v787 + 3) = v788;
            if ( (*(_DWORD *)(v691 + 2520) & 0x8100000) == 0 )
            {
              if ( _bittest((const signed __int32 *)(v691 + 2524), 0xFu) )
              {
                v787[8] |= 1u;
                if ( (unsigned int)sub_140C879D0(v691, v788, v778, v774) )
                {
                  v787[8] |= 4u;
                }
              }
            }
            v2024 = (_BYTE *)v691;
            v2019 = v691;
            v712 = sub_140C84E10((__int64 *)&v2024, (unsigned int *)v2018, v2004, v788, 9, (int *)&v2032, v2050);
            if ( v712 < 0 )
            {
              goto LABEL_1547;
            }
            v789 = v2024;
            v790 = v2050[0] - v2032;
            v2025 = &v2024[(_QWORD)v2025 - v691];
            v791 = (_QWORD *)(v788 + v2032);
            v792 = v2025 + 48;
            v793 = 48;
            v1999 = (__int64)(v2025 + 48);
            v794 = 6LL;
            v795 = v2025 + 48;
            do
            {
              *v795 = 0LL;
              v793 -= 8;
              ++v795;
              --v794;
            }
            while ( v794 );
            if ( v793 )
            {
              v794 = 0xFFFFFFFFLL;
              do
              {
                *(_BYTE *)v795 = 0;
                v795 = (_QWORD *)((char *)v795 + 1);
                --v793;
              }
              while ( v793 );
            }
            *v792 = 0;
            v796 = v791;
            *((_QWORD *)v792 + 1) = v791;
            v797 = (const char *)v791;
            v792[4] = v790;
            *((_DWORD *)v789 + 530) += v790;
            v798 = *((_DWORD *)v789 + 525);
            v799 = *((_QWORD *)v789 + 263);
            v800 = (unsigned __int64)v791 + v790;
            if ( (unsigned __int64)v791 < v800 )
            {
              v794 = 64LL;
              do
              {
                _mm_prefetch(v797, 0);
                v797 += 64;
              }
              while ( (unsigned __int64)v797 < v800 );
            }
            v801 = *((_QWORD *)v789 + 263);
            v802 = v790 >> 7;
            if ( v790 >> 7 )
            {
              do
              {
                v803 = 8LL;
                do
                {
                  v804 = v796[1] ^ __ROL8__(*v796 ^ v801, v798);
                  v796 += 2;
                  v801 = __ROL8__(v804, v798);
                  --v803;
                }
                while ( v803 );
                v805 = (__ROL8__(v799 ^ ((char *)v796 - (char *)v791), 17) ^ v799 ^ (unsigned __int64)((char *)v796 - (char *)v791))
                     * (unsigned __int128)0x7010008004002001uLL;
                v2106 = *((_QWORD *)&v805 + 1);
                v794 = v805 ^ *((_QWORD *)&v805 + 1);
                v798 = ((unsigned __int8)v794 ^ (unsigned __int8)v798) & 0x3F;
                if ( !v798 )
                {
                  LOBYTE(v798) = 1;
                }
                --v802;
              }
              while ( v802 );
              v19 = v2007;
              v792 = (_DWORD *)v1999;
            }
            v806 = v790 & 0x7F;
            if ( (unsigned int)v806 >= 8 )
            {
              v807 = (unsigned __int64)(unsigned int)v806 >> 3;
              do
              {
                v801 = __ROL8__(*v796++ ^ v801, v798);
                v806 = (unsigned int)(v806 - 8);
                --v807;
              }
              while ( v807 );
            }
            for ( ; (_DWORD)v806; v806 = (unsigned int)(v806 - 1) )
            {
              v808 = *(unsigned __int8 *)v796;
              v796 = (_QWORD *)((char *)v796 + 1);
              v801 = __ROL8__(v808 ^ v801, v798);
            }
            for ( i12 = v801 >> 31; i12; i12 >>= 31 )
            {
              v801 = (unsigned int)i12 ^ (unsigned int)v801;
            }
            LODWORD(v801) = v801 & 0x7FFFFFFF;
            v2006 = (unsigned int *)v789;
            v792[5] = v801;
            v691 = (__int64)v789;
            v2019 = (__int64)v789;
            v2025[60] = 48;
            v2043 = v2025 + 24;
            if ( v2025 != (_DWORD *)-96LL )
            {
              v824 = v2181;
              v812 = (__int64)v789;
              v823 = v2003;
              v2025[24] = 13;
              goto LABEL_1235;
            }
            v810 = *((unsigned int *)v789 + 513);
            v811 = v810 + 48;
            if ( (unsigned int)(v810 + 48) <= *((_DWORD *)v789 + 665) )
            {
              v812 = (__int64)v789;
              *((_DWORD *)v789 + 513) = v811;
            }
            else
            {
              v812 = sub_140C867A8(v789, v811, *((_DWORD *)v789 + 593));
              if ( !v812 )
              {
                goto LABEL_1138;
              }
              v813 = *((_DWORD *)v789 + 630);
              if ( (v813 & 2) == 0 )
              {
                v814 = *((_DWORD *)v789 + 513);
                v815 = *((_QWORD *)v789 + 253);
                v816 = (v813 & 0x10000000) != 0 ? *((_DWORD *)v789 + 593) : 0;
                if ( v814 >= 8 )
                {
                  v817 = (unsigned __int64)v814 >> 3;
                  do
                  {
                    *(_QWORD *)v789 = 0LL;
                    v814 -= 8;
                    v789 += 8;
                    --v817;
                  }
                  while ( v817 );
                }
                for ( ; v814; --v814 )
                {
                  *v789++ = 0;
                }
                v818 = *(_DWORD *)(v812 + 2372);
                *(_DWORD *)(v812 + 2372) = v816;
                if ( v816 == 3 )
                {
                  (*(void (__fastcall **)(__int64))(v812 + 880))(v815);
                }
                else if ( (*(_DWORD *)(v812 + 2520) & 0x8000000) != 0 || !v816 )
                {
                  (*(void (__fastcall **)(__int64))(v812 + 264))(v815);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v812 + 568))(v815 - 8, *(_QWORD *)(v815 - 8));
                }
                *(_DWORD *)(v812 + 2372) = v818;
              }
              *(_DWORD *)(v812 + 2520) &= ~2u;
            }
            ++*(_DWORD *)(v812 + 2092);
            v819 = v812 + v810;
            v2087 = (_DWORD *)v819;
            if ( !v812 )
            {
LABEL_1138:
              v2024 = 0LL;
              goto LABEL_1139;
            }
            v820 = 48;
            v821 = (_QWORD *)v819;
            v822 = 6LL;
            do
            {
              *v821 = 0LL;
              v820 -= 8;
              ++v821;
              --v822;
            }
            while ( v822 );
            for ( ; v820; --v820 )
            {
              *(_BYTE *)v821 = 0;
              v821 = (_QWORD *)((char *)v821 + 1);
            }
            v823 = v2003;
            v824 = v2181;
            v806 = v2003;
            *(_DWORD *)v819 = 13;
            *(_QWORD *)(v819 + 8) = v806;
            *(_DWORD *)(v819 + 16) = v2181;
            *(_DWORD *)(v812 + 2120) += v2181;
            v825 = *(_DWORD *)(v812 + 2100);
            v826 = *(_QWORD *)(v812 + 2104);
            if ( v806 < v2181 + v806 )
            {
              v827 = (const char *)v823;
              do
              {
                _mm_prefetch(v827, 0);
                v827 += 64;
              }
              while ( (unsigned __int64)v827 < v2181 + v806 );
            }
            v801 = *(_QWORD *)(v812 + 2104);
            v828 = v2181 >> 7;
            if ( v2181 >> 7 )
            {
              do
              {
                v829 = 8LL;
                do
                {
                  v830 = *(_QWORD *)(v806 + 8) ^ __ROL8__(*(_QWORD *)v806 ^ v801, v825);
                  v806 += 16LL;
                  v801 = __ROL8__(v830, v825);
                  --v829;
                }
                while ( v829 );
                v831 = (__ROL8__(v826 ^ (v806 - v823), 17) ^ v826 ^ (v806 - v823))
                     * (unsigned __int128)0x7010008004002001uLL;
                v2107 = *((_QWORD *)&v831 + 1);
                v825 = ((unsigned __int8)(v831 ^ BYTE8(v831)) ^ (unsigned __int8)v825) & 0x3F;
                if ( !v825 )
                {
                  LOBYTE(v825) = 1;
                }
                --v828;
              }
              while ( v828 );
              v19 = v2007;
              v824 = v2181;
            }
            v794 = v824 & 0x7F;
            if ( (unsigned int)v794 >= 8 )
            {
              v832 = (unsigned __int64)(v824 & 0x7F) >> 3;
              do
              {
                v801 = __ROL8__(*(_QWORD *)v806 ^ v801, v825);
                v806 += 8LL;
                v794 = (unsigned int)(v794 - 8);
                --v832;
              }
              while ( v832 );
            }
            for ( ; (_DWORD)v794; v794 = (unsigned int)(v794 - 1) )
            {
              v833 = *(unsigned __int8 *)v806++;
              v801 = __ROL8__(v833 ^ v801, v825);
            }
            for ( i13 = v801 >> 31; i13; i13 >>= 31 )
            {
              v801 = (unsigned int)i13 ^ (unsigned int)v801;
            }
            LODWORD(v801) = v801 & 0x7FFFFFFF;
            *(_DWORD *)(v819 + 20) = v801;
            v2043 = v2087;
            *(_DWORD *)(v812 + 2120) += v824;
LABEL_1235:
            if ( (*(_DWORD *)(v812 + 2520) & 0x20000000) != 0 && v824 )
            {
              sub_140578B7C(v812, v823, v824, (__int64)(v2043 + 7));
            }
            v2024 = (_BYTE *)v812;
            v2043[6] = 0;
            v2043[6] |= 1u;
            if ( !v812 )
            {
              v691 = (__int64)v2006;
LABEL_1139:
              v712 = -1073741670;
LABEL_1547:
              v693 = v2016;
LABEL_1548:
              v2007 = v691;
              v1046 = v691 - v19;
              v19 = v691;
              v1047 = &v1998[v1046];
              v1998 += v1046;
              if ( (int)(v712 + 0x80000000) < 0 || v712 == -1073741554 )
              {
                *((_QWORD *)v1047 + 5) = v693;
              }
              v655 = v2005;
LABEL_1623:
              *(_DWORD *)(v19 + 2120) += v655 << 12;
              v1099 = *(_DWORD *)(v19 + 2120);
              ++*(_DWORD *)(v19 + 2116);
              if ( v1099 < *(_DWORD *)(v19 + 2124) )
              {
                v39 = v1998;
                goto LABEL_972;
              }
              n = 0;
LABEL_1627:
              v2007 = v19;
              goto LABEL_558;
            }
            v835 = v2025;
            v691 = v812;
            v2019 = v812;
            v2025[36] = 35;
            if ( v835[40] < 0x94u )
            {
              v842 = v2014;
            }
            else
            {
              v836 = v2014;
              v837 = *((_QWORD *)v835 + 19);
              v838 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))(v812 + 520))(
                       v2014,
                       v794,
                       v801,
                       v806);
              if ( !v838 )
              {
                goto LABEL_1138;
              }
              v801 = v836 + *(unsigned int *)(v838 + 80);
              v794 = v835[46] | 2u;
              v835[46] = v794;
              v839 = v794;
              v840 = *(_QWORD **)(v837 + 112);
              if ( (unsigned __int64)v840 >= v836 && (unsigned __int64)v840 < v801 )
              {
                v839 = v794 | 4;
                *((_QWORD *)v835 + 21) = *v840;
                v835[46] = v794 | 4;
              }
              v841 = *(_QWORD **)(v837 + 120);
              v842 = v2014;
              if ( (unsigned __int64)v841 >= v2014 && (unsigned __int64)v841 < v801 )
              {
                *((_QWORD *)v835 + 22) = *v841;
                v835[46] = v839 | 8;
              }
            }
            v761 = _bittest((const signed __int32 *)(v812 + 2520), 0x15u);
            v2006 = (unsigned int *)v812;
            v2019 = v812;
            if ( !v761 )
            {
              goto LABEL_1546;
            }
            v843 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR))(v812 + 520))(v842, v794, v801);
            v2002 = (_QWORD *)v843;
            if ( !v843 )
            {
              goto LABEL_1119;
            }
            v844 = *(_WORD *)(v843 + 6);
            v2182 = v844;
            v1999 = v2004 / 0xCuLL;
            if ( !v844 )
            {
              v845 = *(_DWORD *)(v812 + 2520);
              if ( (v845 & 0x100000) == 0 )
              {
                v2054 = -402653175;
                KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v842, 0LL, 0LL);
              }
              if ( !*(_DWORD *)(v812 + 2328) )
              {
                *(_QWORD *)(v812 + 2336) = v812 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v812 + 2344) = 0LL;
                *(_QWORD *)(v812 + 2352) = 271LL;
                *(_QWORD *)(v812 + 2360) = v842;
                *(_DWORD *)(v812 + 2328) = 1;
                if ( (v845 & 0x20000000) == 0 )
                {
                  if ( _bittest((const signed __int32 *)(v812 + 2524), 0x15u) )
                  {
                    if ( (v845 & 1) != 0 )
                    {
                      v846 = *(unsigned int *)(v812 + 2676);
                      v847 = *(_QWORD *)(v812 + 2104);
                      v747 = *(_QWORD *)(v812 + 2680);
                      v848 = (_QWORD *)(v846 + v812);
                      v849 = v846 + v812 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v812 + 2052) - v846) >> 3);
                      while ( v848 != (_QWORD *)v849 )
                      {
                        *v848 ^= v747;
                        v747 = ((v847 ^ *v848++) + __ROR8__(v747, v747 & 0x3F)) ^ 0xF05;
                      }
                      *(_DWORD *)(v812 + 2524) &= ~0x200000u;
                      if ( v747 != *(_QWORD *)(v812 + 2688) )
                      {
                        v850 = *(_QWORD *)(v812 + 1416);
                        v851 = *(_DWORD *)(v812 + 2052);
                        *(_QWORD *)v850 = v812;
                        *(_DWORD *)(v850 + 16) = v851;
                        if ( !*(_DWORD *)(v812 + 2328) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v812 + 1416) + 24LL) = v747 ^ *(_QWORD *)(v812 + 2688);
                        }
                        v752 = v812;
LABEL_1118:
                        sub_140C8703C(v752, 0LL, v747, 256LL);
                      }
                    }
                  }
                }
              }
LABEL_1119:
              v712 = -1073741701;
              goto LABEL_1547;
            }
            v852 = (unsigned int *)v2018;
            v853 = v843 + *(unsigned __int16 *)(v843 + 20) + 24LL;
            v2021 = (unsigned int *)v853;
            v2017 = (unsigned int *)(v2018 + 12LL * (v2004 / 0xC));
            v854 = 0;
            LODWORD(v2001) = 0;
            v855 = v2006;
            v856 = v2017;
            do
            {
              v857 = 5LL * v854;
              v858 = *(_DWORD *)(v853 + 40LL * v854 + 16);
              v859 = *(_DWORD *)(v853 + 40LL * v854 + 12);
              if ( v858 <= *(_DWORD *)(v853 + 40LL * v854 + 8) )
              {
                v858 = *(_DWORD *)(v853 + 40LL * v854 + 8);
              }
              v2003 = 5LL * v854;
              v860 = v859 + v858;
              v2013 = v859;
              v2000 = v860;
              if ( v854 )
              {
                if ( v860 < *(_DWORD *)(v853 + 40LL * (v854 - 1) + 12) )
                {
                  v890 = *((_DWORD *)v855 + 630);
                  if ( (v890 & 0x100000) == 0 )
                  {
                    v2055 = -402653175;
                    KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v842, 1uLL, 0LL);
                  }
                  if ( !*((_DWORD *)v855 + 582) )
                  {
                    *((_QWORD *)v855 + 292) = v855 - 0x5C5FC0A76E374B18LL;
                    *((_QWORD *)v855 + 293) = 0LL;
                    *((_QWORD *)v855 + 294) = 271LL;
                    *((_QWORD *)v855 + 295) = v842;
                    *((_DWORD *)v855 + 582) = 1;
                    if ( (v890 & 0x20000000) == 0 && (*((_DWORD *)v855 + 631) & 0x200000) != 0 && (v890 & 1) != 0 )
                    {
                      v891 = *((unsigned int *)v855 + 669);
                      v892 = *((_QWORD *)v855 + 263);
                      v893 = *((_QWORD *)v855 + 335);
                      v894 = &v855[v891];
                      v895 = (unsigned __int64)&v855[8
                                                   * ((unsigned __int64)(unsigned int)(*((_DWORD *)v855 + 513) - v891) >> 3)
                                                   + v891];
                      while ( v894 != (_QWORD *)v895 )
                      {
                        *v894 ^= v893;
                        v893 = ((v892 ^ *v894++) + __ROR8__(v893, v893 & 0x3F)) ^ 0xF05;
                      }
                      goto LABEL_1321;
                    }
                  }
                  goto LABEL_1325;
                }
                v854 = v2001;
              }
              if ( v852 != v856 )
              {
                do
                {
                  v861 = v852[1];
                  if ( *v852 >= v860 || v861 <= v859 )
                  {
                    break;
                  }
                  if ( *v852 < v859 || v861 > v860 )
                  {
                    v898 = *((_DWORD *)v855 + 630);
                    if ( (v898 & 0x100000) == 0 )
                    {
                      v2047 = -402653175;
                      KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v842, 2uLL, 0LL);
                    }
                    if ( !*((_DWORD *)v855 + 582) )
                    {
                      *((_QWORD *)v855 + 292) = v855 - 0x5C5FC0A76E374B18LL;
                      *((_QWORD *)v855 + 293) = 0LL;
                      *((_QWORD *)v855 + 294) = 271LL;
                      *((_QWORD *)v855 + 295) = v842;
                      *((_DWORD *)v855 + 582) = 1;
                      if ( (v898 & 0x20000000) == 0 && (*((_DWORD *)v855 + 631) & 0x200000) != 0 && (v898 & 1) != 0 )
                      {
                        v899 = *((unsigned int *)v855 + 669);
                        v900 = *((_QWORD *)v855 + 263);
                        v893 = *((_QWORD *)v855 + 335);
                        v901 = &v855[v899];
                        v902 = (unsigned __int64)&v855[8
                                                     * ((unsigned __int64)(unsigned int)(*((_DWORD *)v855 + 513) - v899) >> 3)
                                                     + v899];
                        while ( v901 != (_QWORD *)v902 )
                        {
                          *v901 ^= v893;
                          v893 = ((v900 ^ *v901++) + __ROR8__(v893, v893 & 0x3F)) ^ 0xF05;
                        }
                        goto LABEL_1321;
                      }
                    }
                    goto LABEL_1325;
                  }
                  v862 = v852[2];
                  v2108 = v852;
                  if ( (v862 & 1) != 0 || (*(_BYTE *)(v862 + v842) & 0x20) != 0 )
                  {
                    v863 = *(_DWORD *)(v853 + 8 * v857 + 16);
                    v864 = *(_DWORD *)(v853 + 8 * v857 + 12);
                    if ( v863 <= *(_DWORD *)(v853 + 8 * v857 + 8) )
                    {
                      v863 = *(_DWORD *)(v853 + 8 * v857 + 8);
                    }
                    v865 = v864 + v863;
                    v866 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR))v855 + 132))(
                                             v852,
                                             v842);
                    v867 = v866;
                    if ( *v866 < v864 || v866[1] > v865 )
                    {
                      v868 = v2014;
                      v869 = ((_DWORD)v866 - v2014) | 0x80000000;
                      v870 = v2006[630];
                      if ( (v870 & 0x100000) == 0 )
                      {
                        v2050[1] = -402653175;
                        KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v2014, v869, 0LL);
                      }
                      if ( !*((_DWORD *)v855 + 582) )
                      {
                        *((_QWORD *)v855 + 292) = v855 - 0x5C5FC0A76E374B18LL;
                        *((_QWORD *)v855 + 293) = 0LL;
                        *((_QWORD *)v855 + 294) = 271LL;
                        *((_QWORD *)v855 + 295) = v868;
                        *((_DWORD *)v855 + 582) = 1;
                        if ( (v870 & 0x20000000) == 0 && (*((_DWORD *)v855 + 631) & 0x200000) != 0 && (v870 & 1) != 0 )
                        {
                          v871 = *((unsigned int *)v855 + 669);
                          v872 = *((_QWORD *)v855 + 263);
                          v873 = *((_QWORD *)v855 + 335);
                          v874 = &v855[v871];
                          v875 = (unsigned __int64)&v855[8
                                                       * ((unsigned __int64)(unsigned int)(*((_DWORD *)v855 + 513) - v871) >> 3)
                                                       + v871];
                          while ( v874 != (_QWORD *)v875 )
                          {
                            *v874 ^= v873;
                            v873 = ((v872 ^ *v874++) + __ROR8__(v873, v873 & 0x3F)) ^ 0xF05;
                          }
                          *((_DWORD *)v855 + 631) &= ~0x200000u;
                          if ( v873 != *((_QWORD *)v855 + 336) )
                          {
                            v876 = *((_DWORD *)v855 + 513);
                            v877 = *((_QWORD *)v855 + 177);
                            *(_QWORD *)v877 = v855;
                            *(_DWORD *)(v877 + 16) = v876;
                            if ( !*((_DWORD *)v855 + 582) )
                            {
                              *(_QWORD *)(*((_QWORD *)v855 + 177) + 24LL) = v873 ^ *((_QWORD *)v855 + 336);
                            }
                            sub_140C8703C((__int64)v855, 0LL, v873, 256LL);
                          }
                        }
                      }
                    }
                    v878 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, ULONG_PTR))v855 + 133))(
                                             v867,
                                             v2014,
                                             v2014 + *v867);
                    if ( *v878 >= v864 && v878[1] <= v865 )
                    {
                      v842 = v2014;
                    }
                    else
                    {
                      v842 = v2014;
                      v879 = ((_DWORD)v878 - v2014) | 0x80000000;
                      v880 = v2006[630];
                      if ( (v880 & 0x100000) == 0 )
                      {
                        v2056 = -402653175;
                        KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v2014, v879, 0LL);
                      }
                      if ( !*((_DWORD *)v855 + 582) )
                      {
                        *((_QWORD *)v855 + 292) = v855 - 0x5C5FC0A76E374B18LL;
                        *((_QWORD *)v855 + 293) = 0LL;
                        *((_QWORD *)v855 + 294) = 271LL;
                        *((_QWORD *)v855 + 295) = v842;
                        *((_DWORD *)v855 + 582) = 1;
                        if ( (v880 & 0x20000000) == 0 && (*((_DWORD *)v855 + 631) & 0x200000) != 0 && (v880 & 1) != 0 )
                        {
                          v881 = *((unsigned int *)v855 + 669);
                          v882 = *((_QWORD *)v855 + 263);
                          v883 = *((_QWORD *)v855 + 335);
                          v884 = &v855[v881];
                          v885 = (unsigned __int64)&v855[8
                                                       * ((unsigned __int64)(unsigned int)(*((_DWORD *)v855 + 513) - v881) >> 3)
                                                       + v881];
                          while ( v884 != (_QWORD *)v885 )
                          {
                            *v884 ^= v883;
                            v883 = ((v882 ^ *v884++) + __ROR8__(v883, v883 & 0x3F)) ^ 0xF05;
                          }
                          *((_DWORD *)v855 + 631) &= ~0x200000u;
                          if ( v883 != *((_QWORD *)v855 + 336) )
                          {
                            v886 = *((_DWORD *)v855 + 513);
                            v887 = *((_QWORD *)v855 + 177);
                            *(_QWORD *)v887 = v855;
                            *(_DWORD *)(v887 + 16) = v886;
                            if ( !*((_DWORD *)v855 + 582) )
                            {
                              *(_QWORD *)(*((_QWORD *)v855 + 177) + 24LL) = v883 ^ *((_QWORD *)v855 + 336);
                            }
                            sub_140C8703C((__int64)v855, 0LL, v883, 256LL);
                          }
                        }
                      }
                    }
                    v860 = v2000;
                    v857 = v2003;
                    v859 = v2013;
                    v853 = (__int64)v2021;
                  }
                  v852 += 3;
                }
                while ( v852 != v2017 );
                v854 = v2001;
                v844 = v2182;
                v856 = v2017;
              }
              LODWORD(v2001) = ++v854;
            }
            while ( v854 < v844 );
            v888 = v1999;
            v889 = v2002;
            v903 = v2017;
            if ( v852 != v2017 )
            {
              v904 = *((_DWORD *)v855 + 630);
              if ( (v904 & 0x100000) == 0 )
              {
                v2048 = -402653175;
                KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v842, 3uLL, 0LL);
              }
              if ( !*((_DWORD *)v855 + 582) )
              {
                *((_QWORD *)v855 + 292) = v855 - 0x5C5FC0A76E374B18LL;
                *((_QWORD *)v855 + 293) = 0LL;
                *((_QWORD *)v855 + 294) = 271LL;
                *((_QWORD *)v855 + 295) = v842;
                *((_DWORD *)v855 + 582) = 1;
                if ( (v904 & 0x20000000) == 0 && (*((_DWORD *)v855 + 631) & 0x200000) != 0 && (v904 & 1) != 0 )
                {
                  v905 = *((unsigned int *)v855 + 669);
                  v906 = *((_QWORD *)v855 + 263);
                  v893 = *((_QWORD *)v855 + 335);
                  v907 = &v855[v905];
                  v908 = (unsigned __int64)&v855[8
                                               * ((unsigned __int64)(unsigned int)(*((_DWORD *)v855 + 513) - v905) >> 3)
                                               + v905];
                  while ( v907 != (_QWORD *)v908 )
                  {
                    *v907 ^= v893;
                    v893 = ((v906 ^ *v907++) + __ROR8__(v893, v893 & 0x3F)) ^ 0xF05;
                  }
LABEL_1321:
                  *((_DWORD *)v855 + 631) &= ~0x200000u;
                  if ( v893 != *((_QWORD *)v855 + 336) )
                  {
                    v896 = *((_DWORD *)v855 + 513);
                    v897 = *((_QWORD *)v855 + 177);
                    *(_QWORD *)v897 = v855;
                    *(_DWORD *)(v897 + 16) = v896;
                    if ( !*((_DWORD *)v855 + 582) )
                    {
                      *(_QWORD *)(*((_QWORD *)v855 + 177) + 24LL) = v893 ^ *((_QWORD *)v855 + 336);
                    }
                    sub_140C8703C((__int64)v855, 0LL, v893, 256LL);
                  }
                }
              }
LABEL_1325:
              v712 = -1073741701;
              goto LABEL_1351;
            }
            if ( (_DWORD)v1999 )
            {
              v909 = (v1999 + 6) & 0xFFFFFFF8;
            }
            else
            {
              v909 = 0;
            }
            v910 = *((unsigned int *)v855 + 513);
            v911 = v909 + 24 * v844 + v910 + 48;
            if ( v911 <= *((_DWORD *)v855 + 665) )
            {
              v812 = (__int64)v855;
              *((_DWORD *)v855 + 513) = v911;
            }
            else
            {
              v812 = sub_140C867A8(v855, v911, *((_DWORD *)v855 + 593), v1999);
              if ( !v812 )
              {
                v712 = -1073741670;
LABEL_1351:
                v691 = (__int64)v2006;
                goto LABEL_1547;
              }
              v912 = *((_DWORD *)v855 + 630);
              if ( (v912 & 2) == 0 )
              {
                v913 = *((_DWORD *)v855 + 513);
                v914 = *((_QWORD *)v855 + 253);
                v915 = (v912 & 0x10000000) != 0 ? *((_DWORD *)v855 + 593) : 0;
                if ( v913 >= 8 )
                {
                  v916 = (unsigned __int64)v913 >> 3;
                  do
                  {
                    *(_QWORD *)v855 = 0LL;
                    v913 -= 8;
                    v855 += 8;
                    --v916;
                  }
                  while ( v916 );
                }
                for ( ; v913; --v913 )
                {
                  *v855++ = 0;
                }
                v917 = *(_DWORD *)(v812 + 2372);
                *(_DWORD *)(v812 + 2372) = v915;
                if ( v915 == 3 )
                {
                  (*(void (__fastcall **)(__int64))(v812 + 880))(v914);
                }
                else if ( (*(_DWORD *)(v812 + 2520) & 0x8000000) != 0 || !v915 )
                {
                  (*(void (__fastcall **)(__int64))(v812 + 264))(v914);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v812 + 568))(v914 - 8, *(_QWORD *)(v914 - 8));
                }
                *(_DWORD *)(v812 + 2372) = v917;
              }
              *(_DWORD *)(v812 + 2520) &= ~2u;
              v888 = v1999;
              v844 = v2182;
              v903 = v2017;
            }
            v918 = v812 + v910;
            ++*(_DWORD *)(v812 + 2092);
            v919 = (_QWORD *)(v812 + v910);
            v2088 = v812 + v910;
            v920 = 48;
            v921 = 6LL;
            do
            {
              *v919 = 0LL;
              v920 -= 8;
              ++v919;
              --v921;
            }
            while ( v921 );
            for ( ; v920; --v920 )
            {
              *(_BYTE *)v919 = 0;
              v919 = (_QWORD *)((char *)v919 + 1);
            }
            v922 = (unsigned int *)v2018;
            *(_DWORD *)v918 = 30;
            *(_QWORD *)(v918 + 8) = v922;
            *(_DWORD *)(v918 + 16) = 0;
            v923 = *(_QWORD *)(v812 + 2104);
            for ( i14 = v923; ; LODWORD(v923) = i14 ^ v923 )
            {
              i14 >>= 31;
              if ( !i14 )
              {
                break;
              }
            }
            v925 = v2014;
            *(_DWORD *)(v918 + 20) = v923 & 0x7FFFFFFF;
            v2044 = v2088;
            v2024 = (_BYTE *)v812;
            *(_QWORD *)(v2088 + 24) = v925;
            *(_DWORD *)(v2044 + 32) = *((_DWORD *)v889 + 20);
            *(_DWORD *)(v2044 + 36) = v2004;
            *(_WORD *)(v2044 + 40) = v844;
            v2003 = v2044 + 48;
            if ( v888 )
            {
              v926 = (__int64 *)(v2044 + 48 + (((unsigned int)(v888 - 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
            }
            else
            {
              v926 = (__int64 *)(v2044 + 48);
            }
            v927 = *(unsigned __int16 *)(v2044 + 40);
            v2006 = (unsigned int *)v926;
            v928 = &v926[3 * v927];
            v2008 = v928;
            if ( v888 )
            {
              v2002 = v922 + 3;
            }
            else
            {
              v2002 = v903;
            }
            v929 = v812;
            if ( v844 )
            {
              v930 = v844;
              v931 = v926 + 1;
              do
              {
                v932 = 2LL;
                do
                {
                  *(v931 - 2) = 0;
                  *(v931 - 1) = 0;
                  *v931 = 0x80000000;
                  v931 += 3;
                  --v932;
                }
                while ( v932 );
                --v930;
              }
              while ( v930 );
            }
            if ( v926 == v928 )
            {
LABEL_1546:
              v691 = v812;
              v2019 = v812;
              v712 = 0;
              goto LABEL_1547;
            }
            v933 = v2021;
            v934 = (_DWORD *)(v812 + 2524);
            v1999 = v812 + 2524;
            while ( 2 )
            {
              v51 = (v933[9] & 0x2000000) == 0;
              v935 = 0;
              v2000 = 0;
              if ( !v51 )
              {
                goto LABEL_1403;
              }
              v936 = *v933;
              v937 = v933 + 1;
              if ( *v933 == 1414090313 )
              {
                if ( *(_DWORD *)v937 != 1195525195 )
                {
LABEL_1390:
                  if ( v936 != 1095914053 || *v937 != 16724 )
                  {
                    goto LABEL_1392;
                  }
                }
LABEL_1403:
                v935 = 1;
                v2000 = 1;
              }
              else
              {
                if ( v936 != 1162297680 )
                {
                  goto LABEL_1390;
                }
                v947 = *v937;
                if ( *v937 == 30839 || v947 == 29303 || v947 == 30583 )
                {
                  goto LABEL_1403;
                }
LABEL_1392:
                v938 = *(char **)(v929 + 2384);
                v939 = 7;
                v940 = *(char **)(v929 + 2392);
                v941 = (char *)v933;
                v942 = *(char **)(v929 + 2400);
                v943 = *(char **)(v929 + 2408);
                while ( 1 )
                {
                  v944 = *v941++;
                  v945 = *v938++;
                  if ( v944 != v945 )
                  {
                    break;
                  }
                  if ( !--v939 )
                  {
                    goto LABEL_1395;
                  }
                }
                v948 = 8;
                v949 = (char *)v933;
                do
                {
                  v950 = *(_QWORD *)v949;
                  v949 += 8;
                  v951 = *(_QWORD *)v940;
                  v940 += 8;
                  if ( v950 != v951 )
                  {
                    goto LABEL_1411;
                  }
                  v948 -= 8;
                }
                while ( v948 >= 8 );
                if ( v948 )
                {
                  while ( 1 )
                  {
                    v952 = *v949++;
                    v953 = *v940++;
                    if ( v952 != v953 )
                    {
                      break;
                    }
                    if ( !--v948 )
                    {
                      goto LABEL_1395;
                    }
                  }
LABEL_1411:
                  v954 = 4;
                  v955 = (char *)v933;
                  while ( 1 )
                  {
                    v956 = *v955++;
                    v957 = *v942++;
                    if ( v956 != v957 )
                    {
                      break;
                    }
                    if ( !--v954 )
                    {
                      goto LABEL_1395;
                    }
                  }
                  v958 = 6;
                  v959 = (char *)v933;
                  while ( 1 )
                  {
                    v960 = *v959++;
                    v961 = *v943++;
                    if ( v960 != v961 )
                    {
                      break;
                    }
                    if ( !--v958 )
                    {
                      goto LABEL_1395;
                    }
                  }
                }
                else
                {
LABEL_1395:
                  v935 = 1;
                  v2000 = 1;
                }
                v934 = (_DWORD *)v1999;
                v926 = (__int64 *)v2006;
              }
              v946 = v933[9];
              if ( v946 < 0 )
              {
                v935 = 1;
                v2000 = 1;
                goto LABEL_1420;
              }
              if ( v935 )
              {
LABEL_1420:
                if ( *v933 == 1414090313 && v933[1] == 1195525195 )
                {
                  v934 = (_DWORD *)(v929 + 2524);
                  v51 = (*(_DWORD *)(v929 + 2524) & 0x2000) == 0;
                  v1999 = v929 + 2524;
                  if ( !v51 )
                  {
                    v935 = 0;
                  }
                  v2000 = v935;
                }
              }
              v962 = v2014;
              if ( (*v934 & 0x4000) != 0
                && (v946 & 0x20000000) != 0
                && (v2014 == *(_QWORD *)(v929 + 1504) || v2014 == *(_QWORD *)(v929 + 1512)) )
              {
                v935 = 1;
                v2000 = 1;
              }
              v963 = v933[3];
              v964 = v933[4];
              v965 = v2017;
              if ( v964 <= v933[2] )
              {
                v964 = v933[2];
              }
              v966 = v963 + v964;
              v2013 = v933[3];
              LODWORD(v2001) = v966;
              v2183 = v963;
              if ( (unsigned int *)v2018 == v2017 )
              {
                v967 = 0;
                v969 = 0;
              }
              else
              {
                v967 = *(_DWORD *)v2018;
                v968 = *(_DWORD *)(v2018 + 4);
                v969 = v968;
                if ( *(_DWORD *)v2018 > (unsigned int)v963 )
                {
                  v2183 = v963;
                  if ( v968 > v966 )
                  {
                    v990 = v963;
                    goto LABEL_1463;
                  }
                  v2183 = v963;
                  if ( v935 )
                  {
                    v990 = v963;
                    v991 = (unsigned int *)v2018;
                    goto LABEL_1467;
                  }
                  *(_DWORD *)v926 = v963;
                  v970 = v967 - v963;
                  *((_DWORD *)v926 + 1) = v967;
                  v971 = (_QWORD *)(v962 + v963);
                  v2004 = v967 - v963;
                  v972 = v967 - (unsigned int)v963;
                  v973 = 0;
                  v974 = (char *)v971 + v972;
                  v2183 = v967;
                  v969 = v968;
                  do
                  {
                    v975 = v2094[v973];
                    if ( (unsigned __int64)v971 < v975 + (unsigned int)v2060[v973] && (unsigned __int64)v974 > v975 )
                    {
                      goto LABEL_1458;
                    }
                    ++v973;
                  }
                  while ( v973 < 6 );
                  *(_DWORD *)(v929 + 2120) += v970;
                  v976 = v971;
                  v977 = *(_DWORD *)(v929 + 2100);
                  v978 = (const char *)v971;
                  v979 = *(_QWORD *)(v929 + 2104);
                  v980 = (unsigned __int64)v971 + v970;
                  if ( (unsigned __int64)v971 < v980 )
                  {
                    do
                    {
                      _mm_prefetch(v978, 0);
                      v978 += 64;
                    }
                    while ( (unsigned __int64)v978 < v980 );
                  }
                  v981 = *(_QWORD *)(v929 + 2104);
                  v982 = v970 >> 7;
                  if ( v970 >> 7 )
                  {
                    do
                    {
                      v983 = 8LL;
                      do
                      {
                        v984 = v976[1] ^ __ROL8__(*v976 ^ v981, v977);
                        v976 += 2;
                        v981 = __ROL8__(v984, v977);
                        --v983;
                      }
                      while ( v983 );
                      v985 = (__ROL8__(v979 ^ ((char *)v976 - (char *)v971), 17) ^ v979 ^ (unsigned __int64)((char *)v976 - (char *)v971))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v2109 = *((_QWORD *)&v985 + 1);
                      v977 = ((unsigned __int8)(v985 ^ BYTE8(v985)) ^ (unsigned __int8)v977) & 0x3F;
                      if ( !v977 )
                      {
                        LOBYTE(v977) = 1;
                      }
                      --v982;
                    }
                    while ( v982 );
                    v19 = v2007;
                    LOBYTE(v970) = v2004;
                  }
                  v986 = v970 & 0x7F;
                  if ( v986 >= 8 )
                  {
                    v987 = (unsigned __int64)v986 >> 3;
                    do
                    {
                      v981 = __ROL8__(*v976++ ^ v981, v977);
                      v986 -= 8;
                      --v987;
                    }
                    while ( v987 );
                  }
                  for ( ; v986; --v986 )
                  {
                    v988 = *(unsigned __int8 *)v976;
                    v976 = (_QWORD *)((char *)v976 + 1);
                    v981 = __ROL8__(v988 ^ v981, v977);
                  }
                  for ( i15 = v981; ; LODWORD(v981) = i15 ^ v981 )
                  {
                    i15 >>= 31;
                    if ( !i15 )
                    {
                      break;
                    }
                  }
                  v966 = v2001;
                  v935 = v2000;
                  v934 = (_DWORD *)v1999;
                  v2006[2] = v981 & 0x7FFFFFFF;
LABEL_1458:
                  v990 = v2183;
                  v965 = v2017;
LABEL_1463:
                  if ( v969 <= v966 )
                  {
                    v991 = (unsigned int *)v2018;
                    if ( (unsigned int *)v2018 != v965 )
                    {
LABEL_1467:
                      v992 = (unsigned int *)v2002;
                      if ( v2002 != (_QWORD *)v965 )
                      {
                        v993 = *((_DWORD *)v2002 + 1);
                        if ( v993 <= v966 )
                        {
                          do
                          {
                            if ( v992 == v965 )
                            {
                              break;
                            }
                            if ( v935 )
                            {
                              v994 = 0x80;
                            }
                            else
                            {
                              v995 = *v992;
                              v996 = v991[1];
                              v2183 = *v992;
                              if ( *v992 < (unsigned int)v996 )
                              {
                                v997 = *(_DWORD *)(v929 + 2520);
                                if ( (v997 & 0x100000) == 0 )
                                {
                                  v2059 = -402653175;
                                  KeBugCheckEx(__ROR4__(-402653175, 123), 0xAuLL, v2014, 6uLL, 0LL);
                                }
                                if ( !*(_DWORD *)(v929 + 2328) )
                                {
                                  *(_QWORD *)(v929 + 2336) = v929 - 0x5C5FC0A76E374B18LL;
                                  v998 = v2014;
                                  *(_QWORD *)(v929 + 2344) = 0LL;
                                  *(_QWORD *)(v929 + 2352) = 271LL;
                                  *(_QWORD *)(v929 + 2360) = v998;
                                  *(_DWORD *)(v929 + 2328) = 1;
                                  if ( (v997 & 0x20000000) == 0 && (*v934 & 0x200000) != 0 && (v997 & 1) != 0 )
                                  {
                                    v999 = *(unsigned int *)(v929 + 2676);
                                    v1000 = *(_QWORD *)(v929 + 2104);
                                    v1001 = *(_QWORD *)(v929 + 2680);
                                    v1002 = (_QWORD *)(v999 + v929);
                                    v1003 = v999
                                          + v929
                                          + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v929 + 2052) - v999) >> 3);
                                    while ( v1002 != (_QWORD *)v1003 )
                                    {
                                      *v1002 ^= v1001;
                                      v1001 = ((v1000 ^ *v1002++) + __ROR8__(v1001, v1001 & 0x3F)) ^ 0xF05;
                                    }
                                    *v934 &= ~0x200000u;
                                    if ( v1001 != *(_QWORD *)(v929 + 2688) )
                                    {
                                      v1004 = *(_DWORD *)(v929 + 2052);
                                      v1005 = *(_QWORD *)(v929 + 1416);
                                      *(_QWORD *)v1005 = v929;
                                      *(_DWORD *)(v1005 + 16) = v1004;
                                      if ( !*(_DWORD *)(v929 + 2328) )
                                      {
                                        *(_QWORD *)(*(_QWORD *)(v929 + 1416) + 24LL) = v1001 ^ *(_QWORD *)(v929 + 2688);
                                      }
                                      sub_140C8703C(v929, 0LL, v1001, 256LL);
                                    }
                                  }
                                }
                              }
                              v1006 = (_QWORD *)(v2014 + v996);
                              v1007 = v995 - v996;
                              for ( i16 = 0; i16 < 6; ++i16 )
                              {
                                v1009 = v2094[i16];
                                if ( (unsigned __int64)v1006 < v1009 + (unsigned int)v2060[i16]
                                  && v2014 + v996 + v995 - (unsigned int)v996 > v1009 )
                                {
                                  goto LABEL_1508;
                                }
                              }
                              if ( v1007 < 4 )
                              {
LABEL_1508:
                                v994 = 0x80;
                              }
                              else
                              {
                                *(_DWORD *)(v929 + 2120) += v1007;
                                v1010 = v1006;
                                v1011 = *(_DWORD *)(v929 + 2100);
                                v1012 = (const char *)v1006;
                                v1013 = *(_QWORD *)(v929 + 2104);
                                v1014 = (unsigned __int64)v1006 + v1007;
                                if ( (unsigned __int64)v1006 < v1014 )
                                {
                                  do
                                  {
                                    _mm_prefetch(v1012, 0);
                                    v1012 += 64;
                                  }
                                  while ( (unsigned __int64)v1012 < v1014 );
                                }
                                v1015 = *(_QWORD *)(v929 + 2104);
                                v1016 = v1007 >> 7;
                                if ( v1007 >> 7 )
                                {
                                  do
                                  {
                                    v1017 = 8LL;
                                    do
                                    {
                                      v1018 = v1010[1] ^ __ROL8__(*v1010 ^ v1015, v1011);
                                      v1010 += 2;
                                      v1015 = __ROL8__(v1018, v1011);
                                      --v1017;
                                    }
                                    while ( v1017 );
                                    v1019 = (__ROL8__(v1013 ^ ((char *)v1010 - (char *)v1006), 17) ^ v1013 ^ (unsigned __int64)((char *)v1010 - (char *)v1006))
                                          * (unsigned __int128)0x7010008004002001uLL;
                                    v2110 = *((_QWORD *)&v1019 + 1);
                                    v1011 = ((unsigned __int8)(v1019 ^ BYTE8(v1019)) ^ (unsigned __int8)v1011) & 0x3F;
                                    if ( !v1011 )
                                    {
                                      LOBYTE(v1011) = 1;
                                    }
                                    --v1016;
                                  }
                                  while ( v1016 );
                                  v19 = v2007;
                                }
                                v1020 = v1007 & 0x7F;
                                if ( v1020 >= 8 )
                                {
                                  v1021 = (unsigned __int64)v1020 >> 3;
                                  do
                                  {
                                    v1015 = __ROL8__(*v1010++ ^ v1015, v1011);
                                    v1020 -= 8;
                                    --v1021;
                                  }
                                  while ( v1021 );
                                }
                                for ( ; v1020; --v1020 )
                                {
                                  v1022 = *(unsigned __int8 *)v1010;
                                  v1010 = (_QWORD *)((char *)v1010 + 1);
                                  v1015 = __ROL8__(v1022 ^ v1015, v1011);
                                }
                                for ( i17 = v1015; ; LOBYTE(v1015) = i17 ^ v1015 )
                                {
                                  i17 >>= 7;
                                  if ( !i17 )
                                  {
                                    break;
                                  }
                                }
                                v994 = v1015 & 0x7F;
                              }
                              v991 = (unsigned int *)v2018;
                              v965 = v2017;
                              v935 = v2000;
                              v966 = v2001;
                            }
                            v991 += 3;
                            v2018 = (unsigned __int64)v991;
                            *(_BYTE *)v2003++ = v994;
                            v992 = (unsigned int *)v2002 + 3;
                            v2002 = v992;
                            if ( v992 != v965 )
                            {
                              v993 = v992[1];
                            }
                            v934 = (_DWORD *)v1999;
                          }
                          while ( v993 <= v966 );
                          v990 = v2183;
                        }
                      }
                    }
                  }
LABEL_1514:
                  v1024 = v2006;
                  if ( !v935 && v990 != v966 )
                  {
                    v2006[3] = v990;
                    v1024[4] = v966;
                    v1025 = 0;
                    v1026 = v966 - v1024[3];
                    v1027 = v2014 + v1024[3];
                    do
                    {
                      v1028 = v2094[v1025];
                      if ( v1027 < v1028 + (unsigned int)v2060[v1025] && v1027 + v966 - v1024[3] > v1028 )
                      {
                        goto LABEL_1538;
                      }
                      ++v1025;
                    }
                    while ( v1025 < 6 );
                    *(_DWORD *)(v929 + 2120) += v1026;
                    v1029 = (_QWORD *)v1027;
                    v1030 = *(_DWORD *)(v929 + 2100);
                    v1031 = (const char *)v1027;
                    v1032 = *(_QWORD *)(v929 + 2104);
                    v1033 = v1027 + v1026;
                    if ( v1027 < v1033 )
                    {
                      do
                      {
                        _mm_prefetch(v1031, 0);
                        v1031 += 64;
                      }
                      while ( (unsigned __int64)v1031 < v1033 );
                    }
                    v1034 = *(_QWORD *)(v929 + 2104);
                    v1035 = v1026 >> 7;
                    if ( v1026 >> 7 )
                    {
                      do
                      {
                        v1036 = 8LL;
                        do
                        {
                          v1037 = v1029[1] ^ __ROL8__(*v1029 ^ v1034, v1030);
                          v1029 += 2;
                          v1034 = __ROL8__(v1037, v1030);
                          --v1036;
                        }
                        while ( v1036 );
                        v1038 = (__ROL8__(v1032 ^ ((unsigned __int64)v1029 - v1027), 17) ^ v1032 ^ ((unsigned __int64)v1029
                                                                                                  - v1027))
                              * (unsigned __int128)0x7010008004002001uLL;
                        v2111 = *((_QWORD *)&v1038 + 1);
                        v1030 = ((unsigned __int8)(v1038 ^ BYTE8(v1038)) ^ (unsigned __int8)v1030) & 0x3F;
                        if ( !v1030 )
                        {
                          LOBYTE(v1030) = 1;
                        }
                        --v1035;
                      }
                      while ( v1035 );
                      v19 = v2007;
                    }
                    v1039 = v1026 & 0x7F;
                    if ( v1039 >= 8 )
                    {
                      v1040 = (unsigned __int64)v1039 >> 3;
                      do
                      {
                        v1034 = __ROL8__(*v1029++ ^ v1034, v1030);
                        v1039 -= 8;
                        --v1040;
                      }
                      while ( v1040 );
                    }
                    for ( ; v1039; --v1039 )
                    {
                      v1041 = *(unsigned __int8 *)v1029;
                      v1029 = (_QWORD *)((char *)v1029 + 1);
                      v1034 = __ROL8__(v1041 ^ v1034, v1030);
                    }
                    for ( i18 = v1034; ; LODWORD(v1034) = i18 ^ v1034 )
                    {
                      i18 >>= 31;
                      if ( !i18 )
                      {
                        break;
                      }
                    }
                    v1024 = v2006;
                    v966 = v2001;
                    v2006[5] = v1034 & 0x7FFFFFFF;
                  }
LABEL_1538:
                  v1043 = (unsigned int *)v2018;
                  if ( (unsigned int *)v2018 != v2017 && *(_DWORD *)v2018 >= v2013 && *(_DWORD *)(v2018 + 4) <= v966 )
                  {
                    v1044 = v2002;
                    if ( v2002 != (_QWORD *)v2017 )
                    {
                      v1045 = v2003;
                      *(_BYTE *)v2003 = 0x80;
                      v2003 = v1045 + 1;
                      v2002 = (_QWORD *)((char *)v1044 + 12);
                    }
                    v2018 = (unsigned __int64)(v1043 + 3);
                  }
                  v926 = (__int64 *)(v1024 + 6);
                  v934 = (_DWORD *)v1999;
                  v933 = v2021 + 10;
                  v2006 = (unsigned int *)v926;
                  v2021 += 10;
                  if ( v926 == v2008 )
                  {
                    v812 = (__int64)v2024;
                    goto LABEL_1546;
                  }
                  continue;
                }
              }
              break;
            }
            v990 = v963;
            if ( v967 >= (unsigned int)v963 )
            {
              goto LABEL_1463;
            }
            goto LABEL_1514;
          }
          ++v717;
          v709 = 0;
          if ( v717 >= *(_DWORD *)(v19 + 2092) )
          {
            goto LABEL_1084;
          }
        }
        v721 = v717 - v709;
        v709 = v717;
        while ( 2 )
        {
          if ( *(_DWORD *)v715 == 1 )
          {
            goto LABEL_1073;
          }
          if ( *(_DWORD *)v715 != 7 )
          {
            switch ( *(_DWORD *)v715 )
            {
              case 8:
                v723 = *(unsigned __int16 *)(v715 + 32);
                break;
              case 0xA:
                v722 = (unsigned int)(16 * (*(_DWORD *)(v715 + 28) + 3));
                goto LABEL_1074;
              case 0x1C:
                v723 = *(unsigned __int16 *)(v715 + 40);
                break;
              default:
                switch ( *(_DWORD *)v715 )
                {
                  case 0x1E:
                    v722 = (((*(_DWORD *)(v715 + 36) != 0 ? *(_DWORD *)(v715 + 36) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                         + 24 * (*(unsigned __int16 *)(v715 + 40) + 2);
                    break;
                  case 0x21:
                    v722 = 20
                         * (unsigned int)(((*(_DWORD *)(v715 + 32) & 0xFFF)
                                         + (unsigned __int64)*(unsigned int *)(v715 + 40)
                                         + 4095) >> 12)
                         + 48;
                    break;
                  case 0x2B:
LABEL_1073:
                    v722 = 4 * (*(_DWORD *)(v715 + 16) / 0xCu) + 48;
                    break;
                  default:
                    v722 = 48LL;
                    break;
                }
LABEL_1074:
                v715 += v722;
                if ( !--v721 )
                {
                  v19 = v2007;
                  v708 = v2014;
                  v711 = (unsigned int *)v2018;
                  goto LABEL_1076;
                }
                continue;
            }
            v722 = (v723 + 55) & 0xFFFFFFF8;
            goto LABEL_1074;
          }
          break;
        }
        v722 = (unsigned int)(24 * (*(_DWORD *)(v715 + 24) + 2));
        goto LABEL_1074;
      }
      switch ( v64 )
      {
        case 15:
          if ( *(_QWORD *)(*(_QWORD *)(v19 + 1384) + 32LL) )
          {
            *(_DWORD *)(v19 + 2120) += 256;
            v343 = *(_QWORD *)(v19 + 1408);
            v344 = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 736))(v343, 1LL);
            if ( v344 )
            {
              v345 = (*(__int64 (__fastcall **)(__int64))(v19 + 744))(v344);
              v346 = *((_QWORD *)v39 + 3);
              v347 = v345;
              if ( v346 )
              {
                if ( v346 != v345 && !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *(int *)v39;
                  *(_QWORD *)(v19 + 2360) = v345;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v348 = *(_DWORD *)(v19 + 2520);
                  if ( (v348 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v348 & 1) != 0 )
                  {
                    v349 = *(unsigned int *)(v19 + 2676);
                    v350 = *(_QWORD *)(v19 + 2104);
                    v351 = *(_QWORD *)(v19 + 2680);
                    v352 = (_QWORD *)(v349 + v19);
                    v353 = v349 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v349) >> 3);
                    while ( v352 != (_QWORD *)v353 )
                    {
                      *v352 ^= v351;
                      v351 = ((v350 ^ *v352++) + __ROR8__(v351, v351 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v351 != *(_QWORD *)(v19 + 2688) )
                    {
                      v354 = *(_DWORD *)(v19 + 2052);
                      v355 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v355 = v19;
                      *(_DWORD *)(v355 + 16) = v354;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v351 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v351, 256LL);
                    }
                  }
                }
              }
              else
              {
                v356 = *(_QWORD *)(v19 + 2504);
                if ( (!*(_DWORD *)(v19 + 2496) || v345 < v356 || v345 > v356 + *(unsigned int *)(v19 + 2496) - 1LL)
                  && !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *(int *)v39;
                  *(_QWORD *)(v19 + 2360) = v345;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v357 = *(_DWORD *)(v19 + 2520);
                  if ( (v357 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v357 & 1) != 0 )
                  {
                    v358 = *(unsigned int *)(v19 + 2676);
                    v359 = *(_QWORD *)(v19 + 2104);
                    v360 = *(_QWORD *)(v19 + 2680);
                    v361 = (_QWORD *)(v358 + v19);
                    v362 = v358 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v358) >> 3);
                    while ( v361 != (_QWORD *)v362 )
                    {
                      *v361 ^= v360;
                      v360 = ((v359 ^ *v361++) + __ROR8__(v360, v360 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v360 != *(_QWORD *)(v19 + 2688) )
                    {
                      v363 = *(_QWORD *)(v19 + 1416);
                      v364 = *(_DWORD *)(v19 + 2052);
                      *(_QWORD *)v363 = v19;
                      *(_DWORD *)(v363 + 16) = v364;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *(_QWORD *)(v19 + 2688) ^ v360;
                      }
                      sub_140C8703C(v19, 0LL, v360, 256LL);
                    }
                  }
                }
                *((_QWORD *)v39 + 3) = v347;
              }
              (*(void (__fastcall **)(__int64, __int64))(v19 + 752))(v343, v344);
            }
            goto LABEL_237;
          }
          goto LABEL_289;
        case 0:
          v312 = (_QWORD *)*((_QWORD *)v39 + 1);
          v313 = *((unsigned int *)v39 + 4);
          v314 = v312;
          *(_DWORD *)(v19 + 2120) += v313;
          v315 = (const char *)v312;
          v316 = *(_DWORD *)(v19 + 2100);
          v317 = *(_QWORD *)(v19 + 2104);
          if ( v312 < (_QWORD *)((char *)v312 + v313) )
          {
            do
            {
              _mm_prefetch(v315, 0);
              v315 += 64;
            }
            while ( v315 < (const char *)v312 + v313 );
          }
          v318 = *(_QWORD *)(v19 + 2104);
          v319 = (unsigned int)v313 >> 7;
          if ( (unsigned int)v313 >> 7 )
          {
            do
            {
              v320 = 8LL;
              do
              {
                v321 = v314[1] ^ __ROL8__(*v314 ^ v318, v316);
                v314 += 2;
                v318 = __ROL8__(v321, v316);
                --v320;
              }
              while ( v320 );
              v322 = (__ROL8__(v317 ^ ((char *)v314 - (char *)v312), 17) ^ v317 ^ (unsigned __int64)((char *)v314 - (char *)v312))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2129 = *((_QWORD *)&v322 + 1);
              v316 = ((unsigned __int8)(v322 ^ BYTE8(v322)) ^ (unsigned __int8)v316) & 0x3F;
              if ( !v316 )
              {
                LOBYTE(v316) = 1;
              }
              --v319;
            }
            while ( v319 );
            v19 = v2007;
          }
          v323 = v313 & 0x7F;
          if ( v323 >= 8 )
          {
            v324 = (unsigned __int64)v323 >> 3;
            do
            {
              v318 = __ROL8__(*v314++ ^ v318, v316);
              v323 -= 8;
              --v324;
            }
            while ( v324 );
          }
          for ( ; v323; --v323 )
          {
            v325 = *(unsigned __int8 *)v314;
            v314 = (_QWORD *)((char *)v314 + 1);
            v318 = __ROL8__(v325 ^ v318, v316);
          }
          for ( i19 = v318; ; LODWORD(v318) = i19 ^ v318 )
          {
            i19 >>= 31;
            if ( !i19 )
            {
              break;
            }
          }
          v327 = v318 & 0x7FFFFFFF;
          if ( v327 != *((_DWORD *)v39 + 5) )
          {
            if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
            {
              n = 1;
            }
            v328 = *((_QWORD *)v39 + 1);
            if ( !*((_DWORD *)v39 + 4) || (v329 = 64LL, (*(_DWORD *)(v19 + 2524) & 0x40) == 0) )
            {
LABEL_545:
              n = 0;
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v327;
              }
              v334 = *((_QWORD *)v39 + 1);
              if ( *(_DWORD *)(v19 + 2328) )
              {
                goto LABEL_2485;
              }
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *(int *)v39;
              *(_QWORD *)(v19 + 2360) = v334;
              *(_DWORD *)(v19 + 2328) = 1;
              v335 = *(_DWORD *)(v19 + 2520);
              if ( (v335 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v335 & 1) == 0 )
              {
                goto LABEL_2485;
              }
              v336 = *(unsigned int *)(v19 + 2676);
              v337 = *(_QWORD *)(v19 + 2104);
              v338 = *(_QWORD *)(v19 + 2680);
              v339 = (_QWORD *)(v336 + v19);
              v340 = v336 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v336) >> 3);
              while ( v339 != (_QWORD *)v340 )
              {
                *v339 ^= v338;
                v338 = ((v337 ^ *v339++) + __ROR8__(v338, v338 & 0x3F)) ^ 0xF05;
              }
              goto LABEL_554;
            }
            v330 = KeGetCurrentIrql();
            v331 = v328 & 0xFFFFFFFFFFFFF000uLL;
            v1999 = (v328 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF;
            v332 = (v328 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_536:
            __writecr8(2uLL);
            while ( 1 )
            {
              v333 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                       v331,
                       0LL,
                       v329,
                       v314);
              if ( v333 == -1073741267 )
              {
                if ( n )
                {
                  goto LABEL_544;
                }
                if ( v330 <= 1u )
                {
                  __writecr8(v330);
                  goto LABEL_536;
                }
              }
              else if ( v333 < 0 )
              {
LABEL_544:
                __writecr8(v330);
                v39 = v1998;
                goto LABEL_545;
              }
              v331 += 4096LL;
              v332 += 4096LL;
              if ( v332 == v1999 )
              {
                __writecr8(v330);
                goto LABEL_466;
              }
            }
          }
LABEL_669:
          n = 0;
          goto LABEL_237;
        case 1:
          goto LABEL_2710;
        case 4:
          if ( (*(_DWORD *)(v19 + 2128) & 1) != 0 )
          {
            goto LABEL_289;
          }
          v278 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 392);
          v279 = 0;
          v280 = *(_QWORD *)(v19 + 1344);
          v2004 = 0;
          v278((unsigned int)(v64 - 4), 1LL);
          if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 || (v281 = *(_DWORD *)(v19 + 2424), v281 >= 7) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 312))(*(_QWORD *)(v19 + 2632), 0LL);
            v282 = 0x80;
          }
          else
          {
            v282 = 1 << v281;
          }
          v2177 = v282;
          (*(void (__fastcall **)(__int64, _QWORD))(v19 + 328))(v280, 0LL);
          v283 = *(_QWORD ***)(v19 + 1304);
          v284 = *v283;
          if ( *v283 != v283 )
          {
            v285 = (int *)v1998;
            do
            {
              v286 = (unsigned __int64)v284 - *(_QWORD *)(v19 + 1760);
              if ( v282 != 0x80
                && (v282 & *(_BYTE *)(v286 + *(_QWORD *)(v19 + 1736))) != 0
                && (*(_DWORD *)(v286 + *(_QWORD *)(v19 + 1744)) & *(_DWORD *)(v19 + 1768)) != 0
                && !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = (char *)v285 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *v285;
                *(_QWORD *)(v19 + 2360) = v286 | 1;
                *(_DWORD *)(v19 + 2328) = 1;
                v287 = *(_DWORD *)(v19 + 2520);
                if ( (v287 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v287 & 1) != 0 )
                {
                  v288 = *(unsigned int *)(v19 + 2676);
                  v289 = *(_QWORD *)(v19 + 2104);
                  v290 = *(_QWORD *)(v19 + 2680);
                  v291 = (_QWORD *)(v288 + v19);
                  v292 = v288 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v288) >> 3);
                  while ( v291 != (_QWORD *)v292 )
                  {
                    *v291 ^= v290;
                    v290 = ((v289 ^ *v291++) + __ROR8__(v290, v290 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v290 != *(_QWORD *)(v19 + 2688) )
                  {
                    v293 = *(_DWORD *)(v19 + 2052);
                    v294 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v294 = v19;
                    *(_DWORD *)(v294 + 16) = v293;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v290 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v290, 256LL);
                  }
                }
              }
              _InterlockedOr8((volatile signed __int8 *)(v286 + *(_QWORD *)(v19 + 1736)), v282);
              v284 = (_QWORD *)*v284;
              ++v279;
            }
            while ( v284 != v283 );
            v2004 = v279;
          }
          v295 = *(_QWORD *)(v19 + 1272);
          v1999 = KeGetCurrentIrql();
          __writecr8(0xCuLL);
          (*(void (__fastcall **)(__int64, _BYTE *))(v19 + 344))(v295, v2168);
          v296 = *(_QWORD ***)(v19 + 1264);
          v297 = *v296;
          if ( *v296 != v296 )
          {
            v298 = v282;
            v299 = v282;
            v300 = (int *)v1998;
            v301 = ~v298;
            do
            {
              v302 = (char *)v297 - *(_QWORD *)(v19 + 1728);
              if ( (v302[*(_QWORD *)(v19 + 1736)] & v299) == 0 && !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v19 + 2344) = (char *)v300 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v19 + 2352) = *v300;
                *(_QWORD *)(v19 + 2360) = v302;
                *(_DWORD *)(v19 + 2328) = 1;
                v303 = *(_DWORD *)(v19 + 2520);
                if ( (v303 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v303 & 1) != 0 )
                {
                  v304 = *(unsigned int *)(v19 + 2676);
                  v305 = *(_QWORD *)(v19 + 2104);
                  v306 = *(_QWORD *)(v19 + 2680);
                  v307 = (_QWORD *)(v304 + v19);
                  v308 = v304 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v304) >> 3);
                  while ( v307 != (_QWORD *)v308 )
                  {
                    *v307 ^= v306;
                    v306 = ((*v307++ ^ v305) + __ROR8__(v306, v306 & 0x3F)) ^ 0xF05;
                  }
                  *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                  if ( v306 != *(_QWORD *)(v19 + 2688) )
                  {
                    v309 = *(_DWORD *)(v19 + 2052);
                    v310 = *(_QWORD *)(v19 + 1416);
                    *(_QWORD *)v310 = v19;
                    *(_DWORD *)(v310 + 16) = v309;
                    if ( !*(_DWORD *)(v19 + 2328) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v306 ^ *(_QWORD *)(v19 + 2688);
                    }
                    sub_140C8703C(v19, 0LL, v306, 256LL);
                  }
                }
              }
              _InterlockedAnd8(&v302[*(_QWORD *)(v19 + 1736)], v301);
              v297 = (_QWORD *)*v297;
            }
            while ( v297 != v296 );
            v282 = v2177;
          }
          (*(void (__fastcall **)(_BYTE *))(v19 + 408))(v2168);
          __writecr8((unsigned __int8)v1999);
          if ( v282 == 0x80 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 320))(*(_QWORD *)(v19 + 2632), 0LL);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 336))(*(_QWORD *)(v19 + 1344), 0LL);
          (*(void (**)(void))(v19 + 400))();
          v311 = v2004;
LABEL_511:
          *(_DWORD *)(v19 + 2120) += v311 << 8;
          goto LABEL_466;
        case 5:
          v233 = *(_DWORD *)(v19 + 2128);
          if ( (v233 & 1) == 0 )
          {
            goto LABEL_289;
          }
          if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 )
          {
            v235 = __rdtsc();
            v236 = (v235 ^ __ROR8__(v235, 3)) * (unsigned __int128)0x7010008004002001uLL;
            v2130 = *((_QWORD *)&v236 + 1);
            v234 = v236 ^ *((_QWORD *)&v236 + 1);
            *(_QWORD *)&v236 = 3 * (((unsigned __int64)v236 ^ *((_QWORD *)&v236 + 1)) / 3);
            v40 = v234 == v236;
            v2176 = v234 == (_QWORD)v236;
          }
          else
          {
            v234 = v233 & 3;
            v2176 = (_BYTE)v234 == 3;
          }
          v237 = *(void (__fastcall **)(_QWORD, _QWORD))(v19 + 392);
          v238 = 0;
          v239 = *(_QWORD *)(v19 + 1344);
          v2004 = 0;
          v237(v234, v40);
          if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) != 0 || (v240 = *(_DWORD *)(v19 + 2424), v240 >= 7) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 312))(*(_QWORD *)(v19 + 2632), 0LL);
            v241 = 0x80;
          }
          else
          {
            v241 = 1 << v240;
          }
          (*(void (__fastcall **)(__int64, _QWORD))(v19 + 328))(v239, 0LL);
          v242 = *(volatile signed __int8 ***)(v19 + 1304);
          v243 = *v242;
          if ( *v242 != (volatile signed __int8 *)v242 )
          {
            do
            {
              _InterlockedOr8(&v243[*(_QWORD *)(v19 + 1736) - *(_QWORD *)(v19 + 1760)], v241);
              v243 = *(volatile signed __int8 **)v243;
              ++v238;
            }
            while ( v243 != (volatile signed __int8 *)v242 );
            v2004 = v238;
          }
          v244 = **(_QWORD **)(v19 + 1352);
          v245 = *(unsigned int *)(*(_QWORD *)(v19 + 1856) + v244);
          v1999 = v245;
          while ( 1 )
          {
            v246 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v19 + 272))(v244, v31);
            if ( v246 )
            {
              break;
            }
LABEL_461:
            v31 += 4LL;
            if ( v31 >= v245 )
            {
              v276 = v2004;
              if ( v241 == 0x80 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 320))(*(_QWORD *)(v19 + 2632), 0LL);
              }
              (*(void (__fastcall **)(_QWORD, _QWORD))(v19 + 336))(*(_QWORD *)(v19 + 1344), 0LL);
              (*(void (**)(void))(v19 + 400))();
              v277 = (v245 >> 2) + v276;
              goto LABEL_465;
            }
          }
          v247 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(v19 + 280))(v246);
          v248 = v247;
          v249 = *v247 & 0x7F;
          if ( v249 == 3 )
          {
            if ( (v241 & v247[*(_QWORD *)(v19 + 1736)]) == 0
              && (*(_DWORD *)&v247[*(_QWORD *)(v19 + 1744)] & *(_DWORD *)(v19 + 1768)) != 0
              && !*(_DWORD *)(v19 + 2328) )
            {
              v250 = (int *)v1998;
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v250 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v250;
              *(_QWORD *)(v19 + 2360) = v247;
              *(_DWORD *)(v19 + 2328) = 1;
              v251 = *(_DWORD *)(v19 + 2520);
              if ( (v251 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v251 & 1) != 0 )
              {
                v252 = *(unsigned int *)(v19 + 2676);
                v253 = *(_QWORD *)(v19 + 2104);
                v254 = *(_QWORD *)(v19 + 2680);
                v255 = (_QWORD *)(v252 + v19);
                v256 = v252 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v252) >> 3);
                while ( v255 != (_QWORD *)v256 )
                {
                  *v255 ^= v254;
                  v254 = ((v253 ^ *v255++) + __ROR8__(v254, v254 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v254 != *(_QWORD *)(v19 + 2688) )
                {
                  v257 = *(_DWORD *)(v19 + 2052);
                  v258 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v258 = v19;
                  *(_DWORD *)(v258 + 16) = v257;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v254 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v254, 256LL);
                }
              }
            }
            _InterlockedAnd8(&v248[*(_QWORD *)(v19 + 1736)], ~v241);
            goto LABEL_460;
          }
          if ( v249 == 6 )
          {
            if ( v2176 )
            {
              if ( (v259 = *(_QWORD *)(v19 + 1680), v260 = *(_QWORD *)&v247[v259 + 32], v260 != *(_QWORD *)(v19 + 808))
                && v260 != *(_QWORD *)(v19 + 816)
                || *(_QWORD *)&v248[v259 + 48] != *(_QWORD *)(v19 + 824)
                || *(_QWORD *)&v248[v259 + 40] != *(_QWORD *)(v19 + 832) )
              {
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  v261 = (int *)v1998;
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = (char *)v261 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *v261;
                  *(_QWORD *)(v19 + 2360) = v248;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v262 = *(_DWORD *)(v19 + 2520);
                  if ( (v262 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v262 & 1) != 0 )
                  {
                    v263 = *(unsigned int *)(v19 + 2676);
                    v264 = *(_QWORD *)(v19 + 2104);
                    v265 = *(_QWORD *)(v19 + 2680);
                    v266 = (_QWORD *)(v263 + v19);
                    v267 = v263 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v263) >> 3);
                    while ( v266 != (_QWORD *)v267 )
                    {
                      *v266 ^= v265;
                      v265 = ((v264 ^ *v266++) + __ROR8__(v265, v265 & 0x3F)) ^ 0xF05;
                    }
                    goto LABEL_456;
                  }
                }
              }
            }
          }
          else if ( v249 )
          {
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              v268 = (int *)v1998;
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = (char *)v268 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *v268;
              *(_QWORD *)(v19 + 2360) = v247;
              *(_DWORD *)(v19 + 2328) = 1;
              v269 = *(_DWORD *)(v19 + 2520);
              if ( (v269 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v269 & 1) != 0 )
              {
                v270 = *(unsigned int *)(v19 + 2676);
                v271 = *(_QWORD *)(v19 + 2104);
                v265 = *(_QWORD *)(v19 + 2680);
                v272 = (_QWORD *)(v270 + v19);
                v273 = v270 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v270) >> 3);
                while ( v272 != (_QWORD *)v273 )
                {
                  *v272 ^= v265;
                  v265 = ((v271 ^ *v272++) + __ROR8__(v265, v265 & 0x3F)) ^ 0xF05;
                }
LABEL_456:
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v265 != *(_QWORD *)(v19 + 2688) )
                {
                  v274 = *(_DWORD *)(v19 + 2052);
                  v275 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v275 = v19;
                  *(_DWORD *)(v275 + 16) = v274;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v265 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v265, 256LL);
                }
              }
            }
          }
LABEL_460:
          (*(void (__fastcall **)(__int64, __int64))(v19 + 304))(v244, v246);
          v245 = v1999;
          goto LABEL_461;
        case 7:
          (*(void (__fastcall **)(_BYTE *, _QWORD))(v19 + 432))(v2144, *((unsigned int *)v39 + 7));
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(v19 + 480))(v2144, v2145);
          for ( i20 = 0; i20 < *((_DWORD *)v39 + 6); ++i20 )
          {
            v219 = *(unsigned int *)&v39[24 * i20 + 64];
            if ( (*(_BYTE *)(v19 + 2203) & 2) != 0
              && (_DWORD)v219 == -1073741694
              && KeGetPcr()->Prcb.Number == *(_DWORD *)(v19 + 2320) )
            {
              v220 = *(_QWORD *)(v19 + 2312);
            }
            else
            {
              v220 = __readmsr(v219);
            }
            v221 = *(_QWORD *)&v39[24 * i20 + 48];
            v222 = *(_QWORD *)&v39[24 * i20 + 56];
            v223 = v221 & v220;
            if ( v223 == v222 )
            {
              if ( (*(_DWORD *)(v19 + 2524) & 0x200) != 0 && v221 == -1 )
              {
                __writemsr(v219, v223);
              }
            }
            else
            {
              v224 = v219 | ((unsigned __int64)*((unsigned int *)v39 + 7) << 32);
              if ( !*(_DWORD *)(v19 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v223 ^ v222;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v19 + 2352) = *(int *)v39;
                  *(_QWORD *)(v19 + 2360) = v224;
                  *(_DWORD *)(v19 + 2328) = 1;
                  v225 = *(_DWORD *)(v19 + 2520);
                  if ( (v225 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v225 & 1) != 0 )
                  {
                    v226 = *(unsigned int *)(v19 + 2676);
                    v227 = *(_QWORD *)(v19 + 2104);
                    v228 = *(_QWORD *)(v19 + 2680);
                    v229 = (_QWORD *)(v226 + v19);
                    v230 = v226 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v226) >> 3);
                    while ( v229 != (_QWORD *)v230 )
                    {
                      *v229 ^= v228;
                      v228 = ((v227 ^ *v229++) + __ROR8__(v228, v228 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v228 != *(_QWORD *)(v19 + 2688) )
                    {
                      v231 = *(_DWORD *)(v19 + 2052);
                      v232 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v232 = v19;
                      *(_DWORD *)(v232 + 16) = v231;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v228 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v228, 256LL);
                    }
                  }
                }
              }
            }
          }
          (*(void (__fastcall **)(_BYTE *))(v19 + 424))(v2145);
          *(_DWORD *)(v19 + 2120) += *((_DWORD *)v39 + 6) << 15;
          goto LABEL_289;
        case 8:
          v157 = *((_QWORD *)v39 + 3);
          if ( *(_WORD *)(v157 + *(_QWORD *)(v19 + 1792) + *(_QWORD *)(v19 + 1840)) != *((_WORD *)v39 + 17)
            && !*(_DWORD *)(v19 + 2328) )
          {
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2352) = *(int *)v39;
            *(_QWORD *)(v19 + 2360) = v157;
            *(_DWORD *)(v19 + 2328) = 1;
            v158 = *(_DWORD *)(v19 + 2520);
            if ( (v158 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v158 & 1) != 0 )
            {
              v159 = *(unsigned int *)(v19 + 2676);
              v160 = *(_QWORD *)(v19 + 2104);
              v161 = *(_QWORD *)(v19 + 2680);
              v162 = (_QWORD *)(v159 + v19);
              v163 = v159 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v159) >> 3);
              while ( v162 != (_QWORD *)v163 )
              {
                *v162 ^= v161;
                v161 = ((v160 ^ *v162++) + __ROR8__(v161, v161 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v161 != *(_QWORD *)(v19 + 2688) )
              {
                v164 = *(_DWORD *)(v19 + 2052);
                v165 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v165 = v19;
                *(_DWORD *)(v165 + 16) = v164;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v161 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v161, 256LL);
              }
            }
          }
          if ( (*(_WORD *)(v19 + 1848) & *((_WORD *)v39 + 17)) == 0
            && *(_QWORD *)(v157 + *(_QWORD *)(v19 + 1800)) != v157 + *(_QWORD *)(v19 + 1800)
            && !*(_DWORD *)(v19 + 2328) )
          {
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2352) = *(int *)v39;
            *(_QWORD *)(v19 + 2360) = v157;
            *(_DWORD *)(v19 + 2328) = 1;
            v166 = *(_DWORD *)(v19 + 2520);
            if ( (v166 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v166 & 1) != 0 )
            {
              v167 = *(unsigned int *)(v19 + 2676);
              v168 = *(_QWORD *)(v19 + 2104);
              v169 = *(_QWORD *)(v19 + 2680);
              v170 = (_QWORD *)(v167 + v19);
              v171 = v167 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v167) >> 3);
              while ( v170 != (_QWORD *)v171 )
              {
                *v170 ^= v169;
                v169 = ((v168 ^ *v170++) + __ROR8__(v169, v169 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v169 != *(_QWORD *)(v19 + 2688) )
              {
                v172 = *(_DWORD *)(v19 + 2052);
                v173 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v173 = v19;
                *(_DWORD *)(v173 + 16) = v172;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v169 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v169, 256LL);
              }
            }
          }
          v174 = (_QWORD *)*((_QWORD *)v39 + 1);
          v175 = *((unsigned int *)v39 + 4);
          v176 = v174;
          *(_DWORD *)(v19 + 2120) += v175;
          v177 = (const char *)v174;
          v178 = *(_DWORD *)(v19 + 2100);
          v179 = *(_QWORD *)(v19 + 2104);
          if ( v174 < (_QWORD *)((char *)v174 + v175) )
          {
            do
            {
              _mm_prefetch(v177, 0);
              v177 += 64;
            }
            while ( v177 < (const char *)v174 + v175 );
          }
          v180 = *(_QWORD *)(v19 + 2104);
          v181 = (unsigned int)v175 >> 7;
          if ( (unsigned int)v175 >> 7 )
          {
            do
            {
              v182 = 8LL;
              do
              {
                v183 = v176[1] ^ __ROL8__(*v176 ^ v180, v178);
                v176 += 2;
                v180 = __ROL8__(v183, v178);
                --v182;
              }
              while ( v182 );
              v184 = (__ROL8__(v179 ^ ((char *)v176 - (char *)v174), 17) ^ v179 ^ (unsigned __int64)((char *)v176 - (char *)v174))
                   * (unsigned __int128)0x7010008004002001uLL;
              v2137 = *((_QWORD *)&v184 + 1);
              v178 = ((unsigned __int8)(v184 ^ BYTE8(v184)) ^ (unsigned __int8)v178) & 0x3F;
              if ( !v178 )
              {
                LOBYTE(v178) = 1;
              }
              --v181;
            }
            while ( v181 );
            v19 = v2007;
          }
          v185 = v175 & 0x7F;
          if ( v185 >= 8 )
          {
            v186 = (unsigned __int64)v185 >> 3;
            do
            {
              v180 = __ROL8__(*v176++ ^ v180, v178);
              v185 -= 8;
              --v186;
            }
            while ( v186 );
          }
          for ( ; v185; --v185 )
          {
            v187 = *(unsigned __int8 *)v176;
            v176 = (_QWORD *)((char *)v176 + 1);
            v180 = __ROL8__(v187 ^ v180, v178);
          }
          for ( i21 = v180; ; LODWORD(v180) = i21 ^ v180 )
          {
            i21 >>= 31;
            if ( !i21 )
            {
              break;
            }
          }
          v189 = v180 & 0x7FFFFFFF;
          if ( v189 == *((_DWORD *)v39 + 5) )
          {
LABEL_351:
            n = 0;
          }
          else
          {
            if ( !*(_DWORD *)v39 && *((_DWORD *)v39 + 6) )
            {
              n = 1;
            }
            v190 = *((_QWORD *)v39 + 1);
            if ( *((_DWORD *)v39 + 4) )
            {
              v191 = 64LL;
              if ( (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
              {
                v192 = KeGetCurrentIrql();
                v193 = v190 & 0xFFFFFFFFFFFFF000uLL;
                v1999 = (v190 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF;
                v194 = (v190 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  __writecr8(2uLL);
                  while ( 1 )
                  {
                    v195 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                             v193,
                             0LL,
                             v191,
                             v176);
                    if ( v195 == -1073741267 )
                    {
                      break;
                    }
                    if ( v195 < 0 )
                    {
LABEL_359:
                      __writecr8(v192);
                      v39 = v1998;
                      goto LABEL_360;
                    }
LABEL_349:
                    v193 += 4096LL;
                    v194 += 4096LL;
                    if ( v194 == v1999 )
                    {
                      __writecr8(v192);
                      v39 = v1998;
                      goto LABEL_351;
                    }
                  }
                  if ( n )
                  {
                    goto LABEL_359;
                  }
                  if ( v192 > 1u )
                  {
                    goto LABEL_349;
                  }
                  __writecr8(v192);
                }
              }
            }
LABEL_360:
            n = 0;
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v189;
            }
            v206 = *((_QWORD *)v39 + 1);
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *(int *)v39;
              *(_QWORD *)(v19 + 2360) = v206;
              *(_DWORD *)(v19 + 2328) = 1;
              v207 = *(_DWORD *)(v19 + 2520);
              if ( (v207 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v207 & 1) != 0 )
              {
                v208 = *(unsigned int *)(v19 + 2676);
                v209 = *(_QWORD *)(v19 + 2104);
                v210 = *(_QWORD *)(v19 + 2680);
                v211 = (_QWORD *)(v208 + v19);
                v212 = v208 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v208) >> 3);
                while ( v211 != (_QWORD *)v212 )
                {
                  *v211 ^= v210;
                  v210 = ((v209 ^ *v211++) + __ROR8__(v210, v210 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v210 != *(_QWORD *)(v19 + 2688) )
                {
                  v213 = *(_DWORD *)(v19 + 2052);
                  v214 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v214 = v19;
                  *(_DWORD *)(v214 + 16) = v213;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v210 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v210, 256LL);
                }
              }
            }
          }
          v2091 = v39 + 48;
          v196 = *((_WORD *)v39 + 16);
          v1997 = &v2051;
          v2090[0] = v196;
          v2090[1] = v196;
          v197 = *(_QWORD *)(v19 + 1280);
          v198 = *(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))(v19 + 504);
          LOBYTE(v1996) = 0;
          if ( v198(v2090, 0LL, 0LL, 0LL, v197, v1996, 0LL, &v2051) < 0 )
          {
            goto LABEL_237;
          }
          v199 = v2051;
          if ( v2051 != *((_QWORD *)v39 + 3) && !*(_DWORD *)(v19 + 2328) )
          {
            *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v19 + 2352) = *(int *)v39;
            *(_QWORD *)(v19 + 2360) = v199;
            *(_DWORD *)(v19 + 2328) = 1;
            v200 = *(_DWORD *)(v19 + 2520);
            if ( (v200 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v200 & 1) != 0 )
            {
              v201 = *(unsigned int *)(v19 + 2676);
              v202 = *(_QWORD *)(v19 + 2104);
              v203 = *(_QWORD *)(v19 + 2680);
              v204 = (_QWORD *)(v201 + v19);
              v205 = v201 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v201) >> 3);
              while ( v204 != (_QWORD *)v205 )
              {
                *v204 ^= v203;
                v203 = ((v202 ^ *v204++) + __ROR8__(v203, v203 & 0x3F)) ^ 0xF05;
              }
              *(_DWORD *)(v19 + 2524) &= ~0x200000u;
              if ( v203 != *(_QWORD *)(v19 + 2688) )
              {
                v215 = *(_DWORD *)(v19 + 2052);
                v216 = *(_QWORD *)(v19 + 1416);
                *(_QWORD *)v216 = v19;
                *(_DWORD *)(v216 + 16) = v215;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v203 ^ *(_QWORD *)(v19 + 2688);
                }
                sub_140C8703C(v19, 0LL, v203, 256LL);
              }
            }
          }
          v217 = *(void (**)(void))(v19 + 496);
LABEL_380:
          v217();
          goto LABEL_237;
        case 10:
          v121 = (unsigned int *)&v39[16 * *(unsigned int *)(v19 + 2116) + 48];
          v122 = (unsigned __int64)&v39[16 * *((unsigned int *)v39 + 7) + 48];
          v1999 = v122;
          while ( 1 )
          {
            if ( (*v121 & 0x80000000) == 0 )
            {
              v123 = *((_QWORD *)v121 + 1);
              v124 = v121[1];
              v125 = (_QWORD *)v123;
              *(_DWORD *)(v19 + 2120) += v124;
              v126 = (const char *)v123;
              v127 = *(unsigned int *)(v19 + 2100);
              v128 = *(_QWORD *)(v19 + 2104);
              v2003 = v123;
              if ( v123 < v124 + v123 )
              {
                do
                {
                  _mm_prefetch(v126, 0);
                  v126 += 64;
                }
                while ( (unsigned __int64)v126 < v124 + v123 );
              }
              v129 = v128;
              v130 = (unsigned int)v124 >> 7;
              if ( (unsigned int)v124 >> 7 )
              {
                do
                {
                  v131 = 8LL;
                  do
                  {
                    v132 = v125[1] ^ __ROL8__(*v125 ^ v129, v127);
                    v125 += 2;
                    v129 = __ROL8__(v132, v127);
                    --v131;
                  }
                  while ( v131 );
                  v133 = (__ROL8__(v128 ^ ((unsigned __int64)v125 - v123), 17) ^ v128 ^ ((unsigned __int64)v125 - v123))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v2138 = *((_QWORD *)&v133 + 1);
                  v127 = ((unsigned __int8)(v133 ^ BYTE8(v133)) ^ (unsigned __int8)v127) & 0x3F;
                  if ( !(_DWORD)v127 )
                  {
                    v127 = 1LL;
                  }
                  --v130;
                }
                while ( v130 );
                v19 = v2007;
                v122 = v1999;
              }
              v134 = v124 & 0x7F;
              if ( v134 >= 8 )
              {
                v135 = (unsigned __int64)(v124 & 0x7F) >> 3;
                do
                {
                  v129 = __ROL8__(*v125++ ^ v129, v127);
                  v134 -= 8;
                  --v135;
                }
                while ( v135 );
              }
              for ( ; v134; --v134 )
              {
                v136 = *(unsigned __int8 *)v125;
                v125 = (_QWORD *)((char *)v125 + 1);
                v129 = __ROL8__(v136 ^ v129, v127);
              }
              for ( i22 = v129; ; LODWORD(v129) = i22 ^ v129 )
              {
                i22 >>= 31;
                if ( !i22 )
                {
                  break;
                }
              }
              v138 = v129 & 0x7FFFFFFF;
              if ( v138 != (*v121 & 0x7FFFFFFF) )
              {
                v139 = v124;
                if ( (_DWORD)v124 && (*(_DWORD *)(v19 + 2524) & 0x40) != 0 )
                {
                  v140 = KeGetCurrentIrql();
                  v141 = v123 & 0xFFFFFFFFFFFFF000uLL;
                  v2002 = (_QWORD *)((v139 + v123 - 1) | 0xFFF);
                  v142 = (v123 & 0xFFFFFFFFFFFFF000uLL) - 1;
                  while ( 1 )
                  {
                    __writecr8(2uLL);
                    while ( 1 )
                    {
                      v143 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD *, __int64))(v19 + 1128))(
                               v141,
                               0LL,
                               v125,
                               v127);
                      if ( v143 == -1073741267 )
                      {
                        break;
                      }
                      if ( v143 < 0 )
                      {
                        __writecr8(v140);
                        v123 = v2003;
                        v122 = v1999;
                        goto LABEL_267;
                      }
LABEL_273:
                      v141 += 4096LL;
                      v142 += 4096LL;
                      if ( (_QWORD *)v142 == v2002 )
                      {
                        __writecr8(v140);
                        v122 = v1999;
                        goto LABEL_275;
                      }
                    }
                    if ( v140 > 1u )
                    {
                      goto LABEL_273;
                    }
                    __writecr8(v140);
                  }
                }
LABEL_267:
                v144 = *v121;
                LODWORD(v144) = v144 & 0x7FFFFFFF;
                if ( !*(_DWORD *)(v19 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v144 ^ v138;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    v145 = (int *)v1998;
                    *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v19 + 2344) = (char *)v145 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v19 + 2352) = *v145;
                    *(_QWORD *)(v19 + 2360) = v123;
                    *(_DWORD *)(v19 + 2328) = 1;
                    v146 = *(_DWORD *)(v19 + 2520);
                    if ( (v146 & 0x20000000) != 0 || (*(_DWORD *)(v19 + 2524) & 0x200000) == 0 || (v146 & 1) == 0 )
                    {
                      goto LABEL_276;
                    }
                    v147 = *(unsigned int *)(v19 + 2676);
                    v148 = *(_QWORD *)(v19 + 2104);
                    v149 = *(_QWORD *)(v19 + 2680);
                    v150 = (_QWORD *)(v147 + v19);
                    v151 = v147 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v147) >> 3);
                    while ( v150 != (_QWORD *)v151 )
                    {
                      *v150 ^= v149;
                      v149 = ((v148 ^ *v150++) + __ROR8__(v149, v149 & 0x3F)) ^ 0xF05;
                    }
                    *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                    if ( v149 != *(_QWORD *)(v19 + 2688) )
                    {
                      v154 = *(_DWORD *)(v19 + 2052);
                      v155 = *(_QWORD *)(v19 + 1416);
                      *(_QWORD *)v155 = v19;
                      *(_DWORD *)(v155 + 16) = v154;
                      if ( !*(_DWORD *)(v19 + 2328) )
                      {
                        *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v149 ^ *(_QWORD *)(v19 + 2688);
                      }
                      sub_140C8703C(v19, 0LL, v149, 256LL);
                    }
                  }
                }
              }
            }
LABEL_275:
            v145 = (int *)v1998;
LABEL_276:
            v121 += 4;
            v152 = v121 == (unsigned int *)v122;
            if ( (unsigned __int64)v121 >= v122 )
            {
              goto LABEL_279;
            }
            if ( *(_DWORD *)(v19 + 2120) >= *(_DWORD *)(v19 + 2124) )
            {
              v152 = v121 == (unsigned int *)v122;
LABEL_279:
              if ( v152 )
              {
                LODWORD(v153) = 0;
              }
              else
              {
                v153 = ((char *)v121 - (char *)(v145 + 12)) >> 4;
              }
              n = 0;
              *(_DWORD *)(v19 + 2116) = v153;
              v31 = 4LL;
              goto LABEL_289;
            }
          }
      }
      if ( v64 != 13 )
      {
        goto LABEL_2264;
      }
      v65 = (_QWORD *)*((_QWORD *)v39 + 1);
      v66 = *((unsigned int *)v39 + 4);
      v67 = v65;
      *(_DWORD *)(v19 + 2120) += v66;
      v68 = (const char *)v65;
      v69 = *(_DWORD *)(v19 + 2100);
      v70 = *(_QWORD *)(v19 + 2104);
      if ( v65 < (_QWORD *)((char *)v65 + v66) )
      {
        do
        {
          _mm_prefetch(v68, 0);
          v68 += 64;
        }
        while ( v68 < (const char *)v65 + v66 );
      }
      v71 = *(_QWORD *)(v19 + 2104);
      v72 = (unsigned int)v66 >> 7;
      if ( (unsigned int)v66 >> 7 )
      {
        do
        {
          v73 = 8LL;
          do
          {
            v74 = v67[1] ^ __ROL8__(*v67 ^ v71, v69);
            v67 += 2;
            v71 = __ROL8__(v74, v69);
            --v73;
          }
          while ( v73 );
          v75 = (__ROL8__(v70 ^ ((char *)v67 - (char *)v65), 17) ^ v70 ^ (unsigned __int64)((char *)v67 - (char *)v65))
              * (unsigned __int128)0x7010008004002001uLL;
          v2139 = *((_QWORD *)&v75 + 1);
          v69 = ((unsigned __int8)(v75 ^ BYTE8(v75)) ^ (unsigned __int8)v69) & 0x3F;
          if ( !v69 )
          {
            LOBYTE(v69) = 1;
          }
          --v72;
        }
        while ( v72 );
        v19 = v2007;
      }
      v76 = v66 & 0x7F;
      if ( v76 >= 8 )
      {
        v77 = (unsigned __int64)v76 >> 3;
        do
        {
          v71 = __ROL8__(*v67++ ^ v71, v69);
          v76 -= 8;
          --v77;
        }
        while ( v77 );
      }
      for ( ; v76; --v76 )
      {
        v78 = *(unsigned __int8 *)v67;
        v67 = (_QWORD *)((char *)v67 + 1);
        v71 = __ROL8__(v78 ^ v71, v69);
      }
      for ( i23 = v71; ; LODWORD(v71) = i23 ^ v71 )
      {
        i23 >>= 31;
        if ( !i23 )
        {
          break;
        }
      }
      v80 = v71 & 0x7FFFFFFF;
      if ( v80 != *((_DWORD *)v39 + 5) )
      {
        _InterlockedOr(v1995, 0);
        if ( (*((_DWORD *)v39 + 6) & 1) == 0 || !**(_BYTE **)(v19 + 1400) )
        {
          v81 = *((unsigned int *)v39 + 4);
          v82 = *((_QWORD *)v39 + 1);
          if ( *((_DWORD *)v39 + 4) && (v83 = 64LL, (*(_DWORD *)(v19 + 2524) & 0x40) != 0) )
          {
            v84 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v85 = v82 & 0xFFFFFFFFFFFFF000uLL;
            v2002 = (_QWORD *)((v82 + v81 - 1) | 0xFFF);
            v1999 = (v82 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 2 )
            {
              v86 = v84;
              while ( 1 )
              {
                v87 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v19 + 1128))(
                        v85,
                        0LL,
                        v83,
                        v67);
                if ( v87 != -1073741267 )
                {
                  break;
                }
                if ( v84 > 1u )
                {
                  goto LABEL_187;
                }
                v86 = v84;
                __writecr8(v84);
                __writecr8(2uLL);
              }
              v86 = v84;
              if ( v87 < 0 )
              {
                __writecr8(v84);
                v39 = v1998;
                n = 0;
                goto LABEL_190;
              }
LABEL_187:
              v85 += 4096LL;
              v1999 += 4096LL;
              if ( (_QWORD *)v1999 != v2002 )
              {
                continue;
              }
              break;
            }
            __writecr8(v86);
            v39 = v1998;
            n = 0;
          }
          else
          {
LABEL_190:
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = *((unsigned int *)v39 + 5) ^ (unsigned __int64)v80;
            }
            v88 = *((_QWORD *)v39 + 1);
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v19 + 2352) = *(int *)v39;
              *(_QWORD *)(v19 + 2360) = v88;
              *(_DWORD *)(v19 + 2328) = 1;
              v89 = *(_DWORD *)(v19 + 2520);
              if ( (v89 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v89 & 1) != 0 )
              {
                v90 = *(unsigned int *)(v19 + 2676);
                v91 = *(_QWORD *)(v19 + 2104);
                v92 = *(_QWORD *)(v19 + 2680);
                v93 = (_QWORD *)(v90 + v19);
                v94 = v90 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v90) >> 3);
                while ( v93 != (_QWORD *)v94 )
                {
                  *v93 ^= v92;
                  v92 = ((v91 ^ *v93++) + __ROR8__(v92, v92 & 0x3F)) ^ 0xF05;
                }
                *(_DWORD *)(v19 + 2524) &= ~0x200000u;
                if ( v92 != *(_QWORD *)(v19 + 2688) )
                {
                  v95 = *(_DWORD *)(v19 + 2052);
                  v96 = *(_QWORD *)(v19 + 1416);
                  *(_QWORD *)v96 = v19;
                  *(_DWORD *)(v96 + 16) = v95;
                  if ( !*(_DWORD *)(v19 + 2328) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v92 ^ *(_QWORD *)(v19 + 2688);
                  }
                  sub_140C8703C(v19, 0LL, v92, 256LL);
                }
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(v19 + 2520) & 0x20000000) == 0 )
      {
        goto LABEL_237;
      }
      v97 = *((_DWORD *)v39 + 4);
      if ( !v97 )
      {
        goto LABEL_237;
      }
      sub_140578B7C(v19, *((_QWORD *)v39 + 1), v97, (__int64)v2143);
      v98 = 16;
      v99 = v39 + 28;
      v100 = v2143;
      while ( 1 )
      {
        v101 = *(_QWORD *)v100;
        v100 += 8;
        v102 = *(_QWORD *)v99;
        v99 += 8;
        if ( v101 != v102 )
        {
          break;
        }
        v98 -= 8;
        if ( v98 < 8 )
        {
          if ( !v98 )
          {
            goto LABEL_236;
          }
          while ( 1 )
          {
            v103 = *v100++;
            v104 = *v99++;
            if ( v103 != v104 )
            {
              goto LABEL_212;
            }
            if ( !--v98 )
            {
              goto LABEL_236;
            }
          }
        }
      }
LABEL_212:
      _InterlockedOr(v1995, 0);
      if ( (*((_DWORD *)v39 + 6) & 1) != 0 && **(_BYTE **)(v19 + 1400) )
      {
        goto LABEL_236;
      }
      v105 = *((_QWORD *)v39 + 1);
      if ( !*((_DWORD *)v39 + 4) )
      {
        goto LABEL_225;
      }
      v106 = 64LL;
      if ( (*(_DWORD *)(v19 + 2524) & 0x40) == 0 )
      {
        goto LABEL_225;
      }
      v107 = KeGetCurrentIrql();
      v108 = v105 & 0xFFFFFFFFFFFFF000uLL;
      v109 = (v105 + *((unsigned int *)v39 + 4) - 1LL) | 0xFFF;
      v110 = (v105 & 0xFFFFFFFFFFFFF000uLL) - 1;
LABEL_217:
      __writecr8(2uLL);
      while ( 1 )
      {
        v111 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, char *))(v19 + 1128))(
                 v108,
                 0LL,
                 v106,
                 v100);
        if ( v111 == -1073741267 )
        {
          if ( v107 <= 1u )
          {
            __writecr8(v107);
            goto LABEL_217;
          }
          goto LABEL_222;
        }
        if ( v111 < 0 )
        {
          break;
        }
LABEL_222:
        v108 += 4096LL;
        v110 += 4096LL;
        if ( v110 == v109 )
        {
          __writecr8(v107);
          n = 0;
          goto LABEL_236;
        }
      }
      __writecr8(v107);
      n = 0;
LABEL_225:
      v112 = *((_QWORD *)v39 + 1);
      if ( !*(_DWORD *)(v19 + 2328) )
      {
        *(_QWORD *)(v19 + 2336) = v19 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v19 + 2344) = v39 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v19 + 2352) = *(int *)v39;
        *(_QWORD *)(v19 + 2360) = v112;
        *(_DWORD *)(v19 + 2328) = 1;
        v113 = *(_DWORD *)(v19 + 2520);
        if ( (v113 & 0x20000000) == 0 && (*(_DWORD *)(v19 + 2524) & 0x200000) != 0 && (v113 & 1) != 0 )
        {
          v114 = *(unsigned int *)(v19 + 2676);
          v115 = *(_QWORD *)(v19 + 2104);
          v116 = *(_QWORD *)(v19 + 2680);
          v117 = (_QWORD *)(v114 + v19);
          v118 = v114 + v19 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v19 + 2052) - v114) >> 3);
          while ( v117 != (_QWORD *)v118 )
          {
            *v117 ^= v116;
            v116 = ((v115 ^ *v117++) + __ROR8__(v116, v116 & 0x3F)) ^ 0xF05;
          }
          *(_DWORD *)(v19 + 2524) &= ~0x200000u;
          if ( v116 != *(_QWORD *)(v19 + 2688) )
          {
            v119 = *(_DWORD *)(v19 + 2052);
            v120 = *(_QWORD *)(v19 + 1416);
            *(_QWORD *)v120 = v19;
            *(_DWORD *)(v120 + 16) = v119;
            if ( !*(_DWORD *)(v19 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 1416) + 24LL) = v116 ^ *(_QWORD *)(v19 + 2688);
            }
            sub_140C8703C(v19, 0LL, v116, 256LL);
          }
        }
      }
LABEL_236:
      *(_DWORD *)(v19 + 2120) += 16 * *((_DWORD *)v39 + 4);
LABEL_237:
      v31 = 4LL;
LABEL_289:
      v156 = v2028;
      if ( *(_DWORD *)(v19 + 2116) )
      {
        v156 = v2028 - 1;
      }
      v34 = v156 + 1;
      if ( *(_DWORD *)(v19 + 2328) || *(_DWORD *)(v19 + 2120) >= *(_DWORD *)(v19 + 2124) )
      {
        goto LABEL_2905;
      }
    }
    v47 = 0;
    v48 = *(_DWORD *)v39;
    v49 = *(_DWORD *)(v2067 + 48);
    v50 = *(_QWORD *)(v2067 + 56);
    if ( *(int *)v39 > 21 )
    {
      v53 = v48 - 24;
      if ( v53 )
      {
        v54 = v53 - 4;
        if ( v54 )
        {
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( v56 )
            {
              v57 = v56 - 2;
              if ( v57 )
              {
                v58 = v57 - 3;
                if ( v58 )
                {
                  if ( v58 - 8 > 1 )
                  {
                    goto LABEL_289;
                  }
                }
              }
            }
            goto LABEL_136;
          }
        }
      }
LABEL_145:
      if ( v49 != 5 )
      {
        goto LABEL_289;
      }
      goto LABEL_146;
    }
    if ( v48 == 21 )
    {
      v47 = *((_DWORD *)v39 + 11);
      if ( v49 != 4 )
      {
        goto LABEL_289;
      }
    }
    else
    {
      if ( v48 < 2 )
      {
LABEL_136:
        if ( v49 )
        {
          goto LABEL_289;
        }
        goto LABEL_137;
      }
      if ( v48 == 2 || v48 == 3 )
      {
        if ( !v49 )
        {
LABEL_137:
          v59 = *((unsigned int *)v39 + 4);
          if ( !(_DWORD)v59 )
          {
            goto LABEL_289;
          }
          v60 = 0;
          v2058 = *(_QWORD *)v50;
          v61 = *(_DWORD *)(v50 + 8);
          v62 = *((_QWORD *)v39 + 1);
          v2049 = v61;
          while ( 1 )
          {
            v63 = *(&v2058 + v60);
            if ( v62 < v63 + v2050[v60 - 1] && v62 + v59 > v63 )
            {
              break;
            }
            if ( ++v60 )
            {
              goto LABEL_289;
            }
          }
          v40 = 1LL;
          goto LABEL_146;
        }
      }
      else if ( v48 != 7 )
      {
        if ( v48 != 8 )
        {
          if ( v48 != 9 && v48 != 13 )
          {
            goto LABEL_289;
          }
          goto LABEL_136;
        }
        v40 = 1LL;
        goto LABEL_145;
      }
      if ( v48 == 7 )
      {
        v47 = *((_DWORD *)v39 + 7);
        v51 = v49 == 1;
      }
      else
      {
        if ( v48 - 2 > 1 )
        {
          goto LABEL_127;
        }
        v47 = *((_DWORD *)v39 + 10);
        if ( v48 == 3 && v49 != 2 )
        {
          goto LABEL_289;
        }
        if ( v48 != 2 )
        {
          goto LABEL_127;
        }
        v51 = v49 == 3;
      }
      if ( !v51 )
      {
        goto LABEL_289;
      }
    }
LABEL_127:
    v52 = KeCheckProcessorGroupAffinity(*(_QWORD *)(v2067 + 56), v47);
    v40 = 1LL;
    if ( !v52 )
    {
      goto LABEL_289;
    }
LABEL_146:
    ++*(_QWORD *)(v2068 + 8);
    goto LABEL_147;
  }
LABEL_2906:
  *(_DWORD *)(v19 + 2112) = v34;
  if ( v2022 )
  {
    v1923 = *(_QWORD *)(*(_QWORD *)(v19 + 1720)
                      + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v19 + 1624))
                      + *(_QWORD *)(v19 + 1688));
    (*(void (__fastcall **)(_BYTE *))(v19 + 424))(v2156);
    (*(void (__fastcall **)(_BYTE *))(v19 + 1096))(v2174);
    (*(void (__fastcall **)(__int64))(v19 + 944))(v1923);
    (*(void (__fastcall **)(__int64))(v19 + 960))(v1923);
    v32 = 0LL;
  }
  if ( *((_DWORD *)v17 + 582) )
  {
    v1924 = *((_QWORD *)v17 + 294);
    v1925 = *((_QWORD *)v17 + 295);
    v1926 = *((_QWORD *)v17 + 293);
    v1927 = *((_QWORD *)v17 + 292);
    v2038 = v1924;
    v2019 = v1925;
    v2046 = v1926;
    v2016 = v1927;
    if ( KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v1928 = KeGetCurrentPrcb();
    v1929 = *(_QWORD *)((char *)&v1928->MxCsr + *((_QWORD *)v17 + 200));
    v1930 = *((_QWORD *)v17 + 201);
    v1999 = v1929;
    v1931 = *((_QWORD *)v17 + 241) + *(_QWORD *)((char *)&v1928->MxCsr + v1930);
    v1932 = *(_QWORD **)((char *)&v1928->MxCsr + *((_QWORD *)v17 + 203));
    v2002 = v1932;
    if ( (unsigned __int64)&v2045 > v1929 || (unsigned __int64)&v2045 < v1929 - *((unsigned int *)v17 + 383) )
    {
      if ( *((_BYTE *)&v1928->MxCsr + *((_QWORD *)v17 + 202))
        && (unsigned __int64)&v2045 <= v1931
        && (unsigned __int64)&v2045 >= v1931 - *((unsigned int *)v17 + 382) )
      {
        v1929 = v1931;
        v1999 = v1931;
      }
      else
      {
        v1929 = *(_QWORD *)((char *)v1932 + *((_QWORD *)v17 + 209));
        v1999 = v1929;
      }
    }
    if ( (*((_DWORD *)v17 + 630) & 0x4000000) == 0 )
    {
      v51 = (*((_DWORD *)v17 + 631) & 0x400000) == 0;
      v2003 = 0LL;
      if ( v51 )
      {
        v1933 = __readcr0();
        v2003 = v1933;
        __writecr0(v1933 & 0xFFFFFFFFFFFEFFFFuLL);
      }
      v1934 = (unsigned __int64)(v17 + 2800);
      v1935 = 0;
      v1936 = (unsigned __int64)&v17[16 * *((unsigned int *)v17 + 698) + 2800];
      v1937 = (_QWORD *)v1936;
      v2058 = v1936;
      if ( *((_DWORD *)v17 + 699) )
      {
        do
        {
          *(_QWORD *)*v1937 = v1937[1];
          v1938 = __readcr4();
          if ( (v1938 & 0x20080) != 0 )
          {
            __writecr4(v1938 ^ 0x80);
            __writecr4(v1938);
          }
          else
          {
            v1939 = __readcr3();
            __writecr3(v1939);
          }
          v1937 += 2;
          ++v1935;
        }
        while ( v1935 < *((_DWORD *)v17 + 699) );
        v1924 = v2038;
      }
      if ( v1934 < v1936 )
      {
        v1940 = Entry;
        do
        {
          v51 = (*((_DWORD *)v17 + 631) & 0x400000) == 0;
          v1941 = *(unsigned int *)(v1934 + 8);
          v1942 = *(char **)v1934;
          v2028 = *(_DWORD *)(v1934 + 8);
          if ( v51 )
          {
            v1943 = v1941;
            v1944 = v1937;
            if ( (unsigned int)v1941 >= 8 )
            {
              v32 = (unsigned __int64)(unsigned int)v1941 >> 3;
              do
              {
                v1943 -= 8;
                *(_QWORD *)v1942 = *v1944++;
                v1942 += 8;
                --v32;
              }
              while ( v32 );
            }
            if ( v1943 )
            {
              v1945 = v1942 - (char *)v1944;
              do
              {
                *((_BYTE *)v1944 + v1945) = *(_BYTE *)v1944;
                v1944 = (_QWORD *)((char *)v1944 + 1);
                --v1943;
              }
              while ( v1943 );
              v1940 = Entry;
            }
          }
          else
          {
            v2190 = v1941;
            v2026 = v1937;
            v1946 = v1941;
            v1947 = ((unsigned __int64)((unsigned __int16)v1942 & 0xFFF) + v1941 + 4095) >> 12;
            if ( (_DWORD)v1947 )
            {
              v2039 = (unsigned int)v1947;
              do
              {
                v1948 = v1940[191];
                v1949 = v2166;
                v1950 = 4LL;
                LODWORD(v1951) = 4;
                v1952 = v1948 + (((unsigned __int64)v1942 >> 9) & 0x7FFFFFFFF8LL);
                do
                {
                  *v1949++ = v1952;
                  v1952 = v1948 + ((v1952 >> 9) & 0x7FFFFFFFF8LL);
                  --v1950;
                }
                while ( v1950 );
                do
                {
                  v51 = (_DWORD)v1951 == 1;
                  v1951 = (unsigned int)(v1951 - 1);
                }
                while ( !v51 && (*(_DWORD *)v2166[v1951] & 0x80) == 0 );
                v2008 = (__int64 *)v2166[v1951];
                v1953 = *v2008 | 0x62;
                *v2008 = v1953;
                v1954 = __readcr4();
                if ( (v1954 & 0x20080) != 0 )
                {
                  __writecr4(v1954 ^ 0x80);
                  __writecr4(v1954);
                }
                else
                {
                  v1955 = __readcr3();
                  __writecr3(v1955);
                }
                v1956 = v1946;
                v1957 = v1942;
                if ( 4096 - ((unsigned __int16)v1942 & 0xFFFu) < v1946 )
                {
                  v1956 = 4096 - ((unsigned __int16)v1942 & 0xFFF);
                }
                v1958 = v2026;
                v1959 = v1956;
                if ( v1956 >= 8 )
                {
                  v1960 = (unsigned __int64)v1956 >> 3;
                  do
                  {
                    v1959 -= 8;
                    *(_QWORD *)v1957 = *v1958++;
                    v1957 += 8;
                    --v1960;
                  }
                  while ( v1960 );
                  v1946 = v2190;
                }
                if ( v1959 )
                {
                  v1961 = v1957 - (char *)v1958;
                  do
                  {
                    *((_BYTE *)v1958 + v1961) = *(_BYTE *)v1958;
                    v1958 = (_QWORD *)((char *)v1958 + 1);
                    --v1959;
                  }
                  while ( v1959 );
                  v1940 = Entry;
                }
                v2026 = (_QWORD *)((char *)v2026 + v1956);
                v1942 += v1956;
                v1946 -= v1956;
                v2190 = v1946;
                *v2008 = v1953;
                v1962 = __readcr4();
                if ( (v1962 & 0x20080) != 0 )
                {
                  __writecr4(v1962 ^ 0x80);
                  __writecr4(v1962);
                }
                else
                {
                  v1963 = __readcr3();
                  __writecr3(v1963);
                }
                --v2039;
              }
              while ( v2039 );
              v1936 = v2058;
              v32 = 0LL;
              LODWORD(v1941) = v2028;
              v17 = v2037;
            }
            else
            {
              v17 = v2037;
            }
          }
          v1934 += 16LL;
          v1937 = (_QWORD *)((char *)v1937 + (unsigned int)v1941);
        }
        while ( v1934 < v1936 );
        v1929 = v1999;
        v1924 = v2038;
        v1926 = v2046;
        v1927 = v2016;
      }
      if ( (*((_DWORD *)v17 + 631) & 0x400000) != 0 )
      {
        v2015 = -61;
        v1964 = &v2015;
        v1965 = *((_QWORD *)v17 + 69);
        v1966 = 4LL;
        v1967 = *((_QWORD *)v17 + 187);
        LODWORD(v1968) = 4;
        v1969 = v1967 + ((v1965 >> 9) & 0x7FFFFFFFF8LL);
        v1970 = v2167;
        do
        {
          *v1970++ = v1969;
          v1969 = v1967 + ((v1969 >> 9) & 0x7FFFFFFFF8LL);
          --v1966;
        }
        while ( v1966 );
        do
        {
          v51 = (_DWORD)v1968 == 1;
          v1968 = (unsigned int)(v1968 - 1);
        }
        while ( !v51 && (*(_DWORD *)v2167[v1968] & 0x80) == 0 );
        v1971 = (__int64 *)v2167[v1968];
        v1972 = *v1971 | 0x62;
        *v1971 = v1972;
        v1973 = __readcr4();
        if ( (v1973 & 0x20080) != 0 )
        {
          __writecr4(v1973 ^ 0x80);
          __writecr4(v1973);
        }
        else
        {
          v1974 = __readcr3();
          __writecr3(v1974);
        }
        v1975 = 1;
        if ( (v1965 & 0xFFF) == 0x1000 )
        {
          v1975 = 4096 - (v1965 & 0xFFF);
        }
        if ( v1975 >= 8 )
        {
          v1976 = (unsigned __int64)v1975 >> 3;
          do
          {
            v1975 -= 8;
            *(_QWORD *)v1965 = *(_QWORD *)v1964;
            v1964 += 8;
            v1965 += 8LL;
            --v1976;
          }
          while ( v1976 );
        }
        v32 = 0LL;
        if ( v1975 )
        {
          v1977 = v1965 - (_QWORD)v1964;
          do
          {
            v1964[v1977] = *v1964;
            ++v1964;
            --v1975;
          }
          while ( v1975 );
          v1927 = v2016;
        }
        *v1971 = v1972;
        v1985 = __readcr4();
        if ( (v1985 & 0x20080) != 0 )
        {
          __writecr4(v1985 ^ 0x80);
          __writecr4(v1985);
        }
        else
        {
          v1986 = __readcr3();
          __writecr3(v1986);
        }
      }
      else
      {
        **((_BYTE **)v17 + 69) = -61;
        __writecr0(v2003);
      }
      v1932 = v2002;
      v1925 = v2019;
    }
    if ( *((_DWORD *)v17 + 594) != (_DWORD)v32 && KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v1987 = *((_DWORD *)v17 + 594);
    if ( v1987 )
    {
      v1988 = v1987 - 1;
      if ( v1988 )
      {
        v1989 = v1988 - 1;
        if ( v1989 )
        {
          v1990 = v1989 - 1;
          if ( v1990 )
          {
            v1991 = v1990 - 1;
            if ( v1991 )
            {
              if ( v1991 == 1 )
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v17 + 203)),
                  (*((_DWORD *)v17 + 630) >> 9) & 0x1F);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(*((_QWORD *)v17 + 182) + 832LL), 1uLL);
              }
            }
            else
            {
              _interlockedbittestandset(
                *(volatile signed __int32 **)(*((_QWORD *)v17 + 215)
                                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v17 + 203))
                                            + *((_QWORD *)v17 + 211)),
                (*((_DWORD *)v17 + 630) >> 9) & 0x1F);
            }
            goto LABEL_3025;
          }
          v1992 = (volatile signed __int32 *)*((_QWORD *)v17 + 171);
        }
        else
        {
          v1992 = (volatile signed __int32 *)*((_QWORD *)v17 + 170);
        }
      }
      else
      {
        v1992 = (volatile signed __int32 *)*((_QWORD *)v17 + 168);
      }
      _interlockedbittestandset64(v1992, 0LL);
    }
LABEL_3025:
    *(_QWORD *)((char *)v1932 + *((_QWORD *)v17 + 212)) = v32;
    *(_QWORD *)((char *)v1932 + *((_QWORD *)v17 + 214)) = v32;
    KeGuardCheckICall(*((_QWORD *)v17 + 45));
    SdbpCheckDll(
      265LL,
      v1927,
      v1926,
      v1925,
      v1924,
      *((__int64 (__fastcall **)(__int64))v17 + 45),
      (_QWORD *)(v1929 - 8));
    __debugbreak();
  }
  if ( *((_DWORD *)v17 + 529) || *((_DWORD *)v17 + 528) )
  {
    v1978 = -1073741802;
    *(_DWORD *)v2 = *((_DWORD *)v17 + 528);
    *(_DWORD *)(v2 + 4) = *((_DWORD *)v17 + 529);
  }
  else
  {
    v1978 = *(_QWORD *)(v2 + 8) == 0LL ? 0xC0000225 : 0;
  }
  if ( v2046 == 2872 )
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_140E0F500, Entry);
  }
  else
  {
    ExFreePool(Entry);
  }
  return v1978;
}
