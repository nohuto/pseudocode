/*
 * XREFs of ?IsCortanaAllowedOnSKU@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

__int64 __fastcall CortanaAvailability::IsCortanaAllowedOnSKU(CortanaAvailability *this, unsigned __int8 *a2)
{
  int v2; // r12d
  int v3; // eax
  _BYTE *v4; // rdi
  _BYTE *v5; // r14
  int v6; // r13d
  unsigned __int8 *v7; // r15
  int v8; // eax
  int v9; // r10d
  int v10; // r8d
  __int64 v11; // rsi
  int v12; // ebx
  int v13; // r11d
  int v14; // ecx
  int v15; // ebx
  int v16; // edx
  int v17; // r11d
  unsigned int v18; // r8d
  int v19; // r9d
  unsigned int v20; // r10d
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r9d
  int v24; // r10d
  int v25; // edx
  int v26; // r8d
  unsigned int v27; // r9d
  int v28; // edx
  int v29; // r8d
  unsigned int v30; // r10d
  unsigned int v31; // r8d
  int v32; // r9d
  int v33; // edx
  unsigned int v34; // r8d
  int v35; // r9d
  int v36; // edx
  int v37; // r8d
  unsigned int v38; // r9d
  int v39; // r10d
  int v40; // ecx
  char v41; // al
  unsigned __int64 v42; // rcx
  int v43; // esi
  unsigned int v44; // r13d
  __int64 v45; // rdi
  HMODULE *v46; // rbx
  void *v47; // rbx
  __int64 v48; // rax
  const WCHAR *v49; // rdx
  _BYTE *v50; // rdi
  HMODULE *v51; // r14
  __int64 v52; // rax
  char *v53; // rdx
  unsigned int v54; // r15d
  unsigned int v55; // r14d
  __int64 v56; // rcx
  __int64 v57; // rax
  const CHAR *v58; // rdx
  __int64 (__fastcall *ProcAddress)(); // rcx
  HANDLE ProcessHeap; // rax
  void *v61; // rsi
  void *v62; // rdi
  int v63; // r15d
  signed int LastError; // r14d
  void *v65; // rax
  bool v66; // sf
  void *v67; // rbx
  __int64 v68; // r9
  __int64 (__fastcall *v69)(); // rbx
  DWORD CurrentThreadId; // eax
  void *v71; // rax
  bool v72; // sf
  void *v73; // rbx
  __int64 v74; // r9
  HANDLE CurrentProcess; // rax
  bool v76; // sf
  HLOCAL v77; // rax
  void *v78; // r13
  int v79; // r15d
  UINT v80; // esi
  void *v81; // rdi
  HANDLE v82; // rax
  _OWORD *v83; // rax
  _OWORD *v84; // rbx
  HANDLE v85; // rax
  _QWORD *v86; // r11
  void *v87; // r11
  NTSTATUS v88; // eax
  UINT v89; // r10d
  void *v90; // r11
  NTSTATUS v91; // eax
  UINT v92; // r10d
  int v93; // r9d
  NTSTATUS v94; // eax
  UINT v95; // r10d
  int v96; // r9d
  NTSTATUS v97; // eax
  size_t v98; // rdx
  int v99; // r9d
  void *v100; // r11
  NTSTATUS v101; // eax
  UINT v102; // r10d
  void *v103; // r11
  NTSTATUS v104; // eax
  UINT v105; // r10d
  int v106; // r9d
  NTSTATUS v107; // eax
  int v108; // r9d
  UINT v109; // ebx
  HANDLE v110; // rax
  LPVOID v111; // rbx
  UINT v112; // r9d
  _DWORD *v113; // r10
  _DWORD *v114; // rax
  UINT v115; // r10d
  UINT *v116; // r11
  UINT v117; // edx
  ULONGLONG v118; // r11
  unsigned int v119; // r10d
  unsigned int v120; // r9d
  unsigned int *v121; // r11
  UINT v122; // r9d
  UINT *v123; // r10
  UINT v124; // edx
  ULONGLONG v125; // r10
  unsigned int v126; // r9d
  int v127; // r11d
  _DWORD *v128; // r10
  UINT v129; // r9d
  size_t v130; // rdx
  UINT v131; // r11d
  UINT *v132; // r10
  UINT v133; // edx
  ULONGLONG v134; // r10
  unsigned int v135; // r9d
  _DWORD *v136; // r10
  _QWORD *v137; // rax
  ULONGLONG v138; // rcx
  UINT v139; // r11d
  UINT *v140; // r9
  int v141; // ebx
  UINT v142; // edx
  ULONGLONG v143; // r9
  unsigned int v144; // r11d
  _DWORD *v145; // r9
  __int64 v146; // r10
  void *v147; // rcx
  UINT v148; // r10d
  UINT *v149; // r9
  UINT v150; // edx
  ULONGLONG v151; // r9
  unsigned int v152; // r11d
  UINT *v153; // r9
  _DWORD *v154; // rax
  int v155; // ecx
  UINT v156; // r9d
  UINT v157; // r10d
  UINT *v158; // r10
  UINT v159; // edx
  ULONGLONG v160; // r10
  unsigned int v161; // r9d
  UINT v162; // r9d
  UINT *v163; // r10
  _DWORD *v164; // rax
  UINT v165; // ecx
  UINT v166; // r9d
  UINT v167; // r10d
  UINT v168; // r10d
  UINT v169; // r10d
  UINT v170; // r10d
  unsigned __int8 *v171; // rbx
  unsigned int v172; // r9d
  __int64 v173; // r10
  NTSTATUS v174; // r15d
  UINT v175; // ecx
  UINT v176; // ebx
  HANDLE v177; // rax
  unsigned __int8 *v178; // rax
  NTSTATUS v179; // eax
  unsigned int v180; // r10d
  ULONGLONG v181; // rcx
  NTSTATUS v182; // eax
  HANDLE v183; // rax
  unsigned __int64 v184; // r15
  void *v185; // rax
  unsigned int v186; // r10d
  ULONGLONG v187; // rdx
  unsigned __int8 v188; // al
  unsigned __int64 v189; // rcx
  ULONGLONG v190; // r8
  ULONGLONG v191; // rcx
  int v192; // r15d
  unsigned __int8 *v193; // r11
  unsigned int v194; // r9d
  int v195; // edx
  UINT v196; // r15d
  char v197; // r9
  int v198; // r8d
  UINT v199; // ecx
  unsigned int v200; // r15d
  unsigned int v201; // ecx
  unsigned int v202; // r10d
  _BYTE *v203; // r14
  char v204; // si
  ULONGLONG v205; // rax
  int v206; // r10d
  unsigned __int8 *v207; // rdx
  int v208; // r8d
  char *v209; // r14
  UINT v210; // edi
  UINT v211; // eax
  int v212; // ebx
  int v213; // r11d
  int v214; // r15d
  int v215; // edx
  int v216; // r10d
  UINT v217; // r8d
  int v218; // r9d
  unsigned int v219; // edx
  int v220; // r8d
  UINT v221; // ecx
  UINT v222; // edx
  int v223; // r8d
  UINT v224; // r9d
  UINT v225; // edx
  unsigned int v226; // r8d
  unsigned int v227; // r9d
  UINT v228; // edx
  UINT v229; // r8d
  int v230; // r9d
  int v231; // edx
  int v232; // r8d
  UINT v233; // r10d
  int v234; // edx
  int v235; // r9d
  unsigned int v236; // r8d
  UINT v237; // r15d
  _BYTE *v238; // rdx
  int v239; // r15d
  HANDLE v240; // rax
  ULONGLONG v241; // r15
  HANDLE v242; // rax
  void *v243; // rax
  LPVOID *v244; // rax
  HANDLE v245; // rax
  _OWORD *v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rax
  int v249; // r15d
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  ULONGLONG v254; // rax
  void *v255; // r13
  unsigned int *v256; // rdi
  HANDLE v257; // rax
  __int64 v258; // rbx
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  UINT v263; // edx
  ULONGLONG v264; // r11
  NTSTATUS v265; // r15d
  UINT v266; // ebx
  HANDLE v267; // rax
  _DWORD *v268; // rax
  void *v269; // rbx
  ULONGLONG v270; // rcx
  ULONGLONG v271; // rcx
  HANDLE v272; // rax
  NTSTATUS v273; // eax
  void *v274; // r9
  UINT v275; // ecx
  ULONGLONG v276; // rdi
  HANDLE v277; // rax
  ULONGLONG v278; // rbx
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rbx
  HANDLE v284; // rax
  void *v285; // rbx
  HANDLE v286; // rax
  LPVOID v287; // rbx
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  UINT v293; // ebx
  ULONGLONG v294; // rcx
  unsigned int v295; // r11d
  NTSTATUS v296; // eax
  ULONGLONG v297; // r11
  ULONGLONG v298; // r9
  ULONGLONG v299; // r10
  UINT *v300; // rcx
  int v301; // r11d
  UINT v302; // r10d
  UINT v303; // r10d
  UINT v304; // r10d
  UINT v305; // r9d
  UINT v306; // eax
  UINT v307; // ebx
  HANDLE v308; // rax
  _QWORD *v309; // r13
  void *v310; // rdi
  signed int v311; // eax
  FARPROC v312; // rax
  int v313; // eax
  UINT v314; // r9d
  ULONGLONG v315; // r10
  ULONGLONG v316; // rax
  void *v317; // rcx
  void *v318; // rdx
  ULONGLONG v319; // rbx
  NTSTATUS v320; // r15d
  unsigned int v321; // ecx
  int v322; // r9d
  ULONGLONG v323; // r10
  int v324; // r9d
  ULONGLONG v325; // r10
  int v326; // r9d
  ULONGLONG v327; // r10
  ULONGLONG v328; // r11
  UINT v329; // r11d
  int v330; // r9d
  int v331; // r9d
  int v332; // r9d
  int v333; // r11d
  HANDLE v334; // rax
  LPVOID v335; // rbx
  void *v336; // rax
  unsigned int v337; // r15d
  HANDLE v338; // rax
  void *v339; // rax
  unsigned __int64 v340; // rax
  unsigned int v341; // r15d
  HANDLE v342; // rax
  void *v343; // rax
  void *v344; // rax
  unsigned int v345; // r15d
  HANDLE v346; // rax
  void *v347; // rax
  HANDLE v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  void *v352; // r15
  void *v353; // rbx
  HANDLE v354; // rax
  void *v355; // rbx
  HANDLE v356; // rax
  void *v357; // rbx
  HANDLE v358; // rax
  HANDLE v359; // rax
  _DWORD *v360; // rax
  ULONGLONG v361; // r8
  _DWORD *v362; // r10
  void *v363; // r9
  unsigned __int8 v364; // al
  void *v365; // rdx
  ULONGLONG v366; // rdi
  char v367; // al
  UINT *v368; // r10
  int v369; // r8d
  UINT v370; // r8d
  unsigned int v371; // r11d
  unsigned int v372; // r9d
  UINT v373; // ecx
  int v374; // esi
  _BYTE *v375; // r14
  char v376; // r15
  size_t v377; // rax
  int v378; // r11d
  ULONGLONG v379; // r9
  int v380; // r13d
  ULONGLONG v381; // rsi
  UINT v382; // r15d
  UINT v383; // r10d
  unsigned __int8 *v384; // rdx
  int v385; // eax
  int v386; // edi
  int v387; // r8d
  int v388; // ebx
  unsigned int v389; // edx
  int v390; // r9d
  unsigned int v391; // r10d
  UINT v392; // r8d
  int v393; // r9d
  unsigned int v394; // edx
  UINT v395; // r8d
  UINT v396; // r10d
  int v397; // r11d
  UINT v398; // r9d
  int v399; // edx
  UINT v400; // r8d
  unsigned int v401; // r9d
  UINT v402; // edx
  int v403; // r8d
  UINT v404; // r9d
  int v405; // edx
  UINT v406; // r8d
  UINT v407; // r9d
  UINT v408; // edx
  int v409; // r8d
  UINT v410; // r9d
  int v411; // r11d
  UINT v412; // edx
  int v413; // r8d
  UINT v414; // ecx
  _BYTE *v415; // rdx
  UINT v416; // r8d
  ULONGLONG i; // rcx
  void *v418; // r8
  NTSTATUS v419; // r15d
  ULONGLONG v420; // rcx
  void *v421; // r9
  NTSTATUS v422; // eax
  void *v423; // r9
  void *v424; // rcx
  void *v425; // r9
  NTSTATUS v426; // eax
  void *v427; // r9
  unsigned int v428; // r9d
  ULONGLONG v429; // r11
  ULONGLONG v430; // rbx
  ULONGLONG v431; // r10
  ULONGLONG v432; // r11
  UINT v433; // eax
  ULONGLONG v434; // r9
  void *v435; // rax
  UINT *v436; // r9
  UINT v437; // edx
  ULONGLONG v438; // r9
  void *v439; // r10
  ULONGLONG v440; // r11
  ULONGLONG v441; // rcx
  UINT v442; // ecx
  UINT v443; // ebx
  HANDLE v444; // rax
  void *v445; // rbx
  ULONGLONG v446; // rcx
  _DWORD *v447; // r11
  int *v448; // r15
  unsigned int v449; // r9d
  int v450; // r11d
  int v451; // r9d
  void **v452; // rax
  void *v453; // rax
  ULONGLONG v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r9d
  ULONGLONG v458; // r11
  UINT *v459; // rax
  UINT v460; // eax
  ULONGLONG v461; // rcx
  unsigned int v462; // r10d
  int v463; // r9d
  unsigned int *v464; // rcx
  unsigned int v465; // ebx
  int v466; // r9d
  int v467; // r9d
  int *v468; // rax
  size_t v469; // rdx
  int v470; // eax
  unsigned int *v471; // rcx
  unsigned int v472; // ebx
  int v473; // r9d
  int v474; // r9d
  size_t v475; // r10
  const void *v476; // r11
  int *v477; // rbx
  int v478; // ebx
  void *v479; // rbx
  HANDLE v480; // rax
  void *v481; // rbx
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  void *v485; // r13
  DWORD ModuleFileNameW; // eax
  __int64 v487; // rax
  UINT v488; // edi
  int v489; // eax
  const WCHAR *v490; // rax
  _BYTE *v491; // rsi
  int v492; // r13d
  unsigned __int8 *v493; // r14
  int v494; // eax
  __int64 v495; // rdi
  int v496; // r10d
  int v497; // r8d
  int v498; // ebx
  int v499; // r11d
  int v500; // ecx
  int v501; // ebx
  int v502; // edx
  int v503; // r11d
  unsigned int v504; // r8d
  int v505; // r9d
  unsigned int v506; // edx
  int v507; // r10d
  int v508; // r8d
  unsigned int v509; // r9d
  int v510; // r10d
  int v511; // edx
  int v512; // r8d
  unsigned int v513; // r9d
  int v514; // edx
  int v515; // r8d
  unsigned int v516; // r10d
  unsigned int v517; // r8d
  int v518; // r9d
  int v519; // edx
  unsigned int v520; // r8d
  int v521; // r9d
  int v522; // edx
  int v523; // r8d
  unsigned int v524; // r9d
  int v525; // r10d
  int v526; // ecx
  _BYTE *v527; // r13
  unsigned __int64 v528; // rcx
  char v529; // al
  HMODULE *v530; // rbx
  __int64 v531; // r13
  const WCHAR *v532; // rdx
  __int64 v533; // rax
  _BYTE *v534; // r13
  LPCWSTR v535; // r8
  int v536; // ebx
  __int64 v537; // rax
  __int64 v538; // rax
  unsigned __int64 v539; // rdx
  UINT v540; // eax
  UINT v541; // ecx
  __int64 v542; // rdx
  const CHAR *v543; // r8
  __int64 v544; // rax
  __int64 (__fastcall *v545)(); // rcx
  HANDLE v546; // rax
  int v547; // eax
  const WCHAR *v548; // rax
  _BYTE *v549; // rsi
  int v550; // r13d
  unsigned __int8 *v551; // r14
  int v552; // eax
  __int64 v553; // rdi
  int v554; // r10d
  int v555; // r8d
  int v556; // ebx
  int v557; // r11d
  int v558; // ecx
  int v559; // ebx
  int v560; // edx
  int v561; // r11d
  unsigned int v562; // r8d
  int v563; // r9d
  unsigned int v564; // r10d
  int v565; // edx
  int v566; // r8d
  unsigned int v567; // r9d
  int v568; // r10d
  int v569; // edx
  int v570; // r8d
  unsigned int v571; // r9d
  int v572; // edx
  int v573; // r8d
  unsigned int v574; // r10d
  unsigned int v575; // r8d
  int v576; // r9d
  int v577; // edx
  unsigned int v578; // r8d
  int v579; // r9d
  int v580; // edx
  int v581; // r8d
  unsigned int v582; // r9d
  int v583; // r10d
  int v584; // ecx
  _BYTE *v585; // r13
  unsigned __int64 v586; // rcx
  char v587; // al
  HMODULE *v588; // rbx
  __int64 v589; // r13
  const WCHAR *v590; // rdx
  __int64 v591; // rax
  _BYTE *v592; // r13
  LPCWSTR v593; // r8
  int v594; // ebx
  __int64 v595; // rax
  __int64 v596; // rax
  unsigned __int64 v597; // rdx
  UINT v598; // eax
  UINT v599; // ecx
  __int64 v600; // rdx
  const CHAR *v601; // r8
  __int64 v602; // rax
  __int64 (__fastcall *v603)(); // rcx
  HANDLE v604; // rax
  int v605; // r13d
  signed int v606; // eax
  signed int v607; // ebx
  bool v608; // sf
  void *v609; // rax
  void *v610; // rax
  char *v611; // rax
  unsigned int v612; // esi
  _DWORD *v613; // r14
  int v614; // eax
  __int64 v615; // rcx
  UINT v616; // r11d
  UINT v617; // ebx
  _DWORD *Ptr; // rdx
  unsigned int v619; // r8d
  unsigned int v620; // r9d
  unsigned int *v621; // rcx
  UINT v622; // eax
  __int64 v623; // rcx
  const wchar_t *v624; // rcx
  __int64 v625; // r8
  const wchar_t **v626; // rdx
  __int64 v627; // rax
  __int64 v628; // rcx
  char *v629; // rax
  _BYTE *v630; // r14
  int v631; // ebx
  unsigned __int8 *v632; // rsi
  int v633; // r13d
  int v634; // edx
  int v635; // r9d
  __int64 v636; // rdi
  int v637; // r11d
  int v638; // r10d
  int v639; // eax
  int v640; // r11d
  int v641; // r9d
  int v642; // r10d
  unsigned int v643; // edx
  int v644; // ecx
  unsigned int v645; // r8d
  int v646; // edx
  unsigned int v647; // r8d
  int v648; // r9d
  int v649; // ecx
  int v650; // edx
  unsigned int v651; // r8d
  int v652; // ecx
  int v653; // edx
  unsigned int v654; // r9d
  unsigned int v655; // edx
  int v656; // r8d
  int v657; // ecx
  unsigned int v658; // edx
  int v659; // r8d
  int v660; // ecx
  int v661; // edx
  unsigned int v662; // r8d
  int v663; // ecx
  int v664; // r9d
  unsigned __int64 v665; // rax
  __m128 v666; // xmm1
  __m128 v667; // xmm0
  __m128 v668; // xmm0
  __m128 v669; // xmm1
  __m128 v670; // xmm1
  __m128 v671; // xmm1
  __int64 v672; // rax
  unsigned int v673; // r11d
  UINT v674; // r10d
  __int64 *v675; // r8
  __int64 v676; // rdx
  __int64 v677; // r9
  unsigned int v678; // ecx
  __int64 v679; // rax
  void *v680; // rax
  __int64 v681; // rax
  __int64 v682; // rax
  __int16 v683; // dx
  unsigned int v684; // ecx
  __int16 *v685; // rax
  __int64 v686; // r9
  void *v687; // rax
  signed int v688; // eax
  LPVOID v689; // rdx
  __int64 v690; // r9
  signed int v691; // eax
  signed int v692; // eax
  __int64 v693; // rax
  __int16 v694; // r11
  __int64 v695; // rcx
  void **v696; // rsi
  _BYTE *v697; // rax
  __int64 v698; // rcx
  __int64 ii; // rcx
  _BYTE *v700; // rax
  char v701; // r11
  __int64 jj; // rcx
  void **v703; // rax
  signed int v704; // eax
  UINT v705; // eax
  const WCHAR *v706; // rax
  bool v707; // sf
  int v708; // eax
  __int64 v709; // rax
  HMODULE *v710; // r13
  unsigned int v711; // ebx
  UINT v712; // edi
  int v713; // r13d
  __int64 v714; // rax
  int v715; // eax
  __int64 v716; // rax
  bool v717; // sf
  ULONGLONG v718; // rax
  signed int v719; // eax
  int v720; // eax
  __int64 v721; // rax
  bool v722; // sf
  unsigned int v723; // r8d
  int v724; // eax
  __int32 v725; // r13d
  void *v726; // rbx
  void *v727; // rbx
  UINT v728; // ebx
  __int64 v729; // rdx
  bool v730; // sf
  int v731; // eax
  __int64 v732; // rax
  bool v733; // sf
  void *v734; // rbx
  __int64 v735; // r13
  UINT v736; // ebx
  int v737; // eax
  unsigned __int64 v738; // rdx
  __int32 v739; // edx
  int v740; // r13d
  UINT v741; // ebx
  UINT v742; // ebx
  CToastCenterExperienceManager *v743; // rax
  int v744; // edx
  int v745; // ecx
  CToastCenterExperienceManager *v746; // rax
  ULONGLONG v747; // rbx
  int v748; // eax
  void *v749; // rbx
  ULONGLONG v750; // rbx
  __int64 v751; // rax
  CToastCenterExperienceManager *v752; // r13
  ULONGLONG v753; // rbx
  signed int v754; // ebx
  bool v755; // sf
  bool v756; // zf
  ULONGLONG v757; // rcx
  void *v758; // rax
  __int64 (__fastcall *v759)(); // rbx
  __int64 v760; // rax
  UINT v761; // ebx
  __int32 v762; // r10d
  __int32 v763; // r8d
  __int32 v764; // r9d
  int v765; // ecx
  int v766; // eax
  unsigned __int64 v767; // r14
  char v768; // si
  signed int v769; // edx
  __int64 v770; // rdi
  char *v771; // r8
  char *v772; // rax
  UINT v773; // r13d
  unsigned __int8 *v774; // r10
  __int64 v775; // r11
  char *v776; // r8
  int v777; // r9d
  int v778; // ecx
  int v779; // r8d
  int v780; // edx
  int v781; // ecx
  int v782; // r8d
  int v783; // edx
  void *v784; // rbx
  ULONGLONG v785; // rbx
  __int64 v786; // rax
  CToastCenterExperienceManager *v787; // r13
  ULONGLONG v788; // rbx
  signed int v789; // ebx
  bool v790; // sf
  ULONGLONG v791; // rcx
  __int64 v792; // rax
  __int64 (__fastcall *v793)(); // rbx
  __int64 v794; // rax
  UINT v795; // ebx
  int v796; // eax
  __int32 v797; // r11d
  __int32 v798; // edx
  __int32 v799; // r8d
  int v800; // edi
  int v801; // eax
  char *v802; // rdx
  char *v803; // rax
  UINT v804; // r9d
  char v805; // r14
  unsigned __int8 *v806; // r10
  unsigned __int64 v807; // r8
  __int64 v808; // r11
  int v809; // r9d
  int v810; // ecx
  int v811; // r8d
  int v812; // edx
  int v813; // ecx
  int v814; // r8d
  int v815; // edx
  int v816; // r8d
  int v817; // ecx
  ULONGLONG v818; // rbx
  char v819; // al
  unsigned __int32 v820; // r13d
  __int32 v821; // edx
  UINT v822; // ebx
  __int32 v823; // eax
  __int32 v824; // ebx
  ULONGLONG v825; // rax
  __int64 v826; // rax
  ULONGLONG v827; // rcx
  __int64 v828; // rax
  __int64 v829; // rcx
  _BYTE *m; // rax
  __int64 v831; // rax
  __int64 v832; // rcx
  _BYTE *n; // rax
  _BYTE *v834; // rcx
  __int64 v835; // rax
  __int64 v836; // rax
  int v837; // eax
  HMODULE *v838; // rbx
  __int64 v839; // rdi
  int v840; // ebx
  int v841; // eax
  signed int v842; // ebx
  bool v843; // sf
  ULONGLONG v844; // rcx
  CToastCenterExperienceManager *v845; // rbx
  const WCHAR *v846; // rax
  __int64 (__fastcall *v847)(); // rbx
  __int64 v848; // rax
  signed int v849; // r11d
  signed int v850; // r9d
  int v851; // r8d
  int v852; // ecx
  int v853; // edx
  int v854; // eax
  unsigned __int64 v855; // r14
  char v856; // si
  LPCWSTR v857; // r13
  ULONGLONG v858; // rdx
  ULONGLONG v859; // rax
  UINT v860; // r9d
  ULONGLONG v861; // r11
  unsigned __int8 *v862; // r10
  char *v863; // r8
  int v864; // r9d
  int v865; // ecx
  int v866; // r8d
  int v867; // edx
  int v868; // ecx
  int v869; // r8d
  int v870; // edx
  int v871; // r8d
  int v872; // ecx
  void *v873; // rbx
  __int64 v874; // rax
  CToastCenterExperienceManager *v875; // rbx
  void *v876; // rax
  signed int v877; // ebx
  bool v878; // sf
  ULONGLONG v879; // rcx
  ULONGLONG v880; // rax
  __int64 (__fastcall *v881)(); // rbx
  __int64 v882; // rax
  int v883; // eax
  UINT v884; // r11d
  signed int v885; // r9d
  int v886; // r8d
  int v887; // ecx
  int v888; // edx
  int v889; // eax
  unsigned __int64 v890; // rsi
  char v891; // di
  LPCWSTR v892; // r14
  ULONGLONG v893; // rdx
  char *v894; // rax
  UINT v895; // r9d
  char *v896; // r11
  unsigned __int8 *v897; // r10
  char *v898; // r8
  int v899; // r9d
  int v900; // ecx
  int v901; // r8d
  int v902; // edx
  int v903; // ecx
  int v904; // r8d
  int v905; // edx
  int v906; // r8d
  int v907; // ecx
  int v908; // eax
  const WCHAR *v909; // rax
  _BYTE *v910; // r14
  int v911; // esi
  unsigned __int8 *v912; // rax
  int v913; // r13d
  int v914; // r9d
  __int64 v915; // rdi
  int v916; // r8d
  int v917; // ebx
  int v918; // r11d
  int v919; // ecx
  int v920; // ebx
  int v921; // edx
  int v922; // r11d
  unsigned int v923; // r8d
  int v924; // r9d
  unsigned int v925; // r10d
  int v926; // edx
  int v927; // r8d
  unsigned int v928; // r9d
  int v929; // r10d
  int v930; // edx
  int v931; // r8d
  unsigned int v932; // r9d
  int v933; // edx
  int v934; // r8d
  unsigned int v935; // r10d
  unsigned int v936; // r8d
  int v937; // r9d
  int v938; // edx
  unsigned int v939; // r8d
  int v940; // r9d
  int v941; // edx
  int v942; // r8d
  unsigned int v943; // r9d
  int v944; // edx
  int v945; // r8d
  LPCWSTR v946; // rdi
  int v947; // r13d
  unsigned __int64 v948; // rcx
  char v949; // al
  HMODULE *v950; // rbx
  __int64 v951; // rdi
  HMODULE *v952; // rbx
  WCHAR *v953; // rbx
  const WCHAR *v954; // rdx
  __int64 v955; // rax
  const WCHAR *v956; // rdi
  LPCWSTR v957; // r8
  __int64 v958; // rax
  __int64 v959; // rax
  unsigned __int64 v960; // rdx
  int v961; // eax
  UINT v962; // ecx
  __int64 v963; // rdx
  const CHAR *v964; // r8
  __int64 v965; // rax
  __int64 (__fastcall *v966)(); // rcx
  HANDLE v967; // rax
  __int64 v968; // rdi
  int v969; // eax
  void *v970; // rbx
  HANDLE v971; // rax
  _OWORD *v972; // rdi
  HANDLE v973; // rax
  _QWORD *v974; // rax
  NTSTATUS v975; // eax
  void *v976; // r9
  void *v977; // r12
  NTSTATUS v978; // eax
  int v979; // r10d
  NTSTATUS v980; // eax
  int v981; // r10d
  NTSTATUS v982; // eax
  int v983; // r10d
  UINT v984; // ebx
  HANDLE v985; // rax
  LPVOID v986; // rax
  UINT v987; // r10d
  _DWORD *v988; // r11
  _DWORD *v989; // rax
  UINT v990; // r11d
  void *v991; // rdi
  HANDLE v992; // rax
  HANDLE v993; // rax
  HANDLE v994; // rax
  HANDLE v995; // rax
  UINT *v996; // r9
  UINT v997; // edx
  ULONGLONG v998; // r9
  UINT v999; // r11d
  unsigned int *v1000; // r9
  unsigned int v1001; // r10d
  UINT v1002; // r9d
  UINT *v1003; // r10
  UINT v1004; // edx
  ULONGLONG v1005; // r10
  unsigned int v1006; // r9d
  int v1007; // r11d
  _DWORD *v1008; // r10
  UINT v1009; // r9d
  UINT *v1010; // r10
  UINT v1011; // edx
  ULONGLONG v1012; // r10
  unsigned int v1013; // r9d
  int v1014; // r11d
  _DWORD *v1015; // r10
  _QWORD *v1016; // rax
  LPCWSTR v1017; // rcx
  UINT v1018; // ecx
  UINT v1019; // r9d
  NTSTATUS v1020; // ebx
  unsigned int v1021; // r9d
  UINT v1022; // ecx
  UINT v1023; // ebx
  HANDLE v1024; // rax
  WCHAR *v1025; // rax
  NTSTATUS v1026; // eax
  unsigned int v1027; // r11d
  void *v1028; // r9
  ULONGLONG v1029; // rcx
  NTSTATUS v1030; // eax
  char *v1031; // r9
  int v1032; // ebx
  unsigned __int8 *v1033; // rbx
  LPVOID v1034; // rax
  unsigned int v1035; // r8d
  ULONGLONG v1036; // rcx
  size_t v1037; // r10
  unsigned __int8 v1038; // al
  size_t v1039; // rdx
  int v1040; // r9d
  unsigned __int8 *v1041; // r11
  unsigned int v1042; // edx
  UINT v1043; // ecx
  char v1044; // r9
  UINT v1045; // r14d
  UINT v1046; // esi
  int v1047; // r8d
  HANDLE v1048; // rax
  unsigned int v1049; // r9d
  unsigned int v1050; // ecx
  int v1051; // ebx
  _BYTE *v1052; // r14
  unsigned int v1053; // esi
  char v1054; // al
  ULONGLONG v1055; // rax
  unsigned __int8 *v1056; // rdx
  size_t v1057; // r14
  UINT v1058; // r15d
  UINT v1059; // eax
  unsigned int v1060; // r12d
  int v1061; // ebx
  int v1062; // r11d
  int v1063; // r9d
  int v1064; // edx
  int v1065; // r10d
  int v1066; // edx
  int v1067; // r10d
  int v1068; // r8d
  int v1069; // r9d
  unsigned int v1070; // edx
  int v1071; // r8d
  int v1072; // ecx
  int v1073; // edx
  int v1074; // r8d
  UINT v1075; // r9d
  int v1076; // edx
  unsigned int v1077; // r8d
  unsigned int v1078; // r9d
  int v1079; // edx
  int v1080; // r8d
  int v1081; // r9d
  int v1082; // edx
  int v1083; // r8d
  int v1084; // r9d
  int v1085; // r10d
  int v1086; // r8d
  unsigned int v1087; // edx
  int v1088; // r8d
  int v1089; // r9d
  _BYTE *v1090; // rdx
  const void *v1091; // rbx
  HANDLE v1092; // rax
  unsigned int *v1093; // rsi
  HANDLE v1094; // rax
  void *v1095; // rax
  HANDLE v1096; // rax
  _OWORD *v1097; // rax
  int v1098; // ebx
  HANDLE v1099; // rax
  _QWORD *v1100; // rax
  HANDLE v1101; // rax
  HANDLE v1102; // rax
  HANDLE v1103; // rax
  HANDLE v1104; // rax
  void *v1105; // r12
  HANDLE v1106; // rax
  _QWORD *v1107; // r13
  HANDLE v1108; // rax
  HANDLE v1109; // rax
  HANDLE v1110; // rax
  HANDLE v1111; // rax
  void *v1112; // r9
  UINT v1113; // edx
  NTSTATUS v1114; // ebx
  ULONGLONG v1115; // r11
  UINT v1116; // ebx
  HANDLE v1117; // rax
  _DWORD *v1118; // rax
  void *v1119; // r12
  ULONGLONG v1120; // rcx
  ULONGLONG v1121; // rcx
  HANDLE v1122; // rax
  NTSTATUS v1123; // eax
  UINT v1124; // ecx
  ULONGLONG v1125; // rcx
  unsigned int v1126; // r11d
  ULONGLONG v1127; // r10
  _DWORD *v1128; // rcx
  int v1129; // r11d
  UINT v1130; // r11d
  UINT v1131; // r11d
  UINT v1132; // r11d
  UINT v1133; // r10d
  UINT v1134; // r12d
  HANDLE v1135; // rax
  _QWORD *v1136; // r13
  void *v1137; // rsi
  signed int v1138; // eax
  FARPROC v1139; // rax
  int v1140; // eax
  UINT v1141; // r9d
  void *v1142; // r11
  UINT *v1143; // rax
  LPVOID v1144; // rcx
  ULONGLONG v1145; // rdx
  ULONGLONG v1146; // r12
  NTSTATUS v1147; // ebx
  int v1148; // r9d
  void *v1149; // r11
  int v1150; // r9d
  ULONGLONG v1151; // r10
  SIZE_T v1152; // r12
  UINT v1153; // r10d
  int v1154; // r9d
  int v1155; // r9d
  UINT v1156; // r10d
  int v1157; // r9d
  UINT v1158; // r10d
  int v1159; // r9d
  int v1160; // r10d
  HANDLE v1161; // rax
  _QWORD *v1162; // rsi
  size_t v1163; // rax
  unsigned int v1164; // ebx
  HANDLE v1165; // rax
  void *v1166; // rax
  HANDLE v1167; // rax
  void *v1168; // rax
  const void *v1169; // r12
  size_t v1170; // rax
  unsigned int v1171; // ebx
  HANDLE v1172; // rax
  void *v1173; // rax
  void *v1174; // r12
  HANDLE v1175; // rax
  void *v1176; // r12
  HANDLE v1177; // rax
  void *v1178; // r12
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  unsigned int *v1181; // rax
  void *v1182; // rsi
  HANDLE v1183; // rax
  void *v1184; // rsi
  HANDLE v1185; // rax
  void *v1186; // rsi
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  LPVOID v1189; // rdx
  void *v1190; // r10
  ULONGLONG v1191; // rbx
  unsigned __int8 v1192; // al
  ULONGLONG v1193; // rcx
  void *v1194; // rsi
  ULONGLONG v1195; // rdx
  UINT v1196; // r8d
  unsigned __int8 *v1197; // rax
  UINT v1198; // r15d
  int v1199; // ecx
  int v1200; // r10d
  unsigned int v1201; // r10d
  unsigned int v1202; // r9d
  UINT v1203; // ecx
  UINT v1204; // r11d
  _BYTE *v1205; // rbx
  unsigned int v1206; // r14d
  int v1207; // r9d
  SIZE_T v1208; // rbx
  int v1209; // esi
  __int64 v1210; // r15
  _BYTE *v1211; // r12
  UINT v1212; // r11d
  unsigned __int8 *v1213; // r13
  UINT v1214; // eax
  int v1215; // edi
  int v1216; // ebx
  int v1217; // ecx
  int v1218; // edi
  int v1219; // r8d
  int v1220; // ebx
  unsigned int v1221; // edx
  int v1222; // r9d
  unsigned int v1223; // r10d
  UINT v1224; // r8d
  int v1225; // r9d
  unsigned int v1226; // edx
  int v1227; // r8d
  UINT v1228; // r10d
  int v1229; // r11d
  UINT v1230; // r9d
  int v1231; // edx
  UINT v1232; // r8d
  unsigned int v1233; // r9d
  UINT v1234; // edx
  int v1235; // r8d
  UINT v1236; // r9d
  int v1237; // edx
  int v1238; // r8d
  UINT v1239; // r9d
  UINT v1240; // edx
  int v1241; // r8d
  UINT v1242; // r9d
  UINT v1243; // edx
  UINT v1244; // r8d
  ULONGLONG v1245; // r10
  SIZE_T k; // rcx
  void *v1247; // r14
  NTSTATUS v1248; // ebx
  __int64 v1249; // r9
  void *v1250; // r11
  __int64 v1251; // r10
  __int64 v1252; // r10
  NTSTATUS v1253; // eax
  ULONGLONG v1254; // rdx
  NTSTATUS v1255; // eax
  ULONGLONG v1256; // r10
  ULONGLONG v1257; // r9
  SIZE_T v1258; // rax
  ULONGLONG v1259; // r11
  size_t v1260; // r10
  ULONGLONG v1261; // r14
  ULONGLONG v1262; // r10
  __int64 v1263; // r11
  ULONGLONG v1264; // rcx
  UINT v1265; // ecx
  UINT v1266; // ebx
  HANDLE v1267; // rax
  void *v1268; // rsi
  HANDLE v1269; // rax
  _QWORD *v1270; // rsi
  void *v1271; // r14
  HANDLE v1272; // rax
  void *v1273; // r14
  HANDLE v1274; // rax
  void *v1275; // r14
  HANDLE v1276; // rax
  HANDLE v1277; // rax
  void *v1278; // rsi
  HANDLE v1279; // rax
  void *v1280; // rsi
  HANDLE v1281; // rax
  _QWORD *v1282; // rsi
  void *v1283; // r14
  HANDLE v1284; // rax
  void *v1285; // r14
  HANDLE v1286; // rax
  void *v1287; // r14
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  void *v1290; // rsi
  HANDLE v1291; // rax
  unsigned int v1292; // r14d
  ULONGLONG v1293; // r9
  int v1294; // r10d
  int *v1295; // rax
  unsigned int *v1296; // r9
  int v1297; // r10d
  int v1298; // eax
  __int64 v1299; // rdi
  HMODULE *v1300; // rbx
  int v1301; // ebx
  UINT uAugend; // [rsp+68h] [rbp-A0h] BYREF
  UINT v1304; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v1305; // [rsp+70h] [rbp-98h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-90h] BYREF
  UINT puResult[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG ullAddend; // [rsp+88h] [rbp-80h]
  ULONGLONG j; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG v1310; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v1311; // [rsp+A0h] [rbp-68h]
  ULONGLONG v1312; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG ullAugend; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1314; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v1315; // [rsp+C0h] [rbp-48h]
  UINT v1316[2]; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v1317; // [rsp+D0h] [rbp-38h] BYREF
  UINT v1318[2]; // [rsp+D8h] [rbp-30h]
  LPVOID v1319; // [rsp+E0h] [rbp-28h]
  UINT v1320[2]; // [rsp+E8h] [rbp-20h]
  LPVOID v1321; // [rsp+F0h] [rbp-18h]
  ULONGLONG v1322; // [rsp+F8h] [rbp-10h]
  SIZE_T v1323; // [rsp+100h] [rbp-8h]
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+8h] BYREF
  ULONGLONG v1326; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG Size; // [rsp+120h] [rbp+18h] BYREF
  UINT v1328[2]; // [rsp+128h] [rbp+20h] BYREF
  UINT v1329[2]; // [rsp+130h] [rbp+28h]
  LPCWSTR lpModuleName; // [rsp+138h] [rbp+30h]
  UINT uAddend[4]; // [rsp+140h] [rbp+38h] BYREF
  UINT v1332; // [rsp+150h] [rbp+48h]
  size_t v1333; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG pullResult; // [rsp+160h] [rbp+58h] BYREF
  ULONGLONG v1335; // [rsp+168h] [rbp+60h]
  void *Src; // [rsp+170h] [rbp+68h] BYREF
  UINT v1337[4]; // [rsp+178h] [rbp+70h] BYREF
  ULONGLONG v1338; // [rsp+188h] [rbp+80h] BYREF
  int v1339; // [rsp+190h] [rbp+88h]
  LPCWSTR v1340; // [rsp+198h] [rbp+90h]
  ULONGLONG v1341; // [rsp+1A0h] [rbp+98h] BYREF
  UINT v1342; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1343; // [rsp+1ACh] [rbp+A4h] BYREF
  UINT v1344; // [rsp+1B0h] [rbp+A8h] BYREF
  int v1345; // [rsp+1B4h] [rbp+ACh]
  int v1346; // [rsp+1B8h] [rbp+B0h]
  int v1347; // [rsp+1C0h] [rbp+B8h]
  UINT v1348; // [rsp+1C8h] [rbp+C0h] BYREF
  UINT v1349; // [rsp+1CCh] [rbp+C4h]
  __int128 v1350; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1351; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v1352; // [rsp+1E4h] [rbp+DCh] BYREF
  unsigned int v1353; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v1354; // [rsp+1ECh] [rbp+E4h] BYREF
  UINT v1355; // [rsp+1F0h] [rbp+E8h] BYREF
  int Buffer; // [rsp+1F4h] [rbp+ECh] BYREF
  UINT v1357; // [rsp+1F8h] [rbp+F0h] BYREF
  void *v1358; // [rsp+200h] [rbp+F8h] BYREF
  UINT v1359; // [rsp+208h] [rbp+100h]
  void *v1360; // [rsp+210h] [rbp+108h] BYREF
  UINT v1361; // [rsp+218h] [rbp+110h]
  __int64 v1362; // [rsp+220h] [rbp+118h]
  LPVOID v1363; // [rsp+228h] [rbp+120h]
  void *v1364; // [rsp+230h] [rbp+128h] BYREF
  LPVOID v1365; // [rsp+238h] [rbp+130h]
  HMODULE phModule; // [rsp+240h] [rbp+138h] BYREF
  HMODULE hModule; // [rsp+248h] [rbp+140h] BYREF
  __int128 v1368; // [rsp+250h] [rbp+148h] BYREF
  __int128 v1369; // [rsp+260h] [rbp+158h]
  __int128 v1370; // [rsp+270h] [rbp+168h] BYREF
  __int128 v1371; // [rsp+280h] [rbp+178h]
  __int64 v1372; // [rsp+290h] [rbp+188h] BYREF
  CortanaAvailability *v1373; // [rsp+298h] [rbp+190h]
  __int64 v1374; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v1375; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v1376; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int128 v1377; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 v1378[13]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v1379[3]; // [rsp+338h] [rbp+230h] BYREF
  __int64 v1380; // [rsp+368h] [rbp+260h] BYREF
  char v1381[152]; // [rsp+370h] [rbp+268h] BYREF
  UINT v1382; // [rsp+408h] [rbp+300h] BYREF
  UINT v1383; // [rsp+40Ch] [rbp+304h]
  void *v1384; // [rsp+410h] [rbp+308h]
  void *v1385; // [rsp+418h] [rbp+310h]
  void *v1386; // [rsp+420h] [rbp+318h]
  const WCHAR *v1387; // [rsp+428h] [rbp+320h]
  const WCHAR *v1388; // [rsp+430h] [rbp+328h]
  __int64 v1389; // [rsp+438h] [rbp+330h]
  int v1390; // [rsp+440h] [rbp+338h]
  __m128i v1391; // [rsp+444h] [rbp+33Ch] BYREF
  __m128i v1392; // [rsp+454h] [rbp+34Ch] BYREF
  unsigned int v1393; // [rsp+464h] [rbp+35Ch] BYREF
  unsigned int v1394; // [rsp+468h] [rbp+360h]
  unsigned __int32 v1395; // [rsp+46Ch] [rbp+364h]
  unsigned int v1396; // [rsp+470h] [rbp+368h]
  int v1397; // [rsp+478h] [rbp+370h] BYREF
  _DWORD v1398[3]; // [rsp+47Ch] [rbp+374h] BYREF
  __int16 v1399; // [rsp+48Ah] [rbp+382h]
  __int64 v1400; // [rsp+490h] [rbp+388h]
  int v1401; // [rsp+4E8h] [rbp+3E0h] BYREF
  _DWORD v1402[5]; // [rsp+4ECh] [rbp+3E4h] BYREF
  void *v1403; // [rsp+500h] [rbp+3F8h]
  int v1404; // [rsp+558h] [rbp+450h] BYREF
  _DWORD v1405[5]; // [rsp+55Ch] [rbp+454h] BYREF
  ULONGLONG v1406; // [rsp+570h] [rbp+468h]
  int v1407; // [rsp+5C8h] [rbp+4C0h] BYREF
  _DWORD v1408[5]; // [rsp+5CCh] [rbp+4C4h] BYREF
  void *v1409; // [rsp+5E0h] [rbp+4D8h]
  int v1410; // [rsp+638h] [rbp+530h] BYREF
  _DWORD v1411[5]; // [rsp+63Ch] [rbp+534h] BYREF
  void *v1412; // [rsp+650h] [rbp+548h]
  int v1413; // [rsp+6A8h] [rbp+5A0h] BYREF
  char v1414[20]; // [rsp+6ACh] [rbp+5A4h] BYREF
  ULONGLONG v1415; // [rsp+6C0h] [rbp+5B8h]
  int v1416; // [rsp+718h] [rbp+610h] BYREF
  char v1417[20]; // [rsp+71Ch] [rbp+614h] BYREF
  ULONGLONG v1418; // [rsp+730h] [rbp+628h]
  int v1419; // [rsp+788h] [rbp+680h] BYREF
  char v1420[20]; // [rsp+78Ch] [rbp+684h] BYREF
  ULONGLONG v1421; // [rsp+7A0h] [rbp+698h]
  int v1422; // [rsp+7F8h] [rbp+6F0h] BYREF
  char v1423[20]; // [rsp+7FCh] [rbp+6F4h] BYREF
  ULONGLONG v1424; // [rsp+810h] [rbp+708h]
  __int128 v1425; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1426; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1427; // [rsp+888h] [rbp+780h] BYREF
  __int128 v1428; // [rsp+898h] [rbp+790h] BYREF
  __int64 v1429; // [rsp+8A8h] [rbp+7A0h] BYREF
  unsigned __int32 v1430; // [rsp+8B0h] [rbp+7A8h]
  UINT v1431; // [rsp+8B4h] [rbp+7ACh]
  _DWORD v1432[12]; // [rsp+8B8h] [rbp+7B0h] BYREF
  __int128 v1433; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int128 v1434; // [rsp+8F8h] [rbp+7F0h] BYREF
  __int64 v1435; // [rsp+908h] [rbp+800h]
  _OWORD v1436[2]; // [rsp+910h] [rbp+808h] BYREF
  __int64 v1437; // [rsp+930h] [rbp+828h]
  int v1438; // [rsp+938h] [rbp+830h]
  _OWORD v1439[2]; // [rsp+940h] [rbp+838h] BYREF
  __int64 v1440; // [rsp+960h] [rbp+858h]
  int v1441; // [rsp+968h] [rbp+860h]
  _OWORD v1442[2]; // [rsp+970h] [rbp+868h] BYREF
  __int64 v1443; // [rsp+990h] [rbp+888h]
  int v1444; // [rsp+998h] [rbp+890h]
  _OWORD v1445[2]; // [rsp+9A0h] [rbp+898h] BYREF
  __int64 v1446; // [rsp+9C0h] [rbp+8B8h]
  int v1447; // [rsp+9C8h] [rbp+8C0h]
  __int128 v1448; // [rsp+9D0h] [rbp+8C8h] BYREF
  __int128 v1449; // [rsp+9E0h] [rbp+8D8h] BYREF
  __int64 v1450; // [rsp+9F0h] [rbp+8E8h]
  _OWORD v1451[2]; // [rsp+9F8h] [rbp+8F0h] BYREF
  _DWORD v1452[6]; // [rsp+A18h] [rbp+910h] BYREF
  char v1453; // [rsp+A32h] [rbp+92Ah]
  unsigned __int16 v1454[34]; // [rsp+A34h] [rbp+92Ch] BYREF
  _DWORD v1455[6]; // [rsp+A78h] [rbp+970h] BYREF
  char v1456; // [rsp+A92h] [rbp+98Ah]
  unsigned __int16 v1457[34]; // [rsp+A94h] [rbp+98Ch] BYREF
  _DWORD v1458[6]; // [rsp+AD8h] [rbp+9D0h] BYREF
  char v1459; // [rsp+AF2h] [rbp+9EAh]
  unsigned __int16 v1460[34]; // [rsp+AF4h] [rbp+9ECh] BYREF
  _BYTE v1461[68]; // [rsp+B38h] [rbp+A30h] BYREF
  __int16 v1462; // [rsp+B7Ch] [rbp+A74h]
  unsigned __int16 v1463; // [rsp+BDEh] [rbp+AD6h]
  int v1464; // [rsp+BE4h] [rbp+ADCh]
  int v1465; // [rsp+BE8h] [rbp+AE0h]
  int v1466; // [rsp+C18h] [rbp+B10h] BYREF
  __int128 v1467; // [rsp+C20h] [rbp+B18h]
  __int128 v1468; // [rsp+C30h] [rbp+B28h]
  __int128 v1469; // [rsp+C40h] [rbp+B38h]
  __int64 v1470; // [rsp+C50h] [rbp+B48h]
  _BYTE v1471[176]; // [rsp+C58h] [rbp+B50h] BYREF
  WCHAR Filename[264]; // [rsp+D08h] [rbp+C00h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F50h] [rbp+E48h]

  v1373 = this;
  v1304 = 0;
  v1364 = 0LL;
  v1346 = 0;
  v2 = 1;
  v1349 = 0;
  v1360 = 0LL;
  v1339 = 0;
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v3 = dword_1809322BC;
  v1345 = -1;
  if ( dword_1809322BC )
  {
    goto LABEL_42;
  }
  v1347 = 0;
  v4 = MemoryAlloc(0x338uLL);
  if ( !v4 )
  {
    goto LABEL_11;
  }
  v5 = v4 + 7;
  v6 = 0;
  v7 = (unsigned __int8 *)&unk_1807C5442;
  v8 = -1;
  v9 = 0;
  v10 = 0;
  v11 = 103LL;
  do
  {
    v12 = *(v7 - 1) | (*(v7 - 2) << 8);
    v13 = v7[2] << 8;
    v14 = *v7;
    v7 += 8;
    v15 = *(v7 - 7) | ((v14 | (v12 << 8)) << 8);
    v16 = v10 ^ v15;
    v17 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v13) << 8)) << 8);
    v18 = v9 ^ v10 ^ v15 ^ v17 ^ 0xAC987321;
    v19 = v16 ^ (__ROR4__(v18, 22) + 4991 * __ROR4__(v18 + 1419157410, 27));
    v20 = v18 ^ (43881 * __ROR4__(v19 + 133239679, 9) - __ROR4__(v19, 30));
    v21 = v19 ^ (24670 * v20 - (v20 >> 13) - 123127970);
    v22 = v20 ^ (2033 * __ROR4__(v21 ^ 0xAB69, 26) - __ROR4__(v21, 30));
    v23 = v21 ^ (133239679 - (v22 ^ 0xAB69605E));
    v24 = v22 ^ (43881 * (v23 ^ 0x137F)) ^ __ROR4__(v23, 6);
    v25 = v23 ^ (__ROR4__(v24, 30) + 24670 * __ROR4__(v24 + 133239679, 15));
    v26 = v24 ^ (2033 * __ROR4__(v25 + 1419157410, 14) - __ROR4__(v25, 24));
    v27 = v25 ^ __ROR4__(v26, 10) ^ (4991 * __ROR4__(v26 ^ 0xAB69605E, 12));
    v28 = v26 ^ (v27 >> 10) ^ (43881 * (v27 ^ 0x7F1));
    v29 = v27 ^ (2033 * (__ROR4__(~v28, 5) + 24670));
    v30 = v29 ^ (((v28 ^ (v29 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v28 ^ (v29 - 2033) ^ 0xAB6967AF, 30));
    v31 = v28 ^ (v29 - 2033) ^ 0xAB69605E ^ (__ROR4__(v30, 25) + 43881 * __ROR4__(v30 - 133239679, 6));
    v32 = v30 ^ (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9));
    v33 = v31 ^ (__ROR4__(v32, 25) + 2033 * __ROR4__(v32 ^ 0xAB69, 27));
    v34 = v32 ^ v33 ^ 0xAC987321;
    v35 = v33 ^ (4991 * __ROR4__(v34, 3) - 219010071);
    v36 = v34 ^ (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6));
    v37 = v35 ^ (__ROR4__(v36, 18) + 2033 * __ROR4__(v36 - 1419157410, 29));
    v38 = v36 ^ (4991 * __ROR4__(v37 - 1419157410, 17) - __ROR4__(v37, 14));
    v39 = v37 ^ (v38 >> 3) ^ (43881 * (v38 ^ 0x605E));
    v40 = __ROR4__(v39, 30);
    v9 = v8 ^ v39;
    v8 = v17;
    v10 = v6 ^ v38 ^ v40 ^ (24670 * __ROR4__(v37 ^ (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ 0x7F1137F, 28));
    v6 = v15;
    *(v5 - 4) = v10;
    *v5 = v9;
    *(v5 - 5) = __ROR4__(v10, 8);
    v5 += 8;
    *(v5 - 9) = __ROR4__(v9, 8);
    *(v5 - 14) = __ROR4__(v10, 16);
    *(v5 - 10) = __ROR4__(v9, 16);
    *(v5 - 15) = __ROR4__(v10, 24);
    *(v5 - 11) = __ROR4__(v9, 24);
    --v11;
  }
  while ( v11 );
  v41 = 0;
  v42 = 0LL;
  v43 = 0;
  v44 = 0;
  do
  {
    v41 ^= v4[v42++];
  }
  while ( v42 < 0x338 );
  if ( v41 == 64LL )
  {
    v4[823] = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    v47 = v4;
    if ( *v4 )
    {
      while ( 1 )
      {
        v48 = -1LL;
        v49 = (const WCHAR *)v4;
        v43 = 0;
        do
        {
          ++v48;
        }
        while ( *(_WORD *)&v4[2 * v48] );
        v50 = &v4[2 * v48];
        v51 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v44);
        if ( !GetModuleHandleExW(0, v49, v51) )
        {
          break;
        }
        if ( *(_WORD *)*v51 == 23117
          && (v52 = *((int *)*v51 + 15), (unsigned int)v52 < 0x10000000)
          && (v53 = (char *)*v51 + v52, v53 >= (char *)*v51)
          && *(_DWORD *)v53 == 17744 )
        {
          if ( *((_WORD *)v53 + 12) == 267 || *((_WORD *)v53 + 12) == 523 )
          {
            *(_QWORD *)((char *)&unk_18092E2F0 + 24 * v44 + 12) = *((_QWORD *)v53 + 17);
            *((_DWORD *)&unk_18092E2F0 + 6 * v44 + 2) = *((_DWORD *)v53 + 20);
          }
          else
          {
            v43 = -1073741811;
          }
        }
        else
        {
          v43 = -1073741701;
        }
        v54 = *(_DWORD *)(v50 + 2);
        v4 = v50 + 6;
        v55 = 0;
        if ( v54 )
        {
          v56 = v44;
          do
          {
            v57 = -1LL;
            v58 = v4;
            do
            {
              ++v57;
            }
            while ( v4[v57] );
            v4 += v57 + 1;
            if ( v43 >= 0 )
            {
              ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v56), v58);
              if ( !ProcAddress )
              {
                goto LABEL_40;
              }
              off_180924340[v1347] = ProcAddress;
              v56 = v44;
            }
            ++v1347;
            ++v55;
          }
          while ( v55 < v54 );
        }
        ++v44;
        if ( !*v4 )
        {
          goto LABEL_40;
        }
      }
      v43 = -1073741702;
    }
LABEL_40:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v47);
    if ( v43 < 0 )
    {
      goto LABEL_11;
    }
    v3 = dword_1809322BC;
LABEL_42:
    dword_1809322BC = v3 + 1;
    goto LABEL_43;
  }
  MemoryFree(v4);
LABEL_11:
  v45 = 4LL;
  v46 = (HMODULE *)&unk_18092E2F0;
  do
  {
    if ( *v46 )
    {
      FreeLibrary(*v46);
    }
    v46 += 3;
    --v45;
  }
  while ( v45 );
  memset_0(&unk_18092E2F0, 0, 0x60uLL);
  memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_43:
  _InterlockedExchange(&dword_1809322B8, 0);
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_94:
    v1339 = v63;
LABEL_95:
    if ( v62 )
    {
LABEL_96:
      MemoryFree(v62);
    }
LABEL_97:
    if ( v61 )
    {
      MemoryFree(v61);
    }
LABEL_99:
    if ( LastError >= 0 )
    {
      goto LABEL_101;
    }
    goto LABEL_100;
  }
  v65 = (void *)off_180924450[0]();
  lpMem = v65;
  if ( v65 )
  {
    v1354 = 0;
    v67 = 0LL;
    v68 = 0LL;
    while ( !((unsigned int (__fastcall *)(void *, __int64, void *, __int64, unsigned int *))off_180924470[0])(
               v65,
               2LL,
               v67,
               v68,
               &v1354) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        if ( LastError )
        {
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
        }
        else
        {
          LastError = -2147467259;
        }
        if ( v67 )
        {
          goto LABEL_61;
        }
        goto LABEL_97;
      }
      if ( v67 )
      {
        LastError = -2147467259;
LABEL_61:
        MemoryFree(v67);
        goto LABEL_97;
      }
      v67 = MemoryAlloc(v1354);
      if ( !v67 )
      {
        goto LABEL_100;
      }
      v68 = v1354;
      v65 = lpMem;
    }
    v61 = v67;
    v69 = off_180924468[0];
    CurrentThreadId = GetCurrentThreadId();
    v71 = (void *)((__int64 (__fastcall *)(_QWORD))v69)(CurrentThreadId);
    lpMem = v71;
    if ( !v71 )
    {
      LastError = GetLastError();
      v72 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v72 = LastError < 0;
      }
      if ( !v72 )
      {
        LastError = -2147467259;
      }
      goto LABEL_97;
    }
    v1353 = 0;
    v73 = 0LL;
    v74 = 0LL;
    while ( !((unsigned int (__fastcall *)(void *, __int64, void *, __int64, unsigned int *))off_180924470[0])(
               v71,
               2LL,
               v73,
               v74,
               &v1353) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        if ( LastError )
        {
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
        }
        else
        {
          LastError = -2147467259;
        }
        if ( v73 )
        {
          goto LABEL_81;
        }
        goto LABEL_95;
      }
      if ( v73 )
      {
        LastError = -2147467259;
LABEL_81:
        MemoryFree(v73);
        goto LABEL_95;
      }
      v73 = MemoryAlloc(v1353);
      if ( !v73 )
      {
        LastError = -2147024882;
        goto LABEL_97;
      }
      v74 = v1353;
      v71 = lpMem;
    }
    v62 = v73;
    LastError = 0;
    if ( !v61 || wcscmp_0((const wchar_t *)v61, L"WinSta0") || !v73 || wcscmp_0((const wchar_t *)v73, L"Default") )
    {
      goto LABEL_94;
    }
    Buffer = 0;
    CurrentProcess = GetCurrentProcess();
    if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
    {
      LastError = GetLastError();
      v76 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v76 = LastError < 0;
      }
      if ( !v76 )
      {
        LastError = -2147467259;
      }
      goto LABEL_96;
    }
    if ( (Buffer & 0xF) == 0 )
    {
      v63 = 1;
    }
    goto LABEL_94;
  }
  LastError = GetLastError();
  v66 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v66 = LastError < 0;
  }
  if ( v66 )
  {
    goto LABEL_99;
  }
LABEL_100:
  v1339 = 0;
LABEL_101:
  v77 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1360, v77);
  v78 = 0LL;
  lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1360);
  if ( !lpModuleName )
  {
    v79 = -2147024882;
    v80 = 0;
    goto LABEL_1567;
  }
  v81 = 0LL;
  v1329[0] = 0;
  *(_OWORD *)uAddend = 0LL;
  v1332 = 0;
  v1317 = 0LL;
  v82 = GetProcessHeap();
  v83 = HeapAlloc(v82, 8u, 0xA0uLL);
  v1347 = 56;
  v84 = v83;
  if ( !v83 )
  {
    goto LABEL_588;
  }
  *v83 = xmmword_18092B880[0];
  v83[1] = *((_OWORD *)&_ImageBase + 600969);
  v83[2] = *((_OWORD *)&_ImageBase + 600970);
  v83[3] = *((_OWORD *)&_ImageBase + 600971);
  v83[4] = *((_OWORD *)&_ImageBase + 600972);
  v83[5] = *((_OWORD *)&_ImageBase + 600973);
  v83[6] = *((_OWORD *)&_ImageBase + 600974);
  v83[7] = *((_OWORD *)&_ImageBase + 600975);
  v83[8] = xmmword_18092B880[8];
  v83[9] = xmmword_18092B880[9];
  v85 = GetProcessHeap();
  v86 = HeapAlloc(v85, 8u, 8uLL);
  if ( !v86 )
  {
    v79 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_586;
  }
  *v86 = qword_18092B870;
  v1338 = __rdtsc();
  uAugend = 0;
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    v81 = v87;
LABEL_586:
    v78 = v84;
    goto LABEL_590;
  }
  v88 = RtlUIntAdd(0, puResult[0], &uAugend);
  v79 = v88 | 0x10000000;
  v81 = v90;
  LODWORD(dwBytes) = v88 | 0x10000000;
  v78 = v84;
  if ( v88 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v89, 0xA0u, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v91 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v93 | v91;
  LODWORD(dwBytes) = v93 | v91;
  if ( (v93 | v91) < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v92, 8u, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v94 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v96 | v94;
  LODWORD(dwBytes) = v96 | v94;
  if ( (v96 | v94) < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v95, 8u, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v97 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v99 | v97;
  LODWORD(dwBytes) = v99 | v97;
  if ( (v99 | v97) < 0 )
  {
    goto LABEL_590;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"Cortana-AllowCortana-Enabled", v98, &pcchLength) < 0 )
  {
    v79 = -1073741762;
    LODWORD(dwBytes) = -1073741762;
LABEL_115:
    v81 = v100;
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_115;
  }
  v101 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v101 | 0x10000000;
  v81 = v103;
  LODWORD(dwBytes) = v101 | 0x10000000;
  if ( v101 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v102, v102, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v104 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v106 | v104;
  LODWORD(dwBytes) = v106 | v104;
  if ( (v106 | v104) < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v105, v105, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v107 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v79 = v108 | v107;
  LODWORD(dwBytes) = v108 | v107;
  if ( (v108 | v107) < 0 )
  {
    goto LABEL_590;
  }
  uAddend[1] = uAugend;
  v109 = uAugend;
  v110 = GetProcessHeap();
  v111 = HeapAlloc(v110, 8u, v109);
  if ( !v111 )
  {
LABEL_588:
    v79 = -1073741801;
    goto LABEL_589;
  }
  LODWORD(pullResult) = 0;
  v1333 = 0LL;
  uAddend[0] = 0;
  *(_QWORD *)&uAddend[2] = v111;
  v1312 = (ULONGLONG)v111;
  v1311 = v81;
  v1314 = v78;
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &pullResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  if ( v113 + 2 > (_DWORD *)((char *)v113 + uAddend[1]) )
  {
    goto LABEL_125;
  }
  v114 = (_DWORD *)pullResult;
  *v113 = 4;
  *v114 = 0;
  v115 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1333 = 0LL;
  if ( v78 )
  {
    if ( !v112 )
    {
      goto LABEL_529;
    }
  }
  else if ( v112 )
  {
    goto LABEL_529;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v116 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1323) = 0;
    if ( v115 )
    {
      do
      {
        v117 = *v116;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v117, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        LODWORD(dwBytes) = RtlULongLongAdd(v118, puResult[0], &ullAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v116 = (UINT *)ullAugend;
        LODWORD(v1323) = v1323 + 1;
      }
      while ( (unsigned int)v1323 < v119 );
      v1311 = v81;
      v1314 = v78;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v116, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)v121 + v120 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_125;
    }
    *v121 = v120;
    if ( v78 )
    {
      memcpy_0((void *)pullResult, v78, v120);
    }
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, v112, puResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
  }
  v122 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1333 = 0LL;
  if ( !v81 )
  {
    goto LABEL_529;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v123 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( v122 )
    {
      do
      {
        v124 = *v123;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v124, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v79 = RtlULongLongAdd(v125, puResult[0], &ullAugend);
        LODWORD(dwBytes) = v79;
        if ( v79 < 0 )
        {
          goto LABEL_590;
        }
        v123 = (UINT *)ullAugend;
      }
      while ( v127 + 1 < v126 );
      v1311 = v81;
      v1314 = v78;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v123, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)(v128 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_125;
    }
    *v128 = 8;
    memcpy_0((void *)pullResult, v81, 8uLL);
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 8u, puResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
  }
  v129 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1333 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v132 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1323) = 0;
    if ( v129 )
    {
      do
      {
        v133 = *v132;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v133, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        LODWORD(dwBytes) = RtlULongLongAdd(v134, puResult[0], &ullAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v132 = (UINT *)ullAugend;
        LODWORD(v1323) = v1323 + 1;
      }
      while ( (unsigned int)v1323 < v135 );
      v1311 = v81;
      v1314 = v78;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v132, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)(v136 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_125;
    }
    v137 = (_QWORD *)pullResult;
    v138 = v1338;
    *v136 = 8;
    *v137 = v138;
    v131 = uAddend[0] + 1;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 8u, puResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    v79 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    LODWORD(dwBytes) = v79;
    if ( v79 < 0 )
    {
      goto LABEL_590;
    }
    v131 = uAddend[0] + 1;
  }
  uAddend[0] = v131;
  ullAugend = 0LL;
  if ( StringCchLengthW(L"Cortana-AllowCortana-Enabled", v130, &ullAugend) < 0 )
  {
    v79 = -1073741762;
    goto LABEL_589;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  LODWORD(pullResult) = 0;
  v1333 = 0LL;
  if ( !(2 * (_DWORD)ullAugend) )
  {
    v79 = -1073741811;
LABEL_185:
    LODWORD(dwBytes) = v79;
    goto LABEL_186;
  }
  if ( *(_QWORD *)&uAddend[2] )
  {
    v140 = *(UINT **)&uAddend[2];
    v141 = 0;
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( v139 )
    {
      do
      {
        v142 = *v140;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v142, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v79 = RtlULongLongAdd(v143, puResult[0], &ullAugend);
        LODWORD(dwBytes) = v79;
        if ( v79 < 0 )
        {
          goto LABEL_590;
        }
        v140 = (UINT *)ullAugend;
      }
      while ( ++v141 < v144 );
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v140, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)v145 + v146 + 4 <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v147 = (void *)pullResult;
      *v145 = v146;
      memcpy_0(v147, L"Cortana-AllowCortana-Enabled", (unsigned int)v146);
      v139 = ++uAddend[0];
      goto LABEL_186;
    }
    v79 = -1073741789;
    goto LABEL_185;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(4u, 2 * ullAugend, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  v139 = uAddend[0] + 1;
  LODWORD(dwBytes) = 0;
  ++uAddend[0];
  v79 = 0;
LABEL_186:
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  LODWORD(pullResult) = 0;
  v1333 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v149 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1323) = 0;
    if ( v139 )
    {
      do
      {
        v150 = *v149;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v150, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        LODWORD(dwBytes) = RtlULongLongAdd(v151, puResult[0], &ullAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v149 = (UINT *)ullAugend;
        LODWORD(v1323) = v1323 + 1;
      }
      while ( (unsigned int)v1323 < v152 );
      v1311 = v81;
      v1314 = v78;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v149, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)(v153 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_125;
    }
    v154 = (_DWORD *)pullResult;
    v155 = v1339;
    *v153 = v148;
    *v154 = v155;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
  }
  v156 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1333 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v158 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    LODWORD(v1323) = 0;
    if ( v156 )
    {
      do
      {
        v159 = *v158;
        puResult[0] = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, v159, puResult);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        LODWORD(dwBytes) = RtlULongLongAdd(v160, puResult[0], &ullAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_590;
        }
        v158 = (UINT *)ullAugend;
        LODWORD(v1323) = v1323 + 1;
      }
      while ( (unsigned int)v1323 < v161 );
      v1311 = v81;
      v1314 = v78;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &pullResult);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_590;
    }
    if ( (unsigned __int64)(v163 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v164 = (_DWORD *)pullResult;
      *v163 = v162;
      v157 = v162;
      *v164 = v162;
      ++uAddend[0];
      goto LABEL_211;
    }
LABEL_125:
    v79 = -1073741789;
LABEL_589:
    LODWORD(dwBytes) = v79;
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v148, v148, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  ++uAddend[0];
LABEL_211:
  puResult[0] = 0;
  v79 = RtlUIntAdd(v157, v157, puResult);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  uAugend = puResult[0];
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v165, 8u, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(v166, puResult[0], &uAugend);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v167, v167, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v168, v168, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v169, v169, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v170, v170, puResult);
  v79 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_590;
  }
  v79 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  v1329[0] = uAugend;
  v1312 = 0LL;
  v1319 = 0LL;
  v171 = 0LL;
  LODWORD(v1323) = 0;
  v1322 = 0LL;
  v1321 = 0LL;
  ullAddend = 0LL;
  v1315 = 0LL;
  lpMem = (LPVOID)__rdtsc();
  v1342 = 8;
  v174 = RtlUIntAdd(8u, uAddend[1], &v1342);
  if ( v174 < 0 )
  {
LABEL_230:
    v79 = v174 | 0x10000000;
    LODWORD(dwBytes) = v79;
    if ( v79 < 0 )
    {
LABEL_307:
      v276 = ullAddend;
      goto LABEL_308;
    }
    *(_QWORD *)v1320 = v173;
    if ( !v171 )
    {
      v79 = -805306355;
      goto LABEL_589;
    }
    v184 = v172;
    ullAugend = v172;
    if ( !v172
      || (dwBytes = v172 + 8LL, v185 = MemoryAlloc(dwBytes), v186 = 0, Src = v185, (v187 = (ULONGLONG)v185) == 0) )
    {
      v276 = ullAddend;
      v79 = -805306367;
      LODWORD(dwBytes) = -805306367;
      goto LABEL_309;
    }
    v188 = 0;
    v189 = 0LL;
    LOBYTE(v1305) = 0;
    if ( v184 )
    {
      do
      {
        v188 ^= v171[v189++];
      }
      while ( v189 < v184 );
      LOBYTE(v1305) = v188;
    }
    v190 = ullAugend;
    v191 = v187;
    j = v187;
    v192 = -1;
    v1310 = 0xC81ECB17B1B54A58uLL;
    v1316[0] = 0;
    v193 = v171;
    uAugend = 0;
    v194 = 0;
    v195 = ullAugend & 7;
    if ( (ullAugend & 7) != 0 )
    {
      v1316[0] = 0;
      uAugend = 0;
      v196 = 0;
      v197 = 56;
      do
      {
        v198 = *v193;
        if ( v186 >= 4 )
        {
          v199 = uAugend;
          v196 |= v198 << v197;
        }
        else
        {
          v199 = (v198 << (v197 - 32)) | uAugend;
          uAugend = v199;
        }
        ++v193;
        ++v186;
        v197 -= 8;
      }
      while ( (int)v186 < v195 );
      v190 = ullAugend;
      v1316[0] = v196;
      v1312 = (ULONGLONG)v171;
      v1311 = v81;
      v1314 = v78;
      v1318[0] = 0;
      v194 = v199 ^ 0xB17A307A;
      v200 = v196 ^ 0x42F6B18D;
      v201 = v199 ^ 0xB17A307A;
      v202 = v200;
      if ( (ullAugend & 7) != 0 )
      {
        v203 = (_BYTE *)j;
        do
        {
          if ( v1318[0] >= 4 )
          {
            v202 = __ROR4__(v202, 24);
            v204 = v202;
          }
          else
          {
            v201 = __ROR4__(v201, 24);
            v204 = v201;
          }
          ++v1318[0];
          v205 = (ULONGLONG)(v203 + 1);
          *v203++ = v204;
        }
        while ( (int)v1318[0] < v195 );
        v191 = v205;
        j = v205;
        v188 = v1305;
      }
      else
      {
        v191 = j;
      }
      if ( (unsigned int)v195 <= 4 )
      {
        v192 = 0;
        if ( (unsigned int)v195 >= 4 )
        {
          goto LABEL_259;
        }
        v194 = v194 >> (8 * (4 - v195)) << (8 * (4 - v195));
      }
      else
      {
        v192 = v200 >> (8 * (8 - v195)) << (8 * (8 - v195));
      }
      v191 = j;
    }
LABEL_259:
    lpMem = (LPVOID)(v190 >> 3);
    if ( v190 >> 3 )
    {
      v206 = HIDWORD(v1310);
      v207 = v193 + 2;
      v208 = WORD1(v1310);
      v209 = (char *)lpMem;
      v210 = uAugend;
      v1318[0] = WORD2(v1310);
      v1328[0] = HIWORD(v1310);
      v211 = v1316[0];
      puResult[0] = WORD1(v1310);
      pcchLength = v191 + 7;
      do
      {
        v212 = v207[1] | ((*v207 | ((*(v207 - 1) | (*(v207 - 2) << 8)) << 8)) << 8);
        v213 = v207[5] | ((v207[4] | ((v207[3] | (v207[2] << 8)) << 8)) << 8);
        lpMem = v207 + 8;
        v214 = v213 ^ v192;
        v215 = v212 ^ v194 ^ v206 ^ (v214 - 19032);
        v216 = v214 ^ (__ROR4__(v215, 7) + v208 * __ROR4__(v215 ^ v206, 15));
        v217 = v215 ^ (v1318[0] * __ROR4__(v216 - 1313519016, 9) - __ROR4__(v216, 10));
        v218 = v216 ^ (__ROR4__(v217, 27) + HIWORD(v1310) * __ROR4__(v217 ^ v1318[0], 28));
        v219 = v217 ^ (HIDWORD(v1310) - (v218 ^ 0xB1B54A58));
        v220 = v218 ^ (WORD1(v1310) * (v219 - 19032) - (v219 >> 6));
        v221 = v219 ^ (19032 * (v1318[0] ^ __ROR4__(v220, 15)));
        v222 = v220 ^ (v1318[0] * (HIWORD(v1310) + __ROR4__(~v221, 3)));
        v223 = v221 ^ (v222 - HIDWORD(v1310) - 19032);
        v224 = v222 ^ (puResult[0] * (v223 ^ HIWORD(v1310))) ^ __ROR4__(v223, 10);
        v225 = v223 ^ __ROR4__(v224, 3) ^ (v1318[0] * __ROR4__(v224 ^ 0x4A58, 26));
        v226 = v224 ^ (19032 * (__ROR4__(v225, 15) - HIWORD(v1310)));
        v227 = v225 ^ ((v226 ^ (v226 >> 14)) >> 1) ^ (19032 * (v1328[0] ^ v226)) ^ (19032
                                                                                  * ((8 * (v226 - v1318[0])) | ((v226 - v1318[0]) >> 29)));
        v228 = v226 ^ (WORD1(v1310) * (v227 - v1318[0]) - (v227 >> 13));
        v229 = v227 ^ __ROR4__(v228, 11) ^ (v1318[0] * __ROR4__(-1313519016 - v228, 9));
        v230 = v228 ^ (v229 - HIWORD(v1310) + 1313519016);
        v231 = v229 ^ (19032 * (v230 ^ WORD1(v1310)) - __ROR4__(v230, 7));
        v232 = v230 ^ (WORD1(v1310) * __ROR4__(HIWORD(v1310) ^ v231, 28) - __ROR4__(v231, 16));
        v233 = v231 ^ (__ROR4__(v232, 4) + v1318[0] * __ROR4__(-1313519016 - v232, 10));
        v234 = v232 ^ __ROR4__(v233, 9) ^ (HIWORD(v1310) * __ROR4__(v233 + 1313519016, 4));
        v235 = v233 ^ (19032 * __ROR4__(v234 ^ HIDWORD(v1310), 24) - __ROR4__(v234, 30));
        v206 = HIDWORD(v1310);
        v236 = v234 ^ (WORD1(v1310) * __ROR4__(HIDWORD(v1310) - v235, 11) - __ROR4__(v235, 12));
        v237 = v235 ^ (v236 >> 8) ^ (v1318[0] * (WORD1(v1310) ^ v236)) ^ HIDWORD(v1310) ^ 0xB1B54A58;
        v238 = (_BYTE *)pcchLength;
        v194 = v210 ^ v235 ^ (v236 >> 8) ^ (v1318[0] * (WORD1(v1310) ^ v236));
        v239 = v236 ^ v237;
        v208 = WORD1(v1310);
        v192 = v211 ^ v239;
        v210 = v212;
        *(_BYTE *)(pcchLength - 4) = v194;
        v211 = v213;
        *v238 = v192;
        *(v238 - 5) = __ROR4__(v194, 8);
        *(v238 - 1) = __ROR4__(v192, 8);
        *(v238 - 6) = __ROR4__(v194, 16);
        *(v238 - 2) = __ROR4__(v192, 16);
        *(v238 - 7) = __ROR4__(v194, 24);
        *(v238 - 3) = __ROR4__(v192, 24);
        pcchLength = (size_t)(v238 + 8);
        v207 = (unsigned __int8 *)lpMem;
        --v209;
      }
      while ( v209 );
      v188 = v1305;
      v78 = v1314;
      v81 = v1311;
      v171 = (unsigned __int8 *)v1312;
      v190 = ullAugend;
    }
    *(_QWORD *)((char *)Src + v190) = v188;
    v240 = GetProcessHeap();
    v1312 = (ULONGLONG)HeapAlloc(v240, 8u, 0x30uLL);
    v241 = v1312;
    if ( v1312 )
    {
      *(_DWORD *)v1312 = dwBytes;
      v242 = GetProcessHeap();
      v243 = HeapAlloc(v242, 8u, (unsigned int)dwBytes);
      if ( v243 )
      {
        *(_QWORD *)(v241 + 8) = v243;
        memcpy_0(v243, Src, (unsigned int)dwBytes);
        *(_DWORD *)(v241 + 16) = 160;
        v245 = GetProcessHeap();
        v246 = HeapAlloc(v245, 8u, 0xA0uLL);
        if ( v246 )
        {
          *(_QWORD *)(v241 + 24) = v246;
          *v246 = xmmword_18092B7D0[0];
          v246[1] = xmmword_18092B7D0[1];
          v246[2] = xmmword_18092B7D0[2];
          v246[3] = xmmword_18092B7D0[3];
          v246[4] = xmmword_18092B7D0[4];
          v246[5] = xmmword_18092B7D0[5];
          v246[6] = xmmword_18092B7D0[6];
          v246[7] = xmmword_18092B7D0[7];
          v246[8] = xmmword_18092B7D0[8];
          v246[9] = xmmword_18092B7D0[9];
          *(_DWORD *)(v241 + 32) = 8;
          v247 = GetProcessHeap();
          v248 = HeapAlloc(v247, 8u, 8uLL);
          if ( v248 )
          {
            *(_QWORD *)(v241 + 40) = v248;
            *v248 = qword_18092B920;
            v254 = v241;
            v249 = 0;
            v1315 = v254;
            *(_QWORD *)v1320 = 0LL;
            goto LABEL_278;
          }
        }
        v244 = (LPVOID *)v1312;
      }
      else
      {
        v244 = (LPVOID *)v241;
      }
      v249 = -1073741801;
      lpMem = v244[1];
      if ( lpMem )
      {
        v250 = GetProcessHeap();
        HeapFree(v250, 0, lpMem);
        v244 = (LPVOID *)v1312;
        *(_QWORD *)(v1312 + 8) = 0LL;
      }
      lpMem = v244[3];
      if ( lpMem )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, lpMem);
        v244 = (LPVOID *)v1312;
        *(_QWORD *)(v1312 + 24) = 0LL;
      }
      lpMem = v244[5];
      if ( lpMem )
      {
        v252 = GetProcessHeap();
        HeapFree(v252, 0, lpMem);
        *(_QWORD *)(v1312 + 40) = 0LL;
      }
      v253 = GetProcessHeap();
      HeapFree(v253, 0, (LPVOID)v1312);
    }
    else
    {
      v249 = -1073741801;
    }
LABEL_278:
    ullAugend = (ULONGLONG)v78;
    v255 = v81;
    j = (ULONGLONG)v81;
    v256 = (unsigned int *)v1315;
    v1312 = (ULONGLONG)v171;
    v257 = GetProcessHeap();
    HeapFree(v257, 0, Src);
    v258 = *(_QWORD *)v1320;
    if ( *(_QWORD *)v1320 )
    {
      lpMem = *(LPVOID *)(*(_QWORD *)v1320 + 8LL);
      if ( lpMem )
      {
        v259 = GetProcessHeap();
        HeapFree(v259, 0, lpMem);
        *(_QWORD *)(v258 + 8) = 0LL;
      }
      lpMem = *(LPVOID *)(v258 + 24);
      if ( lpMem )
      {
        v260 = GetProcessHeap();
        HeapFree(v260, 0, lpMem);
        *(_QWORD *)(v258 + 24) = 0LL;
      }
      lpMem = *(LPVOID *)(v258 + 40);
      if ( lpMem )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, lpMem);
        *(_QWORD *)(v258 + 40) = 0LL;
      }
      v262 = GetProcessHeap();
      HeapFree(v262, 0, (LPVOID)v258);
      v1315 = (ULONGLONG)v256;
    }
    v79 = v249 | 0x10000000;
    v171 = (unsigned __int8 *)v1312;
    v1311 = v255;
    v78 = (void *)ullAugend;
    LODWORD(dwBytes) = v79;
    if ( v79 < 0 )
    {
      goto LABEL_307;
    }
    v263 = *v256;
    v1361 = 0;
    uAugend = 4;
    v265 = RtlUIntAdd(4u, v263, &uAugend);
    if ( v265 >= 0 )
    {
      v265 = RtlUIntAdd(uAugend, 4u, &uAugend);
      if ( v265 >= 0 )
      {
        v265 = RtlUIntAdd(uAugend, v256[4], &uAugend);
        if ( v265 >= 0 )
        {
          v265 = RtlUIntAdd(uAugend, 4u, &uAugend);
          if ( v265 >= 0 )
          {
            v265 = RtlUIntAdd(uAugend, v256[8], &uAugend);
            if ( v265 >= 0 )
            {
              v1361 = uAugend;
              v266 = uAugend;
              v267 = GetProcessHeap();
              v268 = HeapAlloc(v267, 8u, v266);
              v269 = v268;
              if ( !v268 )
              {
                v79 = -805306345;
                v171 = (unsigned __int8 *)v1312;
                v78 = (void *)ullAugend;
                LODWORD(dwBytes) = -805306345;
                v1311 = (LPVOID)j;
                goto LABEL_307;
              }
              v1310 = (ULONGLONG)v268;
              *v268 = *v256;
              v265 = RtlULongLongAdd((ULONGLONG)v268, 4uLL, &v1310);
              if ( v265 < 0 )
              {
                goto LABEL_302;
              }
              memcpy_0((void *)v1310, *((const void **)v256 + 1), *v256);
              v265 = RtlULongLongAdd(v1310, *v256, &v1310);
              if ( v265 < 0 )
              {
                goto LABEL_302;
              }
              v270 = v1310;
              *(_DWORD *)v1310 = v256[4];
              v265 = RtlULongLongAdd(v270, 4uLL, &v1310);
              if ( v265 < 0
                || (memcpy_0((void *)v1310, *((const void **)v256 + 3), v256[4]),
                    v265 = RtlULongLongAdd(v1310, v256[4], &v1310),
                    v265 < 0)
                || (v271 = v1310, *(_DWORD *)v1310 = v256[8], v265 = RtlULongLongAdd(v271, 4uLL, &v1310), v265 < 0)
                || (memcpy_0((void *)v1310, *((const void **)v256 + 5), v256[8]),
                    v265 = RtlULongLongAdd(v1310, v256[8], &v1310),
                    v265 < 0) )
              {
LABEL_302:
                v272 = GetProcessHeap();
                HeapFree(v272, 0, v269);
                v264 = ullAugend;
              }
              else
              {
                v264 = ullAugend;
                LODWORD(v1323) = v1361;
                v1319 = v269;
              }
            }
          }
        }
      }
    }
    v79 = v265 | 0x10000000;
    v171 = (unsigned __int8 *)v1312;
    v78 = (void *)v264;
    LODWORD(dwBytes) = v79;
    v1311 = (LPVOID)j;
    if ( v79 < 0 )
    {
      goto LABEL_307;
    }
    LODWORD(v1314) = 0;
    v1352 = 8;
    v273 = RtlUIntAdd(8u, v1329[0], &v1352);
    v79 = v273 | 0x10000000;
    LODWORD(dwBytes) = v273 | 0x10000000;
    v1311 = v274;
    if ( v273 < 0 )
    {
      goto LABEL_307;
    }
    v275 = (v1352 + 7) & 0xFFFFFFF8;
    if ( v275 < v1352 )
    {
      v79 = -1073741675;
      v1311 = v274;
      LODWORD(dwBytes) = -1073741675;
      goto LABEL_307;
    }
    v1357 = (v1352 + 7) & 0xFFFFFFF8;
    LODWORD(dwBytes) = RtlUIntAdd(v275, 8u, &v1357);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
      {
        v294 = *(_QWORD *)&uAddend[2];
        puResult[0] = 0;
        v1311 = (LPVOID)j;
        v1310 = *(_QWORD *)&uAddend[2];
        do
        {
          v79 = RtlULongLongAdd(v294, 4uLL, &v1310);
          LODWORD(dwBytes) = v79;
          if ( v79 < 0 )
          {
            goto LABEL_409;
          }
          v296 = RtlULongLongAdd(v1310, v295, &v1310);
          v297 = 0LL;
          LODWORD(dwBytes) = v296;
          v79 = v296;
          if ( v296 < 0 )
          {
            goto LABEL_395;
          }
          v294 = v1310;
          ++puResult[0];
        }
        while ( !puResult[0] );
        v1328[0] = *(_DWORD *)v1310;
        LODWORD(dwBytes) = RtlULongLongAdd(v1310, 4uLL, &v1310);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_395;
        }
        if ( uAddend[0] <= 2 )
        {
          v79 = -1073741811;
LABEL_394:
          LODWORD(dwBytes) = v79;
LABEL_395:
          v276 = v297;
          goto LABEL_308;
        }
        v300 = *(UINT **)&uAddend[2];
        j = *(_QWORD *)&uAddend[2];
        do
        {
          puResult[0] = *v300;
          ullAugend = v299;
          *(_QWORD *)v1329 = v78;
          v1310 = v298;
          *(_QWORD *)v1318 = v171;
          *(_QWORD *)v1320 = v256;
          v79 = RtlULongLongAdd((ULONGLONG)v300, 4uLL, &j);
          LODWORD(dwBytes) = v79;
          if ( v79 < 0 )
          {
            goto LABEL_409;
          }
          v79 = RtlULongLongAdd(j, puResult[0], &j);
          LODWORD(dwBytes) = v79;
          if ( v79 < 0 )
          {
            goto LABEL_409;
          }
          v300 = (UINT *)j;
        }
        while ( (unsigned int)(v301 + 1) < 2 );
        v276 = 0LL;
        LODWORD(dwBytes) = RtlULongLongAdd(j, 4uLL, &j);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_308;
        }
        uAugend = v302;
        LODWORD(dwBytes) = RtlUIntAdd(v302, v1357, &uAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
          goto LABEL_360;
        }
        LODWORD(dwBytes) = RtlUIntAdd(uAugend, v303, &uAugend);
        v79 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL
          || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, v1328[0], &uAugend), v79 = dwBytes, (dwBytes & 0x80000000) != 0LL)
          || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, v304, &uAugend), v79 = dwBytes, (dwBytes & 0x80000000) != 0LL)
          || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, v305, &uAugend), v79 = dwBytes, (dwBytes & 0x80000000) != 0LL) )
        {
LABEL_360:
          if ( v79 < 0 )
          {
            goto LABEL_307;
          }
          v306 = (unsigned int)v1314;
        }
        else
        {
          v306 = uAugend;
        }
        if ( v306 > 0x400000 )
        {
          v79 = -2147418113;
LABEL_364:
          LODWORD(dwBytes) = v79;
          goto LABEL_308;
        }
        v307 = v306;
        v308 = GetProcessHeap();
        v309 = 0LL;
        v1322 = (ULONGLONG)HeapAlloc(v308, 8u, v307);
        if ( !v1322 )
        {
          v171 = *(unsigned __int8 **)v1318;
          v79 = -805306345;
          v1322 = 0LL;
          v78 = *(void **)v1329;
          LODWORD(dwBytes) = -805306345;
          v1315 = *(_QWORD *)v1320;
          v1311 = (LPVOID)v1310;
          v1319 = (LPVOID)ullAugend;
          goto LABEL_308;
        }
        v310 = (void *)ullAugend;
        phModule = 0LL;
        v1368 = 0LL;
        v1369 = 0LL;
        if ( !ullAugend )
        {
          v79 = -2147024809;
LABEL_368:
          v1315 = *(_QWORD *)v1320;
LABEL_369:
          v171 = *(unsigned __int8 **)v1318;
          v78 = *(void **)v1329;
          v1311 = (LPVOID)v1310;
LABEL_370:
          LODWORD(dwBytes) = v79;
          v1319 = v310;
          goto LABEL_307;
        }
        LODWORD(v1369) = v1323;
        *(_QWORD *)&v1368 = ullAugend;
        *((_QWORD *)&v1368 + 1) = v1322;
        *(_QWORD *)((char *)&v1369 + 4) = v307;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (v312 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v313 = v312(134LL, &v1368);
          uAugend = v307;
          v79 = v313 | 0x10000000;
          LODWORD(dwBytes) = v313 | 0x10000000;
          if ( v313 >= 0 )
          {
            v314 = DWORD1(v1369);
            v315 = *(_QWORD *)v1320;
            v316 = *(_QWORD *)v1318;
            v317 = (void *)v1310;
            v318 = *(void **)v1329;
LABEL_383:
            LODWORD(dwBytes) = 0;
            v1312 = v1322;
            if ( v314 < 4 )
            {
              v79 = -805306306;
              v1315 = v315;
              LODWORD(dwBytes) = -805306306;
              v171 = (unsigned __int8 *)v316;
              v1311 = v317;
              v78 = v318;
              v1319 = v310;
LABEL_385:
              v276 = 0LL;
              goto LABEL_308;
            }
            v319 = *(unsigned int *)v1322;
            puResult[0] = *(_DWORD *)v1322;
            v320 = RtlULongLongAdd(v1322, 4uLL, &v1312);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            v320 = RtlUIntAdd(0, 4u, (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            if ( v322 - (int)dwBytes < (unsigned int)v319 )
            {
              v79 = -805306306;
              v171 = *(unsigned __int8 **)v1318;
              v78 = *(void **)v1329;
              v1319 = v310;
              v276 = v321;
              LODWORD(dwBytes) = -805306306;
              v1311 = (LPVOID)v1310;
              v1315 = v323;
              goto LABEL_308;
            }
            pcchLength = v1312;
            v320 = RtlULongLongAdd(v1312, v319, &v1312);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            v320 = RtlUIntAdd(dwBytes, v319, (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            if ( (unsigned int)(v324 - dwBytes) < 4 )
            {
              v79 = -805306306;
              v171 = *(unsigned __int8 **)v1318;
              v78 = *(void **)v1329;
              v1311 = (LPVOID)v1310;
              v1315 = v325;
              v1319 = v310;
              goto LABEL_394;
            }
            LODWORD(v1323) = *(_DWORD *)v1312;
            v320 = RtlULongLongAdd(v1312, 4uLL, &v1312);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            v320 = RtlUIntAdd(dwBytes, 4u, (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            if ( v326 - (int)dwBytes < (unsigned int)v328 )
            {
LABEL_399:
              v79 = -805306306;
              v1315 = v327;
              goto LABEL_369;
            }
            Size = v1312;
            v320 = RtlULongLongAdd(v1312, v328, &v1312);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            v320 = RtlUIntAdd(dwBytes, v329, (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            if ( (unsigned int)(v330 - dwBytes) < 4 )
            {
              goto LABEL_399;
            }
            v1316[0] = *(_DWORD *)v1312;
            v320 = RtlULongLongAdd(v1312, 4uLL, &v1312);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            v320 = RtlUIntAdd(dwBytes, 4u, (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
              goto LABEL_434;
            }
            if ( (unsigned int)(v331 - dwBytes) < v1316[0] )
            {
              goto LABEL_399;
            }
            v320 = RtlUIntAdd(dwBytes, v1316[0], (UINT *)&dwBytes);
            if ( v320 < 0 )
            {
LABEL_434:
              v79 = v320 | 0x10000000;
              v171 = *(unsigned __int8 **)v1318;
              LODWORD(dwBytes) = v79;
              v78 = *(void **)v1329;
              v1315 = *(_QWORD *)v1320;
              v1311 = (LPVOID)v1310;
              v1319 = v310;
              if ( v79 < 0 )
              {
                goto LABEL_307;
              }
              v352 = v1321;
              if ( !v1321 || (v1335 = *((_QWORD *)v1321 + 1)) == 0 || !*(_DWORD *)v1321 )
              {
                v79 = -805306355;
                v1315 = *(_QWORD *)v1320;
                v171 = *(unsigned __int8 **)v1318;
                v1311 = (LPVOID)v1310;
                goto LABEL_370;
              }
              j = *(unsigned int *)v1321 - 8LL;
              v360 = MemoryAlloc(j);
              v361 = *(_QWORD *)v1320;
              v362 = v360;
              v363 = v78;
              v171 = *(unsigned __int8 **)v1318;
              v1319 = v310;
              v276 = 0LL;
              Size = (ULONGLONG)v360;
              v1315 = *(_QWORD *)v1320;
              v1311 = (LPVOID)v1310;
              if ( !v360 )
              {
LABEL_477:
                v79 = -805306367;
                goto LABEL_364;
              }
              v364 = 0;
              *(_QWORD *)v1328 = v1335;
              v1311 = (LPVOID)v1310;
              Src = (void *)(j & 7);
              v365 = (void *)v1310;
              v1319 = (LPVOID)ullAugend;
              LOBYTE(v1305) = 0;
              ullAddend = 0x7F1137FAB69605ELL;
              pcchLength = (size_t)v362;
              v1320[0] = 0;
              v1315 = v361;
              v1312 = *(_QWORD *)v1318;
              if ( (j & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                v1316[0] = 0;
                v366 = v361;
                v1314 = v78;
                if ( (_DWORD)Src )
                {
                  v367 = 56;
                  v368 = *(UINT **)v1328;
                  v1319 = (LPVOID)ullAugend;
                  do
                  {
                    v78 = v363;
                    v1314 = v363;
                    v171 = *(unsigned __int8 **)v1318;
                    v1315 = v361;
                    v366 = v361;
                    v369 = *(unsigned __int8 *)v368;
                    v1311 = (LPVOID)v1310;
                    v1312 = *(_QWORD *)v1318;
                    if ( v1316[0] >= 4 )
                    {
                      LODWORD(dwBytes) = (v369 << v367) | dwBytes;
                    }
                    else
                    {
                      v1320[0] |= v369 << (v367 - 32);
                    }
                    v368 = (UINT *)((char *)v368 + 1);
                    ++v1316[0];
                    v367 -= 8;
                    v361 = v366;
                  }
                  while ( (int)v1316[0] < (int)Src );
                  v364 = v1305;
                  *(_QWORD *)v1328 = v368;
                  v362 = (_DWORD *)Size;
                  v365 = (void *)v1310;
                  v1321 = v352;
                }
                v370 = v1320[0] ^ 0x92F65A5;
                v1318[0] = 0;
                v371 = dwBytes ^ 0x699A899C;
                v372 = (unsigned int)Src;
                v373 = v1320[0] ^ 0x92F65A5;
                if ( (_DWORD)Src )
                {
                  v374 = dwBytes ^ 0x699A899C;
                  v375 = v362;
                  do
                  {
                    if ( v1318[0] >= 4 )
                    {
                      v374 = __ROR4__(v374, 24);
                      v376 = v374;
                    }
                    else
                    {
                      v373 = __ROR4__(v373, 24);
                      v376 = v373;
                    }
                    ++v1318[0];
                    v377 = (size_t)(v375 + 1);
                    *v375++ = v376;
                  }
                  while ( (int)v1318[0] < (int)v372 );
                  v352 = v1321;
                  pcchLength = v377;
                  v364 = v1305;
                }
                if ( v372 <= 4 )
                {
                  v378 = 0;
                  if ( v372 < 4 )
                  {
                    v370 = v370 >> (8 * (4 - v372)) << (8 * (4 - v372));
                  }
                }
                else
                {
                  v378 = v371 >> (8 * (8 - v372)) << (8 * (8 - v372));
                }
              }
              else
              {
                LODWORD(v1323) = 0;
                v378 = 0;
                puResult[0] = 0;
                v366 = v361;
                v370 = 0;
                LODWORD(dwBytes) = -1;
                v1314 = v78;
              }
              v379 = j;
              if ( j >> 3 )
              {
                v380 = HIDWORD(ullAddend);
                v381 = j >> 3;
                v382 = v1320[0];
                uAugend = 24670;
                v383 = WORD2(ullAddend);
                puResult[0] = HIDWORD(ullAddend) ^ 0xAB69605E;
                v1316[0] = WORD2(ullAddend);
                pcchLength += 7LL;
                v384 = (unsigned __int8 *)(*(_QWORD *)v1328 + 2LL);
                v385 = dwBytes;
                do
                {
                  v386 = v384[1] | ((*v384 | ((*(v384 - 1) | (*(v384 - 2) << 8)) << 8)) << 8);
                  v387 = v386 ^ v370;
                  v388 = v384[5] | ((v384[4] | ((v384[3] | (v384[2] << 8)) << 8)) << 8);
                  lpMem = v384 + 8;
                  v389 = v378 ^ v388 ^ v380 ^ v387 ^ 0xAB69605E;
                  v390 = v387 ^ (__ROR4__(v389, 22) + v383 * __ROR4__(v389 + 1419157410, 27));
                  v391 = v389 ^ (WORD1(ullAddend) * __ROR4__(v390 + v380, 9) - __ROR4__(v390, 30));
                  v392 = v390 ^ (uAugend * (v391 - v1316[0]) - (v391 >> 13));
                  v393 = v391 ^ (HIWORD(ullAddend) * __ROR4__(v392 ^ WORD1(ullAddend), 26) - __ROR4__(v392, 30));
                  v394 = v392 ^ (v380 - (v393 ^ 0xAB69605E));
                  v395 = v393 ^ (WORD1(ullAddend) * (v1316[0] ^ v394)) ^ __ROR4__(v394, 6);
                  v396 = v394 ^ (__ROR4__(v395, 30) + uAugend * __ROR4__(v395 + v380, 15));
                  v397 = v395 ^ (HIWORD(ullAddend) * __ROR4__(v396 + 1419157410, 14) - __ROR4__(v396, 24));
                  v398 = v396 ^ __ROR4__(v397, 10) ^ (v1316[0] * __ROR4__(v397 ^ 0xAB69605E, 12));
                  v399 = v397 ^ (v398 >> 10) ^ (WORD1(ullAddend) * (v398 ^ HIWORD(ullAddend)));
                  v400 = v398 ^ (HIWORD(ullAddend) * (uAugend + __ROR4__(~v399, 5)));
                  v383 = v1316[0];
                  v401 = v399 ^ (v400 - HIWORD(ullAddend)) ^ 0xAB69605E;
                  v402 = v400 ^ ((v401 >> 2) + v1316[0] * __ROR4__(v401 ^ HIWORD(ullAddend), 30));
                  v403 = v401 ^ (__ROR4__(v402, 25) + WORD1(ullAddend) * __ROR4__(v402 - v380, 6));
                  v404 = v402 ^ (uAugend * (v403 ^ v1316[0]) + __ROR4__(v403, 9));
                  v405 = v403 ^ (__ROR4__(v404, 25) + HIWORD(ullAddend) * __ROR4__(v404 ^ WORD1(ullAddend), 27));
                  v406 = v404 ^ v405 ^ puResult[0];
                  v407 = v405 ^ (v1316[0] * (__ROR4__(v406, 3) - WORD1(ullAddend)));
                  v408 = v406 ^ (uAugend * __ROR4__(v407 - v380, 1) - __ROR4__(v407, 6));
                  v409 = v407 ^ (__ROR4__(v408, 18) + HIWORD(ullAddend) * __ROR4__(v408 - 1419157410, 29));
                  v410 = v408 ^ (v1316[0] * __ROR4__(v409 - 1419157410, 17) - __ROR4__(v409, 14));
                  v411 = v385;
                  v385 = v388;
                  v412 = v409 ^ (v410 >> 3) ^ (WORD1(ullAddend) * (v410 ^ uAugend));
                  v378 = v412 ^ v411;
                  v413 = __ROR4__(v412 ^ v380, 28);
                  v414 = v412;
                  v415 = (_BYTE *)pcchLength;
                  v416 = v382 ^ __ROR4__(v414, 30) ^ (uAugend * v413);
                  v382 = v386;
                  v370 = v410 ^ v416;
                  *(_BYTE *)(pcchLength - 4) = v370;
                  *v415 = v378;
                  *(v415 - 5) = __ROR4__(v370, 8);
                  *(v415 - 1) = __ROR4__(v378, 8);
                  *(v415 - 6) = __ROR4__(v370, 16);
                  *(v415 - 2) = __ROR4__(v378, 16);
                  *(v415 - 7) = __ROR4__(v370, 24);
                  *(v415 - 3) = __ROR4__(v378, 24);
                  pcchLength = (size_t)(v415 + 8);
                  v384 = (unsigned __int8 *)lpMem;
                  --v381;
                }
                while ( v381 );
                v364 = v1305;
                v78 = v1314;
                v365 = v1311;
                v366 = v1315;
                v171 = (unsigned __int8 *)v1312;
                v352 = v1321;
                v362 = (_DWORD *)Size;
                v379 = j;
              }
              for ( i = 0LL; i < v379; ++i )
              {
                v364 ^= *((_BYTE *)v362 + i);
              }
              v418 = v352;
              v1310 = v1322;
              *(_QWORD *)puResult = v352;
              v1321 = v352;
              if ( v364 != *(_QWORD *)(v379 + v1335) )
              {
                MemoryFree(v362);
                v276 = 0LL;
                goto LABEL_477;
              }
              v1314 = v365;
              uAugend = 0;
              *(_QWORD *)v1328 = v362;
              if ( (unsigned int)j < 4 )
              {
                v1311 = v365;
LABEL_480:
                v1321 = v418;
LABEL_481:
                v419 = STATUS_DATA_ERROR;
                v1322 = v1310;
                v1315 = v366;
LABEL_482:
                v276 = (ULONGLONG)v362;
LABEL_525:
                v79 = v419 | 0x10000000;
                goto LABEL_364;
              }
              LODWORD(v1323) = *v362;
              v419 = RtlULongLongAdd((ULONGLONG)v362, 4uLL, (ULONGLONG *)v1328);
              v1315 = v366;
              v1321 = *(LPVOID *)puResult;
              v1322 = v1310;
              v1311 = v421;
              if ( v419 < 0 )
              {
                v276 = v420;
                goto LABEL_525;
              }
              v422 = RtlUIntAdd(0, 4u, &uAugend);
              v418 = *(void **)puResult;
              v419 = v422;
              v424 = v423;
              v1322 = v1310;
              v1321 = *(LPVOID *)puResult;
              v1315 = v366;
              v1311 = v423;
              if ( v422 < 0 )
              {
                goto LABEL_482;
              }
              if ( (unsigned int)j - uAugend < 4 )
              {
                goto LABEL_486;
              }
              v1320[0] = **(_DWORD **)v1328;
              v419 = RtlULongLongAdd(*(ULONGLONG *)v1328, 4uLL, (ULONGLONG *)v1328);
              v1315 = v366;
              v1321 = *(LPVOID *)puResult;
              v1322 = v1310;
              v1311 = v425;
              if ( v419 < 0 )
              {
                goto LABEL_482;
              }
              v426 = RtlUIntAdd(uAugend, 4u, &uAugend);
              v418 = *(void **)puResult;
              v419 = v426;
              v424 = v427;
              v1322 = v1310;
              v1321 = *(LPVOID *)puResult;
              v1315 = v366;
              v1311 = v427;
              if ( v426 < 0 )
              {
                goto LABEL_482;
              }
              if ( (unsigned int)j - uAugend < v1320[0] )
              {
LABEL_486:
                v1311 = v424;
                goto LABEL_480;
              }
              v419 = RtlUIntAdd(uAugend, v1320[0], &uAugend);
              v1321 = *(LPVOID *)puResult;
              v1322 = v1310;
              v1315 = v366;
              v1311 = v1314;
              if ( v419 < 0 )
              {
                goto LABEL_482;
              }
              if ( (unsigned __int64)v362 + (unsigned int)j < (unsigned __int64)v428 + *(_QWORD *)v1328
                || (unsigned __int64)v362 + (unsigned int)j - *(_QWORD *)v1328 - v428 >= 8 )
              {
                v171 = (unsigned __int8 *)v429;
                v1321 = *(LPVOID *)puResult;
                v1311 = v1314;
                goto LABEL_481;
              }
              v430 = v1310;
              j = 0LL;
              v419 = 0;
              pcchLength = 0LL;
              Size = 0LL;
              v1316[0] = 0;
              v1321 = *(LPVOID *)puResult;
              ullAddend = (ULONGLONG)v362;
              v1322 = v1310;
              v1315 = v366;
              v1312 = v429;
              v1311 = v1314;
              if ( *(_QWORD *)v1328 )
              {
                Src = *(void **)v1328;
                v419 = RtlULongLongAdd(*(ULONGLONG *)v1328, v1320[0], &j);
                v433 = 0;
                v1322 = v430;
                v171 = (unsigned __int8 *)v432;
                v1321 = *(LPVOID *)puResult;
                v1315 = v366;
                v1311 = v1314;
                if ( v419 < 0 )
                {
                  v276 = v431;
                  goto LABEL_520;
                }
                v434 = (ULONGLONG)Src;
                ullAddend = v431;
                v1321 = *(LPVOID *)puResult;
                v1322 = v1310;
                v1315 = v366;
                v1312 = v432;
                v1311 = v1314;
                if ( (unsigned __int64)Src < j )
                {
                  ullAddend = v431;
                  v1322 = v1310;
                  v435 = v1314;
                  v1321 = *(LPVOID *)puResult;
                  v1315 = v366;
                  v1311 = v1314;
                  while ( 1 )
                  {
                    v1335 = v366;
                    v276 = ullAddend;
                    ullAugend = ullAddend;
                    lpMem = v435;
                    v419 = RtlULongLongAdd(v434, 4uLL, &pcchLength);
                    if ( v419 < 0 )
                    {
                      goto LABEL_525;
                    }
                    if ( pcchLength > j )
                    {
                      v419 = STATUS_INVALID_PARAMETER;
                      goto LABEL_525;
                    }
                    v437 = *v436;
                    puResult[0] = 0;
                    v419 = RtlUIntAdd(4u, v437, puResult);
                    if ( v419 < 0 )
                    {
                      goto LABEL_525;
                    }
                    v419 = RtlULongLongAdd(v438, puResult[0], &Size);
                    ullAddend = v276;
                    v366 = v1335;
                    v1321 = v439;
                    v1322 = v440;
                    v1315 = v1335;
                    v1311 = lpMem;
                    if ( v419 < 0 )
                    {
                      v276 = ullAddend;
                      v433 = 0;
                      goto LABEL_520;
                    }
                    v434 = Size;
                    v441 = j;
                    Src = (void *)Size;
                    v1321 = v439;
                    v1322 = v440;
                    v1315 = v1335;
                    if ( Size > j )
                    {
                      v276 = ullAugend;
                      v419 = STATUS_INVALID_PARAMETER;
                      v1311 = lpMem;
                      goto LABEL_525;
                    }
                    ++v1316[0];
                    ullAddend = ullAugend;
                    v435 = lpMem;
                    v1311 = lpMem;
                    if ( Size >= j )
                    {
                      ullAddend = ullAugend;
                      v1321 = v439;
                      v1322 = v440;
                      v1315 = v1335;
                      v1312 = (ULONGLONG)v171;
                      v1311 = lpMem;
                      goto LABEL_507;
                    }
                  }
                }
                v441 = j;
LABEL_507:
                if ( v434 != v441 )
                {
                  v419 = STATUS_INVALID_PARAMETER;
LABEL_509:
                  v276 = ullAddend;
                  goto LABEL_525;
                }
              }
              v442 = v1320[0];
              if ( v1320[0] )
              {
                v443 = v1320[0];
                v444 = GetProcessHeap();
                v445 = HeapAlloc(v444, 8u, v443);
                if ( !v445 )
                {
                  v171 = (unsigned __int8 *)v1312;
                  v419 = STATUS_NO_MEMORY;
                  v1317 = 0LL;
                  v1332 = 0;
                  goto LABEL_509;
                }
                v442 = v1320[0];
                v419 = 0;
              }
              else
              {
                v445 = 0LL;
              }
              if ( *(_QWORD *)v1328 )
              {
                memcpy_0(v445, *(const void **)v1328, v442);
              }
              v433 = v1316[0];
              v276 = ullAddend;
              v1317 = (ULONGLONG)v445;
              v171 = (unsigned __int8 *)v1312;
              v1332 = v1316[0];
LABEL_520:
              if ( v419 >= 0 && (_DWORD)v1323 != v433 )
              {
                v419 = STATUS_DATA_ERROR;
              }
              goto LABEL_525;
            }
            if ( v332 != (_DWORD)dwBytes )
            {
              v79 = -805306306;
              v171 = *(unsigned __int8 **)v1318;
              v78 = *(void **)v1329;
              LODWORD(dwBytes) = -805306306;
              v1311 = (LPVOID)v1310;
              v1315 = v327;
              v1319 = v310;
LABEL_409:
              v276 = 0LL;
LABEL_308:
              if ( !v171 )
              {
LABEL_310:
                v278 = v1315;
                if ( v1315 )
                {
                  lpMem = *(LPVOID *)(v1315 + 8);
                  if ( lpMem )
                  {
                    v279 = GetProcessHeap();
                    HeapFree(v279, 0, lpMem);
                    *(_QWORD *)(v278 + 8) = 0LL;
                  }
                  lpMem = *(LPVOID *)(v278 + 24);
                  if ( lpMem )
                  {
                    v280 = GetProcessHeap();
                    HeapFree(v280, 0, lpMem);
                    *(_QWORD *)(v278 + 24) = 0LL;
                  }
                  lpMem = *(LPVOID *)(v278 + 40);
                  if ( lpMem )
                  {
                    v281 = GetProcessHeap();
                    HeapFree(v281, 0, lpMem);
                    *(_QWORD *)(v278 + 40) = 0LL;
                  }
                  v282 = GetProcessHeap();
                  HeapFree(v282, 0, (LPVOID)v278);
                }
                v283 = v1319;
                if ( v1319 )
                {
                  v284 = GetProcessHeap();
                  HeapFree(v284, 0, v283);
                }
                v285 = (void *)v1322;
                if ( v1322 )
                {
                  v286 = GetProcessHeap();
                  HeapFree(v286, 0, v285);
                }
                v287 = v1321;
                if ( v1321 )
                {
                  lpMem = (LPVOID)*((_QWORD *)v1321 + 1);
                  if ( lpMem )
                  {
                    v288 = GetProcessHeap();
                    HeapFree(v288, 0, lpMem);
                    *((_QWORD *)v287 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v287 + 3);
                  if ( lpMem )
                  {
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, lpMem);
                    *((_QWORD *)v287 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v287 + 5);
                  if ( lpMem )
                  {
                    v290 = GetProcessHeap();
                    HeapFree(v290, 0, lpMem);
                    *((_QWORD *)v287 + 5) = 0LL;
                  }
                  v291 = GetProcessHeap();
                  HeapFree(v291, 0, v287);
                }
                if ( v276 )
                {
                  v292 = GetProcessHeap();
                  HeapFree(v292, 0, (LPVOID)v276);
                }
                v81 = v1311;
                goto LABEL_333;
              }
LABEL_309:
              v277 = GetProcessHeap();
              HeapFree(v277, 0, v171);
              goto LABEL_310;
            }
            if ( (unsigned int)(v319 + v333 + v1316[0]) + 12LL != v332 )
            {
              goto LABEL_399;
            }
            v334 = GetProcessHeap();
            v335 = HeapAlloc(v334, 8u, 0x30uLL);
            if ( !v335 )
            {
              v1321 = 0LL;
              v79 = -805306345;
              goto LABEL_368;
            }
            v320 = 0;
            if ( pcchLength )
            {
              v336 = (void *)puResult[0];
              *(_DWORD *)v335 = puResult[0];
              v337 = (unsigned int)v336;
              lpMem = v336;
              v338 = GetProcessHeap();
              v339 = HeapAlloc(v338, 8u, v337);
              if ( !v339 )
              {
                goto LABEL_422;
              }
              *((_QWORD *)v335 + 1) = v339;
              v320 = 0;
              memcpy_0(v339, (const void *)pcchLength, (size_t)lpMem);
            }
            else
            {
              *(_DWORD *)v335 = 0;
              *((_QWORD *)v335 + 1) = 0LL;
            }
            if ( !Size )
            {
              *((_DWORD *)v335 + 4) = 0;
              *((_QWORD *)v335 + 3) = 0LL;
LABEL_420:
              if ( v1312 )
              {
                v344 = (void *)v1316[0];
                *((_DWORD *)v335 + 8) = v1316[0];
                v345 = (unsigned int)v344;
                lpMem = v344;
                v346 = GetProcessHeap();
                v347 = HeapAlloc(v346, 8u, v345);
                if ( !v347 )
                {
                  goto LABEL_422;
                }
                *((_QWORD *)v335 + 5) = v347;
                v320 = 0;
                memcpy_0(v347, (const void *)v1312, (size_t)lpMem);
              }
              else
              {
                *((_DWORD *)v335 + 8) = 0;
                *((_QWORD *)v335 + 5) = 0LL;
              }
              v309 = v335;
LABEL_432:
              if ( v320 < 0 )
              {
                v1321 = 0LL;
                if ( v309 )
                {
                  v353 = (void *)v309[1];
                  if ( v353 )
                  {
                    v354 = GetProcessHeap();
                    HeapFree(v354, 0, v353);
                    v309[1] = 0LL;
                  }
                  v355 = (void *)v309[3];
                  if ( v355 )
                  {
                    v356 = GetProcessHeap();
                    HeapFree(v356, 0, v355);
                    v309[3] = 0LL;
                  }
                  v357 = (void *)v309[5];
                  if ( v357 )
                  {
                    v358 = GetProcessHeap();
                    HeapFree(v358, 0, v357);
                    v309[5] = 0LL;
                  }
                  v359 = GetProcessHeap();
                  HeapFree(v359, 0, v309);
                  v1321 = 0LL;
                }
              }
              else
              {
                v1321 = v309;
              }
              goto LABEL_434;
            }
            v340 = (unsigned int)v1323;
            *((_DWORD *)v335 + 4) = v1323;
            v341 = v340;
            lpMem = (LPVOID)v340;
            v342 = GetProcessHeap();
            v343 = HeapAlloc(v342, 8u, v341);
            if ( v343 )
            {
              *((_QWORD *)v335 + 3) = v343;
              v320 = 0;
              memcpy_0(v343, (const void *)Size, (size_t)lpMem);
              goto LABEL_420;
            }
LABEL_422:
            v320 = STATUS_NO_MEMORY;
            lpMem = (LPVOID)*((_QWORD *)v335 + 1);
            if ( lpMem )
            {
              v348 = GetProcessHeap();
              HeapFree(v348, 0, lpMem);
              *((_QWORD *)v335 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v335 + 3);
            if ( lpMem )
            {
              v349 = GetProcessHeap();
              HeapFree(v349, 0, lpMem);
              *((_QWORD *)v335 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v335 + 5);
            if ( lpMem )
            {
              v350 = GetProcessHeap();
              HeapFree(v350, 0, lpMem);
              *((_QWORD *)v335 + 5) = 0LL;
            }
            v351 = GetProcessHeap();
            HeapFree(v351, 0, v335);
            goto LABEL_432;
          }
        }
        else
        {
          v311 = GetLastError();
          LODWORD(dwBytes) = v311;
          v79 = v311;
          if ( v311 > 0 )
          {
            v79 = (unsigned __int16)v311 | 0x80070000;
            LODWORD(dwBytes) = v79;
          }
          uAugend = v307;
          if ( v79 >= 0 )
          {
            v79 = -2147467259;
            uAugend = v307;
            LODWORD(dwBytes) = -2147467259;
          }
        }
        v1319 = v310;
        if ( v79 == -805306333 )
        {
          v79 = -2147024774;
          v171 = *(unsigned __int8 **)v1318;
          v78 = *(void **)v1329;
          LODWORD(dwBytes) = -2147024774;
          v1315 = *(_QWORD *)v1320;
          v1311 = (LPVOID)v1310;
          goto LABEL_307;
        }
        v315 = *(_QWORD *)v1320;
        v316 = *(_QWORD *)v1318;
        v317 = (void *)v1310;
        v171 = *(unsigned __int8 **)v1318;
        v318 = *(void **)v1329;
        v1315 = *(_QWORD *)v1320;
        v78 = *(void **)v1329;
        v1311 = (LPVOID)v1310;
        if ( v79 < 0 )
        {
          goto LABEL_385;
        }
        v314 = uAugend;
        v309 = 0LL;
        goto LABEL_383;
      }
      v79 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
    v1311 = (LPVOID)j;
    goto LABEL_307;
  }
  v175 = (v1342 + 7) & 0xFFFFFFF8;
  if ( v175 < v1342 )
  {
    v79 = -805306219;
    goto LABEL_589;
  }
  v1342 = (v1342 + 7) & 0xFFFFFFF8;
  v176 = v175;
  v177 = GetProcessHeap();
  v178 = (unsigned __int8 *)HeapAlloc(v177, 8u, v176);
  v171 = v178;
  if ( v178 )
  {
    ullAugend = (ULONGLONG)v178;
    *(_DWORD *)v178 = uAddend[0];
    v179 = RtlULongLongAdd((ULONGLONG)v178, 4uLL, &ullAugend);
    pcchLength = (size_t)v171;
    v174 = v179;
    if ( v179 < 0
      || (v181 = ullAugend,
          *(_DWORD *)ullAugend = uAddend[1],
          v182 = RtlULongLongAdd(v181, v180, &ullAugend),
          pcchLength = (size_t)v171,
          v174 = v182,
          v182 < 0) )
    {
      v183 = GetProcessHeap();
      HeapFree(v183, 0, (LPVOID)pcchLength);
      v171 = (unsigned __int8 *)v1312;
      v172 = v1312;
    }
    else
    {
      *(_QWORD *)&v171[v1342 - 8] = lpMem;
      memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
      v172 = v1342;
      v1312 = (ULONGLONG)v171;
    }
    v173 = 0LL;
    goto LABEL_230;
  }
  v79 = -805306345;
  LODWORD(dwBytes) = -805306345;
LABEL_333:
  if ( v79 < 0 )
  {
    goto LABEL_590;
  }
  v293 = v1332;
  if ( !v1332 )
  {
    goto LABEL_335;
  }
  if ( !v1317 )
  {
LABEL_529:
    v79 = -1073741811;
    goto LABEL_589;
  }
  pcchLength = v1317;
  v79 = RtlULongLongAdd(v1317, 4uLL, &pcchLength);
  LODWORD(dwBytes) = v79;
  if ( v79 < 0 )
  {
LABEL_535:
    v1317 = v446;
    goto LABEL_590;
  }
  v448 = (int *)pcchLength;
  if ( !*v447 )
  {
    v448 = 0LL;
  }
  if ( *v447 != 4 )
  {
    v79 = -1073741789;
    LODWORD(dwBytes) = -1073741789;
    goto LABEL_535;
  }
  v79 = *v448;
  LODWORD(dwBytes) = v79;
  if ( v79 == -805306333 )
  {
    v1316[0] = -2147024774;
  }
  else
  {
    v1316[0] = v79;
    if ( v79 != -2147024774 )
    {
      v1316[0] = v79;
      v1317 = v446;
      if ( v79 < 0 )
      {
        goto LABEL_590;
      }
    }
  }
  v1317 = v446;
  if ( v293 != 6 )
  {
LABEL_335:
    v79 = -1073425151;
    goto LABEL_589;
  }
  j = v446;
  while ( 1 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v446, 4uLL, &j);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      break;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(j, v449, &j);
    v79 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      break;
    }
    v446 = j;
    if ( v450 != -1 )
    {
      LODWORD(dwBytes) = RtlULongLongAdd(j, 4uLL, &j);
      v79 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        break;
      }
      v452 = (void **)j;
      if ( !v451 )
      {
        v452 = 0LL;
      }
      if ( v451 == 8 )
      {
        v453 = *v452;
        v454 = v1317;
        j = v1317;
        lpMem = v453;
        while ( 1 )
        {
          LODWORD(dwBytes) = RtlULongLongAdd(v454, 4uLL, &j);
          v79 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
          {
            goto LABEL_590;
          }
          LODWORD(dwBytes) = RtlULongLongAdd(j, v455, &j);
          v79 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
          {
            goto LABEL_590;
          }
          v454 = j;
          if ( (unsigned int)(v456 + 1) >= 2 )
          {
            LODWORD(dwBytes) = RtlULongLongAdd(j, 4uLL, &j);
            v79 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
            {
              goto LABEL_590;
            }
            v459 = (UINT *)j;
            if ( !v457 )
            {
              v459 = 0LL;
            }
            if ( v457 == 4 )
            {
              v460 = *v459;
              v461 = v458;
              j = v458;
              puResult[0] = v460;
              while ( 1 )
              {
                LODWORD(dwBytes) = RtlULongLongAdd(v461, 4uLL, &j);
                v79 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                {
                  goto LABEL_590;
                }
                LODWORD(dwBytes) = RtlULongLongAdd(j, v462, &j);
                v79 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                {
                  goto LABEL_590;
                }
                v461 = j;
                if ( (unsigned int)(v463 + 1) >= 3 )
                {
                  LODWORD(dwBytes) = RtlULongLongAdd(j, 4uLL, &j);
                  v79 = dwBytes;
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    v464 = (unsigned int *)v1317;
                    j = v1317;
                    while ( 1 )
                    {
                      v465 = *v464;
                      LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v464, 4uLL, &j);
                      v79 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                      {
                        break;
                      }
                      LODWORD(dwBytes) = RtlULongLongAdd(j, v465, &j);
                      v79 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                      {
                        break;
                      }
                      v464 = (unsigned int *)j;
                      if ( (unsigned int)(v466 + 1) >= 4 )
                      {
                        LODWORD(dwBytes) = RtlULongLongAdd(j, 4uLL, &j);
                        v79 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                        {
                          goto LABEL_590;
                        }
                        v468 = (int *)j;
                        if ( !v467 )
                        {
                          v468 = 0LL;
                        }
                        if ( v467 == 4 )
                        {
                          v469 = v1317;
                          v470 = *v468;
                          v471 = (unsigned int *)v1317;
                          j = v1317;
                          LODWORD(v1323) = v470;
                          while ( 1 )
                          {
                            v472 = *v471;
                            pcchLength = v469;
                            LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v471, 4uLL, &j);
                            v79 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                            {
                              goto LABEL_590;
                            }
                            LODWORD(dwBytes) = RtlULongLongAdd(j, v472, &j);
                            v79 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                            {
                              goto LABEL_590;
                            }
                            v471 = (unsigned int *)j;
                            if ( (unsigned int)(v473 + 1) >= 5 )
                            {
                              v79 = RtlULongLongAdd(j, 4uLL, &j);
                              LODWORD(dwBytes) = v79;
                              if ( v79 < 0 )
                              {
                                goto LABEL_589;
                              }
                              v477 = (int *)j;
                              if ( !v474 )
                              {
                                v477 = 0LL;
                              }
                              if ( v474 != 4 )
                              {
                                goto LABEL_125;
                              }
                              v478 = *v477;
                              if ( (LPVOID)v1338 != lpMem )
                              {
                                goto LABEL_335;
                              }
                              v1349 = puResult[0];
                              v1339 = v478;
                              if ( (unsigned int)v1323 > 4 || (unsigned int)v475 > 4 )
                              {
                                v79 = -2147024774;
                                goto LABEL_589;
                              }
                              memcpy_0((void *)lpModuleName, v476, v475);
                              v1317 = pcchLength;
                              v1349 = puResult[0];
                              v1339 = v478;
                              if ( v1316[0] )
                              {
                                v79 = v1316[0];
                                LODWORD(dwBytes) = v1316[0];
                                v1349 = puResult[0];
                                v1339 = v478;
                                v1317 = pcchLength;
                              }
                              goto LABEL_590;
                            }
                            v469 = v1317;
                          }
                        }
                        goto LABEL_125;
                      }
                    }
                  }
                  goto LABEL_590;
                }
              }
            }
            goto LABEL_125;
          }
        }
      }
      goto LABEL_125;
    }
  }
LABEL_590:
  v479 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v480 = GetProcessHeap();
    HeapFree(v480, 0, v479);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  v481 = (void *)v1317;
  if ( v1317 )
  {
    v482 = GetProcessHeap();
    HeapFree(v482, 0, v481);
  }
  if ( v78 )
  {
    v483 = GetProcessHeap();
    HeapFree(v483, 0, v78);
  }
  if ( v81 )
  {
    v484 = GetProcessHeap();
    HeapFree(v484, 0, v81);
  }
  v485 = 0LL;
  if ( v79 >= 0 )
  {
    if ( !v1339 )
    {
LABEL_1228:
      v80 = v1349;
      v1364 = v1360;
      v1360 = 0LL;
      goto LABEL_1567;
    }
    v1333 = 0LL;
    dword_18092E2E8 = v1339;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1199:
      SH<void *,SH_HANDLE>::Reset((void **)&v1333);
      v970 = 0LL;
      *(_OWORD *)v1337 = 0LL;
      v1332 = 0;
      v1315 = 0LL;
      v971 = GetProcessHeap();
      v972 = HeapAlloc(v971, 8u, 0xA0uLL);
      if ( !v972 )
      {
        v977 = 0LL;
        goto LABEL_1219;
      }
      *v972 = xmmword_18092B880[0];
      v972[1] = xmmword_18092B880[1];
      v972[2] = xmmword_18092B880[2];
      v972[3] = xmmword_18092B880[3];
      v972[4] = xmmword_18092B880[4];
      v972[5] = xmmword_18092B880[5];
      v972[6] = xmmword_18092B880[6];
      v972[7] = xmmword_18092B880[7];
      v972[8] = xmmword_18092B880[8];
      v972[9] = xmmword_18092B880[9];
      v973 = GetProcessHeap();
      v974 = HeapAlloc(v973, 8u, 8uLL);
      if ( !v974 )
      {
        v485 = 0LL;
        v977 = v972;
        goto LABEL_1219;
      }
      *v974 = qword_18092B870;
      lpModuleName = (LPCWSTR)__rdtsc();
      uAugend = 0;
      v1304 = 0;
      v975 = RtlUIntAdd(4u, 4u, &v1304);
      v485 = v976;
      v977 = v972;
      if ( v975 < 0 )
      {
        goto LABEL_1218;
      }
      if ( RtlUIntAdd(0, v1304, &uAugend) < 0 )
      {
        goto LABEL_1218;
      }
      v1304 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v1304) < 0 )
      {
        goto LABEL_1218;
      }
      v978 = RtlUIntAdd(uAugend, v1304, &uAugend);
      if ( (v979 | v978) < 0 )
      {
        goto LABEL_1218;
      }
      v1304 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1304) < 0 )
      {
        goto LABEL_1218;
      }
      v980 = RtlUIntAdd(uAugend, v1304, &uAugend);
      if ( (v981 | v980) < 0 )
      {
        goto LABEL_1218;
      }
      v1304 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1304) < 0 )
      {
        goto LABEL_1218;
      }
      v982 = RtlUIntAdd(uAugend, v1304, &uAugend);
      if ( (v983 | v982) < 0 )
      {
        goto LABEL_1218;
      }
      v1337[1] = uAugend;
      v984 = uAugend;
      v985 = GetProcessHeap();
      v986 = HeapAlloc(v985, 8u, v984);
      v970 = 0LL;
      if ( v986 )
      {
        *(_QWORD *)&v1337[2] = v986;
        LODWORD(v1341) = 0;
        v1340 = 0LL;
        v1337[0] = 0;
        v1312 = (ULONGLONG)v972;
        pcchLength = (size_t)v986;
        v1317 = (ULONGLONG)v485;
        if ( RtlULongLongAdd((ULONGLONG)v986, 4uLL, &v1341) < 0 )
        {
          goto LABEL_1563;
        }
        if ( v988 + 2 > (_DWORD *)((char *)v988 + v1337[1]) )
        {
          goto LABEL_1218;
        }
        v989 = (_DWORD *)v1341;
        *v988 = 4;
        *v989 = 4;
        v990 = ++v1337[0];
        LODWORD(v1326) = 0;
        lpMem = 0LL;
        if ( !v987 )
        {
          goto LABEL_1218;
        }
        if ( *(_QWORD *)&v1337[2] )
        {
          v996 = *(UINT **)&v1337[2];
          pcchLength = *(_QWORD *)&v1337[2];
          puResult[0] = 0;
          if ( v990 )
          {
            do
            {
              v997 = *v996;
              v1304 = 0;
              if ( RtlUIntAdd(4u, v997, &v1304) < 0 || RtlULongLongAdd(v998, v1304, &pcchLength) < 0 )
              {
                goto LABEL_1563;
              }
              v996 = (UINT *)pcchLength;
              ++puResult[0];
              v1317 = (ULONGLONG)v485;
              v1312 = (ULONGLONG)v972;
            }
            while ( puResult[0] < v999 );
          }
          if ( RtlULongLongAdd((ULONGLONG)v996, 4uLL, &v1326) < 0
            || (unsigned __int64)v1000 + v1001 + 4 > *(_QWORD *)&v1337[2] + (unsigned __int64)v1337[1] )
          {
            v970 = 0LL;
            goto LABEL_1219;
          }
          *v1000 = v1001;
          memcpy_0((void *)v1326, v972, v1001);
        }
        else
        {
          v1304 = 0;
          if ( RtlUIntAdd(4u, v987, &v1304) < 0 )
          {
            v970 = 0LL;
            goto LABEL_1219;
          }
          if ( RtlUIntAdd(v1337[1], v1304, &v1337[1]) < 0 )
          {
            goto LABEL_1218;
          }
        }
        v1002 = v1337[0] + 1;
        LODWORD(v1326) = 0;
        ++v1337[0];
        lpMem = 0LL;
        if ( v485 )
        {
          if ( !*(_QWORD *)&v1337[2] )
          {
            v1304 = 0;
            v970 = 0LL;
            if ( RtlUIntAdd(4u, 8u, &v1304) < 0 )
            {
              goto LABEL_1219;
            }
            if ( RtlUIntAdd(v1337[1], v1304, &v1337[1]) < 0 )
            {
              goto LABEL_1218;
            }
            goto LABEL_1248;
          }
          v1003 = *(UINT **)&v1337[2];
          pcchLength = *(_QWORD *)&v1337[2];
          if ( v1002 )
          {
            while ( 1 )
            {
              v1004 = *v1003;
              v1304 = 0;
              if ( RtlUIntAdd(4u, v1004, &v1304) < 0 || RtlULongLongAdd(v1005, v1304, &pcchLength) < 0 )
              {
                break;
              }
              v1003 = (UINT *)pcchLength;
              v1317 = (ULONGLONG)v485;
              v1312 = (ULONGLONG)v972;
              if ( v1007 + 1 >= v1006 )
              {
                goto LABEL_1245;
              }
            }
          }
          else
          {
LABEL_1245:
            if ( RtlULongLongAdd((ULONGLONG)v1003, 4uLL, &v1326) >= 0 )
            {
              if ( (unsigned __int64)(v1008 + 3) > *(_QWORD *)&v1337[2] + (unsigned __int64)v1337[1] )
              {
                goto LABEL_1218;
              }
              *v1008 = 8;
              memcpy_0((void *)v1326, v485, 8uLL);
LABEL_1248:
              v1009 = v1337[0] + 1;
              LODWORD(v1341) = 0;
              ++v1337[0];
              v1340 = 0LL;
              if ( *(_QWORD *)&v1337[2] )
              {
                v1010 = *(UINT **)&v1337[2];
                pcchLength = *(_QWORD *)&v1337[2];
                if ( v1009 )
                {
                  do
                  {
                    v1011 = *v1010;
                    v1304 = 0;
                    if ( RtlUIntAdd(4u, v1011, &v1304) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    if ( RtlULongLongAdd(v1012, v1304, &pcchLength) < 0 )
                    {
                      goto LABEL_1563;
                    }
                    v1010 = (UINT *)pcchLength;
                    v1312 = (ULONGLONG)v972;
                    v1317 = (ULONGLONG)v485;
                  }
                  while ( v1014 + 1 < v1013 );
                }
                if ( RtlULongLongAdd((ULONGLONG)v1010, 4uLL, &v1341) < 0
                  || (unsigned __int64)(v1015 + 3) > *(_QWORD *)&v1337[2] + (unsigned __int64)v1337[1] )
                {
                  goto LABEL_1218;
                }
                v1016 = (_QWORD *)v1341;
                v1017 = lpModuleName;
                *v1015 = 8;
                *v1016 = v1017;
              }
              else
              {
                v1304 = 0;
                if ( RtlUIntAdd(4u, 8u, &v1304) < 0 || RtlUIntAdd(v1337[1], v1304, &v1337[1]) < 0 )
                {
                  goto LABEL_1218;
                }
              }
              ++v1337[0];
              v1304 = 0;
              if ( RtlUIntAdd(4u, 4u, &v1304) < 0 )
              {
                goto LABEL_1218;
              }
              puResult[0] = v1304;
              v1304 = 0;
              if ( RtlUIntAdd(v1018, v1018 + 4, &v1304) < 0 || RtlUIntAdd(v1019, v1304, puResult) < 0 )
              {
                goto LABEL_1218;
              }
              v1328[0] = puResult[0];
              puResult[0] = 0;
              v1314 = 0LL;
              LODWORD(ullAddend) = 0;
              v1311 = 0LL;
              v1321 = 0LL;
              v1322 = 0LL;
              *(_QWORD *)v1316 = 0LL;
              *(_QWORD *)v1320 = 0LL;
              v1333 = __rdtsc();
              v1344 = 8;
              v1020 = RtlUIntAdd(8u, v1337[1], &v1344);
              if ( v1020 >= 0 )
              {
                v1022 = (v1344 + 7) & 0xFFFFFFF8;
                if ( v1022 < v1344 )
                {
                  goto LABEL_1218;
                }
                v1344 = (v1344 + 7) & 0xFFFFFFF8;
                v1023 = v1022;
                v1024 = GetProcessHeap();
                v1025 = (WCHAR *)HeapAlloc(v1024, 8u, v1023);
                v1340 = v1025;
                if ( !v1025 )
                {
                  v1032 = -805306345;
                  goto LABEL_1546;
                }
                ullAugend = (ULONGLONG)v1025;
                *(_DWORD *)v1025 = v1337[0];
                v1026 = RtlULongLongAdd((ULONGLONG)v1025, 4uLL, &ullAugend);
                lpMem = v1028;
                v1020 = v1026;
                if ( v1026 < 0
                  || (v1029 = ullAugend,
                      *(_DWORD *)ullAugend = v1337[1],
                      v1030 = RtlULongLongAdd(v1029, v1027, &ullAugend),
                      lpMem = v1031,
                      v1020 = v1030,
                      v1030 < 0) )
                {
                  v1048 = GetProcessHeap();
                  HeapFree(v1048, 0, lpMem);
                  v1021 = ullAddend;
                }
                else
                {
                  *(_QWORD *)&v1031[v1344 - 8] = v1333;
                  memcpy_0((void *)ullAugend, *(const void **)&v1337[2], v1337[1]);
                  v1021 = v1344;
                  v1314 = (LPVOID)v1340;
                }
              }
              v1032 = v1020 | 0x10000000;
              if ( v1032 < 0 )
              {
                v1112 = v1314;
                goto LABEL_1522;
              }
              v1033 = (unsigned __int8 *)v1314;
              v1310 = 0LL;
              if ( v1314 )
              {
                pcchLength = v1021;
                if ( !v1021
                  || (Size = v1021 + 8LL,
                      v1034 = MemoryAlloc(Size),
                      v1035 = 0,
                      v1335 = (ULONGLONG)v1034,
                      (v1036 = (ULONGLONG)v1034) == 0) )
                {
                  v1032 = -805306367;
                  goto LABEL_1523;
                }
                v1037 = pcchLength;
                v1038 = 0;
                LOBYTE(v1305) = 0;
                v1039 = 0LL;
                if ( pcchLength )
                {
                  do
                  {
                    v1038 ^= v1033[v1039++];
                  }
                  while ( v1039 < pcchLength );
                  LOBYTE(v1305) = v1038;
                }
                v1319 = (LPVOID)0xC81ECB17B1B54A58LL;
                v1318[0] = 0;
                v1040 = -1;
                v1329[0] = 0;
                v1041 = v1033;
                ullAugend = v1036;
                v1042 = pcchLength & 7;
                if ( (pcchLength & 7) != 0 )
                {
                  v1318[0] = 0;
                  v1043 = 0;
                  v1304 = 0;
                  v1329[0] = 0;
                  v1044 = 56;
                  v1045 = 0;
                  v1046 = 0;
                  do
                  {
                    v1047 = *v1041;
                    if ( v1043 >= 4 )
                    {
                      v1045 |= v1047 << v1044;
                    }
                    else
                    {
                      v1046 |= v1047 << (v1044 - 32);
                    }
                    ++v1041;
                    v1043 = v1304 + 1;
                    v1044 -= 8;
                    v1304 = v1043;
                  }
                  while ( (int)v1043 < (int)v1042 );
                  v1329[0] = v1046;
                  v1318[0] = v1045;
                  v1314 = v1033;
                  v1317 = (ULONGLONG)v485;
                  v1312 = (ULONGLONG)v972;
                  v1035 = v1046 ^ 0xB17A307A;
                  v1049 = v1045 ^ 0x42F6B18D;
                  LODWORD(ullAddend) = 0;
                  v1050 = v1046 ^ 0xB17A307A;
                  v1051 = v1045 ^ 0x42F6B18D;
                  if ( (pcchLength & 7) != 0 )
                  {
                    v1052 = (_BYTE *)ullAugend;
                    v1053 = ullAddend;
                    do
                    {
                      if ( v1053 >= 4 )
                      {
                        v1051 = __ROR4__(v1051, 24);
                        v1054 = v1051;
                      }
                      else
                      {
                        v1050 = __ROR4__(v1050, 24);
                        v1054 = v1050;
                      }
                      *v1052 = v1054;
                      ++v1053;
                      v1055 = (ULONGLONG)++v1052;
                    }
                    while ( (int)v1053 < (int)v1042 );
                    v1037 = pcchLength;
                    v1036 = v1055;
                    ullAugend = v1055;
                    v1038 = v1305;
                  }
                  else
                  {
                    v1036 = ullAugend;
                  }
                  if ( v1042 <= 4 )
                  {
                    v1040 = 0;
                    if ( v1042 >= 4 )
                    {
                      goto LABEL_1296;
                    }
                    v1035 = v1035 >> (8 * (4 - v1042)) << (8 * (4 - v1042));
                  }
                  else
                  {
                    v1040 = v1049 >> (8 * (8 - v1042)) << (8 * (8 - v1042));
                  }
                  v1036 = ullAugend;
                }
LABEL_1296:
                v1333 = v1037 >> 3;
                if ( v1037 >> 3 )
                {
                  v1056 = v1041 + 2;
                  v1057 = v1333;
                  v1058 = v1329[0];
                  LODWORD(v1323) = HIWORD(v1319);
                  v1304 = WORD1(v1319);
                  LODWORD(ullAddend) = HIDWORD(v1319) ^ 0xB1B54A58;
                  v1059 = v1318[0];
                  v1060 = HIDWORD(v1319) ^ 0xB1B54A58;
                  lpMem = (LPVOID)(v1036 + 7);
                  do
                  {
                    v1061 = v1056[1] | ((*v1056 | ((*(v1056 - 1) | (*(v1056 - 2) << 8)) << 8)) << 8);
                    v1062 = v1056[5] | ((v1056[4] | ((v1056[3] | (v1056[2] << 8)) << 8)) << 8);
                    v1333 = (size_t)(v1056 + 8);
                    v1063 = v1062 ^ v1040;
                    v1064 = v1061 ^ v1035 ^ (v1063 - 19032);
                    v1065 = __ROR4__(v1064, 15);
                    v1066 = HIDWORD(v1319) ^ v1064;
                    v1067 = v1063 ^ (__ROR4__(v1066, 7) + WORD1(v1319) * v1065);
                    v1068 = v1066 ^ (WORD2(v1319) * __ROR4__(v1067 - 1313519016, 9) - __ROR4__(v1067, 10));
                    v1069 = v1067 ^ (__ROR4__(v1068, 27) + HIWORD(v1319) * __ROR4__(v1068 ^ WORD2(v1319), 28));
                    v1070 = v1068 ^ (HIDWORD(v1319) - (v1069 ^ 0xB1B54A58));
                    v1071 = v1069 ^ (WORD1(v1319) * (v1070 - 19032) - (v1070 >> 6));
                    v1072 = v1070 ^ (19032 * (WORD2(v1319) ^ __ROR4__(v1071, 15)));
                    v1073 = v1071 ^ (WORD2(v1319) * (HIWORD(v1319) + __ROR4__(~v1072, 3)));
                    v1074 = v1072 ^ (v1073 - 19032 - HIDWORD(v1319));
                    v1075 = v1073 ^ (v1304 * (v1074 ^ HIWORD(v1319))) ^ __ROR4__(v1074, 10);
                    v1076 = v1074 ^ __ROR4__(v1075, 3) ^ (WORD2(v1319) * __ROR4__(v1075 ^ 0x4A58, 26));
                    v1077 = v1075 ^ (19032 * (__ROR4__(v1076, 15) - HIWORD(v1319)));
                    v1078 = v1076 ^ ((v1077 ^ (v1077 >> 14)) >> 1) ^ (19032 * (v1323 ^ v1077)) ^ (19032
                                                                                                * ((8
                                                                                                  * (v1077 - WORD2(v1319))) | ((v1077 - WORD2(v1319)) >> 29)));
                    v1079 = v1077 ^ (WORD1(v1319) * (v1078 - WORD2(v1319)) - (v1078 >> 13));
                    v1080 = v1078 ^ __ROR4__(v1079, 11) ^ (WORD2(v1319) * __ROR4__(-1313519016 - v1079, 9));
                    v1081 = v1079 ^ (v1080 + 1313519016 - HIWORD(v1319));
                    v1082 = v1080 ^ (19032 * (v1081 ^ WORD1(v1319)) - __ROR4__(v1081, 7));
                    v1083 = v1081 ^ (WORD1(v1319) * __ROR4__(HIWORD(v1319) ^ v1082, 28) - __ROR4__(v1082, 16));
                    v1084 = v1082 ^ (__ROR4__(v1083, 4) + WORD2(v1319) * __ROR4__(-1313519016 - v1083, 10));
                    v1085 = v1083 ^ __ROR4__(v1084, 9) ^ (HIWORD(v1319) * __ROR4__(v1084 + 1313519016, 4));
                    v1086 = v1084 ^ (19032 * __ROR4__(HIDWORD(v1319) ^ v1085, 24) - __ROR4__(v1085, 30));
                    v1087 = v1085 ^ (WORD1(v1319) * __ROR4__(HIDWORD(v1319) - v1086, 11) - __ROR4__(v1086, 12));
                    v1088 = v1086 ^ (v1087 >> 8) ^ (WORD2(v1319) * (WORD1(v1319) ^ v1087));
                    v1089 = v1087 ^ v1088;
                    v1090 = lpMem;
                    v1035 = v1058 ^ v1088;
                    v1040 = v1059 ^ v1060 ^ v1089;
                    v1058 = v1061;
                    v1059 = v1062;
                    *((char *)lpMem - 4) = v1035;
                    *v1090 = v1040;
                    *(v1090 - 5) = __ROR4__(v1035, 8);
                    *(v1090 - 1) = __ROR4__(v1040, 8);
                    *(v1090 - 6) = __ROR4__(v1035, 16);
                    *(v1090 - 2) = __ROR4__(v1040, 16);
                    *(v1090 - 7) = __ROR4__(v1035, 24);
                    *(v1090 - 3) = __ROR4__(v1040, 24);
                    lpMem = v1090 + 8;
                    v1056 = (unsigned __int8 *)v1333;
                    --v1057;
                  }
                  while ( v1057 );
                  v1038 = v1305;
                  v79 = dwBytes;
                  v977 = (void *)v1312;
                  v485 = (void *)v1317;
                  v1037 = pcchLength;
                }
                v1091 = (const void *)v1335;
                *(_QWORD *)(v1335 + v1037) = v1038;
                v1092 = GetProcessHeap();
                v1093 = (unsigned int *)HeapAlloc(v1092, 8u, 0x30uLL);
                if ( v1093 )
                {
                  *v1093 = Size;
                  v1094 = GetProcessHeap();
                  v1095 = HeapAlloc(v1094, 8u, (unsigned int)Size);
                  if ( v1095 )
                  {
                    *((_QWORD *)v1093 + 1) = v1095;
                    memcpy_0(v1095, v1091, (unsigned int)Size);
                    v1093[4] = 160;
                    v1096 = GetProcessHeap();
                    v1097 = HeapAlloc(v1096, 8u, 0xA0uLL);
                    v1098 = 0;
                    if ( v1097 )
                    {
                      *((_QWORD *)v1093 + 3) = v1097;
                      *v1097 = xmmword_18092B7D0[0];
                      v1097[1] = xmmword_18092B7D0[1];
                      v1097[2] = xmmword_18092B7D0[2];
                      v1097[3] = xmmword_18092B7D0[3];
                      v1097[4] = xmmword_18092B7D0[4];
                      v1097[5] = xmmword_18092B7D0[5];
                      v1097[6] = xmmword_18092B7D0[6];
                      v1097[7] = xmmword_18092B7D0[7];
                      v1097[8] = xmmword_18092B7D0[8];
                      v1097[9] = xmmword_18092B7D0[9];
                      v1093[8] = 8;
                      v1099 = GetProcessHeap();
                      v1100 = HeapAlloc(v1099, 8u, 8uLL);
                      if ( v1100 )
                      {
                        *((_QWORD *)v1093 + 5) = v1100;
                        *v1100 = qword_18092B920;
                        v1310 = 0LL;
LABEL_1314:
                        ullAugend = (ULONGLONG)v977;
                        v1105 = v485;
                        j = (ULONGLONG)v1314;
                        v1312 = (ULONGLONG)v485;
                        v1311 = v1093;
                        v1106 = GetProcessHeap();
                        HeapFree(v1106, 0, (LPVOID)v1335);
                        v1107 = (_QWORD *)v1310;
                        if ( v1310 )
                        {
                          v1333 = *(_QWORD *)(v1310 + 8);
                          if ( v1333 )
                          {
                            v1108 = GetProcessHeap();
                            HeapFree(v1108, 0, (LPVOID)v1333);
                            v1107[1] = 0LL;
                          }
                          v1333 = v1107[3];
                          if ( v1333 )
                          {
                            v1109 = GetProcessHeap();
                            HeapFree(v1109, 0, (LPVOID)v1333);
                            v1107[3] = 0LL;
                          }
                          v1333 = v1107[5];
                          if ( v1333 )
                          {
                            v1110 = GetProcessHeap();
                            HeapFree(v1110, 0, (LPVOID)v1333);
                            v1107[5] = 0LL;
                          }
                          v1111 = GetProcessHeap();
                          HeapFree(v1111, 0, v1107);
                          v1311 = v1093;
                        }
                        v1032 = v1098 | 0x10000000;
                        v1112 = (void *)j;
                        v485 = v1105;
                        v1314 = (LPVOID)j;
                        v977 = (void *)ullAugend;
                        if ( v1032 < 0 )
                        {
                          goto LABEL_1522;
                        }
                        v1113 = *v1093;
                        v1359 = 0;
                        uAugend = 4;
                        v1114 = RtlUIntAdd(4u, v1113, &uAugend);
                        if ( v1114 >= 0 )
                        {
                          v1114 = RtlUIntAdd(uAugend, 4u, &uAugend);
                          if ( v1114 >= 0 )
                          {
                            v1114 = RtlUIntAdd(uAugend, v1093[4], &uAugend);
                            if ( v1114 >= 0 )
                            {
                              v1114 = RtlUIntAdd(uAugend, 4u, &uAugend);
                              if ( v1114 >= 0 )
                              {
                                v1114 = RtlUIntAdd(uAugend, v1093[8], &uAugend);
                                if ( v1114 >= 0 )
                                {
                                  v1359 = uAugend;
                                  v1116 = uAugend;
                                  v1117 = GetProcessHeap();
                                  v1118 = HeapAlloc(v1117, 8u, v1116);
                                  v1119 = v1118;
                                  if ( !v1118 )
                                  {
                                    v1112 = (void *)j;
                                    v1032 = -805306345;
                                    v485 = (void *)v1312;
                                    v977 = (void *)ullAugend;
                                    v1314 = (LPVOID)j;
                                    goto LABEL_1522;
                                  }
                                  v1317 = (ULONGLONG)v1118;
                                  *v1118 = *v1093;
                                  v1114 = RtlULongLongAdd((ULONGLONG)v1118, 4uLL, &v1317);
                                  if ( v1114 < 0 )
                                  {
                                    goto LABEL_1338;
                                  }
                                  memcpy_0((void *)v1317, *((const void **)v1093 + 1), *v1093);
                                  v1114 = RtlULongLongAdd(v1317, *v1093, &v1317);
                                  if ( v1114 < 0 )
                                  {
                                    goto LABEL_1338;
                                  }
                                  v1120 = v1317;
                                  *(_DWORD *)v1317 = v1093[4];
                                  v1114 = RtlULongLongAdd(v1120, 4uLL, &v1317);
                                  if ( v1114 < 0
                                    || (memcpy_0((void *)v1317, *((const void **)v1093 + 3), v1093[4]),
                                        v1114 = RtlULongLongAdd(v1317, v1093[4], &v1317),
                                        v1114 < 0)
                                    || (v1121 = v1317,
                                        *(_DWORD *)v1317 = v1093[8],
                                        v1114 = RtlULongLongAdd(v1121, 4uLL, &v1317),
                                        v1114 < 0)
                                    || (memcpy_0((void *)v1317, *((const void **)v1093 + 5), v1093[8]),
                                        v1114 = RtlULongLongAdd(v1317, v1093[8], &v1317),
                                        v1114 < 0) )
                                  {
LABEL_1338:
                                    v1122 = GetProcessHeap();
                                    HeapFree(v1122, 0, v1119);
                                    v1115 = ullAugend;
                                  }
                                  else
                                  {
                                    v1115 = ullAugend;
                                    puResult[0] = v1359;
                                    v1321 = v1119;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1032 = v1114 | 0x10000000;
                        v1112 = (void *)j;
                        v485 = (void *)v1312;
                        v977 = (void *)v1115;
                        v1314 = (LPVOID)j;
                        if ( v1032 < 0 )
                        {
                          goto LABEL_1522;
                        }
                        LODWORD(v1323) = 0;
                        v1355 = 8;
                        v1123 = RtlUIntAdd(8u, v1328[0], &v1355);
                        v1314 = v1112;
                        v1032 = v1123 | 0x10000000;
                        if ( v1123 < 0 )
                        {
                          goto LABEL_1522;
                        }
                        v1124 = (v1355 + 7) & 0xFFFFFFF8;
                        if ( v1124 < v1355 )
                        {
                          v1032 = -1073741675;
                          v1314 = v1112;
                          goto LABEL_1522;
                        }
                        v1348 = (v1355 + 7) & 0xFFFFFFF8;
                        v1032 = RtlUIntAdd(v1124, 8u, &v1348);
                        if ( v1032 >= 0 )
                        {
                          if ( *(_QWORD *)&v1337[2] && v1337[0] > 1 )
                          {
                            v1125 = *(_QWORD *)&v1337[2];
                            v1304 = 0;
                            v1314 = (LPVOID)j;
                            v1317 = *(_QWORD *)&v1337[2];
                            do
                            {
                              v1032 = RtlULongLongAdd(v1125, 4uLL, &v1317);
                              if ( v1032 < 0 )
                              {
                                goto LABEL_1522;
                              }
                              v1032 = RtlULongLongAdd(v1317, v1126, &v1317);
                              if ( v1032 < 0 )
                              {
                                goto LABEL_1522;
                              }
                              v1125 = v1317;
                              ++v1304;
                            }
                            while ( !v1304 );
                            v1304 = *(_DWORD *)v1317;
                            v1032 = RtlULongLongAdd(v1317, 4uLL, &v1317);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            if ( v1337[0] <= 2 )
                            {
                              v1032 = -1073741811;
                              goto LABEL_1522;
                            }
                            v1128 = *(_DWORD **)&v1337[2];
                            v1312 = *(_QWORD *)&v1337[2];
                            do
                            {
                              LODWORD(ullAddend) = *v1128;
                              j = v1127;
                              v1310 = (ULONGLONG)v977;
                              v1319 = v485;
                              *(_QWORD *)v1328 = v1112;
                              v1317 = (ULONGLONG)v1093;
                              v1032 = RtlULongLongAdd((ULONGLONG)v1128, 4uLL, &v1312);
                              if ( v1032 < 0 )
                              {
                                goto LABEL_1522;
                              }
                              v1032 = RtlULongLongAdd(v1312, (unsigned int)ullAddend, &v1312);
                              if ( v1032 < 0 )
                              {
                                goto LABEL_1522;
                              }
                              v1128 = (_DWORD *)v1312;
                            }
                            while ( (unsigned int)(v1129 + 1) < 2 );
                            v1032 = RtlULongLongAdd(v1312, 4uLL, &v1312);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            uAugend = v1130;
                            v1032 = RtlUIntAdd(v1130, v1348, &uAugend);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            v1032 = RtlUIntAdd(uAugend, v1131, &uAugend);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            v1032 = RtlUIntAdd(uAugend, v1304, &uAugend);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            v1032 = RtlUIntAdd(uAugend, v1132, &uAugend);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            v1032 = RtlUIntAdd(uAugend, v1133, &uAugend);
                            if ( v1032 < 0 )
                            {
                              goto LABEL_1522;
                            }
                            if ( uAugend > 0x400000 )
                            {
                              v1032 = -2147418113;
                              goto LABEL_1522;
                            }
                            v1134 = uAugend;
                            v1135 = GetProcessHeap();
                            v1136 = 0LL;
                            v1322 = (ULONGLONG)HeapAlloc(v1135, 8u, v1134);
                            if ( !v1322 )
                            {
                              v1322 = 0LL;
                              v1032 = -805306345;
                              goto LABEL_1519;
                            }
                            v1137 = (void *)j;
                            hModule = 0LL;
                            v1370 = 0LL;
                            v1371 = 0LL;
                            if ( !j )
                            {
                              v1032 = -2147024809;
                              v1311 = (LPVOID)v1317;
LABEL_1372:
                              v1112 = *(void **)v1328;
                              v485 = v1319;
                              v977 = (void *)v1310;
                              v1314 = *(LPVOID *)v1328;
LABEL_1373:
                              v1321 = v1137;
                              goto LABEL_1522;
                            }
                            LODWORD(v1371) = puResult[0];
                            *(_QWORD *)&v1370 = j;
                            *((_QWORD *)&v1370 + 1) = v1322;
                            *(_QWORD *)((char *)&v1371 + 4) = v1134;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v1139 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v1140 = v1139(134LL, &v1370);
                              v1318[0] = v1134;
                              v1032 = v1140 | 0x10000000;
                              if ( v1140 >= 0 )
                              {
                                v1141 = DWORD1(v1371);
                                v1142 = (void *)v1317;
                                v1143 = *(UINT **)v1328;
                                v1144 = v1319;
                                v1145 = v1310;
                                goto LABEL_1386;
                              }
                            }
                            else
                            {
                              v1138 = GetLastError();
                              v1032 = v1138;
                              if ( v1138 > 0 )
                              {
                                v1032 = (unsigned __int16)v1138 | 0x80070000;
                              }
                              v1318[0] = v1134;
                              if ( v1032 >= 0 )
                              {
                                v1032 = -2147467259;
                                v1318[0] = v1134;
                              }
                            }
                            v1321 = v1137;
                            if ( v1032 == -805306333 )
                            {
                              v1032 = -2147024774;
                              v1112 = *(void **)v1328;
                              v485 = v1319;
                              v977 = (void *)v1310;
                              v1311 = (LPVOID)v1317;
                              v1314 = *(LPVOID *)v1328;
                              goto LABEL_1522;
                            }
                            v1143 = *(UINT **)v1328;
                            v1142 = (void *)v1317;
                            v1112 = *(void **)v1328;
                            v1144 = v1319;
                            v1145 = v1310;
                            v485 = v1319;
                            v1311 = (LPVOID)v1317;
                            v977 = (void *)v1310;
                            v1314 = *(LPVOID *)v1328;
                            if ( v1032 < 0 )
                            {
LABEL_1522:
                              if ( !v1112 )
                              {
LABEL_1524:
                                v1270 = v1311;
                                if ( v1311 )
                                {
                                  v1271 = (void *)*((_QWORD *)v1311 + 1);
                                  if ( v1271 )
                                  {
                                    v1272 = GetProcessHeap();
                                    HeapFree(v1272, 0, v1271);
                                    v1270[1] = 0LL;
                                  }
                                  v1273 = (void *)v1270[3];
                                  if ( v1273 )
                                  {
                                    v1274 = GetProcessHeap();
                                    HeapFree(v1274, 0, v1273);
                                    v1270[3] = 0LL;
                                  }
                                  v1275 = (void *)v1270[5];
                                  if ( v1275 )
                                  {
                                    v1276 = GetProcessHeap();
                                    HeapFree(v1276, 0, v1275);
                                    v1270[5] = 0LL;
                                  }
                                  v1277 = GetProcessHeap();
                                  HeapFree(v1277, 0, v1270);
                                }
                                v1278 = v1321;
                                if ( v1321 )
                                {
                                  v1279 = GetProcessHeap();
                                  HeapFree(v1279, 0, v1278);
                                }
                                v1280 = (void *)v1322;
                                if ( v1322 )
                                {
                                  v1281 = GetProcessHeap();
                                  HeapFree(v1281, 0, v1280);
                                }
                                v1282 = *(_QWORD **)v1316;
                                if ( *(_QWORD *)v1316 )
                                {
                                  v1283 = *(void **)(*(_QWORD *)v1316 + 8LL);
                                  if ( v1283 )
                                  {
                                    v1284 = GetProcessHeap();
                                    HeapFree(v1284, 0, v1283);
                                    v1282[1] = 0LL;
                                  }
                                  v1285 = (void *)v1282[3];
                                  if ( v1285 )
                                  {
                                    v1286 = GetProcessHeap();
                                    HeapFree(v1286, 0, v1285);
                                    v1282[3] = 0LL;
                                  }
                                  v1287 = (void *)v1282[5];
                                  if ( v1287 )
                                  {
                                    v1288 = GetProcessHeap();
                                    HeapFree(v1288, 0, v1287);
                                    v1282[5] = 0LL;
                                  }
                                  v1289 = GetProcessHeap();
                                  HeapFree(v1289, 0, v1282);
                                }
                                v1290 = *(void **)v1320;
                                if ( *(_QWORD *)v1320 )
                                {
                                  v1291 = GetProcessHeap();
                                  HeapFree(v1291, 0, v1290);
                                }
LABEL_1546:
                                v66 = v1032 < 0;
                                v970 = (void *)v1315;
                                if ( !v66 )
                                {
                                  v1292 = v1332;
                                  if ( v1332 )
                                  {
                                    if ( v1315 )
                                    {
                                      lpMem = (LPVOID)v1315;
                                      if ( RtlULongLongAdd(v1315, 4uLL, (ULONGLONG *)&lpMem) >= 0 )
                                      {
                                        v1295 = (int *)lpMem;
                                        if ( !v1294 )
                                        {
                                          v1295 = 0LL;
                                        }
                                        if ( v1294 == 4 && *v1295 >= 0 && v1292 > 1 )
                                        {
                                          for ( j = (ULONGLONG)v970;
                                                RtlULongLongAdd(v1293, 4uLL, &j) >= 0
                                             && RtlULongLongAdd(j, *v1296, &j) >= 0;
                                                v1293 = j )
                                          {
                                            if ( v1297 != -1 )
                                            {
                                              RtlULongLongAdd(j, 4uLL, &j);
                                              goto LABEL_1219;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_1219;
                              }
LABEL_1523:
                              v1269 = GetProcessHeap();
                              HeapFree(v1269, 0, v1314);
                              goto LABEL_1524;
                            }
                            v1141 = v1318[0];
                            v1136 = 0LL;
LABEL_1386:
                            uAugend = 0;
                            v1312 = v1322;
                            if ( v1141 < 4 )
                            {
                              v1032 = -805306306;
                              v1311 = v1142;
                              v1112 = v1143;
                              v1314 = v1143;
                              v485 = v1144;
                              v977 = (void *)v1145;
                              goto LABEL_1373;
                            }
                            v1146 = *(unsigned int *)v1322;
                            v1304 = *(_DWORD *)v1322;
                            v1147 = RtlULongLongAdd(v1322, 4uLL, &v1312);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            v1147 = RtlUIntAdd(0, 4u, &uAugend);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            if ( v1148 - uAugend < (unsigned int)v1146 )
                            {
LABEL_1391:
                              v1032 = -805306306;
                              v1311 = v1149;
                              goto LABEL_1372;
                            }
                            lpMem = (LPVOID)v1312;
                            v1147 = RtlULongLongAdd(v1312, v1146, &v1312);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            v1147 = RtlUIntAdd(uAugend, v1146, &uAugend);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            if ( v1150 - uAugend < (unsigned int)v1151 )
                            {
                              goto LABEL_1391;
                            }
                            v1152 = *(unsigned int *)v1312;
                            v1147 = RtlULongLongAdd(v1312, v1151, &v1312);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            v1147 = RtlUIntAdd(uAugend, v1153, &uAugend);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            if ( v1154 - uAugend < (unsigned int)v1152 )
                            {
                              goto LABEL_1391;
                            }
                            pcchLength = v1312;
                            v1147 = RtlULongLongAdd(v1312, (unsigned int)v1152, &v1312);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            v1147 = RtlUIntAdd(uAugend, v1152, &uAugend);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            if ( v1155 - uAugend < v1156 )
                            {
                              goto LABEL_1391;
                            }
                            LODWORD(ullAddend) = *(_DWORD *)v1312;
                            v1147 = RtlULongLongAdd(v1312, 4uLL, &v1312);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            v1147 = RtlUIntAdd(uAugend, 4u, &uAugend);
                            if ( v1147 < 0 )
                            {
                              goto LABEL_1444;
                            }
                            if ( v1157 - uAugend < v1158 )
                            {
                              goto LABEL_1391;
                            }
                            v1147 = RtlUIntAdd(uAugend, v1158, &uAugend);
                            if ( v1147 < 0 )
                            {
LABEL_1444:
                              v1181 = *(unsigned int **)v1316;
LABEL_1432:
                              v1032 = v1147 | 0x10000000;
                              v1112 = *(void **)v1328;
                              v485 = v1319;
                              v1311 = (LPVOID)v1317;
                              v977 = (void *)v1310;
                              v1314 = *(LPVOID *)v1328;
                              v1321 = v1137;
                              if ( v1032 < 0 )
                              {
                                goto LABEL_1522;
                              }
                              if ( !v1181 )
                              {
                                goto LABEL_1434;
                              }
                              v1338 = *((_QWORD *)v1181 + 1);
                              if ( !v1338 || !*v1181 )
                              {
                                v1112 = *(void **)v1328;
LABEL_1434:
                                v1311 = (LPVOID)v1317;
                                v1032 = -805306355;
                                v1314 = *(LPVOID *)v1328;
                                goto LABEL_1373;
                              }
                              *(_QWORD *)v1329 = *v1181 - 8LL;
                              v1189 = MemoryAlloc(*(SIZE_T *)v1329);
                              v1190 = (void *)v1317;
                              v1112 = *(void **)v1328;
                              v1335 = (ULONGLONG)v1189;
                              v1191 = (ULONGLONG)v485;
                              v1192 = 0;
                              v1311 = (LPVOID)v1317;
                              v1314 = *(LPVOID *)v1328;
                              v1193 = (ULONGLONG)v977;
                              v1321 = v1137;
                              if ( !v1189 )
                              {
LABEL_1475:
                                v1032 = -805306367;
                                *(_QWORD *)v1320 = 0LL;
                                goto LABEL_1522;
                              }
                              pcchLength = (size_t)v1189;
                              v1194 = (void *)v1317;
                              v1195 = *(_QWORD *)v1328;
                              Size = v1338;
                              v1333 = v1329[0] & 7;
                              v1196 = 0;
                              LOBYTE(v1305) = 0;
                              v1323 = 0x7F1137FAB69605ELL;
                              v1318[0] = 0;
                              v1311 = (LPVOID)v1317;
                              v1314 = *(LPVOID *)v1328;
                              if ( (v1329[0] & 7) != 0 )
                              {
                                v1345 = 0;
                                puResult[0] = 0;
                                v1312 = (ULONGLONG)v977;
                                v1317 = (ULONGLONG)v485;
                                v1197 = (unsigned __int8 *)Size;
                                v1198 = v1318[0];
                                v1321 = (LPVOID)j;
                                do
                                {
                                  v1314 = *(LPVOID *)v1328;
                                  v977 = (void *)v1193;
                                  v1312 = v1193;
                                  v1194 = v1190;
                                  v1199 = v1347;
                                  v485 = (void *)v1191;
                                  v1311 = v1190;
                                  v1200 = *v1197;
                                  v1317 = v1191;
                                  if ( puResult[0] >= 4 )
                                  {
                                    v1345 |= v1200 << v1347;
                                  }
                                  else
                                  {
                                    v1199 = v1347;
                                    v1198 |= v1200 << (v1347 - 32);
                                  }
                                  ++puResult[0];
                                  ++v1197;
                                  v1190 = v1194;
                                  v1347 = v1199 - 8;
                                  v1193 = (ULONGLONG)v977;
                                }
                                while ( (int)puResult[0] < (v1329[0] & 7) );
                                v1318[0] = v1198;
                                v79 = dwBytes;
                                Size = (ULONGLONG)v1197;
                                v1192 = v1305;
                                v1195 = *(_QWORD *)v1328;
                                v1196 = v1318[0] ^ 0x92F65A5;
                                v1201 = v1333;
                                v1202 = v1345 ^ 0x699A899C;
                                v1203 = v1318[0] ^ 0x92F65A5;
                                LODWORD(ullAddend) = 0;
                                v1204 = v1345 ^ 0x699A899C;
                                if ( (_DWORD)v1333 )
                                {
                                  v1205 = (_BYTE *)pcchLength;
                                  v1206 = ullAddend;
                                  do
                                  {
                                    if ( v1206 >= 4 )
                                    {
                                      v1204 = __ROR4__(v1204, 24);
                                      v1304 = v1204;
                                    }
                                    else
                                    {
                                      v1203 = __ROR4__(v1203, 24);
                                      v1304 = v1203;
                                    }
                                    ++v1206;
                                    lpMem = v1205 + 1;
                                    *v1205 = v1304;
                                    v1205 = lpMem;
                                  }
                                  while ( (int)v1206 < (int)v1201 );
                                  v1192 = v1305;
                                  pcchLength = (size_t)lpMem;
                                }
                                if ( v1201 <= 4 )
                                {
                                  v1207 = 0;
                                  if ( v1201 < 4 )
                                  {
                                    v1196 = v1196 >> (8 * (4 - v1201)) << (8 * (4 - v1201));
                                  }
                                }
                                else
                                {
                                  v1207 = v1202 >> (8 * (8 - v1201)) << (8 * (8 - v1201));
                                }
                              }
                              else
                              {
                                v1207 = 0;
                                v1312 = (ULONGLONG)v977;
                                v1317 = (ULONGLONG)v485;
                                v1321 = (LPVOID)j;
                              }
                              v1208 = *(_QWORD *)v1329;
                              if ( *(_QWORD *)v1329 >> 3 )
                              {
                                v1209 = HIDWORD(v1323);
                                v1210 = *(_QWORD *)v1329 >> 3;
                                v1211 = (_BYTE *)(pcchLength + 7);
                                uAugend = 24670;
                                v1212 = WORD2(v1323);
                                LODWORD(ullAddend) = HIDWORD(v1323) ^ 0xAB69605E;
                                v1213 = (unsigned __int8 *)(Size + 2);
                                v1214 = v1318[0];
                                v1304 = WORD2(v1323);
                                do
                                {
                                  v1215 = *(v1213 - 1) | (*(v1213 - 2) << 8);
                                  v1216 = v1213[2] << 8;
                                  v1217 = *v1213;
                                  v1213 += 8;
                                  v1218 = *(v1213 - 7) | ((v1217 | (v1215 << 8)) << 8);
                                  v1219 = v1218 ^ v1196;
                                  v1220 = *(v1213 - 3) | ((*(v1213 - 4) | ((*(v1213 - 5) | v1216) << 8)) << 8);
                                  v1221 = v1219 ^ v1220 ^ v1207 ^ v1209 ^ 0xAB69605E;
                                  v1222 = v1219 ^ (__ROR4__(v1221, 22) + v1212 * __ROR4__(v1221 + 1419157410, 27));
                                  v1223 = v1221 ^ (WORD1(v1323) * __ROR4__(v1209 + v1222, 9) - __ROR4__(v1222, 30));
                                  v1224 = v1222 ^ (uAugend * (v1223 - v1212) - (v1223 >> 13));
                                  v1225 = v1223 ^ (HIWORD(v1323) * __ROR4__(v1224 ^ WORD1(v1323), 26)
                                                 - __ROR4__(v1224, 30));
                                  v1226 = v1224 ^ (v1209 - (v1225 ^ 0xAB69605E));
                                  v1227 = v1225 ^ (WORD1(v1323) * (v1212 ^ v1226)) ^ __ROR4__(v1226, 6);
                                  v1228 = v1226 ^ (__ROR4__(v1227, 30) + uAugend * __ROR4__(v1209 + v1227, 15));
                                  v1229 = v1227 ^ (HIWORD(v1323) * __ROR4__(v1228 + 1419157410, 14) - __ROR4__(v1228, 24));
                                  v1230 = v1228 ^ __ROR4__(v1229, 10) ^ (v1304 * __ROR4__(v1229 ^ 0xAB69605E, 12));
                                  v1231 = v1229 ^ (v1230 >> 10) ^ (WORD1(v1323) * (v1230 ^ HIWORD(v1323)));
                                  v1212 = v1304;
                                  v1232 = v1230 ^ (HIWORD(v1323) * (uAugend + __ROR4__(~v1231, 5)));
                                  v1233 = v1231 ^ (v1232 - HIWORD(v1323)) ^ 0xAB69605E;
                                  v1234 = v1232 ^ ((v1233 >> 2) + v1304 * __ROR4__(HIWORD(v1323) ^ v1233, 30));
                                  v1235 = v1233 ^ (__ROR4__(v1234, 25) + WORD1(v1323) * __ROR4__(v1234 - v1209, 6));
                                  v1236 = v1234 ^ (uAugend * (v1304 ^ v1235) + __ROR4__(v1235, 9));
                                  v1237 = v1235 ^ (__ROR4__(v1236, 25)
                                                 + HIWORD(v1323) * __ROR4__(WORD1(v1323) ^ v1236, 27));
                                  v1238 = v1236 ^ v1237 ^ ullAddend;
                                  v1239 = v1237 ^ (v1304 * (__ROR4__(v1238, 3) - WORD1(v1323)));
                                  v1240 = v1238 ^ (uAugend * __ROR4__(v1239 - v1209, 1) - __ROR4__(v1239, 6));
                                  v1241 = v1239 ^ (__ROR4__(v1240, 18) + HIWORD(v1323)
                                                                       * __ROR4__(v1240 - 1419157410, 29));
                                  v1242 = v1240 ^ (v1304 * __ROR4__(v1241 - 1419157410, 17) - __ROR4__(v1241, 14));
                                  v1243 = v1241 ^ (v1242 >> 3) ^ (WORD1(v1323) * (uAugend ^ v1242));
                                  v1244 = v1214 ^ __ROR4__(v1243, 30) ^ (uAugend * __ROR4__(v1243 ^ v1209, 28));
                                  v1214 = v1218;
                                  v1196 = v1242 ^ v1244;
                                  v1207 = v1243 ^ v1345;
                                  *(v1211 - 4) = v1196;
                                  *v1211 = v1207;
                                  *(v1211 - 5) = __ROR4__(v1196, 8);
                                  v1211 += 8;
                                  v1345 = v1220;
                                  *(v1211 - 9) = __ROR4__(v1207, 8);
                                  *(v1211 - 14) = __ROR4__(v1196, 16);
                                  *(v1211 - 10) = __ROR4__(v1207, 16);
                                  *(v1211 - 15) = __ROR4__(v1196, 24);
                                  *(v1211 - 11) = __ROR4__(v1207, 24);
                                  --v1210;
                                }
                                while ( v1210 );
                                v1192 = v1305;
                                v79 = dwBytes;
                                v977 = (void *)v1312;
                                v485 = (void *)v1317;
                                v1194 = v1311;
                                v1195 = (ULONGLONG)v1314;
                                v1208 = *(_QWORD *)v1329;
                              }
                              v1245 = v1335;
                              for ( k = 0LL; k < v1208; ++k )
                              {
                                v1192 ^= *(_BYTE *)(k + v1335);
                              }
                              j = v1322;
                              ullAugend = *(_QWORD *)v1316;
                              if ( v1192 != *(_QWORD *)(v1208 + v1338) )
                              {
                                MemoryFree((void *)v1335);
                                v1112 = v1314;
                                goto LABEL_1475;
                              }
                              v1317 = v1335;
                              v1247 = (void *)v1195;
                              uAugend = 0;
                              if ( (unsigned int)v1208 < 4 )
                              {
                                goto LABEL_1514;
                              }
                              LODWORD(ullAddend) = *(_DWORD *)v1335;
                              v1248 = RtlULongLongAdd(v1335, 4uLL, &v1317);
                              *(_QWORD *)v1316 = v1249;
                              v1112 = v1247;
                              v1322 = j;
                              v485 = v1250;
                              *(_QWORD *)v1320 = v1251;
                              v1311 = v1194;
                              v1314 = v1247;
                              if ( v1248 < 0 )
                              {
                                goto LABEL_1517;
                              }
                              v1248 = RtlUIntAdd(0, 4u, &uAugend);
                              *(_QWORD *)v1316 = ullAugend;
                              *(_QWORD *)v1320 = v1245;
                              v1322 = j;
                              v1311 = v1194;
                              v1314 = v1247;
                              if ( v1248 < 0 )
                              {
                                goto LABEL_1517;
                              }
                              if ( v1329[0] - uAugend < 4 )
                              {
                                *(_QWORD *)v1316 = ullAugend;
                                v1322 = j;
LABEL_1515:
                                v1314 = v1247;
                                v1311 = v1194;
                                *(_QWORD *)v1320 = v1245;
LABEL_1516:
                                v1248 = STATUS_DATA_ERROR;
                                goto LABEL_1517;
                              }
                              v1318[0] = *(_DWORD *)v1317;
                              v1248 = RtlULongLongAdd(v1317, 4uLL, &v1317);
                              *(_QWORD *)v1320 = v1252;
                              *(_QWORD *)v1316 = ullAugend;
                              v1322 = j;
                              v1311 = v1194;
                              v1314 = v1247;
                              if ( v1248 < 0 )
                              {
                                goto LABEL_1517;
                              }
                              v1253 = RtlUIntAdd(uAugend, 4u, &uAugend);
                              v1254 = ullAugend;
                              v1248 = v1253;
                              *(_QWORD *)v1316 = ullAugend;
                              *(_QWORD *)v1320 = v1245;
                              v1322 = j;
                              v1311 = v1194;
                              v1314 = v1247;
                              if ( v1253 < 0 )
                              {
                                goto LABEL_1517;
                              }
                              if ( v1329[0] - uAugend < v1318[0] )
                              {
                                v1322 = j;
LABEL_1513:
                                *(_QWORD *)v1316 = v1254;
LABEL_1514:
                                v1112 = v1247;
                                goto LABEL_1515;
                              }
                              v1255 = RtlUIntAdd(uAugend, v1318[0], &uAugend);
                              v1254 = ullAugend;
                              v1248 = v1255;
                              v1112 = v1247;
                              v1322 = j;
                              *(_QWORD *)v1320 = v1245;
                              *(_QWORD *)v1316 = ullAugend;
                              v1311 = v1194;
                              v1314 = v1247;
                              if ( v1255 >= 0 )
                              {
                                if ( v1329[0] + v1245 < v1318[0] + v1317
                                  || v1245 + v1329[0] - (unsigned __int64)v1318[0] - v1317 >= 8 )
                                {
                                  v1322 = j;
                                  goto LABEL_1513;
                                }
                                v1310 = 0LL;
                                v1248 = 0;
                                Src = 0LL;
                                *(_QWORD *)v1328 = 0LL;
                                puResult[0] = 0;
                                *(_QWORD *)v1320 = v1245;
                                *(_QWORD *)v1316 = ullAugend;
                                v1322 = j;
                                v1311 = v1194;
                                v1314 = v1247;
                                if ( v1317 )
                                {
                                  v1323 = v1317;
                                  v1248 = RtlULongLongAdd(v1317, v1318[0], &v1310);
                                  v1322 = v1257;
                                  *(_QWORD *)v1320 = v1256;
                                  v1112 = v1247;
                                  *(_QWORD *)v1316 = ullAugend;
                                  v1311 = v1194;
                                  v1314 = v1247;
                                  if ( v1248 < 0 )
                                  {
                                    goto LABEL_1517;
                                  }
                                  v1258 = v1323;
                                  *(_QWORD *)v1320 = v1256;
                                  *(_QWORD *)v1316 = ullAugend;
                                  v1322 = j;
                                  v1311 = v1194;
                                  v1314 = v1247;
                                  if ( v1323 < v1310 )
                                  {
                                    v1259 = v1256;
                                    *(_QWORD *)v1320 = v1256;
                                    v1260 = j;
                                    *(_QWORD *)v1316 = ullAugend;
                                    v1261 = ullAugend;
                                    v1322 = j;
                                    v1311 = v1194;
                                    v1314 = v1112;
                                    while ( 1 )
                                    {
                                      pcchLength = v1260;
                                      v1335 = v1259;
                                      v1248 = RtlULongLongAdd(v1258, 4uLL, (ULONGLONG *)&Src);
                                      if ( v1248 < 0 )
                                      {
                                        goto LABEL_1517;
                                      }
                                      if ( (unsigned __int64)Src > v1310 )
                                      {
                                        goto LABEL_1500;
                                      }
                                      v1304 = 0;
                                      v1248 = RtlUIntAdd(4u, *(_DWORD *)v1323, &v1304);
                                      if ( v1248 < 0 )
                                      {
                                        goto LABEL_1517;
                                      }
                                      v1248 = RtlULongLongAdd(v1262, v1304, (ULONGLONG *)v1328);
                                      *(_QWORD *)v1320 = v1263;
                                      *(_QWORD *)v1316 = v1261;
                                      v1322 = pcchLength;
                                      v1311 = v1194;
                                      v1314 = v1112;
                                      if ( v1248 < 0 )
                                      {
                                        goto LABEL_1517;
                                      }
                                      v1258 = *(_QWORD *)v1328;
                                      v1264 = v1310;
                                      v1323 = *(_QWORD *)v1328;
                                      *(_QWORD *)v1316 = v1261;
                                      v1311 = v1194;
                                      if ( *(_QWORD *)v1328 > v1310 )
                                      {
                                        v1248 = STATUS_INVALID_PARAMETER;
                                        *(_QWORD *)v1320 = v1335;
                                        v1322 = pcchLength;
                                        v1314 = v1112;
                                        goto LABEL_1517;
                                      }
                                      ++puResult[0];
                                      v1259 = v1335;
                                      v1260 = pcchLength;
                                      *(_QWORD *)v1320 = v1335;
                                      v1322 = pcchLength;
                                      v1314 = v1112;
                                      if ( *(_QWORD *)v1328 >= v1310 )
                                      {
                                        *(_QWORD *)v1320 = v1335;
                                        *(_QWORD *)v1316 = v1261;
                                        v1322 = pcchLength;
                                        v1311 = v1194;
                                        v1314 = v1112;
                                        goto LABEL_1502;
                                      }
                                    }
                                  }
                                  v1264 = v1310;
LABEL_1502:
                                  if ( v1258 != v1264 )
                                  {
LABEL_1500:
                                    v1248 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_1517;
                                  }
                                }
                                v1265 = v1318[0];
                                if ( !v1318[0] )
                                {
                                  v1268 = 0LL;
LABEL_1508:
                                  if ( v1317 )
                                  {
                                    memcpy_0(v1268, (const void *)v1317, v1265);
                                  }
                                  v1112 = v1314;
                                  v1332 = puResult[0];
                                  v1315 = (ULONGLONG)v1268;
                                  if ( (_DWORD)ullAddend == puResult[0] )
                                  {
                                    goto LABEL_1517;
                                  }
                                  goto LABEL_1516;
                                }
                                v1266 = v1318[0];
                                v1267 = GetProcessHeap();
                                v1268 = HeapAlloc(v1267, 8u, v1266);
                                if ( v1268 )
                                {
                                  v1265 = v1318[0];
                                  v1248 = 0;
                                  goto LABEL_1508;
                                }
                                v1315 = 0LL;
                                v1248 = STATUS_NO_MEMORY;
                                v1332 = 0;
                                v1112 = v1314;
                              }
LABEL_1517:
                              v1032 = v1248 | 0x10000000;
                              goto LABEL_1522;
                            }
                            if ( v1159 != uAugend || v1304 + (_DWORD)v1152 + v1160 + 12LL != v1159 )
                            {
                              goto LABEL_1391;
                            }
                            v1161 = GetProcessHeap();
                            v1162 = HeapAlloc(v1161, 8u, 0x30uLL);
                            if ( v1162 )
                            {
                              v1147 = 0;
                              if ( lpMem )
                              {
                                v1163 = v1304;
                                *(_DWORD *)v1162 = v1304;
                                v1164 = v1163;
                                v1333 = v1163;
                                v1165 = GetProcessHeap();
                                v1166 = HeapAlloc(v1165, 8u, v1164);
                                if ( !v1166 )
                                {
                                  goto LABEL_1418;
                                }
                                v1162[1] = v1166;
                                v1147 = 0;
                                memcpy_0(v1166, lpMem, v1333);
                              }
                              else
                              {
                                *(_DWORD *)v1162 = 0;
                                v1162[1] = 0LL;
                              }
                              if ( !pcchLength )
                              {
                                *((_DWORD *)v1162 + 4) = 0;
                                v1162[3] = 0LL;
LABEL_1416:
                                v1169 = (const void *)v1312;
                                if ( v1312 )
                                {
                                  v1170 = (unsigned int)ullAddend;
                                  *((_DWORD *)v1162 + 8) = ullAddend;
                                  v1171 = v1170;
                                  v1333 = v1170;
                                  v1172 = GetProcessHeap();
                                  v1173 = HeapAlloc(v1172, 8u, v1171);
                                  if ( !v1173 )
                                  {
                                    goto LABEL_1418;
                                  }
                                  v1162[5] = v1173;
                                  v1147 = 0;
                                  memcpy_0(v1173, v1169, v1333);
                                }
                                else
                                {
                                  *((_DWORD *)v1162 + 8) = 0;
                                  v1162[5] = 0LL;
                                }
                                v1136 = v1162;
                                goto LABEL_1428;
                              }
                              *((_DWORD *)v1162 + 4) = v1152;
                              v1167 = GetProcessHeap();
                              v1168 = HeapAlloc(v1167, 8u, v1152);
                              if ( v1168 )
                              {
                                v1162[3] = v1168;
                                v1147 = 0;
                                memcpy_0(v1168, (const void *)pcchLength, v1152);
                                goto LABEL_1416;
                              }
LABEL_1418:
                              v1147 = STATUS_NO_MEMORY;
                              v1174 = (void *)v1162[1];
                              if ( v1174 )
                              {
                                v1175 = GetProcessHeap();
                                HeapFree(v1175, 0, v1174);
                                v1162[1] = 0LL;
                              }
                              v1176 = (void *)v1162[3];
                              if ( v1176 )
                              {
                                v1177 = GetProcessHeap();
                                HeapFree(v1177, 0, v1176);
                                v1162[3] = 0LL;
                              }
                              v1178 = (void *)v1162[5];
                              if ( v1178 )
                              {
                                v1179 = GetProcessHeap();
                                HeapFree(v1179, 0, v1178);
                                v1162[5] = 0LL;
                              }
                              v1180 = GetProcessHeap();
                              HeapFree(v1180, 0, v1162);
LABEL_1428:
                              if ( v1147 < 0 )
                              {
                                v1181 = 0LL;
                                *(_QWORD *)v1316 = 0LL;
                                if ( !v1136 )
                                {
                                  goto LABEL_1431;
                                }
                                v1182 = (void *)v1136[1];
                                if ( v1182 )
                                {
                                  v1183 = GetProcessHeap();
                                  HeapFree(v1183, 0, v1182);
                                  v1136[1] = 0LL;
                                }
                                v1184 = (void *)v1136[3];
                                if ( v1184 )
                                {
                                  v1185 = GetProcessHeap();
                                  HeapFree(v1185, 0, v1184);
                                  v1136[3] = 0LL;
                                }
                                v1186 = (void *)v1136[5];
                                if ( v1186 )
                                {
                                  v1187 = GetProcessHeap();
                                  HeapFree(v1187, 0, v1186);
                                  v1136[5] = 0LL;
                                }
                                v1188 = GetProcessHeap();
                                HeapFree(v1188, 0, v1136);
                                v1181 = 0LL;
                              }
                              else
                              {
                                v1181 = (unsigned int *)v1136;
                              }
                              *(_QWORD *)v1316 = v1181;
LABEL_1431:
                              v1137 = (void *)j;
                              goto LABEL_1432;
                            }
                            *(_QWORD *)v1316 = 0LL;
                            v1032 = -805306345;
LABEL_1519:
                            v1112 = *(void **)v1328;
                            v485 = v1319;
                            v977 = (void *)v1310;
                            v1311 = (LPVOID)v1317;
                            v1314 = *(LPVOID *)v1328;
                            v1321 = (LPVOID)j;
                            goto LABEL_1522;
                          }
                          v1032 = -1073741811;
                        }
                        v1112 = (void *)j;
                        v1314 = (LPVOID)j;
                        goto LABEL_1522;
                      }
                    }
                  }
                  v1098 = -1073741801;
                  v1333 = *((_QWORD *)v1093 + 1);
                  if ( v1333 )
                  {
                    v1101 = GetProcessHeap();
                    HeapFree(v1101, 0, (LPVOID)v1333);
                    *((_QWORD *)v1093 + 1) = 0LL;
                  }
                  v1333 = *((_QWORD *)v1093 + 3);
                  if ( v1333 )
                  {
                    v1102 = GetProcessHeap();
                    HeapFree(v1102, 0, (LPVOID)v1333);
                    *((_QWORD *)v1093 + 3) = 0LL;
                  }
                  v1333 = *((_QWORD *)v1093 + 5);
                  if ( v1333 )
                  {
                    v1103 = GetProcessHeap();
                    HeapFree(v1103, 0, (LPVOID)v1333);
                    *((_QWORD *)v1093 + 5) = 0LL;
                  }
                  v1104 = GetProcessHeap();
                  HeapFree(v1104, 0, v1093);
                }
                else
                {
                  v1098 = -1073741801;
                }
                v1093 = (unsigned int *)v1311;
                goto LABEL_1314;
              }
LABEL_1218:
              v970 = (void *)v1315;
              goto LABEL_1219;
            }
          }
LABEL_1563:
          v970 = 0LL;
          goto LABEL_1219;
        }
        v970 = 0LL;
      }
LABEL_1219:
      *(_QWORD *)v1337 = 0LL;
      v991 = *(void **)&v1337[2];
      if ( *(_QWORD *)&v1337[2] )
      {
        v992 = GetProcessHeap();
        HeapFree(v992, 0, v991);
        *(_QWORD *)&v1337[2] = 0LL;
      }
      if ( v970 )
      {
        v993 = GetProcessHeap();
        HeapFree(v993, 0, v970);
      }
      if ( v977 )
      {
        v994 = GetProcessHeap();
        HeapFree(v994, 0, v977);
      }
      if ( v485 )
      {
        v995 = GetProcessHeap();
        HeapFree(v995, 0, v485);
      }
      v2 = 1;
      goto LABEL_1228;
    }
    j = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
    if ( !j )
    {
      GetLastError();
      goto LABEL_1199;
    }
    v487 = off_1809243D8[0]();
    v488 = dword_18092E2E8;
    qword_1809322B0 = v487;
    uAugend = dword_18092E2E8;
    memset_0(&v1382, 0, 0x70uLL);
    v1312 = 0LL;
    memset(v1432, 0, 44);
    v1350 = 0LL;
    pcchLength = 0LL;
    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
    {
      ;
    }
    v489 = dword_1809322BC;
    if ( dword_1809322BC )
    {
      goto LABEL_651;
    }
    v1316[0] = 0;
    v1320[0] = 0;
    v490 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v490;
    if ( !v490 )
    {
      goto LABEL_615;
    }
    v1304 = -1;
    v491 = (char *)v490 + 7;
    v492 = -1;
    v493 = (unsigned __int8 *)&unk_1807C5442;
    v494 = 0;
    v495 = 103LL;
    v496 = 0;
    v497 = 0;
    do
    {
      v498 = *(v493 - 1) | (*(v493 - 2) << 8);
      v499 = v493[2] << 8;
      v500 = *v493;
      v493 += 8;
      v501 = *(v493 - 7) | ((v500 | (v498 << 8)) << 8);
      v502 = v497 ^ v501;
      v503 = *(v493 - 3) | ((*(v493 - 4) | ((*(v493 - 5) | v499) << 8)) << 8);
      v504 = v497 ^ v501 ^ v496 ^ v503 ^ 0xAC987321;
      v505 = v502 ^ (__ROR4__(v504, 22) + 4991 * __ROR4__(v504 + 1419157410, 27));
      v506 = v504 ^ (43881 * __ROR4__(v505 + 133239679, 9) - __ROR4__(v505, 30));
      v507 = v505 ^ (24670 * v506 - (v506 >> 13) - 123127970);
      v508 = v506 ^ (2033 * __ROR4__(v507 ^ 0xAB69, 26) - __ROR4__(v507, 30));
      v509 = v507 ^ (133239679 - (v508 ^ 0xAB69605E));
      v510 = v508 ^ (43881 * (v509 ^ 0x137F)) ^ __ROR4__(v509, 6);
      v511 = v509 ^ (__ROR4__(v510, 30) + 24670 * __ROR4__(v510 + 133239679, 15));
      v512 = v510 ^ (2033 * __ROR4__(v511 + 1419157410, 14) - __ROR4__(v511, 24));
      v513 = v511 ^ __ROR4__(v512, 10) ^ (4991 * __ROR4__(v512 ^ 0xAB69605E, 12));
      v514 = v512 ^ (v513 >> 10) ^ (43881 * (v513 ^ 0x7F1));
      v515 = v513 ^ (2033 * (__ROR4__(~v514, 5) + 24670));
      v516 = v515 ^ (((v514 ^ (v515 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v514 ^ (v515 - 2033) ^ 0xAB6967AF, 30));
      v517 = v514 ^ (v515 - 2033) ^ 0xAB69605E ^ (__ROR4__(v516, 25) + 43881 * __ROR4__(v516 - 133239679, 6));
      v518 = v516 ^ (24670 * (v517 ^ 0x137F) + __ROR4__(v517, 9));
      v519 = v517 ^ (__ROR4__(v518, 25) + 2033 * __ROR4__(v518 ^ 0xAB69, 27));
      v520 = v518 ^ v519 ^ 0xAC987321;
      v521 = v519 ^ (4991 * __ROR4__(v520, 3) - 219010071);
      v522 = v520 ^ (24670 * __ROR4__(v521 - 133239679, 1) - __ROR4__(v521, 6));
      v523 = v521 ^ (__ROR4__(v522, 18) + 2033 * __ROR4__(v522 - 1419157410, 29));
      v524 = v522 ^ (4991 * __ROR4__(v523 - 1419157410, 17) - __ROR4__(v523, 14));
      v525 = v523 ^ (v524 >> 3) ^ (43881 * (v524 ^ 0x605E));
      v526 = __ROR4__(v525, 30);
      v496 = v492 ^ v525;
      v492 = v503;
      v497 = v494 ^ v524 ^ v526 ^ (24670 * __ROR4__(v523 ^ (v524 >> 3) ^ (43881 * (v524 ^ 0x605E)) ^ 0x7F1137F, 28));
      v494 = v501;
      *(v491 - 4) = v497;
      *v491 = v496;
      *(v491 - 5) = __ROR4__(v497, 8);
      v491 += 8;
      *(v491 - 9) = __ROR4__(v496, 8);
      *(v491 - 14) = __ROR4__(v497, 16);
      *(v491 - 10) = __ROR4__(v496, 16);
      *(v491 - 15) = __ROR4__(v497, 24);
      *(v491 - 11) = __ROR4__(v496, 24);
      --v495;
    }
    while ( v495 );
    v488 = uAugend;
    v527 = lpModuleName;
    v528 = 0LL;
    v529 = 0;
    do
    {
      v529 ^= *((_BYTE *)lpModuleName + v528++);
    }
    while ( v528 < 0x338 );
    if ( v529 != 64LL )
    {
      MemoryFree((void *)lpModuleName);
      goto LABEL_615;
    }
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    if ( *v527 )
    {
      v1365 = v527;
      while ( 1 )
      {
        v532 = (const WCHAR *)v527;
        v533 = -1LL;
        do
        {
          ++v533;
        }
        while ( *(_WORD *)&v527[2 * v533] );
        v534 = &v527[2 * v533];
        lpModuleName = (LPCWSTR)(3LL * v1320[0]);
        if ( !GetModuleHandleExW(0, v532, (HMODULE *)&unk_18092E2F0 + 3 * v1320[0]) )
        {
          break;
        }
        v535 = lpModuleName;
        v536 = 0;
        v537 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName);
        if ( *(_WORD *)v537 == 23117
          && (v538 = *(int *)(v537 + 60), (unsigned int)v538 < 0x10000000)
          && (v539 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName) + v538,
              v539 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName))
          && *(_DWORD *)v539 == 17744 )
        {
          if ( *(_WORD *)(v539 + 24) == 267 || *(_WORD *)(v539 + 24) == 523 )
          {
            *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v539 + 136);
            *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v535 + 2) = *(_DWORD *)(v539 + 80);
          }
          else
          {
            v536 = -1073741811;
          }
        }
        else
        {
          v536 = -1073741701;
        }
        v540 = *(_DWORD *)(v534 + 2);
        v541 = 0;
        v527 = v534 + 6;
        v1304 = v540;
        puResult[0] = 0;
        if ( v540 )
        {
          v542 = v1320[0];
          do
          {
            v543 = v527;
            v544 = -1LL;
            do
            {
              ++v544;
            }
            while ( v527[v544] );
            v527 += v544 + 1;
            if ( v536 >= 0 )
            {
              v545 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v542), v543);
              if ( !v545 )
              {
                goto LABEL_645;
              }
              off_180924340[v1316[0]] = v545;
              v541 = puResult[0];
              v542 = v1320[0];
            }
            ++v1316[0];
            puResult[0] = ++v541;
          }
          while ( v541 < v1304 );
        }
        ++v1320[0];
        if ( !*v527 )
        {
          goto LABEL_645;
        }
      }
      v536 = -1073741702;
LABEL_645:
      v527 = v1365;
      if ( !v1365 )
      {
        goto LABEL_649;
      }
    }
    else
    {
      v536 = 0;
    }
    v546 = GetProcessHeap();
    HeapFree(v546, 0, v527);
LABEL_649:
    if ( v536 < 0 )
    {
LABEL_615:
      v530 = (HMODULE *)&unk_18092E2F0;
      v531 = 4LL;
      do
      {
        if ( *v530 )
        {
          FreeLibrary(*v530);
        }
        v530 += 3;
        --v531;
      }
      while ( v531 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_652:
      LODWORD(v1322) = 0;
      LODWORD(ullAddend) = 0;
      _InterlockedExchange(&dword_1809322B8, 0);
      WORD2(ullAddend) = 0;
      LODWORD(v1319) = 0;
      v1329[0] = 0;
      LODWORD(v1321) = 0;
      LODWORD(v1315) = 0;
      Size = 0LL;
      v1335 = 0LL;
      lpMem = 0LL;
      ullAugend = 0LL;
      LODWORD(v1311) = 0;
      LODWORD(v1323) = 0;
      while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
      {
        ;
      }
      v547 = dword_1809322BC;
      if ( dword_1809322BC )
      {
        goto LABEL_698;
      }
      v1316[0] = 0;
      v1320[0] = 0;
      v548 = (const WCHAR *)MemoryAlloc(0x338uLL);
      lpModuleName = v548;
      if ( !v548 )
      {
        goto LABEL_662;
      }
      v1304 = -1;
      v549 = (char *)v548 + 7;
      v550 = -1;
      v551 = (unsigned __int8 *)&unk_1807C5442;
      v552 = 0;
      v553 = 103LL;
      v554 = 0;
      v555 = 0;
      do
      {
        v556 = *(v551 - 1) | (*(v551 - 2) << 8);
        v557 = v551[2] << 8;
        v558 = *v551;
        v551 += 8;
        v559 = *(v551 - 7) | ((v558 | (v556 << 8)) << 8);
        v560 = v555 ^ v559;
        v561 = *(v551 - 3) | ((*(v551 - 4) | ((*(v551 - 5) | v557) << 8)) << 8);
        v562 = v554 ^ v555 ^ v559 ^ v561 ^ 0xAC987321;
        v563 = v560 ^ (__ROR4__(v562, 22) + 4991 * __ROR4__(v562 + 1419157410, 27));
        v564 = v562 ^ (43881 * __ROR4__(v563 + 133239679, 9) - __ROR4__(v563, 30));
        v565 = v563 ^ (24670 * v564 - (v564 >> 13) - 123127970);
        v566 = v564 ^ (2033 * __ROR4__(v565 ^ 0xAB69, 26) - __ROR4__(v565, 30));
        v567 = v565 ^ (133239679 - (v566 ^ 0xAB69605E));
        v568 = v566 ^ (43881 * (v567 ^ 0x137F)) ^ __ROR4__(v567, 6);
        v569 = v567 ^ (__ROR4__(v568, 30) + 24670 * __ROR4__(v568 + 133239679, 15));
        v570 = v568 ^ (2033 * __ROR4__(v569 + 1419157410, 14) - __ROR4__(v569, 24));
        v571 = v569 ^ __ROR4__(v570, 10) ^ (4991 * __ROR4__(v570 ^ 0xAB69605E, 12));
        v572 = v570 ^ (v571 >> 10) ^ (43881 * (v571 ^ 0x7F1));
        v573 = v571 ^ (2033 * (__ROR4__(~v572, 5) + 24670));
        v574 = v573 ^ (((v572 ^ (v573 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v572 ^ (v573 - 2033) ^ 0xAB6967AF, 30));
        v575 = v572 ^ (v573 - 2033) ^ 0xAB69605E ^ (__ROR4__(v574, 25) + 43881 * __ROR4__(v574 - 133239679, 6));
        v576 = v574 ^ (24670 * (v575 ^ 0x137F) + __ROR4__(v575, 9));
        v577 = v575 ^ (__ROR4__(v576, 25) + 2033 * __ROR4__(v576 ^ 0xAB69, 27));
        v578 = v576 ^ v577 ^ 0xAC987321;
        v579 = v577 ^ (4991 * __ROR4__(v578, 3) - 219010071);
        v580 = v578 ^ (24670 * __ROR4__(v579 - 133239679, 1) - __ROR4__(v579, 6));
        v581 = v579 ^ (__ROR4__(v580, 18) + 2033 * __ROR4__(v580 - 1419157410, 29));
        v582 = v580 ^ (4991 * __ROR4__(v581 - 1419157410, 17) - __ROR4__(v581, 14));
        v583 = v581 ^ (v582 >> 3) ^ (43881 * (v582 ^ 0x605E));
        v584 = __ROR4__(v583, 30);
        v554 = v550 ^ v583;
        v550 = v561;
        v555 = v552 ^ v582 ^ v584 ^ (24670 * __ROR4__(v581 ^ (v582 >> 3) ^ (43881 * (v582 ^ 0x605E)) ^ 0x7F1137F, 28));
        v552 = v559;
        *(v549 - 4) = v555;
        *v549 = v554;
        *(v549 - 5) = __ROR4__(v555, 8);
        v549 += 8;
        *(v549 - 9) = __ROR4__(v554, 8);
        *(v549 - 14) = __ROR4__(v555, 16);
        *(v549 - 10) = __ROR4__(v554, 16);
        *(v549 - 15) = __ROR4__(v555, 24);
        *(v549 - 11) = __ROR4__(v554, 24);
        --v553;
      }
      while ( v553 );
      v488 = uAugend;
      v585 = lpModuleName;
      v586 = 0LL;
      v587 = 0;
      do
      {
        v587 ^= *((_BYTE *)lpModuleName + v586++);
      }
      while ( v586 < 0x338 );
      if ( v587 != 64LL )
      {
        MemoryFree((void *)lpModuleName);
        goto LABEL_662;
      }
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      if ( *v585 )
      {
        v1363 = v585;
        while ( 1 )
        {
          v590 = (const WCHAR *)v585;
          v591 = -1LL;
          do
          {
            ++v591;
          }
          while ( *(_WORD *)&v585[2 * v591] );
          v592 = &v585[2 * v591];
          lpModuleName = (LPCWSTR)(3LL * v1320[0]);
          if ( !GetModuleHandleExW(0, v590, (HMODULE *)&unk_18092E2F0 + 3 * v1320[0]) )
          {
            break;
          }
          v593 = lpModuleName;
          v594 = 0;
          v595 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName);
          if ( *(_WORD *)v595 == 23117
            && (v596 = *(int *)(v595 + 60), (unsigned int)v596 < 0x10000000)
            && (v597 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName) + v596,
                v597 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName))
            && *(_DWORD *)v597 == 17744 )
          {
            if ( *(_WORD *)(v597 + 24) == 267 || *(_WORD *)(v597 + 24) == 523 )
            {
              *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v597 + 136);
              *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v593 + 2) = *(_DWORD *)(v597 + 80);
            }
            else
            {
              v594 = -1073741811;
            }
          }
          else
          {
            v594 = -1073741701;
          }
          v598 = *(_DWORD *)(v592 + 2);
          v599 = 0;
          v585 = v592 + 6;
          v1304 = v598;
          puResult[0] = 0;
          if ( v598 )
          {
            v600 = v1320[0];
            do
            {
              v601 = v585;
              v602 = -1LL;
              do
              {
                ++v602;
              }
              while ( v585[v602] );
              v585 += v602 + 1;
              if ( v594 >= 0 )
              {
                v603 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v600), v601);
                if ( !v603 )
                {
                  goto LABEL_692;
                }
                off_180924340[v1316[0]] = v603;
                v599 = puResult[0];
                v600 = v1320[0];
              }
              ++v1316[0];
              puResult[0] = ++v599;
            }
            while ( v599 < v1304 );
          }
          ++v1320[0];
          if ( !*v585 )
          {
            goto LABEL_692;
          }
        }
        v594 = -1073741702;
LABEL_692:
        v585 = v1363;
        if ( !v1363 )
        {
          goto LABEL_696;
        }
      }
      else
      {
        v594 = 0;
      }
      v604 = GetProcessHeap();
      HeapFree(v604, 0, v585);
LABEL_696:
      if ( v594 < 0 )
      {
LABEL_662:
        v588 = (HMODULE *)&unk_18092E2F0;
        v589 = 4LL;
        do
        {
          if ( *v588 )
          {
            FreeLibrary(*v588);
          }
          v588 += 3;
          --v589;
        }
        while ( v589 );
        memset_0(&unk_18092E2F0, 0, 0x60uLL);
        memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_699:
        _InterlockedExchange(&dword_1809322B8, 0);
        memset_0(&v1382, 0, 0x70uLL);
        LOWORD(ullAddend) = (v488 >> 4) & 0xF;
        v605 = v488 & 0xF;
        v1318[0] = v605;
        WORD1(ullAddend) = (v488 >> 8) & 0xF;
        WORD2(ullAddend) = (v488 >> 12) & 0xF;
        v1350 = 0LL;
        v1317 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
        v1332 = 0xFFFFFF;
        if ( !v1317 )
        {
          v606 = GetLastError();
          v485 = 0LL;
          v607 = v606;
          if ( v606 > 0 )
          {
            v607 = (unsigned __int16)v606 | 0x80070000;
          }
          if ( v607 >= 0 )
          {
            v607 = -2147467259;
          }
LABEL_814:
          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
          {
            ;
          }
          v708 = dword_1809322BC;
          if ( dword_1809322BC > 0 )
          {
            --dword_1809322BC;
            if ( v708 == 1 )
            {
              v709 = 4LL;
              v710 = (HMODULE *)&unk_18092E2F0;
              lpMem = (LPVOID)4;
              do
              {
                if ( *v710 )
                {
                  FreeLibrary(*v710);
                  v709 = (__int64)lpMem;
                }
                v710 += 3;
                lpMem = (LPVOID)--v709;
              }
              while ( v709 );
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              v485 = 0LL;
            }
          }
          _InterlockedExchange(&dword_1809322B8, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
          if ( v607 < 0 )
          {
LABEL_1031:
            if ( v1384 )
            {
              v828 = -1LL;
              do
              {
                ++v828;
              }
              while ( *((_WORD *)v1384 + v828) );
              v829 = 2 * v828 + 2;
              for ( m = v1384; v829; --v829 )
              {
                *m++ = 0;
              }
              MemoryFree(v1384);
              v1384 = 0LL;
            }
            if ( v1385 )
            {
              v831 = -1LL;
              do
              {
                ++v831;
              }
              while ( *((_WORD *)v1385 + v831) );
              v832 = 2 * v831 + 2;
              for ( n = v1385; v832; --v832 )
              {
                *n++ = 0;
              }
              MemoryFree(v1385);
              v1385 = 0LL;
            }
            v834 = v1386;
            if ( v1386 )
            {
              v835 = -1LL;
              do
              {
                ++v835;
              }
              while ( *((_WORD *)v1386 + v835) );
              v836 = 2 * v835 + 2;
              if ( v836 )
              {
                do
                {
                  *v834++ = 0;
                  --v836;
                }
                while ( v836 );
                v834 = v1386;
              }
              MemoryFree(v834);
              v1386 = 0LL;
            }
            if ( v1387 )
            {
              off_180924378();
              v1387 = 0LL;
            }
            if ( v1388 )
            {
              off_180924378();
              v1388 = 0LL;
            }
            if ( v1389 )
            {
              off_180924378();
              v1389 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v837 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v837 == 1 )
              {
                v838 = (HMODULE *)&unk_18092E2F0;
                v839 = 4LL;
                do
                {
                  if ( *v838 )
                  {
                    FreeLibrary(*v838);
                  }
                  v838 += 3;
                  --v839;
                }
                while ( v839 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            v840 = qword_1809322B0;
            LODWORD(v1323) = dword_18092E2E8;
            v841 = off_1809243D8[0]();
            v1466 = 0;
            lpModuleName = (LPCWSTR)(unsigned int)(v841 - v840);
            v1470 = 0LL;
            v1467 = 0LL;
            v1468 = 0LL;
            v1469 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v908 = dword_1809322BC;
            if ( !dword_1809322BC )
            {
              puResult[0] = 0;
              v1318[0] = 0;
              LODWORD(ullAddend) = 0;
              v909 = (const WCHAR *)MemoryAlloc(0x338uLL);
              v1340 = v909;
              if ( !v909 )
              {
                goto LABEL_1156;
              }
              v910 = (char *)v909 + 7;
              v911 = 0;
              v912 = (unsigned __int8 *)&unk_1807C5442;
              v913 = -1;
              v914 = 0;
              v915 = 103LL;
              v916 = 0;
              do
              {
                v917 = *(v912 - 1) | (*(v912 - 2) << 8);
                v918 = v912[2] << 8;
                v919 = *v912;
                v912 += 8;
                v920 = *(v912 - 7) | ((v919 | (v917 << 8)) << 8);
                v921 = v916 ^ v920;
                v922 = *(v912 - 3) | ((*(v912 - 4) | ((*(v912 - 5) | v918) << 8)) << 8);
                v923 = v916 ^ v920 ^ v914 ^ v922 ^ 0xAC987321;
                v924 = v921 ^ (__ROR4__(v923, 22) + 4991 * __ROR4__(v923 + 1419157410, 27));
                v925 = v923 ^ (43881 * __ROR4__(v924 + 133239679, 9) - __ROR4__(v924, 30));
                v926 = v924 ^ (24670 * v925 - (v925 >> 13) - 123127970);
                v927 = v925 ^ (2033 * __ROR4__(v926 ^ 0xAB69, 26) - __ROR4__(v926, 30));
                v928 = v926 ^ (133239679 - (v927 ^ 0xAB69605E));
                v929 = v927 ^ (43881 * (v928 ^ 0x137F)) ^ __ROR4__(v928, 6);
                v930 = v928 ^ (__ROR4__(v929, 30) + 24670 * __ROR4__(v929 + 133239679, 15));
                v931 = v929 ^ (2033 * __ROR4__(v930 + 1419157410, 14) - __ROR4__(v930, 24));
                v932 = v930 ^ __ROR4__(v931, 10) ^ (4991 * __ROR4__(v931 ^ 0xAB69605E, 12));
                v933 = v931 ^ (v932 >> 10) ^ (43881 * (v932 ^ 0x7F1));
                v934 = v932 ^ (2033 * (__ROR4__(~v933, 5) + 24670));
                v935 = v934 ^ (((v933 ^ (v934 - 2033) ^ 0xAB69605E) >> 2)
                             + 4991 * __ROR4__(v933 ^ (v934 - 2033) ^ 0xAB6967AF, 30));
                v936 = v933 ^ (v934 - 2033) ^ 0xAB69605E ^ (__ROR4__(v935, 25) + 43881 * __ROR4__(v935 - 133239679, 6));
                v937 = v935 ^ (24670 * (v936 ^ 0x137F) + __ROR4__(v936, 9));
                v938 = v936 ^ (__ROR4__(v937, 25) + 2033 * __ROR4__(v937 ^ 0xAB69, 27));
                v939 = v937 ^ v938 ^ 0xAC987321;
                v940 = v938 ^ (4991 * __ROR4__(v939, 3) - 219010071);
                v941 = v939 ^ (24670 * __ROR4__(v940 - 133239679, 1) - __ROR4__(v940, 6));
                v942 = v940 ^ (__ROR4__(v941, 18) + 2033 * __ROR4__(v941 - 1419157410, 29));
                v943 = v941 ^ (4991 * __ROR4__(v942 - 1419157410, 17) - __ROR4__(v942, 14));
                v944 = v942 ^ (v943 >> 3) ^ (43881 * (v943 ^ 0x605E));
                v945 = v911 ^ __ROR4__(v944, 30) ^ (24670 * __ROR4__(v944 ^ 0x7F1137F, 28));
                v911 = v920;
                v916 = v943 ^ v945;
                *(v910 - 4) = v916;
                v914 = v944 ^ v913;
                *v910 = v944 ^ v913;
                v913 = v922;
                *(v910 - 5) = __ROR4__(v916, 8);
                v910 += 8;
                *(v910 - 9) = __ROR4__(v914, 8);
                *(v910 - 14) = __ROR4__(v916, 16);
                *(v910 - 10) = __ROR4__(v914, 16);
                *(v910 - 15) = __ROR4__(v916, 24);
                *(v910 - 11) = __ROR4__(v914, 24);
                --v915;
              }
              while ( v915 );
              v946 = v1340;
              v947 = ullAddend;
              v948 = 0LL;
              v949 = 0;
              do
              {
                v949 ^= *((_BYTE *)v1340 + v948++);
              }
              while ( v948 < 0x338 );
              if ( v949 != 64LL )
              {
                MemoryFree((void *)v1340);
LABEL_1156:
                v950 = (HMODULE *)&unk_18092E2F0;
                v951 = 4LL;
                v485 = 0LL;
                do
                {
                  if ( *v950 )
                  {
                    FreeLibrary(*v950);
                  }
                  v950 += 3;
                  --v951;
                }
                while ( v951 );
                v952 = (HMODULE *)&unk_18092E2F0;
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                goto LABEL_1190;
              }
              *((_BYTE *)v1340 + 823) = 0;
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              v953 = (WCHAR *)v946;
              if ( !*(_BYTE *)v946 )
              {
                goto LABEL_1186;
              }
              while ( 1 )
              {
                v954 = v946;
                v955 = -1LL;
                do
                {
                  ++v955;
                }
                while ( v946[v955] );
                v956 = &v946[v955];
                v1340 = (LPCWSTR)(3LL * v1318[0]);
                if ( !GetModuleHandleExW(0, v954, (HMODULE *)&unk_18092E2F0 + 3 * v1318[0]) )
                {
                  break;
                }
                v957 = v1340;
                v947 = 0;
                v958 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1340);
                if ( *(_WORD *)v958 == 23117
                  && (v959 = *(int *)(v958 + 60), (unsigned int)v959 < 0x10000000)
                  && (v960 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1340) + v959,
                      v960 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1340))
                  && *(_DWORD *)v960 == 17744 )
                {
                  if ( *(_WORD *)(v960 + 24) == 267 || *(_WORD *)(v960 + 24) == 523 )
                  {
                    *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)v1340 + 12) = *(_QWORD *)(v960 + 136);
                    *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v957 + 2) = *(_DWORD *)(v960 + 80);
                  }
                  else
                  {
                    v947 = -1073741811;
                  }
                }
                else
                {
                  v947 = -1073741701;
                }
                v961 = *(_DWORD *)(v956 + 1);
                v962 = 0;
                v946 = v956 + 3;
                LODWORD(ullAddend) = v961;
                v1304 = 0;
                if ( v961 )
                {
                  v963 = v1318[0];
                  do
                  {
                    v964 = (const CHAR *)v946;
                    v965 = -1LL;
                    do
                    {
                      ++v965;
                    }
                    while ( *((_BYTE *)v946 + v965) );
                    v946 = (LPCWSTR)((char *)v946 + v965 + 1);
                    if ( v947 >= 0 )
                    {
                      v966 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v963), v964);
                      if ( !v966 )
                      {
                        goto LABEL_1185;
                      }
                      off_180924340[puResult[0]] = v966;
                      v962 = v1304;
                      v963 = v1318[0];
                    }
                    ++puResult[0];
                    v1304 = ++v962;
                  }
                  while ( v962 < (unsigned int)ullAddend );
                }
                ++v1318[0];
                if ( !*(_BYTE *)v946 )
                {
                  goto LABEL_1185;
                }
              }
              v947 = -1073741702;
LABEL_1185:
              if ( v953 )
              {
LABEL_1186:
                v967 = GetProcessHeap();
                HeapFree(v967, 0, v953);
              }
              if ( v947 < 0 )
              {
                goto LABEL_1156;
              }
              v908 = dword_1809322BC;
              v485 = 0LL;
            }
            v952 = (HMODULE *)&unk_18092E2F0;
            dword_1809322BC = v908 + 1;
LABEL_1190:
            v968 = 4LL;
            _InterlockedExchange(&dword_1809322B8, 0);
            LODWORD(v1470) = v1323;
            LODWORD(v1467) = (_DWORD)lpModuleName;
            v1466 = 1;
            LODWORD(v1468) = -1721306479;
            DWORD2(v1467) = 1;
            LODWORD(v1469) = 1;
            DWORD2(v1468) = 1;
            DWORD2(v1469) = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180924410)(0LL, 8225LL, 4LL, &v1466);
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v969 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v969 == 1 )
              {
                do
                {
                  if ( *v952 )
                  {
                    FreeLibrary(*v952);
                  }
                  v952 += 3;
                  --v968;
                }
                while ( v968 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, j);
            goto LABEL_1199;
          }
          v711 = v1350;
          lpMem = (LPVOID)v1350;
          v712 = v488 & 0xF;
          v1397 = 0;
          uAugend = v712;
          memset_0(v1398, 0, 0x64uLL);
          v713 = 1;
          v714 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(j, 7LL);
          if ( v714 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v714, 104LL, &v1397) )
          {
            if ( v1399 != 32 || !v1400 || v1398[0] <= 0 || v1398[1] <= 0 )
            {
              v713 = 0;
            }
            if ( v713 )
            {
LABEL_919:
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1391, v711, HIDWORD(lpMem));
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1392, v711, HIDWORD(lpMem));
              if ( v712 == 1 )
              {
                pcchLength = ((__int64 (__fastcall *)(_QWORD))off_180924368[0])(v1383 == 0 ? 0xB26720 : 0);
              }
LABEL_921:
              v747 = j;
              LODWORD(ullAddend) = off_1809243C0(
                                     (CToastCenterExperienceManager *)j,
                                     (struct CSingleViewShellExperience *)1);
              v748 = 2064;
              if ( v1382 )
              {
                v748 = 133138;
              }
              LODWORD(v1321) = v748;
              if ( v713 )
              {
                v749 = v1384;
                v1304 = v1383;
                v485 = 0LL;
                lpModuleName = v1387;
                Size = (ULONGLONG)v1384;
                v1410 = 0;
                memset_0(v1411, 0, 0x64uLL);
                v1422 = 0;
                memset_0(v1423, 0, 0x64uLL);
                lpMem = 0LL;
                puResult[0] = 0;
                LODWORD(v1323) = 0;
                v1446 = 0LL;
                v1447 = 0;
                memset(v1445, 0, sizeof(v1445));
                v1428 = 0LL;
                if ( !v749 )
                {
                  goto LABEL_1029;
                }
                v750 = j;
                v751 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(j, 7LL);
                if ( !v751 )
                {
                  goto LABEL_1008;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v751, 104LL, &v1410) )
                {
                  lpMem = v1412;
                  puResult[0] = v1411[0];
                  LODWORD(v1323) = v1411[1];
                }
                ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v750);
                v752 = (CToastCenterExperienceManager *)ullAugend;
                if ( ullAugend )
                {
                  DWORD1(v1445[0]) = v1391.m128i_i32[2] - v1391.m128i_i32[0];
                  DWORD2(v1445[0]) = v1391.m128i_i32[1] - v1391.m128i_i32[3];
                  v1372 = 0LL;
                  LODWORD(v1445[0]) = 40;
                  HIDWORD(v1445[0]) = 2097153;
                  v1317 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                            ullAugend,
                            v1445,
                            0LL,
                            &v1372,
                            0LL,
                            0);
                  v753 = v1317;
                  if ( v1317 )
                  {
                    v756 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v1317,
                             104LL,
                             &v1422) == 0;
                    v757 = 0LL;
                    if ( !v756 )
                    {
                      v757 = v1424;
                    }
                    DWORD2(v1428) = v1391.m128i_i32[2] - v1391.m128i_i32[0];
                    HIDWORD(v1428) = v1391.m128i_i32[3] - v1391.m128i_i32[1];
                    v1335 = v757;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v752, v753);
                    off_1809243C0(v752, (struct CSingleViewShellExperience *)1);
                    v758 = (void *)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                     v752,
                                     lpModuleName);
                    v759 = off_180924428[0];
                    v1311 = v758;
                    v760 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v759)(
                      v752,
                      &v1428,
                      v760);
                    v761 = 0;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v752,
                      Size,
                      0xFFFFFFFFLL,
                      &v1428,
                      (_DWORD)v1321,
                      0LL);
                    if ( v712 == 1 )
                    {
                      if ( v1304 )
                      {
                        v1318[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                      }
                      else
                      {
                        v1318[0] = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v1318[0] = -5723992;
                    }
                    v762 = 0;
                    v763 = -v1391.m128i_i32[0];
                    if ( v1391.m128i_i32[0] >= 0 )
                    {
                      v762 = v1391.m128i_i32[0];
                      v763 = 0;
                    }
                    v764 = -v1391.m128i_i32[1];
                    v1328[0] = v762;
                    if ( v1391.m128i_i32[1] >= 0 )
                    {
                      v764 = 0;
                      v761 = v1391.m128i_u32[1];
                    }
                    v1304 = v761;
                    v765 = DWORD2(v1428) - v763;
                    if ( DWORD2(v1428) - v763 >= (signed __int32)(puResult[0] - v762) )
                    {
                      v765 = puResult[0] - v762;
                    }
                    LODWORD(v1314) = v765;
                    v766 = HIDWORD(v1428) - v764;
                    if ( HIDWORD(v1428) - v764 >= (int)(v1323 - v761) )
                    {
                      v766 = v1323 - v761;
                    }
                    v754 = 0;
                    if ( v765 > 0 && v766 > 0 )
                    {
                      v767 = (unsigned int)v1314;
                      v768 = v1318[0];
                      Src = (void *)(4LL * SDWORD2(v1428));
                      v1338 = (unsigned int)v766;
                      lpModuleName = (LPCWSTR)(int)puResult[0];
                      v769 = v1304 * puResult[0];
                      v770 = (int)puResult[0];
                      puResult[0] = 0;
                      v771 = (char *)(v1335 + 4 * (v763 + (__int64)(v764 * DWORD2(v1428))));
                      Size = (ULONGLONG)v771;
                      v772 = (char *)lpMem + 4 * (int)v1328[0] + 4 * (__int64)v769;
                      v1335 = (ULONGLONG)v772;
                      do
                      {
                        v773 = puResult[0];
                        v774 = (unsigned __int8 *)(v771 + 2);
                        lpMem = (LPVOID)v767;
                        v775 = v772 - v771;
                        v776 = (char *)v767;
                        do
                        {
                          if ( (unsigned __int8)((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2) != 0xFF )
                          {
                            v777 = (unsigned __int8)~((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2);
                            v778 = BYTE1(v1318[0]);
                            v774[v775] -= ~((*v774 + *(v774 - 2) + 2 * (unsigned int)*(v774 - 1)) >> 2)
                                        * (v768 - v774[v775]);
                            v779 = v774[v775 - 1];
                            v780 = (unsigned __int64)(2155905153LL * v777 * (v778 - v779)) >> 32;
                            v781 = BYTE2(v1318[0]);
                            v774[v775 - 1] = v779 + (v780 >> 7 < 0) + (v780 >> 7);
                            v782 = v774[v775 - 2];
                            v783 = (unsigned __int64)(2155905153LL * v777 * (v781 - v782)) >> 32;
                            v774[v775 - 2] = v782 + (v783 >> 7 < 0) + (v783 >> 7);
                            v776 = (char *)lpMem;
                            v774[v775 + 1] += v777 * (255 - v774[v775 + 1]) / 255;
                          }
                          v774 += 4;
                          v754 = v773;
                          lpMem = --v776;
                        }
                        while ( v776 );
                        v771 = (char *)Src + Size;
                        v756 = v1338-- == 1;
                        v772 = (char *)(v1335 + 4 * v770);
                        Size += (ULONGLONG)Src;
                        v1335 = (ULONGLONG)v772;
                        puResult[0] = v773;
                      }
                      while ( !v756 );
                      v712 = uAugend;
                      v752 = (CToastCenterExperienceManager *)ullAugend;
                    }
                    ((void (__fastcall *)(ULONGLONG))off_180924378)(v1317);
                    if ( v1311 )
                    {
                      ((void (__fastcall *)(CToastCenterExperienceManager *, LPVOID))off_1809243B8)(v752, v1311);
                    }
                  }
                  else
                  {
                    v754 = GetLastError();
                    v755 = v754 < 0;
                    if ( v754 > 0 )
                    {
                      v754 = (unsigned __int16)v754 | 0x80070000;
                      v755 = v754 < 0;
                    }
                    if ( !v755 )
                    {
                      v754 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v752);
                  v485 = 0LL;
                  if ( v754 < 0 )
                  {
                    goto LABEL_1029;
                  }
                  v784 = v1385;
                  v1304 = v1383;
                  lpModuleName = v1388;
                  Size = (ULONGLONG)v1385;
                  v1407 = 0;
                  memset_0(v1408, 0, 0x64uLL);
                  v1413 = 0;
                  memset_0(v1414, 0, 0x64uLL);
                  lpMem = 0LL;
                  puResult[0] = 0;
                  LODWORD(v1323) = 0;
                  v1437 = 0LL;
                  v1438 = 0;
                  memset(v1436, 0, sizeof(v1436));
                  v1427 = 0LL;
                  if ( !v784 )
                  {
                    goto LABEL_1029;
                  }
                  v785 = j;
                  v786 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(j, 7LL);
                  if ( !v786 )
                  {
                    goto LABEL_1008;
                  }
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v786, 104LL, &v1407) )
                  {
                    lpMem = v1409;
                    puResult[0] = v1408[0];
                    LODWORD(v1323) = v1408[1];
                  }
                  ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v785);
                  v787 = (CToastCenterExperienceManager *)ullAugend;
                  if ( ullAugend )
                  {
                    DWORD1(v1436[0]) = v1392.m128i_i32[2] - v1392.m128i_i32[0];
                    DWORD2(v1436[0]) = v1392.m128i_i32[1] - v1392.m128i_i32[3];
                    v1374 = 0LL;
                    LODWORD(v1436[0]) = 40;
                    HIDWORD(v1436[0]) = 2097153;
                    v1317 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                              ullAugend,
                              v1436,
                              0LL,
                              &v1374,
                              0LL,
                              0);
                    v788 = v1317;
                    if ( !v1317 )
                    {
                      v789 = GetLastError();
                      v790 = v789 < 0;
                      if ( v789 > 0 )
                      {
                        v789 = (unsigned __int16)v789 | 0x80070000;
                        v790 = v789 < 0;
                      }
                      if ( !v790 )
                      {
                        v789 = -2147467259;
                      }
LABEL_1000:
                      ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v787);
                      v485 = 0LL;
                      if ( v789 < 0 )
                      {
                        goto LABEL_1029;
                      }
                      v818 = 0LL;
LABEL_1145:
                      off_1809243C0(
                        (CToastCenterExperienceManager *)j,
                        (struct CSingleViewShellExperience *)(unsigned int)ullAddend);
                      v827 = v1312;
                      if ( !v1312 )
                      {
LABEL_1027:
                        if ( !v818 )
                        {
                          goto LABEL_1029;
                        }
                        goto LABEL_1028;
                      }
LABEL_1026:
                      ((void (__fastcall *)(ULONGLONG))off_180924378)(v827);
                      goto LABEL_1027;
                    }
                    v756 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v1317,
                             104LL,
                             &v1413) == 0;
                    v791 = 0LL;
                    if ( !v756 )
                    {
                      v791 = v1415;
                    }
                    DWORD2(v1427) = v1392.m128i_i32[2] - v1392.m128i_i32[0];
                    HIDWORD(v1427) = v1392.m128i_i32[3] - v1392.m128i_i32[1];
                    v1335 = v791;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v787, v788);
                    off_1809243C0(v787, (struct CSingleViewShellExperience *)1);
                    v792 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                             v787,
                             lpModuleName);
                    v793 = off_180924428[0];
                    *(_QWORD *)v1328 = v792;
                    v794 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v793)(
                      v787,
                      &v1427,
                      v794);
                    v795 = 0;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v787,
                      Size,
                      0xFFFFFFFFLL,
                      &v1427,
                      (_DWORD)v1321,
                      0LL);
                    if ( v712 == 1 )
                    {
                      if ( !v1304 )
                      {
                        LODWORD(v1315) = 0xFFFFFF;
LABEL_981:
                        v797 = 0;
                        v798 = -v1392.m128i_i32[0];
                        if ( v1392.m128i_i32[0] >= 0 )
                        {
                          v797 = v1392.m128i_i32[0];
                          v798 = 0;
                        }
                        v799 = -v1392.m128i_i32[1];
                        if ( v1392.m128i_i32[1] >= 0 )
                        {
                          v799 = 0;
                          v795 = v1392.m128i_u32[1];
                        }
                        v1304 = v795;
                        v800 = DWORD2(v1427) - v798;
                        if ( DWORD2(v1427) - v798 >= (signed __int32)(puResult[0] - v797) )
                        {
                          v800 = puResult[0] - v797;
                        }
                        v801 = HIDWORD(v1427) - v799;
                        if ( HIDWORD(v1427) - v799 >= (int)(v1323 - v795) )
                        {
                          v801 = v1323 - v795;
                        }
                        v789 = 0;
                        if ( v800 > 0 && v801 > 0 )
                        {
                          Src = (void *)(int)puResult[0];
                          lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1427));
                          v1338 = (unsigned int)v801;
                          v802 = (char *)(v1335 + 4 * (v798 + (__int64)(v799 * DWORD2(v1427))));
                          Size = (ULONGLONG)v802;
                          v803 = (char *)lpMem + 4 * v797 + 4 * (__int64)(int)(v1304 * puResult[0]);
                          v804 = 0;
                          puResult[0] = 0;
                          v1335 = (ULONGLONG)v803;
                          do
                          {
                            v805 = v1332;
                            v806 = (unsigned __int8 *)(v802 + 2);
                            v807 = (unsigned int)v800;
                            v808 = v803 - v802;
                            lpMem = (LPVOID)(unsigned int)v800;
                            do
                            {
                              if ( (unsigned __int8)((*v806 + *(v806 - 2) + 2 * (unsigned int)*(v806 - 1)) >> 2) != 0xFF )
                              {
                                v809 = (unsigned __int8)~((*v806 + *(v806 - 2) + 2 * (unsigned int)*(v806 - 1)) >> 2);
                                v810 = BYTE1(v1315);
                                v806[v808] -= ~((*v806 + *(v806 - 2) + 2 * (unsigned int)*(v806 - 1)) >> 2)
                                            * (v805 - v806[v808]);
                                v811 = v806[v808 - 1];
                                v812 = (unsigned __int64)(2155905153LL * v809 * (v810 - v811)) >> 32;
                                v813 = BYTE2(v1315);
                                v806[v808 - 1] = v811 + (v812 >> 7 < 0) + (v812 >> 7);
                                v814 = v806[v808 - 2];
                                v815 = (unsigned __int64)(2155905153LL * v809 * (v813 - v814)) >> 32;
                                v806[v808 - 2] = v814 + (v815 >> 7 < 0) + (v815 >> 7);
                                v816 = v806[v808 + 1];
                                v817 = v809 * (255 - v816);
                                v804 = puResult[0];
                                LOBYTE(v815) = v816 + v817 / 255;
                                v807 = (unsigned __int64)lpMem;
                                v806[v808 + 1] = v815;
                              }
                              v806 += 4;
                              v789 = v804;
                              lpMem = (LPVOID)--v807;
                            }
                            while ( v807 );
                            v802 = (char *)lpModuleName + Size;
                            v756 = v1338-- == 1;
                            Size += (ULONGLONG)lpModuleName;
                            puResult[0] = v804;
                            v803 = (char *)(v1335 + 4LL * (_QWORD)Src);
                            v1335 = (ULONGLONG)v803;
                          }
                          while ( !v756 );
                          v787 = (CToastCenterExperienceManager *)ullAugend;
                        }
                        ((void (__fastcall *)(ULONGLONG))off_180924378)(v1317);
                        if ( *(_QWORD *)v1328 )
                        {
                          ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD))off_1809243B8)(
                            v787,
                            *(_QWORD *)v1328);
                        }
                        goto LABEL_1000;
                      }
                      v796 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                    }
                    else
                    {
                      v796 = -5723992;
                    }
                    LODWORD(v1315) = v796;
                    v1332 = v796;
                    goto LABEL_981;
                  }
                }
                v485 = 0LL;
LABEL_1008:
                GetLastError();
                goto LABEL_1029;
              }
              v485 = 0LL;
              if ( v1383 || (v819 = -64, v712 == 1) )
              {
                v819 = -1;
              }
              BYTE2(v1322) = v819;
              LOWORD(v1322) = 0;
              BYTE3(v1322) = 1;
              v1318[0] = 0;
              LODWORD(v1315) = 0;
              v1320[0] = 0;
              v1310 = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v747);
              if ( !v1310 )
              {
                goto LABEL_1008;
              }
              if ( v712 == 1 )
              {
                v820 = v1392.m128i_i32[2] - v1392.m128i_i32[0];
                if ( v1392.m128i_i32[2] - v1392.m128i_i32[0] <= v1391.m128i_i32[2] - v1391.m128i_i32[0] )
                {
                  v820 = v1391.m128i_i32[2] - v1391.m128i_i32[0];
                }
                v821 = v1392.m128i_i32[3] - v1391.m128i_i32[1];
                puResult[0] = v820;
                v822 = 0;
                v1316[0] = v1392.m128i_i32[3] - v1391.m128i_i32[1];
                v823 = 0;
                if ( v1382 )
                {
                  v823 = v1392.m128i_i32[0] + v820 - v1392.m128i_i32[2];
                  v1318[0] = v1391.m128i_i32[0] + v820 - v1391.m128i_i32[2];
                  v1320[0] = v823;
                  v822 = v1318[0];
                }
                v1328[0] = v1392.m128i_i32[2] + v823 - v1392.m128i_i32[0];
                v824 = v1391.m128i_i32[2] + v822 - v1391.m128i_i32[0];
                LODWORD(v1319) = v1392.m128i_i32[1] - v1391.m128i_i32[1];
                LODWORD(v1323) = v1392.m128i_i32[3] - v1391.m128i_i32[1];
                LODWORD(v1311) = v1391.m128i_i32[3] - v1391.m128i_i32[1];
              }
              else
              {
                v820 = DWORD2(v1350);
                v821 = HIDWORD(v1350);
                puResult[0] = DWORD2(v1350);
                LODWORD(v1311) = _mm_cvtsi128_si32(_mm_srli_si128(v1391, 12));
                LODWORD(v1315) = _mm_cvtsi128_si32(_mm_srli_si128(v1391, 4));
                LODWORD(v1323) = _mm_cvtsi128_si32(_mm_srli_si128(v1392, 12));
                v824 = _mm_cvtsi128_si32(_mm_srli_si128(v1391, 8));
                LODWORD(v1319) = _mm_cvtsi128_si32(_mm_srli_si128(v1392, 4));
                v1316[0] = HIDWORD(v1350);
                v1318[0] = _mm_cvtsi128_si32(v1391);
                v1328[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1392, 8));
                v1320[0] = _mm_cvtsi128_si32(v1392);
              }
              v1432[0] = 40;
              v1375 = 0LL;
              v1432[2] = -v821;
              memset(&v1432[4], 0, 28);
              v1432[1] = v820;
              v1432[3] = 2097153;
              v825 = ((__int64 (__fastcall *)(ULONGLONG, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                       v1310,
                       v1432,
                       0LL,
                       &v1375,
                       0LL,
                       0);
              v1312 = v825;
              if ( !v825 )
              {
                GetLastError();
                v818 = v1310;
                v485 = 0LL;
LABEL_1028:
                ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v818);
LABEL_1029:
                if ( pcchLength )
                {
                  ((void (__fastcall *)(size_t))off_180924378)(pcchLength);
                }
                goto LABEL_1031;
              }
              ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(v1310, v825);
              if ( v712 == 1 && pcchLength )
              {
                v1429 = 0LL;
                v1431 = v1316[0];
                v1430 = v820;
                ((void (__fastcall *)(ULONGLONG, __int64 *))off_180924428[0])(v1310, &v1429);
              }
              v1329[0] = v1383;
              lpModuleName = v1387;
              lpMem = v1384;
              v1404 = 0;
              memset_0(v1405, 0, 0x64uLL);
              v1416 = 0;
              memset_0(v1417, 0, 0x64uLL);
              Size = 0LL;
              LODWORD(v1314) = 0;
              v1304 = 0;
              memset(v1439, 0, sizeof(v1439));
              v1440 = 0LL;
              v1441 = 0;
              v1425 = 0LL;
              if ( !lpMem )
              {
                goto LABEL_1024;
              }
              v826 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1310, 7LL);
              if ( v826 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v826, 104LL, &v1404) )
                {
                  Size = v1406;
                  LODWORD(v1314) = v1405[0];
                  v1304 = v1405[1];
                }
                ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v1310);
                if ( ullAugend )
                {
                  v1376 = 0LL;
                  DWORD1(v1439[0]) = v824 - v1318[0];
                  DWORD2(v1439[0]) = v1315 - (_DWORD)v1311;
                  LODWORD(v1439[0]) = 40;
                  HIDWORD(v1439[0]) = 2097153;
                  Src = (void *)((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                  ullAugend,
                                  v1439,
                                  0LL,
                                  &v1376,
                                  0LL,
                                  0);
                  if ( Src )
                  {
                    v756 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_1809243A8[0])(Src, 104LL, &v1416) == 0;
                    v844 = 0LL;
                    if ( !v756 )
                    {
                      v844 = v1418;
                    }
                    DWORD2(v1425) = v824 - v1318[0];
                    v845 = (CToastCenterExperienceManager *)ullAugend;
                    v1335 = v844;
                    HIDWORD(v1425) = (_DWORD)v1311 - v1315;
                    ((void (__fastcall *)(ULONGLONG, void *))off_1809243B8)(ullAugend, Src);
                    off_1809243C0(v845, (struct CSingleViewShellExperience *)1);
                    v846 = (const WCHAR *)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                            v845,
                                            lpModuleName);
                    v847 = off_180924428[0];
                    v1340 = v846;
                    v848 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v847)(ullAugend, &v1425, v848);
                    v842 = 0;
                    ((void (__fastcall *)(ULONGLONG, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      ullAugend,
                      lpMem,
                      0xFFFFFFFFLL,
                      &v1425,
                      (_DWORD)v1321,
                      0LL);
                    if ( v712 == 1 )
                    {
                      if ( v1329[0] )
                      {
                        v1329[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                      }
                      else
                      {
                        v1329[0] = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v1329[0] = -5723992;
                    }
                    v849 = 0;
                    v850 = -v1318[0];
                    v851 = 0;
                    if ( (v1318[0] & 0x80000000) == 0 )
                    {
                      v849 = v1318[0];
                      v850 = 0;
                    }
                    v852 = -(int)v1315;
                    if ( (v1315 & 0x80000000) == 0LL )
                    {
                      v851 = v1315;
                      v852 = 0;
                    }
                    v853 = DWORD2(v1425) - v850;
                    if ( DWORD2(v1425) - v850 >= (int)v1314 - v849 )
                    {
                      v853 = (_DWORD)v1314 - v849;
                    }
                    LODWORD(v1311) = v853;
                    v854 = HIDWORD(v1425) - v852;
                    if ( HIDWORD(v1425) - v852 >= (int)(v1304 - v851) )
                    {
                      v854 = v1304 - v851;
                    }
                    if ( v853 > 0 && v854 > 0 )
                    {
                      v855 = (unsigned int)v1311;
                      v856 = v1329[0];
                      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1425));
                      v857 = lpModuleName;
                      v1338 = (unsigned int)v854;
                      v1317 = (int)v1314;
                      v858 = v1335 + 4 * (v850 + (__int64)(DWORD2(v1425) * v852));
                      v1335 = v858;
                      v859 = Size + 4 * (v849 + (__int64)((int)v1314 * v851));
                      v860 = 0;
                      v1304 = 0;
                      Size = v859;
                      do
                      {
                        lpMem = (LPVOID)v855;
                        v861 = v859 - v858;
                        v862 = (unsigned __int8 *)(v858 + 2);
                        v863 = (char *)v855;
                        do
                        {
                          if ( (unsigned __int8)((*v862 + *(v862 - 2) + 2 * (unsigned int)*(v862 - 1)) >> 2) != 0xFF )
                          {
                            v864 = (unsigned __int8)~((*v862 + *(v862 - 2) + 2 * (unsigned int)*(v862 - 1)) >> 2);
                            v865 = BYTE1(v1329[0]);
                            v862[v861] -= ~((*v862 + *(v862 - 2) + 2 * (unsigned int)*(v862 - 1)) >> 2)
                                        * (v856 - v862[v861]);
                            v866 = v862[v861 - 1];
                            v867 = (unsigned __int64)(2155905153LL * v864 * (v865 - v866)) >> 32;
                            v868 = BYTE2(v1329[0]);
                            v862[v861 - 1] = v866 + (v867 >> 7 < 0) + (v867 >> 7);
                            v869 = v862[v861 - 2];
                            v870 = (unsigned __int64)(2155905153LL * v864 * (v868 - v869)) >> 32;
                            v862[v861 - 2] = v869 + (v870 >> 7 < 0) + (v870 >> 7);
                            v871 = v862[v861 + 1];
                            v872 = v864 * (255 - v871);
                            v860 = v1304;
                            LOBYTE(v870) = v871 + v872 / 255;
                            v863 = (char *)lpMem;
                            v862[v861 + 1] = v870;
                          }
                          v862 += 4;
                          v842 = v860;
                          lpMem = --v863;
                        }
                        while ( v863 );
                        v858 = (ULONGLONG)v857 + v1335;
                        v756 = v1338-- == 1;
                        v1335 += (ULONGLONG)v857;
                        v1304 = v860;
                        v859 = Size + 4 * v1317;
                        Size = v859;
                      }
                      while ( !v756 );
                      v712 = uAugend;
                      v79 = dwBytes;
                      v820 = puResult[0];
                    }
                    ((void (__fastcall *)(void *))off_180924378)(Src);
                    if ( v1340 )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(ullAugend, v1340);
                    }
                  }
                  else
                  {
                    v842 = GetLastError();
                    v843 = v842 < 0;
                    if ( v842 > 0 )
                    {
                      v842 = (unsigned __int16)v842 | 0x80070000;
                      v843 = v842 < 0;
                    }
                    if ( !v843 )
                    {
                      v842 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(ULONGLONG))off_180924370[0])(ullAugend);
                  if ( v842 < 0 )
                  {
                    goto LABEL_1024;
                  }
                  v873 = v1385;
                  LODWORD(v1311) = v1383;
                  v1401 = 0;
                  v1340 = v1388;
                  lpModuleName = (LPCWSTR)v1385;
                  memset_0(v1402, 0, 0x64uLL);
                  v1419 = 0;
                  memset_0(v1420, 0, 0x64uLL);
                  lpMem = 0LL;
                  LODWORD(v1314) = 0;
                  v1304 = 0;
                  v1443 = 0LL;
                  v1444 = 0;
                  memset(v1442, 0, sizeof(v1442));
                  v1426 = 0LL;
                  if ( !v873 )
                  {
                    goto LABEL_1024;
                  }
                  v818 = v1310;
                  v874 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1310, 7LL);
                  if ( !v874 )
                  {
                    GetLastError();
                    goto LABEL_1025;
                  }
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v874, 104LL, &v1401) )
                  {
                    lpMem = v1403;
                    LODWORD(v1314) = v1402[0];
                    v1304 = v1402[1];
                  }
                  ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v818);
                  v875 = (CToastCenterExperienceManager *)ullAugend;
                  if ( ullAugend )
                  {
                    DWORD1(v1442[0]) = v1328[0] - v1320[0];
                    DWORD2(v1442[0]) = (_DWORD)v1319 - v1323;
                    v1378[0] = 0LL;
                    LODWORD(v1442[0]) = 40;
                    HIDWORD(v1442[0]) = 2097153;
                    v876 = (void *)((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                     ullAugend,
                                     v1442,
                                     0LL,
                                     v1378,
                                     0LL,
                                     0);
                    Src = v876;
                    if ( !v876 )
                    {
                      v877 = GetLastError();
                      v878 = v877 < 0;
                      if ( v877 > 0 )
                      {
                        v877 = (unsigned __int16)v877 | 0x80070000;
                        v878 = v877 < 0;
                      }
                      if ( !v878 )
                      {
                        v877 = -2147467259;
                      }
                      goto LABEL_1140;
                    }
                    v756 = ((unsigned int (__fastcall *)(void *, __int64, int *))off_1809243A8[0])(v876, 104LL, &v1419) == 0;
                    v879 = 0LL;
                    if ( !v756 )
                    {
                      v879 = v1421;
                    }
                    DWORD2(v1426) = v1328[0] - v1320[0];
                    HIDWORD(v1426) = v1323 - (_DWORD)v1319;
                    Size = v879;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, void *))off_1809243B8)(v875, Src);
                    off_1809243C0(v875, (struct CSingleViewShellExperience *)1);
                    v880 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                             v875,
                             v1340);
                    v881 = off_180924428[0];
                    v1317 = v880;
                    v882 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v881)(ullAugend, &v1426, v882);
                    v877 = 0;
                    ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      ullAugend,
                      lpModuleName,
                      0xFFFFFFFFLL,
                      &v1426,
                      (_DWORD)v1321,
                      0LL);
                    if ( v712 == 1 )
                    {
                      if ( !(_DWORD)v1311 )
                      {
                        LODWORD(v1315) = 0xFFFFFF;
LABEL_1121:
                        v884 = 0;
                        v885 = -v1320[0];
                        v886 = 0;
                        if ( (v1320[0] & 0x80000000) == 0 )
                        {
                          v884 = v1320[0];
                          v885 = 0;
                        }
                        v887 = -(int)v1319;
                        if ( (int)v1319 >= 0 )
                        {
                          v886 = (int)v1319;
                          v887 = 0;
                        }
                        v888 = DWORD2(v1426) - v885;
                        if ( DWORD2(v1426) - v885 >= (int)((_DWORD)v1314 - v884) )
                        {
                          v888 = (_DWORD)v1314 - v884;
                        }
                        LODWORD(v1323) = v888;
                        v889 = HIDWORD(v1426) - v887;
                        if ( HIDWORD(v1426) - v887 >= (int)(v1304 - v886) )
                        {
                          v889 = v1304 - v886;
                        }
                        if ( v888 > 0 && v889 > 0 )
                        {
                          v890 = (unsigned int)v1323;
                          v891 = v1332;
                          v1340 = (LPCWSTR)(4LL * SDWORD2(v1426));
                          v892 = v1340;
                          v1338 = (unsigned int)v889;
                          lpModuleName = (LPCWSTR)(int)v1314;
                          v893 = Size + 4 * (v885 + (__int64)(DWORD2(v1426) * v887));
                          Size = v893;
                          v894 = (char *)lpMem + 4 * (int)v884 + 4 * (__int64)((int)v1314 * v886);
                          v895 = 0;
                          v1304 = 0;
                          v1335 = (ULONGLONG)v894;
                          do
                          {
                            lpMem = (LPVOID)v890;
                            v896 = &v894[-v893];
                            v897 = (unsigned __int8 *)(v893 + 2);
                            v898 = (char *)v890;
                            do
                            {
                              if ( (unsigned __int8)((*v897 + *(v897 - 2) + 2 * (unsigned int)*(v897 - 1)) >> 2) != 0xFF )
                              {
                                v899 = (unsigned __int8)~((*v897 + *(v897 - 2) + 2 * (unsigned int)*(v897 - 1)) >> 2);
                                v900 = BYTE1(v1315);
                                v896[(_QWORD)v897] -= ~((*v897 + *(v897 - 2) + 2 * (unsigned int)*(v897 - 1)) >> 2)
                                                    * (v891 - v896[(_QWORD)v897]);
                                v901 = (unsigned __int8)v896[(_QWORD)v897 - 1];
                                v902 = (unsigned __int64)(2155905153LL * v899 * (v900 - v901)) >> 32;
                                v903 = BYTE2(v1315);
                                v896[(_QWORD)v897 - 1] = v901 + (v902 >> 7 < 0) + (v902 >> 7);
                                v904 = (unsigned __int8)v896[(_QWORD)v897 - 2];
                                v905 = (unsigned __int64)(2155905153LL * v899 * (v903 - v904)) >> 32;
                                v896[(_QWORD)v897 - 2] = v904 + (v905 >> 7 < 0) + (v905 >> 7);
                                v906 = (unsigned __int8)v896[(_QWORD)v897 + 1];
                                v907 = v899 * (255 - v906);
                                v895 = v1304;
                                LOBYTE(v905) = v906 + v907 / 255;
                                v898 = (char *)lpMem;
                                v896[(_QWORD)v897 + 1] = v905;
                              }
                              v897 += 4;
                              v877 = v895;
                              lpMem = --v898;
                            }
                            while ( v898 );
                            v893 = (ULONGLONG)v892 + Size;
                            v756 = v1338-- == 1;
                            Size += (ULONGLONG)v892;
                            v1304 = v895;
                            v894 = (char *)(v1335 + 4LL * (_QWORD)lpModuleName);
                            v1335 = (ULONGLONG)v894;
                          }
                          while ( !v756 );
                          v712 = uAugend;
                          v79 = dwBytes;
                          v820 = puResult[0];
                        }
                        ((void (__fastcall *)(void *))off_180924378)(Src);
                        if ( v1317 )
                        {
                          ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(ullAugend, v1317);
                        }
LABEL_1140:
                        ((void (__fastcall *)(ULONGLONG))off_180924370[0])(ullAugend);
                        if ( v877 >= 0 )
                        {
                          v818 = v1310;
                          if ( v712 == 1 )
                          {
                            ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, ULONGLONG, _DWORD, _DWORD, int))off_180924340[0])(
                              j,
                              v1391.m128i_u32[0],
                              v1391.m128i_u32[1],
                              v820,
                              v1316[0],
                              v1310,
                              0,
                              0,
                              13369376);
                          }
                          else
                          {
                            ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, ULONGLONG, _DWORD, _DWORD, unsigned __int32, UINT, _DWORD))off_180924380[0])(
                              j,
                              (unsigned int)v1350,
                              DWORD1(v1350),
                              v820,
                              v1316[0],
                              v1310,
                              0,
                              0,
                              v820,
                              v1316[0],
                              v1322);
                          }
                          v485 = 0LL;
                          goto LABEL_1145;
                        }
                        goto LABEL_1024;
                      }
                      v883 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                    }
                    else
                    {
                      v883 = -5723992;
                    }
                    LODWORD(v1315) = v883;
                    v1332 = v883;
                    goto LABEL_1121;
                  }
                }
              }
              GetLastError();
LABEL_1024:
              v818 = v1310;
LABEL_1025:
              v827 = v1312;
              v485 = 0LL;
              goto LABEL_1026;
            }
          }
          else
          {
            v713 = 0;
          }
          if ( v712 != 1 )
          {
            goto LABEL_921;
          }
          goto LABEL_919;
        }
        v1338 = 0LL;
        puResult[0] = 0;
        v1358 = 0LL;
        v1362 = 0LL;
        v607 = 0;
        *(_QWORD *)v1328 = 0LL;
        *(_QWORD *)v1316 = 0LL;
        v1343 = 0;
        v1314 = 0LL;
        v1351 = 0;
        memset(v1379, 0, sizeof(v1379));
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1809243E0[0])(
               8LL,
               &v1343,
               0LL,
               &v1351) )
        {
          v609 = MemoryAlloc(2LL * v1351);
          SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)v1316, v609);
          if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1316)
            || (v610 = MemoryAlloc(4LL * (v1343 + 1)),
                SP<unsigned long,SP_MEM<unsigned long>>::operator=(&v1314, v610),
                (*(_QWORD *)v1320 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1314)) == 0LL) )
          {
            v607 = -2147024882;
LABEL_720:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1314);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1316);
            v616 = 0;
            if ( v607 < 0 )
            {
              goto LABEL_775;
            }
            v617 = 0;
            v1316[0] = 0;
            if ( puResult[0] )
            {
              Ptr = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1338);
              while ( 2 )
              {
                v621 = dword_18081A2A0;
                v622 = v616;
                do
                {
                  if ( *Ptr == *v621 )
                  {
                    v617 = v622;
                    v1316[0] = v622;
                    goto LABEL_729;
                  }
                  ++v622;
                  ++v621;
                }
                while ( v622 < 0x26 );
                ++v619;
                ++Ptr;
                if ( v619 < v620 )
                {
                  continue;
                }
                break;
              }
            }
LABEL_729:
            puResult[0] = v616;
            v623 = dword_18081A2A0[v617];
            memset(v1451, 0, sizeof(v1451));
            if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1809243E8[0])(v623, v1471, 85LL)
              && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1809243D0[0])(v1471, 88LL, v1451) > 0 )
            {
              puResult[0] = (HIDWORD(v1451[0]) >> 27) & 1;
              v617 = v1316[0];
            }
            memset_0(v1381, 0, 0x90uLL);
            v624 = L"Segoe UI Light";
            v625 = 19LL;
            v626 = (const wchar_t **)&v1380;
            do
            {
              *v626 = v624;
              v627 = -1LL;
              do
              {
                ++v627;
              }
              while ( v624[v627] );
              ++v626;
              v624 += v627 + 1;
              --v625;
            }
            while ( v625 );
            v628 = 3LL * v617;
            v1335 = *(_QWORD *)&v1381[8 * byte_18081A220[v628] - 8];
            lpMem = *(LPVOID *)&v1381[8 * byte_18081A220[v628 + 1] - 8];
            ullAugend = *(_QWORD *)&v1381[8 * byte_18081A220[v628 + 2] - 8];
            v629 = (char *)MemoryAlloc(0x1C90uLL);
            Src = v629;
            if ( !v629 )
            {
              goto LABEL_752;
            }
            v1304 = -1;
            v630 = v629 + 7;
            v631 = -1;
            v632 = (unsigned __int8 *)&unk_18081A342;
            v633 = 0;
            v634 = 0;
            v635 = 0;
            v636 = 914LL;
            do
            {
              v637 = *(v632 - 1) | (*(v632 - 2) << 8);
              v638 = v632[2] << 8;
              v639 = *v632;
              v632 += 8;
              v640 = *(v632 - 7) | ((v639 | (v637 << 8)) << 8);
              v641 = v640 ^ v635;
              v642 = *(v632 - 3) | ((*(v632 - 4) | ((*(v632 - 5) | v638) << 8)) << 8);
              v643 = v641 ^ v642 ^ v634 ^ 0xAC987321;
              v644 = v641 ^ (__ROR4__(v643, 22) + 4991 * __ROR4__(v643 + 1419157410, 27));
              v645 = v643 ^ (43881 * __ROR4__(v644 + 133239679, 9) - __ROR4__(v644, 30));
              v646 = v645 ^ (2033 * __ROR4__(v644 ^ (24670 * v645 - (v645 >> 13) - 123127970) ^ 0xAB69, 26)
                           - __ROR4__(v644 ^ (24670 * v645 - (v645 >> 13) - 123127970), 30));
              v647 = v644 ^ (24670 * v645 - (v645 >> 13) - 123127970) ^ (133239679 - (v646 ^ 0xAB69605E));
              v648 = v646 ^ (43881 * (v647 ^ 0x137F)) ^ __ROR4__(v647, 6);
              v649 = v647 ^ (__ROR4__(v648, 30) + 24670 * __ROR4__(v648 + 133239679, 15));
              v650 = v648 ^ (2033 * __ROR4__(v649 + 1419157410, 14) - __ROR4__(v649, 24));
              v651 = v649 ^ __ROR4__(v650, 10) ^ (4991 * __ROR4__(v650 ^ 0xAB69605E, 12));
              v652 = v650 ^ (v651 >> 10) ^ (43881 * (v651 ^ 0x7F1));
              v653 = v651 ^ (2033 * (__ROR4__(~v652, 5) + 24670));
              v654 = v653 ^ (((v652 ^ (v653 - 2033) ^ 0xAB69605E) >> 2)
                           + 4991 * __ROR4__(v652 ^ (v653 - 2033) ^ 0xAB6967AF, 30));
              v655 = v652 ^ (v653 - 2033) ^ 0xAB69605E ^ (__ROR4__(v654, 25) + 43881 * __ROR4__(v654 - 133239679, 6));
              v656 = v654 ^ (24670 * (v655 ^ 0x137F) + __ROR4__(v655, 9));
              v657 = v655 ^ (__ROR4__(v656, 25) + 2033 * __ROR4__(v656 ^ 0xAB69, 27));
              v658 = v656 ^ v657 ^ 0xAC987321;
              v659 = v657 ^ (4991 * __ROR4__(v658, 3) - 219010071);
              v660 = v658 ^ (24670 * __ROR4__(v659 - 133239679, 1) - __ROR4__(v659, 6));
              v661 = v659 ^ (__ROR4__(v660, 18) + 2033 * __ROR4__(v660 - 1419157410, 29));
              v662 = v660 ^ (4991 * __ROR4__(v661 - 1419157410, 17) - __ROR4__(v661, 14));
              v663 = v661 ^ (v662 >> 3) ^ (43881 * (v662 ^ 0x605E));
              v634 = v663 ^ v631;
              v631 = v642;
              v664 = v633 ^ __ROR4__(v663, 30) ^ (24670 * __ROR4__(v663 ^ 0x7F1137F, 28));
              v633 = v640;
              v635 = v662 ^ v664;
              *(v630 - 4) = v635;
              *v630 = v634;
              *(v630 - 5) = __ROR4__(v635, 8);
              v630 += 8;
              *(v630 - 9) = __ROR4__(v634, 8);
              *(v630 - 14) = __ROR4__(v635, 16);
              *(v630 - 10) = __ROR4__(v634, 16);
              *(v630 - 15) = __ROR4__(v635, 24);
              *(v630 - 11) = __ROR4__(v634, 24);
              --v636;
            }
            while ( v636 );
            LOBYTE(v488) = uAugend;
            v605 = v1318[0];
            v665 = 0LL;
            v666 = 0LL;
            do
            {
              v667 = (__m128)_mm_loadu_si128((const __m128i *)((char *)Src + v665));
              v665 += 16LL;
              v668 = _mm_xor_ps(v667, v666);
              v666 = v668;
            }
            while ( v665 < 0x1C90 );
            v669 = _mm_xor_ps(v668, (__m128)_mm_srli_si128((__m128i)v668, 8));
            v670 = _mm_xor_ps(v669, (__m128)_mm_srli_si128((__m128i)v669, 4));
            v671 = _mm_xor_ps(v670, (__m128)_mm_srli_si128((__m128i)v670, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v671, (__m128)_mm_srli_si128((__m128i)v671, 1))) != 127LL )
            {
              v607 = -1073425151;
              MemoryFree(Src);
              goto LABEL_775;
            }
            v1362 = 7312LL;
            v1358 = Src;
            v607 = 0;
            v672 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1358);
            v674 = v1316[0];
            v675 = (__int64 *)v1379;
            v676 = v672;
            v677 = 6LL;
            do
            {
              v678 = v673;
              do
              {
                if ( v674 == v678 )
                {
                  *v675 = v676;
                }
                v679 = -1LL;
                do
                {
                  ++v679;
                }
                while ( *(_BYTE *)(v676 + v679) != (_BYTE)v673 );
                ++v678;
                v676 += v679 + 1;
              }
              while ( v678 < 0x26 );
              ++v675;
              --v677;
            }
            while ( v677 );
            v680 = MemoryAlloc(0x18uLL);
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)v1328, v680);
            v681 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1328);
            lpModuleName = (LPCWSTR)v681;
            if ( v681 )
            {
              *(_OWORD *)v681 = 0LL;
              *(_QWORD *)(v681 + 16) = 0LL;
              v682 = 0LL;
              v1316[0] = 0;
              while ( 2 )
              {
                v683 = *((_WORD *)&ullAddend + v682);
                v684 = 0;
                v685 = &word_18081C2C0;
                while ( v683 != *v685 )
                {
                  ++v684;
                  ++v685;
                  if ( v684 >= 6 )
                  {
                    goto LABEL_765;
                  }
                }
                v686 = -1LL;
                v687 = (void *)*((_QWORD *)v1379 + v684);
                Src = v687;
                do
                {
                  ++v686;
                }
                while ( *((_BYTE *)v687 + v686) );
                v688 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_180924400[0])(
                         65001LL,
                         0LL,
                         v687,
                         (unsigned int)(v686 + 1),
                         0LL,
                         0);
                v1304 = v688;
                if ( !v688 )
                {
                  v692 = GetLastError();
                  v607 = v692;
                  if ( v692 > 0 )
                  {
                    v607 = (unsigned __int16)v692 | 0x80070000;
                  }
                  if ( v607 >= 0 )
                  {
                    v607 = -2147467259;
                  }
                  goto LABEL_775;
                }
                v689 = MemoryAlloc(2LL * v688);
                *(_QWORD *)&lpModuleName[4 * v1316[0]] = v689;
                if ( !v689 )
                {
                  goto LABEL_752;
                }
                v690 = -1LL;
                do
                {
                  ++v690;
                }
                while ( *((_BYTE *)Src + v690) );
                if ( !((unsigned int (__fastcall *)(__int64, _QWORD, void *, _QWORD, LPVOID, UINT))off_180924400[0])(
                        65001LL,
                        0LL,
                        Src,
                        (unsigned int)(v690 + 1),
                        v689,
                        v1304) )
                {
                  v691 = GetLastError();
                  v607 = v691;
                  if ( v691 > 0 )
                  {
                    v607 = (unsigned __int16)v691 | 0x80070000;
                  }
                  if ( v607 >= 0 )
                  {
                    v607 = -2147467259;
                  }
                  goto LABEL_775;
                }
LABEL_765:
                v682 = v1316[0] + 1;
                v1316[0] = v682;
                if ( (unsigned int)v682 < 3 )
                {
                  continue;
                }
                break;
              }
              Size = *(_QWORD *)v1328;
              v1382 = puResult[0];
              *(_QWORD *)v1328 = 0LL;
            }
            else
            {
LABEL_752:
              v607 = -2147024882;
            }
LABEL_775:
            v693 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1328);
            if ( v693 )
            {
              v695 = 3LL;
              v696 = (void **)v693;
              Src = (void *)3;
              do
              {
                v697 = *v696;
                if ( *v696 )
                {
                  v698 = -1LL;
                  do
                  {
                    ++v698;
                  }
                  while ( *(_WORD *)&v697[2 * v698] != v694 );
                  for ( ii = 2 * v698 + 2; ii; --ii )
                  {
                    *v697++ = v694;
                  }
                  MemoryFree(*v696);
                  v695 = (__int64)Src;
                  v694 = 0;
                }
                ++v696;
                Src = (void *)--v695;
              }
              while ( v695 );
            }
            if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1358) )
            {
              v700 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1358);
              for ( jj = v1362; jj; --jj )
              {
                *v700++ = v701;
              }
            }
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1328);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1358);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1338);
            if ( v607 < 0 )
            {
              goto LABEL_812;
            }
            v703 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Size);
            v1384 = *v703;
            v1385 = v703[1];
            v1386 = v703[2];
            v1377 = 0LL;
            LODWORD(v1377) = 16;
            if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1809244A8[0])(
                    66LL,
                    0LL,
                    &v1377,
                    0LL) )
            {
              v704 = GetLastError();
              v485 = 0LL;
              v607 = v704;
              if ( v704 > 0 )
              {
                v607 = (unsigned __int16)v704 | 0x80070000;
              }
              v1383 = 0;
              if ( v607 >= 0 )
              {
                v607 = -2147467259;
              }
              goto LABEL_813;
            }
            v1383 = BYTE4(v1377) & 1;
            if ( v605 == 1 )
            {
              LODWORD(v1322) = 42;
            }
            else
            {
              if ( v605 != 2 )
              {
                if ( v605 == 3 )
                {
                  LODWORD(v1322) = 225;
                  LODWORD(v1319) = 225;
                }
LABEL_801:
                v1320[0] = 96;
                memset_0(v1461, 0, 0xDCuLL);
                v1462 = 220;
                v607 = 0;
                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180924420[0])(0LL, 0xFFFFFFFFLL, v1461) )
                {
                  v705 = v1463;
                  LODWORD(v1311) = v1464;
                  LODWORD(v1323) = v1465;
                  if ( v1463 < 0x60u )
                  {
                    v705 = 96;
                  }
                  v1320[0] = v705;
                }
                v706 = (const WCHAR *)ullAugend;
                if ( v605 == 1 )
                {
                  v706 = (const WCHAR *)v1335;
                }
                lpModuleName = v706;
                memset_0(v1452, 0, 0x5CuLL);
                v1338 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                if ( v1338 )
                {
                  v715 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                           (unsigned int)v1322,
                           v1320[0],
                           72LL);
                  v1452[4] = 400;
                  v1452[0] = -v715;
                  v1453 = 5;
                  StringCchCopyW((char *)v1454, 32LL, (char *)lpModuleName);
                  v716 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1452);
                  if ( v716 )
                  {
                    v1387 = (const WCHAR *)v716;
                  }
                  else
                  {
                    v607 = GetLastError();
                    v717 = v607 < 0;
                    if ( v607 > 0 )
                    {
                      v607 = (unsigned __int16)v607 | 0x80070000;
                      v717 = v607 < 0;
                    }
                    if ( !v717 )
                    {
                      v607 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, v1338);
                }
                else
                {
                  v607 = GetLastError();
                  v707 = v607 < 0;
                  if ( v607 > 0 )
                  {
                    v607 = (unsigned __int16)v607 | 0x80070000;
                    v707 = v607 < 0;
                  }
                  if ( !v707 )
                  {
                    goto LABEL_811;
                  }
                }
                if ( v607 < 0 )
                {
                  goto LABEL_812;
                }
                v718 = ullAugend;
                if ( v605 == 1 )
                {
                  v718 = v1335;
                }
                ullAugend = v718;
                memset_0(v1455, 0, 0x5CuLL);
                v607 = 0;
                v485 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                if ( !v485 )
                {
                  v719 = GetLastError();
                  v607 = v719;
                  if ( v719 > 0 )
                  {
                    v607 = (unsigned __int16)v719 | 0x80070000;
                  }
                  if ( v607 >= 0 )
                  {
                    v607 = -2147467259;
                  }
                  goto LABEL_813;
                }
                v720 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                         (unsigned int)v1319,
                         v1320[0],
                         72LL);
                v1455[4] = 400;
                v1455[0] = -v720;
                v1456 = 5;
                StringCchCopyW((char *)v1457, 32LL, (char *)ullAugend);
                v721 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1455);
                if ( v721 )
                {
                  v1388 = (const WCHAR *)v721;
                }
                else
                {
                  v607 = GetLastError();
                  v722 = v607 < 0;
                  if ( v607 > 0 )
                  {
                    v607 = (unsigned __int16)v607 | 0x80070000;
                    v722 = v607 < 0;
                  }
                  if ( !v722 )
                  {
                    v607 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, void *))off_1809244A0[0])(0LL, v485);
                v485 = 0LL;
                if ( v607 < 0 )
                {
                  goto LABEL_813;
                }
                v723 = 0;
                if ( v1318[0] != 1 )
                {
                  if ( v1318[0] == 2 )
                  {
                    LODWORD(v485) = (int)v1311 / 4;
LABEL_858:
                    *((_QWORD *)&v1350 + 1) = __PAIR64__(v723, (unsigned int)v485);
                    if ( v1318[0] == 1 )
                    {
                      v724 = 150;
                      LODWORD(v1321) = 42;
                      v1329[0] = 150;
                      LODWORD(v1315) = 32;
                    }
                    else
                    {
                      v724 = 0;
                      if ( v1318[0] - 2 <= 1 )
                      {
                        LODWORD(v1321) = 0;
                        v1329[0] = 0;
                        LODWORD(v1315) = 0;
                      }
                    }
                    v725 = (_DWORD)v485 - v724;
                    v726 = v1384;
                    v1392.m128i_i32[2] = v725;
                    v1391.m128i_i32[2] = v725;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                              v1317,
                                              v1387);
                    v1304 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                              v1317,
                              v726,
                              0xFFFFFFFFLL,
                              &v1391,
                              3152,
                              0LL);
                    v607 = v1304 != 0 ? 0 : 0x80004005;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1317, lpModuleName);
                    }
                    if ( !v1304 )
                    {
                      goto LABEL_812;
                    }
                    v727 = v1385;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                              v1317,
                                              v1388);
                    v1304 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                              v1317,
                              v727,
                              0xFFFFFFFFLL,
                              &v1392,
                              3152,
                              0LL);
                    v607 = v1304 != 0 ? 0 : 0x80004005;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1317, lpModuleName);
                    }
                    if ( !v1304 )
                    {
                      goto LABEL_812;
                    }
                    v728 = v1318[0];
                    if ( v1318[0] - 2 <= 1 )
                    {
                      v725 = v1392.m128i_i32[2];
                      if ( v1391.m128i_i32[2] > v1392.m128i_i32[2] )
                      {
                        v725 = v1391.m128i_i32[2];
                      }
                    }
                    if ( v1382 )
                    {
                      off_180924490(
                        (CToastCenterExperienceManager *)&v1391,
                        (struct CSingleViewShellExperience *)(unsigned int)(v725 - v1391.m128i_i32[2]));
                      v729 = (unsigned int)(v725 - v1392.m128i_i32[2]);
                    }
                    else
                    {
                      off_180924490(
                        (CToastCenterExperienceManager *)&v1391,
                        (struct CSingleViewShellExperience *)v1329[0]);
                      v729 = v1329[0];
                    }
                    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180924490)(
                      &v1392,
                      v729,
                      (unsigned int)(v1315 + v1391.m128i_i32[3]));
                    if ( v728 - 2 <= 1 )
                    {
                      *((_QWORD *)&v1350 + 1) = __PAIR64__(v1392.m128i_u32[3], v725);
                      v1390 = -5723992;
                    }
                    else if ( v728 == 1 )
                    {
                      v1390 = 0xFFFFFF;
                      memset_0(v1458, 0, 0x5CuLL);
                      v607 = 0;
                      lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                                0LL,
                                                0LL,
                                                1027LL);
                      if ( lpModuleName )
                      {
                        v731 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F8)(11LL, v1320[0]);
                        v1458[4] = 400;
                        v1458[0] = -v731;
                        v1459 = 5;
                        StringCchCopyW((char *)v1460, 32LL, (char *)lpMem);
                        v732 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1458);
                        if ( v732 )
                        {
                          v1389 = v732;
                        }
                        else
                        {
                          v607 = GetLastError();
                          v733 = v607 < 0;
                          if ( v607 > 0 )
                          {
                            v607 = (unsigned __int16)v607 | 0x80070000;
                            v733 = v607 < 0;
                          }
                          if ( !v733 )
                          {
                            v607 = -2147467259;
                          }
                        }
                        ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                      }
                      else
                      {
                        v607 = GetLastError();
                        v730 = v607 < 0;
                        if ( v607 > 0 )
                        {
                          v607 = (unsigned __int16)v607 | 0x80070000;
                          v730 = v607 < 0;
                        }
                        if ( !v730 )
                        {
LABEL_811:
                          v607 = -2147467259;
LABEL_812:
                          v485 = 0LL;
LABEL_813:
                          ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, v1317);
                          goto LABEL_814;
                        }
                      }
                      if ( v607 < 0 )
                      {
                        goto LABEL_812;
                      }
                      v734 = v1386;
                      v1395 = v725;
                      v735 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(v1317, v1389);
                      v1304 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_180924418)(
                                v1317,
                                v734,
                                0xFFFFFFFFLL,
                                &v1393,
                                1120,
                                0LL);
                      v607 = v1304 == 0 ? 0x80004005 : 0;
                      if ( v735 )
                      {
                        ((void (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(v1317, v735);
                      }
                      v485 = 0LL;
                      if ( !v1304 )
                      {
                        goto LABEL_813;
                      }
                      v736 = v1320[0];
                      v737 = v1395 + 24;
                      if ( (int)(v1395 + 24) < 90 )
                      {
                        v737 = 90;
                      }
                      v1395 = v737;
                      v1396 = 32;
                      v1393 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1393, v1320[0], 96LL);
                      v1394 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1394, v736, 96LL);
                      v1395 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1395, v736, 96LL);
                      v1396 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1396, v736, 96LL);
                      if ( v1382 )
                      {
                        v738 = v1391.m128i_u32[0];
                        if ( v1391.m128i_i32[0] >= v1392.m128i_i32[0] )
                        {
                          v738 = v1392.m128i_u32[0];
                        }
                      }
                      else
                      {
                        v739 = v1391.m128i_i32[2];
                        if ( v1391.m128i_i32[2] <= v1392.m128i_i32[2] )
                        {
                          v739 = v1392.m128i_i32[2];
                        }
                        v738 = v1393 + v739 - v1395;
                      }
                      off_180924490((CToastCenterExperienceManager *)&v1393, (struct CSingleViewShellExperience *)v738);
                      v728 = v1318[0];
                    }
                    v740 = DWORD2(v1350);
                    v1304 = v1382;
                    puResult[0] = HIDWORD(v1350);
                    v741 = v728 - 1;
                    if ( !v741 )
                    {
                      v485 = 0LL;
                      *(_QWORD *)&v1350 = 0LL;
                      goto LABEL_910;
                    }
                    v742 = v741 - 1;
                    if ( v742 )
                    {
                      if ( v742 != 1 )
                      {
                        goto LABEL_909;
                      }
                      v1450 = 0LL;
                      v1448 = 0LL;
                      v1449 = 0LL;
                      v743 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1448) = 40;
                      if ( !(unsigned int)off_180924448(v743, (struct CSingleViewShellExperience *)&v1448) )
                      {
                        goto LABEL_909;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1449 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1449 + 12));
                      v744 = 50 * (HIDWORD(v1449) - v740) / 100;
                      v745 = 50 * (v1450 - puResult[0]);
                    }
                    else
                    {
                      v1435 = 0LL;
                      v1433 = 0LL;
                      v1434 = 0LL;
                      v746 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1433) = 40;
                      if ( !(unsigned int)off_180924448(v746, (struct CSingleViewShellExperience *)&v1433) )
                      {
                        goto LABEL_909;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1434 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1434 + 12));
                      if ( v1304 )
                      {
                        v744 = DWORD1(v1434) + 5 * HIDWORD(v1434) / 100;
                      }
                      else
                      {
                        v744 = 95 * (HIDWORD(v1434) - v740) / 100;
                      }
                      v745 = 95 * (v1435 - puResult[0]);
                    }
                    LODWORD(v1350) = v744;
                    DWORD1(v1350) = v745 / 100;
LABEL_909:
                    v485 = 0LL;
LABEL_910:
                    v607 = 0;
                    goto LABEL_813;
                  }
                  if ( v1318[0] != 3 )
                  {
                    goto LABEL_858;
                  }
                }
                LODWORD(v485) = (_DWORD)v1311;
                v723 = v1323;
                goto LABEL_858;
              }
              LODWORD(v1322) = 15;
            }
            LODWORD(v1319) = 11;
            goto LABEL_801;
          }
          Src = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1316);
          if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, void *, unsigned int *))off_1809243E0[0])(
                 8LL,
                 &v1343,
                 Src,
                 &v1351) )
          {
            if ( v1343 )
            {
              v611 = (char *)Src;
              v612 = 0;
              v613 = *(_DWORD **)v1320;
              do
              {
                v614 = ((__int64 (__fastcall *)(char *, _QWORD))off_1809243F0)(v611, 0LL);
                v615 = -1LL;
                *v613 = v614;
                do
                {
                  ++v615;
                }
                while ( *((_WORD *)Src + v615) );
                ++v613;
                v611 = (char *)Src + 2 * v615 + 2;
                ++v612;
                Src = v611;
              }
              while ( v612 < v1343 );
              *(_QWORD *)v1320 = v613;
            }
            **(_DWORD **)v1320 = 1033;
            v1338 = (ULONGLONG)v1314;
            v1314 = 0LL;
            puResult[0] = v1343 + 1;
            goto LABEL_720;
          }
        }
        v607 = GetLastError();
        v608 = v607 < 0;
        if ( v607 > 0 )
        {
          v607 = (unsigned __int16)v607 | 0x80070000;
          v608 = v607 < 0;
        }
        if ( !v608 )
        {
          v607 = -2147467259;
        }
        goto LABEL_720;
      }
      v547 = dword_1809322BC;
LABEL_698:
      dword_1809322BC = v547 + 1;
      goto LABEL_699;
    }
    v489 = dword_1809322BC;
LABEL_651:
    dword_1809322BC = v489 + 1;
    goto LABEL_652;
  }
  v80 = v1304;
LABEL_1567:
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v1298 = dword_1809322BC;
  if ( dword_1809322BC > 0 )
  {
    --dword_1809322BC;
    if ( v1298 == 1 )
    {
      v1299 = 4LL;
      v1300 = (HMODULE *)&unk_18092E2F0;
      do
      {
        if ( *v1300 )
        {
          FreeLibrary(*v1300);
        }
        v1300 += 3;
        --v1299;
      }
      while ( v1299 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1809322B8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1360);
  if ( v79 >= 0 )
  {
    if ( v80 == 4 )
    {
      v2 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1364);
      goto LABEL_1587;
    }
    goto LABEL_1583;
  }
  if ( v79 != -805306316 )
  {
    if ( v79 == -805306139 || v79 == -1073425151 )
    {
      v1346 = -1073418201;
      goto LABEL_1587;
    }
    if ( v79 == -805306306 )
    {
      v1346 = -1073418200;
      goto LABEL_1587;
    }
    v1346 = v79;
    if ( v79 != -2147024774 )
    {
      goto LABEL_1587;
    }
LABEL_1583:
    v1301 = -1073418210;
    goto LABEL_1588;
  }
  v1346 = -1073418222;
LABEL_1587:
  v1301 = v1346;
LABEL_1588:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1364);
  if ( v1301 >= 0 )
  {
    *(_BYTE *)v1373 = v2 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
      (const char *)(unsigned int)v1301);
    return (unsigned int)v1301;
  }
}
