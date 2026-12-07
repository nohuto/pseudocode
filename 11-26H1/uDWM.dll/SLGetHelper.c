/*
 * XREFs of ?SLGetHelper@@YA_NPEBG@Z
 * Callers:
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool __fastcall SLGetHelper(STRSAFE_PCNZWCH psz)
{
  void *v1; // rbx
  int *v3; // r14
  wchar_t *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r12
  HANDLE v7; // rax
  wchar_t *v8; // rax
  int v9; // r15d
  HANDLE v10; // rax
  HANDLE v11; // rax
  HANDLE v12; // rax
  HANDLE v13; // rax
  void *v14; // r12
  HANDLE v15; // rax
  _OWORD *v16; // r15
  HANDLE v17; // rax
  _QWORD *v18; // rax
  HANDLE v19; // rax
  _DWORD *v20; // rax
  unsigned int v21; // ecx
  void *v22; // rdi
  void *v23; // rbx
  HANDLE v24; // rax
  HANDLE v25; // rax
  int v26; // edi
  _DWORD *v28; // rdx
  unsigned int i3; // r9d
  unsigned int v30; // ecx
  _DWORD *v31; // rdx
  unsigned int i4; // r8d
  unsigned int v33; // ecx
  char *v34; // rdx
  unsigned int i5; // r8d
  unsigned __int64 v36; // rax
  const void **v37; // r13
  void *v38; // rax
  unsigned int v39; // ebx
  HANDLE v40; // rax
  char *v41; // rbx
  _DWORD *v42; // rcx
  SIZE_T v43; // r8
  __int64 v44; // rdx
  unsigned __int8 v45; // al
  unsigned __int64 v46; // r9
  int v47; // r13d
  unsigned __int64 v48; // rsi
  _BYTE *v49; // rax
  unsigned int v50; // r9d
  int v51; // edx
  int v52; // r12d
  unsigned __int8 *v53; // r15
  int v54; // ebx
  int v55; // r11d
  int v56; // ecx
  int v57; // ebx
  int v58; // r11d
  int v59; // r9d
  int v60; // r10d
  int v61; // edx
  int v62; // r10d
  int v63; // r8d
  int v64; // r9d
  unsigned int v65; // edx
  int v66; // ecx
  int v67; // edx
  int v68; // r8d
  int v69; // r9d
  int v70; // edx
  unsigned int v71; // r8d
  unsigned int v72; // r9d
  int v73; // edx
  int v74; // r8d
  int v75; // r9d
  int v76; // edx
  int v77; // r8d
  int v78; // r10d
  int v79; // edx
  int v80; // r9d
  unsigned int v81; // r8d
  int v82; // r10d
  int v83; // edx
  UINT v84; // r9d
  int v85; // r10d
  HANDLE v86; // rax
  _QWORD *v87; // rdi
  _QWORD *v88; // rdi
  int v89; // ebx
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // r8d
  unsigned int v95; // eax
  unsigned int v96; // edx
  unsigned int v97; // eax
  UINT v98; // r8d
  UINT v99; // r15d
  HANDLE v100; // rax
  _DWORD *v101; // rax
  UINT v102; // ecx
  _DWORD *v103; // rdx
  UINT i; // r9d
  int v105; // r11d
  UINT v106; // ecx
  int *v107; // rcx
  unsigned int v108; // eax
  _DWORD *v109; // rdx
  UINT j; // r9d
  int v111; // r11d
  UINT v112; // ecx
  size_t v113; // rdx
  UINT k; // r8d
  unsigned __int64 v115; // rax
  STRSAFE_PCNZWCH v116; // r15
  int v117; // r11d
  int v118; // r8d
  unsigned int v119; // eax
  unsigned int v120; // eax
  __int64 v121; // r8
  _DWORD *v122; // rdx
  UINT m; // ecx
  int v124; // r11d
  UINT v125; // ecx
  _DWORD *v126; // rdx
  UINT n; // r8d
  UINT v128; // ecx
  _DWORD *v129; // rdx
  UINT ii; // r8d
  UINT v131; // r9d
  int v132; // r9d
  const wchar_t *v133; // rax
  UINT v134; // r15d
  HANDLE v135; // rax
  SIZE_T v136; // r8
  __int64 v137; // rdx
  unsigned __int8 v138; // al
  unsigned __int64 v139; // r9
  SIZE_T v140; // rsi
  _BYTE *v141; // rax
  int v142; // r9d
  int v143; // r10d
  unsigned __int8 *v144; // r12
  int v145; // r15d
  int v146; // r11d
  int v147; // ecx
  int v148; // r15d
  UINT v149; // r11d
  int v150; // edx
  unsigned int v151; // r9d
  int v152; // r10d
  int v153; // r8d
  int v154; // r9d
  unsigned int v155; // edx
  int v156; // ecx
  int v157; // edx
  int v158; // r8d
  int v159; // r9d
  int v160; // edx
  unsigned int v161; // r8d
  unsigned int v162; // r9d
  int v163; // edx
  int v164; // r8d
  int v165; // r9d
  int v166; // edx
  int v167; // r8d
  int v168; // r10d
  int v169; // edx
  int v170; // r9d
  unsigned int v171; // r8d
  int v172; // r10d
  int v173; // edx
  UINT v174; // r9d
  HANDLE v175; // rax
  _QWORD *v176; // r15
  int v177; // r15d
  unsigned int v178; // eax
  unsigned int v179; // eax
  unsigned int v180; // eax
  SIZE_T v181; // rdx
  int v182; // ebx
  void *v183; // rdi
  HANDLE v184; // rax
  void *v185; // rdi
  HANDLE v186; // rax
  void *v187; // rdi
  HANDLE v188; // rax
  void *v189; // rdi
  HANDLE v190; // rax
  HANDLE v191; // rax
  void *v192; // rdi
  HANDLE v193; // rax
  void *v194; // rdi
  HANDLE v195; // rax
  _QWORD *v196; // rdi
  void *v197; // rsi
  HANDLE v198; // rax
  void *v199; // rsi
  HANDLE v200; // rax
  void *v201; // rsi
  HANDLE v202; // rax
  HANDLE v203; // rax
  void *v204; // rdi
  HANDLE v205; // rax
  void *v206; // rdi
  HANDLE v207; // rax
  unsigned int v208; // r9d
  int v209; // r11d
  int *v210; // r8
  ULONGLONG v211; // rcx
  unsigned int i7; // r10d
  unsigned int v213; // r11d
  int v214; // r10d
  HANDLE v215; // rax
  _QWORD *v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  _QWORD *v222; // r13
  SIZE_T v223; // rcx
  unsigned int *v224; // r12
  int v225; // r11d
  int v226; // r10d
  HANDLE v227; // rax
  _QWORD *v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  ULONGLONG v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  HANDLE v240; // rax
  HANDLE v241; // rax
  unsigned int *v242; // rax
  int v243; // r11d
  int *v244; // r15
  int jj; // r8d
  __int64 v246; // r9
  unsigned int *v247; // rdx
  LPVOID *v248; // r8
  unsigned int *v249; // rdx
  unsigned int kk; // r9d
  __int64 v251; // r10
  unsigned int *v252; // r8
  unsigned int *v253; // rdx
  unsigned int *v254; // rdx
  unsigned int mm; // r10d
  size_t v256; // r9
  unsigned int *v257; // r8
  SIZE_T v258; // rdx
  unsigned int *v259; // rdx
  unsigned int nn; // r10d
  __int64 v261; // r11
  unsigned int *v262; // r8
  unsigned int *v263; // rdx
  unsigned int v264; // r11d
  _DWORD *v265; // rdx
  unsigned int i1; // r10d
  _DWORD *v267; // r8
  unsigned int v268; // eax
  unsigned int v269; // r9d
  unsigned int v270; // eax
  unsigned int v271; // r15d
  HANDLE v272; // rax
  _DWORD *v273; // r13
  _DWORD *v274; // r15
  HANDLE v275; // rax
  UINT v276; // r10d
  unsigned int v277; // eax
  unsigned int v278; // r11d
  _DWORD *v279; // rcx
  _DWORD *v280; // r15
  _DWORD *v281; // rcx
  _DWORD *v282; // r15
  void *v283; // rdx
  unsigned int *v284; // r8
  int v285; // r9d
  __int64 v286; // r10
  unsigned int *v287; // rdx
  unsigned int *v288; // rax
  unsigned int i2; // r8d
  __int64 v290; // r9
  unsigned int *v291; // rdx
  unsigned int v292; // ecx
  unsigned int v293; // eax
  unsigned int v294; // ecx
  unsigned int v295; // eax
  unsigned int v296; // r15d
  HANDLE v297; // rax
  void *v298; // rax
  FARPROC ProcAddress; // rax
  int v300; // eax
  UINT v301; // edx
  SIZE_T v302; // r8
  char *v303; // rcx
  UINT *v304; // r11
  SIZE_T v305; // r9
  UINT *v306; // rcx
  unsigned int v307; // r11d
  unsigned int *v308; // r10
  unsigned int v309; // r15d
  unsigned int v310; // ecx
  unsigned int v311; // r10d
  HANDLE v312; // rax
  _QWORD *v313; // rax
  signed __int32 LastError; // eax
  int v315; // r15d
  unsigned __int64 v316; // rcx
  unsigned int v317; // r15d
  HANDLE v318; // rax
  void *v319; // rcx
  _QWORD *v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  ULONGLONG v325; // r15
  _DWORD *v326; // r11
  unsigned __int8 v327; // al
  SIZE_T v328; // r10
  char v329; // bl
  int v330; // r14d
  int v331; // r11d
  int v332; // eax
  unsigned __int8 *v333; // rdi
  UINT v334; // ecx
  int v335; // ecx
  int v336; // esi
  int v337; // r9d
  unsigned int v338; // edx
  _BYTE *v339; // r8
  void *v340; // r12
  char v341; // r10
  LPVOID v342; // rcx
  int v343; // r9d
  int v344; // r8d
  STRSAFE_PCNZWCH v345; // rdx
  unsigned __int64 v346; // rcx
  void *v347; // r10
  void *v348; // r8
  int v349; // eax
  unsigned __int64 v350; // rbx
  int v351; // edi
  int v352; // r14d
  unsigned int v353; // r13d
  UINT v354; // r11d
  unsigned __int8 *v355; // rdx
  int v356; // r10d
  int v357; // r12d
  int v358; // r15d
  int v359; // edx
  int v360; // r8d
  int v361; // r9d
  unsigned int v362; // edx
  UINT v363; // r8d
  int v364; // r9d
  unsigned int v365; // edx
  int v366; // r8d
  UINT v367; // r10d
  int v368; // r11d
  UINT v369; // r9d
  UINT v370; // r8d
  unsigned int v371; // r9d
  UINT v372; // r10d
  int v373; // r11d
  UINT v374; // edx
  int v375; // r8d
  unsigned int v376; // r9d
  UINT v377; // edx
  UINT v378; // r10d
  int v379; // r8d
  UINT v380; // edx
  UINT v381; // r9d
  int v382; // ecx
  int v383; // r8d
  UINT v384; // r8d
  _BYTE *v385; // rdx
  HANDLE v386; // rax
  void *v387; // rcx
  HANDLE v388; // rax
  void *v389; // r9
  HANDLE v390; // rax
  void *v391; // rax
  HANDLE v392; // rax
  _OWORD *v393; // rax
  HANDLE v394; // rax
  _QWORD *v395; // rax
  void *v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  HANDLE v405; // rax
  unsigned int v406; // r11d
  unsigned int v407; // r10d
  unsigned int v408; // eax
  unsigned int v409; // r9d
  unsigned int v410; // eax
  UINT v411; // r15d
  HANDLE v412; // rax
  _DWORD *v413; // rdi
  _DWORD *v414; // rbx
  HANDLE v415; // rax
  UINT v416; // edx
  unsigned int v417; // eax
  unsigned int v418; // r11d
  _DWORD *v419; // rcx
  _DWORD *v420; // rbx
  _DWORD *v421; // rcx
  _DWORD *v422; // rbx
  UINT v423; // r10d
  unsigned int *v424; // rdx
  int v425; // r9d
  __int64 v426; // r10
  unsigned int *v427; // r8
  unsigned int *v428; // rax
  unsigned int i8; // r8d
  __int64 v430; // r9
  unsigned int *v431; // rdx
  unsigned int v432; // edx
  unsigned int v433; // ecx
  unsigned int v434; // eax
  unsigned int v435; // edx
  unsigned int v436; // ebx
  HANDLE v437; // rax
  __int128 v438; // rax
  FARPROC v439; // rax
  int v440; // eax
  unsigned int v441; // edx
  SIZE_T v442; // r8
  char *v443; // rcx
  UINT *v444; // r11
  SIZE_T v445; // r9
  UINT *v446; // rcx
  unsigned int v447; // r11d
  unsigned int *v448; // r10
  unsigned int v449; // ebx
  unsigned int v450; // ecx
  unsigned int v451; // r10d
  HANDLE v452; // rax
  _DWORD *v453; // rax
  signed __int32 v454; // eax
  int v455; // ebx
  STRSAFE_PCNZWCH v456; // rcx
  unsigned __int64 v457; // rcx
  unsigned int v458; // ebx
  HANDLE v459; // rax
  void *v460; // rcx
  _QWORD *v461; // rax
  _QWORD *v462; // rcx
  HANDLE v463; // rax
  HANDLE v464; // rax
  HANDLE v465; // rax
  HANDLE v466; // rax
  void *v467; // rbx
  UINT *v468; // r10
  unsigned __int8 v469; // al
  SIZE_T v470; // rdx
  unsigned int v471; // edi
  unsigned int v472; // r10d
  int v473; // eax
  unsigned __int8 *v474; // rsi
  int v475; // r11d
  int v476; // ecx
  UINT v477; // r11d
  int v478; // ecx
  int v479; // ecx
  UINT v480; // r14d
  int v481; // r8d
  _BYTE *v482; // rdx
  char v483; // r9
  char *v484; // rcx
  int v485; // r9d
  SIZE_T v486; // r8
  SIZE_T i6; // rcx
  void *v488; // rsi
  void *v489; // rdx
  int v490; // r13d
  _BYTE *v491; // r15
  UINT v492; // r14d
  unsigned __int8 *v493; // r12
  unsigned int v494; // r10d
  SIZE_T v495; // rax
  int v496; // edi
  int v497; // ebx
  int v498; // ecx
  int v499; // edi
  int v500; // ebx
  unsigned int v501; // r8d
  int v502; // r9d
  unsigned int v503; // edx
  UINT v504; // r8d
  int v505; // r9d
  unsigned int v506; // edx
  int v507; // r8d
  UINT v508; // r10d
  int v509; // r11d
  unsigned int v510; // r9d
  int v511; // edx
  UINT v512; // r8d
  unsigned int v513; // r9d
  int v514; // edx
  int v515; // r8d
  UINT v516; // r9d
  int v517; // edx
  int v518; // r8d
  int v519; // r9d
  UINT v520; // r10d
  int v521; // edx
  unsigned int v522; // r8d
  UINT v523; // r9d
  int v524; // r11d
  HANDLE v525; // rax
  void *v526; // rcx
  HANDLE v527; // rax
  void *v528; // r9
  unsigned int v529; // eax
  unsigned int v530; // ebx
  HANDLE v531; // rax
  void *v532; // rax
  HANDLE v533; // rax
  _OWORD *v534; // rax
  HANDLE v535; // rax
  _QWORD *v536; // rax
  HANDLE v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  __int64 v541; // rax
  int v542; // r15d
  _DWORD *v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  int v546; // ebx
  _DWORD *v547; // rax
  _DWORD *v548; // r8
  unsigned __int64 v549; // r9
  HANDLE v550; // rax
  void *v551; // rsi
  char *v552; // r11
  void *v553; // rcx
  ULONGLONG v554; // r9
  void *v555; // rcx
  unsigned int *v556; // r9
  SIZE_T v557; // rbx
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // r15
  HANDLE v563; // rax
  void *v564; // r15
  HANDLE v565; // rax
  void *v566; // r15
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  _DWORD *v571; // [rsp+38h] [rbp-D0h]
  const void **v572; // [rsp+38h] [rbp-D0h]
  void *lpMem; // [rsp+40h] [rbp-C8h]
  unsigned __int64 lpMema; // [rsp+40h] [rbp-C8h]
  LPVOID lpMemb; // [rsp+40h] [rbp-C8h]
  void *lpMemc; // [rsp+40h] [rbp-C8h]
  void *lpMemd; // [rsp+40h] [rbp-C8h]
  void *lpMeme; // [rsp+40h] [rbp-C8h]
  void *lpMemf; // [rsp+40h] [rbp-C8h]
  void *lpMemg; // [rsp+40h] [rbp-C8h]
  void *lpMemh; // [rsp+40h] [rbp-C8h]
  void *lpMemi; // [rsp+40h] [rbp-C8h]
  void *lpMemj; // [rsp+40h] [rbp-C8h]
  void *lpMemk; // [rsp+40h] [rbp-C8h]
  LPVOID lpMeml; // [rsp+40h] [rbp-C8h]
  LPVOID lpMemm; // [rsp+40h] [rbp-C8h]
  void *lpMemn; // [rsp+40h] [rbp-C8h]
  void *lpMemo; // [rsp+40h] [rbp-C8h]
  void *lpMemp; // [rsp+40h] [rbp-C8h]
  unsigned __int8 *lpMembj; // [rsp+40h] [rbp-C8h]
  void *lpMemq; // [rsp+40h] [rbp-C8h]
  void *lpMemr; // [rsp+40h] [rbp-C8h]
  void *lpMems; // [rsp+40h] [rbp-C8h]
  void *lpMemt; // [rsp+40h] [rbp-C8h]
  void *lpMemu; // [rsp+40h] [rbp-C8h]
  void *lpMemv; // [rsp+40h] [rbp-C8h]
  LPVOID lpMemw; // [rsp+40h] [rbp-C8h]
  void *lpMemx; // [rsp+40h] [rbp-C8h]
  void *lpMemy; // [rsp+40h] [rbp-C8h]
  void *lpMemz; // [rsp+40h] [rbp-C8h]
  char *lpMemba; // [rsp+40h] [rbp-C8h]
  void *lpMembb; // [rsp+40h] [rbp-C8h]
  void *lpMembc; // [rsp+40h] [rbp-C8h]
  void *lpMembd; // [rsp+40h] [rbp-C8h]
  void *lpMembe; // [rsp+40h] [rbp-C8h]
  char *lpMembf; // [rsp+40h] [rbp-C8h]
  void *lpMembg; // [rsp+40h] [rbp-C8h]
  void *lpMembh; // [rsp+40h] [rbp-C8h]
  void *lpMembi; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v610; // [rsp+48h] [rbp-C0h]
  unsigned __int8 v611; // [rsp+48h] [rbp-C0h]
  UINT v612; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG ullAugend; // [rsp+58h] [rbp-B0h]
  LPVOID v615; // [rsp+60h] [rbp-A8h]
  LPVOID v616; // [rsp+68h] [rbp-A0h]
  LPVOID v617; // [rsp+70h] [rbp-98h]
  LPVOID v618; // [rsp+78h] [rbp-90h]
  LPVOID v619; // [rsp+80h] [rbp-88h]
  unsigned int v620; // [rsp+88h] [rbp-80h]
  ULONGLONG pullResult; // [rsp+90h] [rbp-78h] BYREF
  UINT uAugend[4]; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T Size; // [rsp+A8h] [rbp-60h]
  STRSAFE_PCNZWCH psza; // [rsp+B0h] [rbp-58h]
  LPVOID v625; // [rsp+B8h] [rbp-50h]
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h]
  SIZE_T v627; // [rsp+C8h] [rbp-40h]
  UINT v628; // [rsp+D0h] [rbp-38h]
  SIZE_T v629; // [rsp+D8h] [rbp-30h]
  unsigned int v630; // [rsp+E0h] [rbp-28h]
  LPVOID v631; // [rsp+E8h] [rbp-20h]
  LPVOID Src[2]; // [rsp+F0h] [rbp-18h] BYREF
  void *v633; // [rsp+100h] [rbp-8h]
  SIZE_T v634; // [rsp+108h] [rbp+0h]
  wchar_t *v635; // [rsp+110h] [rbp+8h]
  int v636; // [rsp+118h] [rbp+10h]
  int v637; // [rsp+11Ch] [rbp+14h]
  int v638; // [rsp+120h] [rbp+18h]
  int *v639; // [rsp+128h] [rbp+20h]
  int v640; // [rsp+130h] [rbp+28h]
  size_t v641; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v642; // [rsp+140h] [rbp+38h]
  int v643; // [rsp+144h] [rbp+3Ch]
  size_t pcchLength; // [rsp+148h] [rbp+40h] BYREF
  HMODULE phModule; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v646; // [rsp+158h] [rbp+50h]
  HMODULE hModule; // [rsp+160h] [rbp+58h] BYREF
  __int128 v648; // [rsp+168h] [rbp+60h] BYREF
  __int128 v649; // [rsp+178h] [rbp+70h]
  __int128 v650; // [rsp+188h] [rbp+80h] BYREF
  __int128 v651; // [rsp+198h] [rbp+90h]
  unsigned __int64 v652; // [rsp+1A8h] [rbp+A0h]

  v1 = 0LL;
  psza = psz;
  v640 = 0;
  v633 = 0LL;
  v636 = 0;
  if ( !psz )
  {
    return 0;
  }
  v642 = 0;
  v643 = 0;
  v639 = (int *)LocalAlloc(0x40u, 4uLL);
  v3 = v639;
  if ( !v639 )
  {
    v9 = -2147024882;
LABEL_43:
    v636 = v9;
    if ( v9 == -2147024774 )
    {
      v26 = -1073418210;
LABEL_36:
      if ( !v1 )
      {
        return v26 >= 0 && v640;
      }
      goto LABEL_39;
    }
LABEL_35:
    v26 = v636;
    goto LABEL_36;
  }
  v4 = 0LL;
  v628 = 0;
  v615 = 0LL;
  v638 = 0;
  *(_OWORD *)uAugend = 0LL;
  ProcessHeap = GetProcessHeap();
  v630 = 56;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v637 = -1;
  if ( !v6 )
  {
    v6 = 0LL;
    goto LABEL_171;
  }
  *v6 = xmmword_180124B30[0];
  v6[1] = xmmword_180124B30[1];
  v6[2] = xmmword_180124B30[2];
  v6[3] = xmmword_180124B30[3];
  v6[4] = xmmword_180124B30[4];
  v6[5] = xmmword_180124B30[5];
  v6[6] = xmmword_180124B30[6];
  v6[7] = xmmword_180124B30[7];
  v6[8] = xmmword_180124B30[8];
  v6[9] = xmmword_180124B30[9];
  v7 = GetProcessHeap();
  v8 = (wchar_t *)HeapAlloc(v7, 8u, 8uLL);
  v4 = v8;
  if ( !v8 )
  {
    v4 = 0LL;
    goto LABEL_171;
  }
  *(_QWORD *)v8 = qword_180124A70;
  v646 = __rdtsc();
  pcchLength = 0LL;
  if ( StringLengthWorkerW(psz, (unsigned __int64)HIDWORD(v646) << 32, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_173:
    v9 = -1073741762;
    goto LABEL_8;
  }
  if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
  {
LABEL_7:
    v9 = -1073741675;
    goto LABEL_8;
  }
  v93 = 2 * pcchLength + 200;
  v94 = -1;
  if ( v93 >= 0xC4 )
  {
    v94 = 2 * pcchLength + 200;
  }
  v9 = v93 < 0xC4 ? -805306219 : 0x10000000;
  if ( v93 < 0xC4 )
  {
    goto LABEL_126;
  }
  v95 = v94 + 8;
  v96 = -1;
  if ( v94 + 8 >= v94 )
  {
    v96 = v94 + 8;
  }
  v9 = v95 < v94 ? -805306219 : 0x10000000;
  if ( v95 < v94 )
  {
    goto LABEL_126;
  }
  v97 = v96 + 8;
  v98 = -1;
  if ( v96 + 8 >= v96 )
  {
    v98 = v96 + 8;
  }
  v9 = v97 < v96 ? -805306219 : 0x10000000;
  if ( v97 < v96 )
  {
LABEL_126:
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    goto LABEL_135;
  }
  uAugend[1] = v98;
  v99 = v98;
  v100 = GetProcessHeap();
  v101 = HeapAlloc(v100, 8u, v99);
  if ( !v101 )
  {
LABEL_171:
    v9 = -1073741801;
    goto LABEL_8;
  }
  *(_QWORD *)&uAugend[2] = v101;
  uAugend[0] = 0;
  if ( v101 + 1 < v101 )
  {
    goto LABEL_7;
  }
  if ( (unsigned __int64)(v101 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
  {
    goto LABEL_235;
  }
  *v101 = 4;
  v101[1] = 0;
  v102 = ++uAugend[0];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v103 = *(_DWORD **)&uAugend[2];
    for ( i = 0; i < v102; ++i )
    {
      v108 = *v103 + 4;
      if ( *v103 >= 0xFFFFFFFC || (_DWORD *)((char *)v103 + v108) < v103 )
      {
        goto LABEL_7;
      }
      v103 = (_DWORD *)((char *)v103 + v108);
    }
    if ( v103 + 1 < v103 )
    {
      goto LABEL_7;
    }
    if ( (unsigned __int64)(v103 + 41) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_235;
    }
    *v103 = 160;
    memcpy_0(v103 + 1, v6, 0xA0uLL);
    v105 = 1;
  }
  else
  {
    v9 = RtlUIntAdd(uAugend[1], 0xA4u, &uAugend[1]);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
  }
  v106 = v105 + uAugend[0];
  uAugend[0] += v105;
  if ( !v4 )
  {
LABEL_125:
    v9 = -1073741811;
    goto LABEL_8;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v109 = *(_DWORD **)&uAugend[2];
    for ( j = 0; j < v106; j += v105 )
    {
      v119 = *v109 + 4;
      if ( *v109 >= 0xFFFFFFFC || (_DWORD *)((char *)v109 + v119) < v109 )
      {
        goto LABEL_7;
      }
      v109 = (_DWORD *)((char *)v109 + v119);
    }
    if ( v109 + 1 < v109 )
    {
      goto LABEL_7;
    }
    if ( (unsigned __int64)(v109 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_235;
    }
    *v109 = 8;
    memcpy_0(v109 + 1, v4, 8uLL);
    v111 = 1;
  }
  else
  {
    v9 = RtlUIntAdd(uAugend[1], 0xCu, &uAugend[1]);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
  }
  v112 = v111 + uAugend[0];
  uAugend[0] += v111;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v113 = *(_QWORD *)&uAugend[2];
    for ( k = 0; k < v112; k += v111 )
    {
      v120 = *(_DWORD *)v113 + 4;
      if ( *(_DWORD *)v113 >= 0xFFFFFFFC || v113 + v120 < v113 )
      {
        goto LABEL_7;
      }
      v113 += v120;
    }
    if ( v113 + 4 < v113 )
    {
      goto LABEL_7;
    }
    if ( v113 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_235;
    }
    v115 = v646;
    *(_DWORD *)v113 = 8;
    *(_QWORD *)(v113 + 4) = v115;
  }
  else
  {
    v9 = RtlUIntAdd(uAugend[1], 0xCu, &uAugend[1]);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
  }
  v116 = psza;
  uAugend[0] += v111;
  v641 = 0LL;
  if ( StringLengthWorkerW(psza, v113, &v641) < 0 )
  {
    v641 = 0LL;
    goto LABEL_173;
  }
  v118 = v641 + 1;
  if ( v641 + 1 < v641 )
  {
    v641 = -1LL;
    goto LABEL_7;
  }
  ++v641;
  v121 = (unsigned int)(2 * v118);
  if ( !(_DWORD)v121 )
  {
    goto LABEL_125;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v122 = *(_DWORD **)&uAugend[2];
    for ( m = 0; m < uAugend[0]; m += v117 )
    {
      v178 = *v122 + 4;
      if ( *v122 >= 0xFFFFFFFC || (_DWORD *)((char *)v122 + v178) < v122 )
      {
        goto LABEL_7;
      }
      v122 = (_DWORD *)((char *)v122 + v178);
    }
    if ( v122 + 1 < v122 )
    {
      goto LABEL_7;
    }
    if ( (unsigned __int64)v122 + v121 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_235;
    }
    *v122 = v121;
    memcpy_0(v122 + 1, v116, (unsigned int)v121);
    v124 = 1;
LABEL_182:
    v125 = v124 + uAugend[0];
    uAugend[0] += v124;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v126 = *(_DWORD **)&uAugend[2];
      for ( n = 0; n < v125; n += v124 )
      {
        v179 = *v126 + 4;
        if ( *v126 >= 0xFFFFFFFC || (_DWORD *)((char *)v126 + v179) < v126 )
        {
          goto LABEL_7;
        }
        v126 = (_DWORD *)((char *)v126 + v179);
      }
      if ( v126 + 1 < v126 )
      {
        goto LABEL_7;
      }
      if ( (unsigned __int64)(v126 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_235;
      }
      *v126 = 4;
      v126[1] = 0;
    }
    else
    {
      v9 = RtlUIntAdd(uAugend[1], 8u, &uAugend[1]);
      if ( v9 < 0 )
      {
        goto LABEL_8;
      }
    }
    v128 = v124 + uAugend[0];
    uAugend[0] += v124;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v129 = *(_DWORD **)&uAugend[2];
      for ( ii = 0; ii < v128; ii += v124 )
      {
        v180 = *v129 + 4;
        if ( *v129 >= 0xFFFFFFFC || (_DWORD *)((char *)v129 + v180) < v129 )
        {
          goto LABEL_7;
        }
        v129 = (_DWORD *)((char *)v129 + v180);
      }
      if ( v129 + 1 < v129 )
      {
        goto LABEL_7;
      }
      if ( (unsigned __int64)(v129 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_235;
      }
      *v129 = 4;
      v129[1] = 4;
    }
    else
    {
      v9 = RtlUIntAdd(uAugend[1], 8u, &uAugend[1]);
      if ( v9 < 0 )
      {
        goto LABEL_8;
      }
    }
    uAugend[0] += v124;
    puResult[0] = 0;
    v612 = 36;
    v9 = RtlUIntAdd(4u, 4u, puResult);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    v9 = RtlUIntAdd(v131, puResult[0], &v612);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    puResult[0] = 0;
    v9 = RtlUIntAdd(v132 - 32, v132 - 32, puResult);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    v9 = RtlUIntAdd(v612, puResult[0], &v612);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    v618 = 0LL;
    v619 = 0LL;
    LODWORD(dwBytes) = 0;
    v616 = 0LL;
    ullAugend = 0LL;
    v625 = 0LL;
    puResult[0] = v612;
    Size = __rdtsc();
    if ( uAugend[1] >= 0xFFFFFFF8
      || (v133 = (const wchar_t *)((uAugend[1] + 15) & 0xFFFFFFF8), psza = v133, (unsigned int)v133 < uAugend[1] + 8) )
    {
      v9 = -805306219;
      goto LABEL_8;
    }
    v134 = (uAugend[1] + 15) & 0xFFFFFFF8;
    v629 = (unsigned int)v133;
    v135 = GetProcessHeap();
    v571 = HeapAlloc(v135, 8u, v134);
    if ( !v571 )
    {
      v9 = -805306345;
      goto LABEL_316;
    }
    *v571 = uAugend[0];
    if ( v571 + 1 < v571 || (v571[1] = uAugend[1], v571 + 2 < v571 + 1) )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v571);
      v9 = -805306219;
      goto LABEL_316;
    }
    *(_QWORD *)((char *)v571 + v629 - 8) = Size;
    memcpy_0(v571 + 2, *(const void **)&uAugend[2], uAugend[1]);
    if ( !(_DWORD)psza
      || (lpMemb = (LPVOID)((unsigned int)psza + 8LL),
          Size = (SIZE_T)DefaultHeap::Alloc((SIZE_T)lpMemb),
          (v136 = Size) == 0) )
    {
      v9 = -805306367;
      goto LABEL_292;
    }
    v137 = (unsigned int)psza;
    v138 = 0;
    v611 = 0;
    v139 = 0LL;
    v627 = (SIZE_T)v571;
    v631 = 0LL;
    if ( (_DWORD)psza )
    {
      v627 = (SIZE_T)v571;
      puResult[0] = v612;
      v631 = 0LL;
      do
      {
        v138 ^= *((_BYTE *)v571 + v139++);
      }
      while ( v139 < (unsigned int)psza );
      v611 = v138;
    }
    v629 = (unsigned __int64)(unsigned int)psza >> 3;
    if ( v629 )
    {
      v140 = v629;
      v141 = (_BYTE *)(Size + 7);
      puResult[0] = v612;
      v142 = -1;
      v635 = v4;
      v143 = 0;
      pullResult = (ULONGLONG)v6;
      v144 = (unsigned __int8 *)v571 + 2;
      LODWORD(v634) = 0;
      v612 = 0;
      v620 = 0;
      v627 = (SIZE_T)v571;
      do
      {
        v145 = *(v144 - 1) | (*(v144 - 2) << 8);
        v146 = v144[2] << 8;
        v147 = *v144;
        v144 += 8;
        v148 = *(v144 - 7) | ((v147 | (v145 << 8)) << 8);
        v149 = *(v144 - 3) | ((*(v144 - 4) | ((*(v144 - 5) | v146) << 8)) << 8);
        v150 = v142 ^ v149;
        v151 = v143 ^ v148 ^ ((v142 ^ v149) - 19032) ^ 0xC81ECB17;
        v152 = v150 ^ (__ROR4__(v151, 7) + 45493 * __ROR4__(v151 ^ 0xC81ECB17, 15));
        v153 = v151 ^ (51991 * __ROR4__(v152 - 1313519016, 9) - __ROR4__(v152, 10));
        v154 = v152 ^ (__ROR4__(v153, 27) + 51230 * __ROR4__(v153 ^ 0xCB17, 28));
        v155 = v153 ^ (-937506025 - (v154 ^ 0xB1B54A58));
        v156 = v155 ^ (19032 * (__ROR4__(v154 ^ (45493 * (v155 - 19032) - (v155 >> 6)), 15) ^ 0xCB17));
        v157 = v154 ^ (45493 * (v155 - 19032) - (v155 >> 6)) ^ (51991 * (__ROR4__(~v156, 3) + 51230));
        v158 = v156 ^ (v157 + 937486993);
        v159 = v157 ^ (45493 * (v158 ^ 0xC81E)) ^ __ROR4__(v158, 10);
        v160 = v158 ^ __ROR4__(v159, 3) ^ (51991 * __ROR4__(v159 ^ 0x4A58, 26));
        v161 = v159 ^ (19032 * (__ROR4__(v160, 15) - 51230));
        v162 = v160 ^ ((v161 ^ (v161 >> 14)) >> 1) ^ (19032 * (v161 ^ 0xC81E)) ^ (19032
                                                                                * ((8 * (v161 - 51991)) | ((v161 - 51991) >> 29)));
        v163 = v161 ^ (45493 * (v162 - 51991) - (v162 >> 13));
        v164 = v162 ^ __ROR4__(v163, 11) ^ (51991 * __ROR4__(-1313519016 - v163, 9));
        v165 = v163 ^ (v164 - 51230 + 1313519016);
        v166 = v164 ^ (19032 * (v165 ^ 0xB1B5) - __ROR4__(v165, 7));
        v167 = v165 ^ (45493 * __ROR4__(v166 ^ 0xC81E, 28) - __ROR4__(v166, 16));
        v168 = v166 ^ (__ROR4__(v167, 4) + 51991 * __ROR4__(-1313519016 - v167, 10));
        v169 = v167 ^ __ROR4__(v168, 9) ^ (51230 * __ROR4__(v168 + 1313519016, 4));
        v170 = v168 ^ (19032 * __ROR4__(v169 ^ 0xC81ECB17, 24) - __ROR4__(v169, 30));
        v171 = v169 ^ (45493 * __ROR4__(-937506025 - v170, 11) - __ROR4__(v170, 12));
        v172 = v634;
        LODWORD(v634) = v148;
        v173 = v170 ^ (v171 >> 8) ^ (51991 * (v171 ^ 0xB1B5));
        v174 = v612;
        v143 = v173 ^ v172;
        v612 = v149;
        *(v141 - 4) = v143;
        v142 = v171 ^ v173 ^ v174 ^ 0x79AB814F;
        *v141 = v142;
        *(v141 - 5) = __ROR4__(v143, 8);
        v141 += 8;
        *(v141 - 9) = __ROR4__(v142, 8);
        *(v141 - 14) = __ROR4__(v143, 16);
        *(v141 - 10) = __ROR4__(v142, 16);
        *(v141 - 15) = __ROR4__(v143, 24);
        *(v141 - 11) = __ROR4__(v142, 24);
        --v140;
      }
      while ( v140 );
      v138 = v611;
      v1 = v633;
      v3 = v639;
      v4 = v635;
      v6 = (_OWORD *)pullResult;
      v137 = (unsigned int)psza;
      v136 = Size;
    }
    *(_QWORD *)(v136 + v137) = v138;
    v175 = GetProcessHeap();
    v617 = HeapAlloc(v175, 8u, 0x30uLL);
    v176 = v617;
    if ( !v617 )
    {
      v177 = -1073741801;
      goto LABEL_286;
    }
    *(_DWORD *)v617 = (_DWORD)lpMemb;
    psza = (STRSAFE_PCNZWCH)(unsigned int)lpMemb;
    v390 = GetProcessHeap();
    v391 = HeapAlloc(v390, 8u, (SIZE_T)psza);
    if ( v391 )
    {
      v176[1] = v391;
      memcpy_0(v391, (const void *)Size, (size_t)psza);
      *((_DWORD *)v176 + 4) = 160;
      v392 = GetProcessHeap();
      v393 = HeapAlloc(v392, 8u, 0xA0uLL);
      if ( v393 )
      {
        v176[3] = v393;
        *v393 = xmmword_180124A80[0];
        v393[1] = xmmword_180124A80[1];
        v393[2] = xmmword_180124A80[2];
        v393[3] = xmmword_180124A80[3];
        v393[4] = xmmword_180124A80[4];
        v393[5] = xmmword_180124A80[5];
        v393[6] = xmmword_180124A80[6];
        v393[7] = xmmword_180124A80[7];
        v393[8] = xmmword_180124A80[8];
        v393[9] = xmmword_180124A80[9];
        *((_DWORD *)v176 + 8) = 8;
        v394 = GetProcessHeap();
        v395 = HeapAlloc(v394, 8u, 8uLL);
        if ( v395 )
        {
          v176[5] = v395;
          *v395 = qword_180124B20;
          v396 = v176;
          v177 = 0;
          v618 = v396;
          v631 = 0LL;
          goto LABEL_286;
        }
      }
      v216 = v617;
    }
    else
    {
      v216 = v617;
    }
    v177 = -1073741801;
    lpMemc = (void *)v216[1];
    if ( lpMemc )
    {
      v215 = GetProcessHeap();
      HeapFree(v215, 0, lpMemc);
      v216 = v617;
      *((_QWORD *)v617 + 1) = 0LL;
    }
    lpMemd = (void *)v216[3];
    if ( lpMemd )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, lpMemd);
      v216 = v617;
      *((_QWORD *)v617 + 3) = 0LL;
    }
    lpMeme = (void *)v216[5];
    if ( lpMeme )
    {
      v218 = GetProcessHeap();
      HeapFree(v218, 0, lpMeme);
      *((_QWORD *)v617 + 5) = 0LL;
    }
    v219 = GetProcessHeap();
    HeapFree(v219, 0, v617);
LABEL_286:
    pullResult = (ULONGLONG)v6;
    v220 = v618;
    psza = v4;
    v221 = GetProcessHeap();
    HeapFree(v221, 0, (LPVOID)Size);
    v222 = v631;
    if ( v631 )
    {
      lpMembg = (void *)*((_QWORD *)v631 + 1);
      if ( lpMembg )
      {
        v558 = GetProcessHeap();
        HeapFree(v558, 0, lpMembg);
        v222[1] = 0LL;
      }
      lpMembh = (void *)v222[3];
      if ( lpMembh )
      {
        v559 = GetProcessHeap();
        HeapFree(v559, 0, lpMembh);
        v222[3] = 0LL;
      }
      lpMembi = (void *)v222[5];
      if ( lpMembi )
      {
        v560 = GetProcessHeap();
        HeapFree(v560, 0, lpMembi);
        v222[5] = 0LL;
      }
      v561 = GetProcessHeap();
      HeapFree(v561, 0, v222);
      v618 = v220;
    }
    v9 = v177 | 0x10000000;
    v223 = v627;
    v4 = (wchar_t *)psza;
    v571 = (_DWORD *)v627;
    v6 = (_OWORD *)pullResult;
    if ( v9 < 0 )
    {
      goto LABEL_290;
    }
    v224 = (unsigned int *)v618;
    v225 = *((_DWORD *)v618 + 8);
    v226 = *((_DWORD *)v618 + 4);
    if ( *(_DWORD *)v618 >= 0xFFFFFFFC
      || (v268 = *(_DWORD *)v618 + 8, v268 < *(_DWORD *)v618 + 4)
      || (v269 = v268 + v226, v268 + v226 < v268)
      || (v270 = v269 + 4, v269 + 4 < v269)
      || (v620 = v270 + v225, v270 + v225 < v270) )
    {
      v9 = -805306219;
      v571 = (_DWORD *)v627;
      v6 = (_OWORD *)pullResult;
    }
    else
    {
      v271 = v270 + v225;
      v272 = GetProcessHeap();
      v273 = HeapAlloc(v272, 8u, v271);
      if ( !v273 )
      {
        v223 = v627;
        v9 = -805306345;
        v4 = (wchar_t *)psza;
        v6 = (_OWORD *)pullResult;
        v571 = (_DWORD *)v627;
        v619 = 0LL;
        goto LABEL_290;
      }
      v274 = v273 + 1;
      *v273 = *v224;
      if ( v273 + 1 >= v273 )
      {
        memcpy_0(v273 + 1, *((const void **)v224 + 1), *v224);
        v279 = (_DWORD *)((char *)v274 + *v224);
        if ( v279 >= v274 )
        {
          v280 = v279 + 1;
          *v279 = v224[4];
          if ( v279 + 1 >= v279 )
          {
            memcpy_0(v279 + 1, *((const void **)v224 + 3), v224[4]);
            v281 = (_DWORD *)((char *)v280 + v224[4]);
            if ( v281 >= v280 )
            {
              v282 = v281 + 1;
              *v281 = v224[8];
              if ( v281 + 1 >= v281 )
              {
                memcpy_0(v281 + 1, *((const void **)v224 + 5), v224[8]);
                if ( (_DWORD *)((char *)v282 + v224[8]) >= v282 )
                {
                  v283 = v273;
                  v223 = v627;
                  v619 = v273;
                  LODWORD(dwBytes) = v620;
                  v276 = -1;
                  if ( puResult[0] < 0xFFFFFFF8 )
                  {
                    v276 = puResult[0] + 8;
                  }
                  v9 = puResult[0] >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                  if ( puResult[0] + 8 < 8 )
                  {
                    v295 = 0;
                    v618 = v224;
                    puResult[0] = 0;
                    v4 = (wchar_t *)psza;
                    v619 = v283;
                    v6 = (_OWORD *)pullResult;
                    LODWORD(dwBytes) = v620;
                    v571 = (_DWORD *)v627;
                    v635 = (wchar_t *)psza;
                    if ( v9 < 0 )
                    {
                      goto LABEL_290;
                    }
                  }
                  else
                  {
                    v6 = (_OWORD *)pullResult;
                    v277 = (v276 + 7) & 0xFFFFFFF8;
                    if ( v277 < v276 || (v278 = v277 + 8, v277 + 8 < v277) )
                    {
                      v9 = -1073741675;
                      v571 = (_DWORD *)v627;
                      v4 = (wchar_t *)psza;
                      goto LABEL_290;
                    }
                    v4 = (wchar_t *)psza;
                    v571 = (_DWORD *)v627;
                    v619 = v283;
                    if ( !*(_QWORD *)&uAugend[2] )
                    {
                      v9 = -1073741811;
                      goto LABEL_290;
                    }
                    v619 = v283;
                    if ( uAugend[0] <= 1 )
                    {
                      v181 = v627;
                      v9 = -1073741811;
LABEL_291:
                      if ( !v181 )
                      {
LABEL_293:
                        v228 = v618;
                        if ( v618 )
                        {
                          lpMemf = (void *)*((_QWORD *)v618 + 1);
                          if ( lpMemf )
                          {
                            v229 = GetProcessHeap();
                            HeapFree(v229, 0, lpMemf);
                            v228 = v618;
                            *((_QWORD *)v618 + 1) = 0LL;
                          }
                          lpMemg = (void *)v228[3];
                          if ( lpMemg )
                          {
                            v230 = GetProcessHeap();
                            HeapFree(v230, 0, lpMemg);
                            v228 = v618;
                            *((_QWORD *)v618 + 3) = 0LL;
                          }
                          lpMemh = (void *)v228[5];
                          if ( lpMemh )
                          {
                            v231 = GetProcessHeap();
                            HeapFree(v231, 0, lpMemh);
                            *((_QWORD *)v618 + 5) = 0LL;
                          }
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, v618);
                        }
                        if ( v619 )
                        {
                          v233 = GetProcessHeap();
                          HeapFree(v233, 0, v619);
                        }
                        if ( v616 )
                        {
                          v234 = GetProcessHeap();
                          HeapFree(v234, 0, v616);
                        }
                        v235 = ullAugend;
                        if ( ullAugend )
                        {
                          lpMemi = *(void **)(ullAugend + 8);
                          if ( lpMemi )
                          {
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, lpMemi);
                            v235 = ullAugend;
                            *(_QWORD *)(ullAugend + 8) = 0LL;
                          }
                          lpMemj = *(void **)(v235 + 24);
                          if ( lpMemj )
                          {
                            v237 = GetProcessHeap();
                            HeapFree(v237, 0, lpMemj);
                            v235 = ullAugend;
                            *(_QWORD *)(ullAugend + 24) = 0LL;
                          }
                          lpMemk = *(void **)(v235 + 40);
                          if ( lpMemk )
                          {
                            v238 = GetProcessHeap();
                            HeapFree(v238, 0, lpMemk);
                            *(_QWORD *)(ullAugend + 40) = 0LL;
                          }
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, (LPVOID)ullAugend);
                        }
                        if ( v625 )
                        {
                          v240 = GetProcessHeap();
                          HeapFree(v240, 0, v625);
                        }
LABEL_316:
                        v242 = (unsigned int *)v615;
                        if ( v9 < 0 )
                        {
                          goto LABEL_8;
                        }
                        if ( v628 )
                        {
                          if ( !v615 )
                          {
                            goto LABEL_125;
                          }
                          v243 = *(_DWORD *)v615;
                          if ( (char *)v615 + 4 < v615 )
                          {
                            v9 = -1073741675;
                            goto LABEL_139;
                          }
                          v244 = 0LL;
                          if ( v243 )
                          {
                            v244 = (int *)((char *)v615 + 4);
                          }
                          if ( v243 != 4 )
                          {
LABEL_235:
                            v9 = -1073741789;
                            goto LABEL_8;
                          }
                          v9 = *v244;
                          if ( v9 == -805306333 )
                          {
                            v638 = -2147024774;
                          }
                          else
                          {
                            v638 = v9;
                            if ( v9 != -2147024774 )
                            {
                              v638 = v9;
                              if ( v9 < 0 )
                              {
                                goto LABEL_8;
                              }
                            }
                          }
                          if ( v628 == 6 )
                          {
                            for ( jj = 0; ; jj = 1 )
                            {
                              v246 = *v242;
                              v247 = v242 + 1;
                              if ( jj )
                              {
                                break;
                              }
                              if ( v247 < v242 )
                              {
                                goto LABEL_7;
                              }
                              v242 = (unsigned int *)((char *)v247 + v246);
                              if ( (unsigned int *)((char *)v247 + v246) < v247 )
                              {
                                goto LABEL_7;
                              }
                            }
                            if ( v247 < v242 )
                            {
                              goto LABEL_7;
                            }
                            v242 = (unsigned int *)v615;
                            v248 = 0LL;
                            if ( (_DWORD)v246 )
                            {
                              v248 = (LPVOID *)v247;
                            }
                            if ( (_DWORD)v246 == 8 )
                            {
                              lpMeml = *v248;
                              v249 = (unsigned int *)v615;
                              for ( kk = 0; ; ++kk )
                              {
                                v251 = *v249;
                                v252 = v249 + 1;
                                if ( kk >= 2 )
                                {
                                  break;
                                }
                                if ( v252 < v249 )
                                {
                                  goto LABEL_7;
                                }
                                v249 = (unsigned int *)((char *)v252 + v251);
                                if ( (unsigned int *)((char *)v252 + v251) < v252 )
                                {
                                  goto LABEL_7;
                                }
                              }
                              if ( v252 < v249 )
                              {
                                goto LABEL_7;
                              }
                              v253 = 0LL;
                              if ( (_DWORD)v251 )
                              {
                                v253 = v252;
                              }
                              if ( (_DWORD)v251 == 4 )
                              {
                                v620 = *v253;
                                v254 = (unsigned int *)v615;
                                for ( mm = 0; ; ++mm )
                                {
                                  v256 = *v254;
                                  v257 = v254 + 1;
                                  if ( mm >= 3 )
                                  {
                                    break;
                                  }
                                  if ( v257 < v254 )
                                  {
                                    goto LABEL_7;
                                  }
                                  v254 = (unsigned int *)((char *)v257 + v256);
                                  if ( (unsigned int *)((char *)v257 + v256) < v257 )
                                  {
                                    goto LABEL_7;
                                  }
                                }
                                if ( v257 < v254 )
                                {
                                  goto LABEL_7;
                                }
                                v258 = 0LL;
                                if ( (_DWORD)v256 )
                                {
                                  v258 = (SIZE_T)v257;
                                }
                                v629 = v258;
                                v259 = (unsigned int *)v615;
                                for ( nn = 0; ; ++nn )
                                {
                                  v261 = *v259;
                                  v262 = v259 + 1;
                                  if ( nn >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v262 < v259 )
                                  {
                                    goto LABEL_7;
                                  }
                                  v259 = (unsigned int *)((char *)v262 + v261);
                                  if ( (unsigned int *)((char *)v262 + v261) < v262 )
                                  {
                                    goto LABEL_7;
                                  }
                                }
                                if ( v262 < v259 )
                                {
                                  goto LABEL_7;
                                }
                                v263 = 0LL;
                                if ( (_DWORD)v261 )
                                {
                                  v263 = v262;
                                }
                                if ( (_DWORD)v261 == 4 )
                                {
                                  v264 = *v263;
                                  v265 = v615;
                                  for ( i1 = 0; ; ++i1 )
                                  {
                                    v267 = v265 + 1;
                                    if ( i1 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v267 < v265 )
                                    {
                                      goto LABEL_7;
                                    }
                                    v265 = (_DWORD *)((char *)v267 + (unsigned int)*v265);
                                    if ( v265 < v267 )
                                    {
                                      goto LABEL_7;
                                    }
                                  }
                                  if ( v267 < v265 )
                                  {
                                    goto LABEL_7;
                                  }
                                  v107 = 0LL;
                                  if ( *v265 )
                                  {
                                    v107 = v265 + 1;
                                  }
                                  v9 = 0;
                                  if ( *v265 == 4 )
                                  {
                                    if ( (LPVOID)v646 == lpMeml )
                                    {
                                      v643 = *v107;
                                      v642 = v620;
                                      if ( v264 <= 4 && (unsigned int)v256 <= 4 )
                                      {
                                        memcpy_0(v3, (const void *)v629, v256);
LABEL_135:
                                        if ( v638 )
                                        {
                                          v9 = v638;
                                        }
                                        goto LABEL_8;
                                      }
                                      v9 = -2147024774;
                                    }
                                    else
                                    {
                                      v9 = -1073425151;
                                    }
LABEL_139:
                                    v615 = v242;
                                    goto LABEL_8;
                                  }
                                }
                              }
                            }
                            goto LABEL_235;
                          }
                        }
                        v9 = -1073425151;
                        goto LABEL_8;
                      }
LABEL_292:
                      v227 = GetProcessHeap();
                      HeapFree(v227, 0, v571);
                      goto LABEL_293;
                    }
                    v284 = *(unsigned int **)&uAugend[2];
                    v285 = 0;
                    v571 = (_DWORD *)v627;
                    v635 = (wchar_t *)psza;
                    while ( 1 )
                    {
                      v286 = *v284;
                      v287 = v284 + 1;
                      if ( v285 )
                      {
                        break;
                      }
                      if ( v287 < v284 )
                      {
                        goto LABEL_236;
                      }
                      v284 = (unsigned int *)((char *)v287 + v286);
                      if ( (unsigned int *)((char *)v287 + v286) < v287 )
                      {
                        goto LABEL_236;
                      }
                      v285 = 1;
                    }
                    if ( v287 < v284 )
                    {
                      goto LABEL_236;
                    }
                    if ( uAugend[0] <= 2 )
                    {
                      v9 = -1073741811;
                      goto LABEL_237;
                    }
                    v288 = *(unsigned int **)&uAugend[2];
                    for ( i2 = 0; ; ++i2 )
                    {
                      v290 = *v288;
                      v291 = v288 + 1;
                      if ( i2 >= 2 )
                      {
                        break;
                      }
                      if ( v291 < v288 )
                      {
                        goto LABEL_236;
                      }
                      v288 = (unsigned int *)((char *)v291 + v290);
                      if ( (unsigned int *)((char *)v291 + v290) < v291 )
                      {
                        goto LABEL_236;
                      }
                    }
                    if ( v291 < v288
                      || v278 >= 0xFFFFFFFC
                      || (v292 = v278 + 8, v278 + 8 < v278 + 4)
                      || (v293 = v292 + v286, v292 + (unsigned int)v286 < v292)
                      || (v294 = v293 + 4, v293 + 4 < v293)
                      || (v295 = v294 + v290, puResult[0] = v294 + v290, v294 + (unsigned int)v290 < v294) )
                    {
LABEL_236:
                      v9 = -1073741675;
                      goto LABEL_237;
                    }
                    if ( v295 > 0x400000 )
                    {
                      v9 = -2147418113;
                      goto LABEL_237;
                    }
                  }
                  v296 = v295;
                  v297 = GetProcessHeap();
                  v298 = HeapAlloc(v297, 8u, v296);
                  v616 = v298;
                  if ( !v298 )
                  {
                    v616 = 0LL;
                    v9 = -805306345;
                    goto LABEL_237;
                  }
                  phModule = 0LL;
                  v650 = 0LL;
                  v651 = 0LL;
                  if ( !v619 )
                  {
                    v9 = -2147024809;
                    goto LABEL_237;
                  }
                  LODWORD(v651) = dwBytes;
                  *(_QWORD *)&v650 = v619;
                  *(_QWORD *)((char *)&v651 + 4) = puResult[0];
                  *((_QWORD *)&v650 + 1) = v298;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v300 = ProcAddress(134LL, &v650, 32LL, 0LL);
                    v9 = v300 | 0x10000000;
                    if ( v300 >= 0 )
                    {
                      v301 = DWORD1(v651);
LABEL_408:
                      v631 = 0LL;
                      if ( v301 < 4 )
                      {
                        goto LABEL_759;
                      }
                      v302 = *(unsigned int *)v616;
                      v303 = (char *)v616 + 4;
                      v620 = *(_DWORD *)v616;
                      psza = (STRSAFE_PCNZWCH)((char *)v616 + 4);
                      if ( (char *)v616 + 4 < v616 )
                      {
LABEL_410:
                        v9 = -805306219;
                        goto LABEL_237;
                      }
                      if ( v301 - 4 < (unsigned int)v302 )
                      {
                        goto LABEL_759;
                      }
                      v304 = (UINT *)&v303[v302];
                      Size = v302;
                      v617 = &v303[v302];
                      if ( &v303[v302] < v303 || (unsigned int)v302 >= 0xFFFFFFFC )
                      {
                        goto LABEL_410;
                      }
                      if ( v301 - ((_DWORD)v302 + 4) < 4 )
                      {
                        goto LABEL_759;
                      }
                      v305 = *v304;
                      v306 = v304 + 1;
                      puResult[0] = *v304;
                      if ( v304 + 1 < v304 )
                      {
                        goto LABEL_410;
                      }
                      v307 = v302 + 8;
                      if ( (int)v302 + 8 < (unsigned int)(v302 + 4) )
                      {
                        goto LABEL_410;
                      }
                      if ( v301 - v307 < (unsigned int)v305 )
                      {
                        goto LABEL_759;
                      }
                      v308 = (UINT *)((char *)v306 + v305);
                      v627 = v305;
                      if ( (UINT *)((char *)v306 + v305) < v306 )
                      {
                        goto LABEL_410;
                      }
                      v309 = v307 + v305;
                      if ( v307 + (unsigned int)v305 < v307 )
                      {
                        goto LABEL_410;
                      }
                      if ( v301 - v309 < 4 )
                      {
                        goto LABEL_759;
                      }
                      v310 = *v308;
                      LODWORD(dwBytes) = *v308;
                      v634 = (SIZE_T)(v308 + 1);
                      if ( v308 + 1 < v308 )
                      {
                        goto LABEL_410;
                      }
                      v311 = v309 + 4;
                      if ( v309 + 4 < v309 )
                      {
                        goto LABEL_410;
                      }
                      if ( v301 - v311 < v310 )
                      {
                        goto LABEL_759;
                      }
                      if ( v311 + v310 < v311 )
                      {
                        goto LABEL_410;
                      }
                      if ( v301 != v311 + v310 || (_DWORD)v302 + (_DWORD)v305 + v310 + 12LL != v301 )
                      {
LABEL_759:
                        v9 = -805306306;
                        goto LABEL_237;
                      }
                      v312 = GetProcessHeap();
                      v313 = HeapAlloc(v312, 8u, 0x30uLL);
                      ullAugend = (ULONGLONG)v313;
                      if ( !v313 )
                      {
                        ullAugend = 0LL;
                        v9 = -805306345;
                        goto LABEL_237;
                      }
                      v315 = 0;
                      if ( psza )
                      {
                        *(_DWORD *)v313 = v620;
                        v386 = GetProcessHeap();
                        v387 = HeapAlloc(v386, 8u, Size);
                        v320 = (_QWORD *)ullAugend;
                        if ( !v387 )
                        {
LABEL_451:
                          v315 = -1073741801;
                          lpMemn = (void *)v320[1];
                          if ( lpMemn )
                          {
                            v321 = GetProcessHeap();
                            HeapFree(v321, 0, lpMemn);
                            v320 = (_QWORD *)ullAugend;
                            *(_QWORD *)(ullAugend + 8) = 0LL;
                          }
                          lpMemo = (void *)v320[3];
                          if ( lpMemo )
                          {
                            v322 = GetProcessHeap();
                            HeapFree(v322, 0, lpMemo);
                            v320 = (_QWORD *)ullAugend;
                            *(_QWORD *)(ullAugend + 24) = 0LL;
                          }
                          lpMemp = (void *)v320[5];
                          if ( lpMemp )
                          {
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, lpMemp);
                            *(_QWORD *)(ullAugend + 40) = 0LL;
                          }
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, (LPVOID)ullAugend);
                          v313 = v631;
LABEL_458:
                          if ( v315 < 0 )
                          {
                            ullAugend = 0LL;
                            if ( v313 )
                            {
                              lpMemq = (void *)v313[1];
                              if ( lpMemq )
                              {
                                v397 = GetProcessHeap();
                                HeapFree(v397, 0, lpMemq);
                                v313 = v631;
                                *((_QWORD *)v631 + 1) = 0LL;
                              }
                              lpMemr = (void *)v313[3];
                              if ( lpMemr )
                              {
                                v398 = GetProcessHeap();
                                HeapFree(v398, 0, lpMemr);
                                v313 = v631;
                                *((_QWORD *)v631 + 3) = 0LL;
                              }
                              lpMems = (void *)v313[5];
                              if ( lpMems )
                              {
                                v399 = GetProcessHeap();
                                HeapFree(v399, 0, lpMems);
                                *((_QWORD *)v631 + 5) = 0LL;
                              }
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v631);
                              ullAugend = 0LL;
                            }
                          }
                          else
                          {
                            ullAugend = (ULONGLONG)v313;
                          }
                          v9 = v315 | 0x10000000;
                          if ( v9 < 0 )
                          {
                            goto LABEL_237;
                          }
                          v325 = ullAugend;
                          if ( !ullAugend || (v629 = *(_QWORD *)(ullAugend + 8)) == 0 || !*(_DWORD *)ullAugend )
                          {
                            v9 = -805306355;
                            goto LABEL_237;
                          }
                          psza = (STRSAFE_PCNZWCH)(*(unsigned int *)ullAugend - 8LL);
                          v625 = DefaultHeap::Alloc((SIZE_T)psza);
                          v326 = v625;
                          if ( !v625 )
                          {
                            goto LABEL_483;
                          }
                          v327 = 0;
                          v328 = v629;
                          Size = (unsigned __int8)psza & 7;
                          v617 = (LPVOID)0x7F1137FAB69605ELL;
                          v627 = v629;
                          v631 = v625;
                          if ( ((unsigned __int8)psza & 7) != 0 )
                          {
                            v329 = 56;
                            v330 = 0;
                            v331 = 0;
                            v332 = 0;
                            v333 = (unsigned __int8 *)v627;
                            do
                            {
                              v334 = *v333++;
                              v612 = v334;
                              if ( (unsigned int)v332 >= 4 )
                              {
                                v612 <<= v329;
                                v331 |= v612;
                              }
                              else
                              {
                                v612 <<= v329 - 32;
                                v330 |= v612;
                              }
                              ++v332;
                              v329 -= 8;
                            }
                            while ( v332 < (int)Size );
                            v1 = v633;
                            v327 = 0;
                            v335 = v330 ^ 0x92F65A5;
                            v612 = v331 ^ 0x699A899C;
                            v336 = v331 ^ 0x699A899C;
                            LODWORD(dwBytes) = v331;
                            v326 = v625;
                            LODWORD(v634) = v330;
                            v3 = v639;
                            v627 = (SIZE_T)v333;
                            v337 = (int)v633;
                            v338 = Size;
                            v339 = v625;
                            puResult[0] = v335;
                            ullAugend = v325;
                            v635 = v4;
                            pullResult = (ULONGLONG)v6;
                            do
                            {
                              v340 = v339 + 1;
                              if ( v337 >= 4 )
                              {
                                v336 = __ROR4__(v336, 24);
                                v341 = v336;
                              }
                              else
                              {
                                v335 = __ROR4__(v335, 24);
                                v341 = v335;
                              }
                              ++v337;
                              *v339++ = v341;
                            }
                            while ( v337 < (int)v338 );
                            v342 = v340;
                            v631 = v340;
                            if ( v338 > 4 )
                            {
                              v343 = v612 >> (8 * (8 - v338)) << (8 * (8 - v338));
                              v342 = v340;
                            }
                            else
                            {
                              v343 = 0;
                              if ( v338 < 4 )
                              {
                                v328 = v627;
                                v344 = puResult[0] >> (8 * (4 - v338)) << (8 * (4 - v338));
                                v342 = v631;
                                goto LABEL_478;
                              }
                            }
                            v328 = v627;
                            v344 = puResult[0];
                          }
                          else
                          {
                            LODWORD(dwBytes) = -1;
                            v343 = 0;
                            LODWORD(v634) = 0;
                            v342 = v625;
                            v344 = 0;
                          }
LABEL_478:
                          v345 = psza;
                          if ( (unsigned __int64)psza >> 3 )
                          {
                            v349 = HIDWORD(v617);
                            v350 = (unsigned __int64)psza >> 3;
                            v351 = v634;
                            v352 = dwBytes;
                            v353 = HIDWORD(v617) ^ 0xAB69605E;
                            v354 = WORD2(v617);
                            v612 = 24670;
                            v355 = (unsigned __int8 *)(v328 + 2);
                            v356 = WORD1(v617);
                            Size = (SIZE_T)v342 + 7;
                            puResult[0] = WORD2(v617);
                            do
                            {
                              v357 = v355[1] | ((*v355 | ((*(v355 - 1) | (*(v355 - 2) << 8)) << 8)) << 8);
                              v358 = v355[5] | ((v355[4] | ((v355[3] | (v355[2] << 8)) << 8)) << 8);
                              lpMembj = v355 + 8;
                              v359 = v344 ^ v357;
                              v360 = v343 ^ v353 ^ v358 ^ v344 ^ v357;
                              v361 = v359 ^ (__ROR4__(v360, 22) + v354 * __ROR4__(v360 + 1419157410, 27));
                              v362 = v360 ^ (v356 * __ROR4__(v361 + v349, 9) - __ROR4__(v361, 30));
                              v363 = v361 ^ (v612 * (v362 - v354) - (v362 >> 13));
                              v364 = v362 ^ (HIWORD(v617) * __ROR4__(v363 ^ v356, 26) - __ROR4__(v363, 30));
                              v365 = v363 ^ (v349 - (v364 ^ 0xAB69605E));
                              v366 = v364 ^ (v356 * (v354 ^ v365)) ^ __ROR4__(v365, 6);
                              v367 = v365 ^ (__ROR4__(v366, 30) + v612 * __ROR4__(v366 + v349, 15));
                              v368 = v366 ^ (HIWORD(v617) * __ROR4__(v367 + 1419157410, 14) - __ROR4__(v367, 24));
                              v369 = v367 ^ __ROR4__(v368, 10) ^ (puResult[0] * __ROR4__(v368 ^ 0xAB69605E, 12));
                              v370 = v369 ^ (HIWORD(v617)
                                           * (v612
                                            + __ROR4__(
                                                ~(v368 ^ (v369 >> 10) ^ (WORD1(v617) * (v369 ^ HIWORD(v617)))),
                                                5)));
                              v371 = v368 ^ (v369 >> 10) ^ (WORD1(v617) * (v369 ^ HIWORD(v617))) ^ (v370 - HIWORD(v617)) ^ 0xAB69605E;
                              v372 = v370 ^ ((v371 >> 2) + puResult[0] * __ROR4__(v371 ^ HIWORD(v617), 30));
                              v373 = v371 ^ (__ROR4__(v372, 25) + WORD1(v617) * __ROR4__(v372 - v349, 6));
                              v374 = v372 ^ (v612 * (puResult[0] ^ v373) + __ROR4__(v373, 9));
                              v375 = v373 ^ (__ROR4__(v374, 25) + HIWORD(v617) * __ROR4__(WORD1(v617) ^ v374, 27));
                              v354 = puResult[0];
                              v376 = v349 ^ v374 ^ v375 ^ 0xAB69605E;
                              v377 = v375 ^ (puResult[0] * (__ROR4__(v376, 3) - WORD1(v617)));
                              v378 = v376 ^ (v612 * __ROR4__(v377 - v349, 1) - __ROR4__(v377, 6));
                              v379 = v377 ^ (__ROR4__(v378, 18) + HIWORD(v617) * __ROR4__(v378 - 1419157410, 29));
                              v380 = v378 ^ (puResult[0] * __ROR4__(v379 - 1419157410, 17) - __ROR4__(v379, 14));
                              v356 = WORD1(v617);
                              v381 = v379 ^ (v380 >> 3) ^ (WORD1(v617) * (v612 ^ v380));
                              v382 = __ROR4__(v381, 30);
                              v383 = v349 ^ v381;
                              v343 = v352 ^ v381;
                              v352 = v358;
                              v384 = v380 ^ v382 ^ (v612 * __ROR4__(v383, 28));
                              v385 = (_BYTE *)Size;
                              v344 = v351 ^ v384;
                              v351 = v357;
                              *(_BYTE *)(Size - 4) = v344;
                              *v385 = v343;
                              *(v385 - 5) = __ROR4__(v344, 8);
                              *(v385 - 1) = __ROR4__(v343, 8);
                              *(v385 - 6) = __ROR4__(v344, 16);
                              *(v385 - 2) = __ROR4__(v343, 16);
                              *(v385 - 7) = __ROR4__(v344, 24);
                              *(v385 - 3) = __ROR4__(v343, 24);
                              Size = (SIZE_T)(v385 + 8);
                              v355 = lpMembj;
                              --v350;
                            }
                            while ( v350 );
                            v327 = 0;
                            v1 = v633;
                            v3 = v639;
                            v4 = v635;
                            v325 = ullAugend;
                            v326 = v625;
                            v345 = psza;
                          }
                          v346 = 0LL;
                          if ( v345 )
                          {
                            do
                            {
                              v327 ^= *((_BYTE *)v326 + v346++);
                            }
                            while ( v346 < (unsigned __int64)v345 );
                          }
                          v6 = (_OWORD *)pullResult;
                          v347 = v616;
                          v348 = v619;
                          Size = (SIZE_T)v618;
                          pullResult = (ULONGLONG)v571;
                          ullAugend = v325;
                          if ( v327 != *(_QWORD *)((char *)psza + v629) )
                          {
                            MemoryFree(v326);
LABEL_483:
                            v9 = -805306367;
                            v625 = 0LL;
                            goto LABEL_237;
                          }
                          v553 = (void *)Size;
                          v554 = v325;
                          v618 = (LPVOID)Size;
                          v571 = (_DWORD *)pullResult;
                          ullAugend = v325;
                          if ( (unsigned int)psza < 4 )
                          {
                            v542 = -1073741762;
                            v625 = v326;
                            ullAugend = v554;
                            v181 = pullResult;
                            v618 = (LPVOID)Size;
                            v571 = (_DWORD *)pullResult;
                            goto LABEL_671;
                          }
                          v620 = *v326;
                          v633 = v326 + 1;
                          if ( v326 + 1 < v326 )
                          {
                            goto LABEL_727;
                          }
                          if ( (unsigned int)((_DWORD)psza - 4) >= 4 )
                          {
                            v612 = v326[1];
                            if ( v326 + 2 < v633 )
                            {
                              goto LABEL_727;
                            }
                            if ( (int)psza - 8 >= v612 )
                            {
                              if ( v612 < 0xFFFFFFF8 )
                              {
                                v617 = (char *)v326 + v612 + 8;
                                if ( (char *)v326 + (unsigned int)psza >= v617
                                  && (unsigned __int64)(unsigned int)psza + (char *)v326 - v612 - ((_BYTE *)v633 + 4) < 8 )
                                {
                                  v544 = 0LL;
                                  v542 = 0;
                                  Size = 0LL;
                                  puResult[0] = 0;
                                  if ( v633 != (void *)-4LL )
                                  {
                                    v543 = (char *)v633 + 4;
                                    v629 = (SIZE_T)v633 + 4;
                                    v181 = pullResult;
                                    v625 = v326;
                                    ullAugend = v554;
                                    v618 = v553;
                                    if ( v617 < (char *)v633 + 4 )
                                    {
LABEL_670:
                                      v542 = -1073741675;
                                    }
                                    else
                                    {
                                      while ( v543 < v617 )
                                      {
                                        if ( v543 + 1 < v543 )
                                        {
                                          goto LABEL_670;
                                        }
                                        if ( v543 + 1 > v617 )
                                        {
                                          goto LABEL_692;
                                        }
                                        v541 = (unsigned int)(*v543 + 4);
                                        if ( (unsigned int)v541 < 4 )
                                        {
                                          goto LABEL_670;
                                        }
                                        v543 = (_DWORD *)(v629 + v541);
                                        if ( (unsigned __int64)v543 < v629 )
                                        {
                                          goto LABEL_670;
                                        }
                                        v542 = 0;
                                        v629 = (SIZE_T)v543;
                                        v625 = v326;
                                        ullAugend = v554;
                                        v616 = v347;
                                        v619 = v348;
                                        v618 = v553;
                                        v571 = (_DWORD *)pullResult;
                                        if ( v543 > v617 )
                                        {
                                          goto LABEL_692;
                                        }
                                        ++puResult[0];
                                      }
                                      if ( v543 == v617 )
                                      {
                                        v544 = (void *)Size;
                                        goto LABEL_684;
                                      }
LABEL_692:
                                      v542 = -1073741811;
                                    }
                                    goto LABEL_671;
                                  }
                                  v181 = pullResult;
LABEL_684:
                                  v627 = v181;
                                  v629 = (SIZE_T)v553;
                                  lpMembe = v348;
                                  v635 = (wchar_t *)v347;
                                  pullResult = v554;
                                  psza = (STRSAFE_PCNZWCH)v326;
                                  if ( !v612 )
                                  {
                                    goto LABEL_687;
                                  }
                                  v545 = GetProcessHeap();
                                  v544 = HeapAlloc(v545, 8u, v612);
                                  Size = (SIZE_T)v544;
                                  if ( v544 )
                                  {
                                    v542 = 0;
LABEL_687:
                                    if ( v633 != (void *)-4LL )
                                    {
                                      memcpy_0(v544, (char *)v633 + 4, v612);
                                      v544 = (void *)Size;
                                    }
                                    v625 = (LPVOID)psza;
                                    ullAugend = pullResult;
                                    v616 = v635;
                                    v181 = v627;
                                    v615 = v544;
                                    v628 = puResult[0];
                                    v619 = lpMembe;
                                    v618 = (LPVOID)v629;
                                    v571 = (_DWORD *)v627;
                                    if ( v620 != puResult[0] )
                                    {
                                      v615 = v544;
                                      v542 = -1073741762;
                                      v625 = (LPVOID)psza;
                                      ullAugend = pullResult;
                                      v616 = v635;
                                      v628 = puResult[0];
                                      v619 = lpMembe;
                                      v618 = (LPVOID)v629;
                                      v571 = (_DWORD *)v627;
                                    }
                                    goto LABEL_671;
                                  }
                                  v181 = (SIZE_T)v571;
                                  v542 = -1073741801;
                                  v615 = 0LL;
                                  v628 = 0;
LABEL_671:
                                  v9 = v542 | 0x10000000;
                                  goto LABEL_291;
                                }
                                goto LABEL_762;
                              }
LABEL_727:
                              v542 = -1073741675;
LABEL_728:
                              v181 = pullResult;
                              v625 = v326;
                              ullAugend = v554;
                              v618 = (LPVOID)Size;
                              goto LABEL_671;
                            }
                          }
LABEL_762:
                          v542 = -1073741762;
                          goto LABEL_728;
                        }
                        *(_QWORD *)(ullAugend + 8) = v387;
                        memcpy_0(v387, psza, Size);
                        v313 = (_QWORD *)ullAugend;
                      }
                      else
                      {
                        *(_DWORD *)v313 = 0;
                        v313[1] = 0LL;
                      }
                      if ( v617 == (LPVOID)-4LL )
                      {
                        *((_DWORD *)v313 + 4) = 0;
                        v313[3] = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v313 + 4) = puResult[0];
                        v388 = GetProcessHeap();
                        v389 = HeapAlloc(v388, 8u, v627);
                        v320 = (_QWORD *)ullAugend;
                        if ( !v389 )
                        {
LABEL_760:
                          ullAugend = (ULONGLONG)v320;
                          goto LABEL_451;
                        }
                        *(_QWORD *)(ullAugend + 24) = v389;
                        v315 = 0;
                        memcpy_0(v389, (char *)v617 + 4, v627);
                        v313 = (_QWORD *)ullAugend;
                      }
                      if ( !v634 )
                      {
                        *((_DWORD *)v313 + 8) = 0;
                        v313[5] = 0LL;
                        goto LABEL_450;
                      }
                      v316 = (unsigned int)dwBytes;
                      *((_DWORD *)v313 + 8) = dwBytes;
                      v317 = v316;
                      lpMemm = (LPVOID)v316;
                      v318 = GetProcessHeap();
                      v319 = HeapAlloc(v318, 8u, v317);
                      v320 = (_QWORD *)ullAugend;
                      if ( v319 )
                      {
                        *(_QWORD *)(ullAugend + 40) = v319;
                        v315 = 0;
                        memcpy_0(v319, (const void *)v634, (size_t)lpMemm);
                        v313 = (_QWORD *)ullAugend;
LABEL_450:
                        v631 = v313;
                        goto LABEL_458;
                      }
                      goto LABEL_760;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v9 = LastError;
                    if ( LastError > 0 )
                    {
                      v9 = (unsigned __int16)LastError | 0x80070000;
                    }
                    if ( v9 >= 0 )
                    {
                      v9 = -2147467259;
                    }
                  }
                  if ( v9 == -805306333 )
                  {
                    v9 = -2147024774;
                    goto LABEL_237;
                  }
                  if ( v9 < 0 )
                  {
LABEL_237:
                    v181 = (SIZE_T)v571;
                    goto LABEL_291;
                  }
                  v301 = puResult[0];
                  goto LABEL_408;
                }
              }
            }
          }
        }
      }
      v275 = GetProcessHeap();
      HeapFree(v275, 0, v273);
      v9 = -805306219;
      v223 = v627;
      v4 = (wchar_t *)psza;
      v6 = (_OWORD *)pullResult;
      v571 = (_DWORD *)v627;
    }
LABEL_290:
    v181 = v223;
    goto LABEL_291;
  }
  if ( (unsigned int)v121 >= 0xFFFFFFFC )
  {
    goto LABEL_7;
  }
  v9 = RtlUIntAdd(uAugend[1], v121 + 4, &uAugend[1]);
  if ( v9 >= 0 )
  {
    goto LABEL_182;
  }
LABEL_8:
  *(_QWORD *)uAugend = 0LL;
  lpMem = *(void **)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, lpMem);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  if ( v615 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v615);
  }
  if ( v6 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v6);
  }
  if ( v4 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v4);
  }
  if ( v9 < 0 )
  {
    LocalFree(v3);
    switch ( v9 )
    {
      case -805306316:
        v636 = -1073418222;
        goto LABEL_35;
      case -805306139:
      case -1073425151:
        v636 = -1073418201;
        goto LABEL_35;
      case -805306306:
        v636 = -1073418200;
        goto LABEL_35;
    }
    goto LABEL_43;
  }
  if ( !v643 )
  {
    goto LABEL_33;
  }
  v14 = 0LL;
  LODWORD(dwBytes) = 0;
  ullAugend = 0LL;
  *(_OWORD *)Src = 0LL;
  v15 = GetProcessHeap();
  v16 = HeapAlloc(v15, 8u, 0xA0uLL);
  if ( !v16 )
  {
    v16 = 0LL;
LABEL_217:
    v22 = 0LL;
    goto LABEL_25;
  }
  *v16 = xmmword_180124B30[0];
  v16[1] = xmmword_180124B30[1];
  v16[2] = xmmword_180124B30[2];
  v16[3] = xmmword_180124B30[3];
  v16[4] = xmmword_180124B30[4];
  v16[5] = xmmword_180124B30[5];
  v16[6] = xmmword_180124B30[6];
  v16[7] = xmmword_180124B30[7];
  v16[8] = xmmword_180124B30[8];
  v16[9] = xmmword_180124B30[9];
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, 8uLL);
  v14 = v18;
  if ( !v18 )
  {
    v14 = 0LL;
    goto LABEL_217;
  }
  *v18 = qword_180124A70;
  v652 = __rdtsc();
  HIDWORD(Src[0]) = 196;
  v19 = GetProcessHeap();
  v20 = HeapAlloc(v19, 8u, 0xC4uLL);
  if ( !v20 )
  {
    goto LABEL_24;
  }
  Src[1] = v20;
  LODWORD(Src[0]) = 0;
  if ( v20 + 1 < v20 || v20 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
  {
    goto LABEL_24;
  }
  *v20 = 4;
  v20[1] = 4;
  v21 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v28 = Src[1];
    for ( i3 = 0; i3 < v21; ++i3 )
    {
      v90 = *v28 + 4;
      if ( *v28 >= 0xFFFFFFFC || (_DWORD *)((char *)v28 + v90) < v28 )
      {
        goto LABEL_24;
      }
      v28 = (_DWORD *)((char *)v28 + v90);
    }
    if ( v28 + 1 < v28 || v28 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      goto LABEL_24;
    }
    *v28 = 160;
    memcpy_0(v28 + 1, v16, 0xA0uLL);
  }
  else if ( RtlUIntAdd(HIDWORD(Src[0]), 0xA4u, (UINT *)Src + 1) < 0 )
  {
    goto LABEL_24;
  }
  v30 = ++LODWORD(Src[0]);
  if ( !v14 )
  {
LABEL_24:
    v22 = (void *)ullAugend;
    goto LABEL_25;
  }
  if ( Src[1] )
  {
    v31 = Src[1];
    for ( i4 = 0; i4 < v30; ++i4 )
    {
      v91 = *v31 + 4;
      if ( *v31 >= 0xFFFFFFFC || (_DWORD *)((char *)v31 + v91) < v31 )
      {
        goto LABEL_24;
      }
      v31 = (_DWORD *)((char *)v31 + v91);
    }
    if ( v31 + 1 < v31 || v31 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      goto LABEL_24;
    }
    *v31 = 8;
    memcpy_0(v31 + 1, v14, 8uLL);
  }
  else if ( RtlUIntAdd(HIDWORD(Src[0]), 0xCu, (UINT *)Src + 1) < 0 )
  {
    goto LABEL_24;
  }
  v33 = ++LODWORD(Src[0]);
  if ( !Src[1] )
  {
    if ( RtlUIntAdd(HIDWORD(Src[0]), 0xCu, (UINT *)Src + 1) >= 0 )
    {
      goto LABEL_72;
    }
    goto LABEL_24;
  }
  v34 = (char *)Src[1];
  for ( i5 = 0; i5 < v33; ++i5 )
  {
    v92 = *(_DWORD *)v34 + 4;
    if ( *(_DWORD *)v34 >= 0xFFFFFFFC || &v34[v92] < v34 )
    {
      goto LABEL_24;
    }
    v34 += v92;
  }
  if ( v34 + 4 < v34 || v34 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
  {
    goto LABEL_24;
  }
  v36 = v652;
  *(_DWORD *)v34 = 8;
  *(_QWORD *)(v34 + 4) = v36;
LABEL_72:
  ++LODWORD(Src[0]);
  v612 = 8;
  puResult[0] = 0;
  if ( RtlUIntAdd(4u, 8u, puResult) < 0 )
  {
    goto LABEL_24;
  }
  if ( RtlUIntAdd(8u, puResult[0], &v612) < 0 )
  {
    goto LABEL_24;
  }
  v37 = 0LL;
  v615 = 0LL;
  puResult[0] = 0;
  v618 = 0LL;
  v616 = 0LL;
  v625 = 0LL;
  v629 = __rdtsc();
  if ( HIDWORD(Src[0]) >= 0xFFFFFFF8 )
  {
    goto LABEL_24;
  }
  v38 = (void *)((HIDWORD(Src[0]) + 15) & 0xFFFFFFF8);
  v633 = v38;
  if ( (unsigned int)v38 >= HIDWORD(Src[0]) + 8 )
  {
    v39 = (HIDWORD(Src[0]) + 15) & 0xFFFFFFF8;
    lpMema = (unsigned int)v38;
    v40 = GetProcessHeap();
    v619 = HeapAlloc(v40, 8u, v39);
    v41 = (char *)v619;
    if ( !v619 )
    {
      v182 = -805306345;
      goto LABEL_265;
    }
    v42 = (char *)v619 + 4;
    *(_DWORD *)v619 = Src[0];
    if ( v41 + 4 < v41 || (*v42 = HIDWORD(Src[0]), v41 + 8 < v41 + 4) )
    {
      v206 = v619;
      v207 = GetProcessHeap();
      HeapFree(v207, 0, v206);
      v182 = -805306219;
      goto LABEL_265;
    }
    *(_QWORD *)&v41[lpMema - 8] = v629;
    memcpy_0(v41 + 8, Src[1], HIDWORD(Src[0]));
    if ( !(_DWORD)v633
      || (psza = (STRSAFE_PCNZWCH)((unsigned int)v633 + 8LL),
          Size = (SIZE_T)DefaultHeap::Alloc((SIZE_T)psza),
          (v43 = Size) == 0) )
    {
      v183 = v619;
      v182 = -805306367;
      goto LABEL_241;
    }
    v44 = (unsigned int)v633;
    v45 = 0;
    v610 = 0;
    v46 = 0LL;
    v627 = (SIZE_T)v41;
    pullResult = 0LL;
    if ( (_DWORD)v633 )
    {
      v627 = (SIZE_T)v41;
      pullResult = 0LL;
      do
      {
        v45 ^= v41[v46++];
      }
      while ( v46 < (unsigned int)v633 );
      v610 = v45;
    }
    v617 = (LPVOID)0xC81ECB17B1B54A58LL;
    if ( (unsigned __int64)(unsigned int)v633 >> 3 )
    {
      v47 = WORD2(v617);
      v48 = (unsigned __int64)(unsigned int)v633 >> 3;
      v49 = (_BYTE *)(Size + 7);
      v629 = (SIZE_T)(v41 + 2);
      v50 = -1;
      v631 = v14;
      v51 = 0;
      v52 = HIWORD(v617);
      v635 = (wchar_t *)v16;
      v53 = (unsigned __int8 *)(v41 + 2);
      LODWORD(v634) = 0;
      v628 = 0;
      v627 = (SIZE_T)v41;
      do
      {
        v54 = *(v53 - 1) | (*(v53 - 2) << 8);
        v55 = v53[2] << 8;
        v56 = *v53;
        v53 += 8;
        v57 = *(v53 - 7) | ((v56 | (v54 << 8)) << 8);
        v58 = *(v53 - 3) | ((*(v53 - 4) | ((*(v53 - 5) | v55) << 8)) << 8);
        v59 = v58 ^ v50;
        v60 = v57 ^ v51 ^ (v59 - 19032);
        v61 = v60 ^ HIDWORD(v617);
        v62 = v59 ^ (__ROR4__(v60 ^ HIDWORD(v617), 7) + WORD1(v617) * __ROR4__(v60, 15));
        v63 = v61 ^ (v47 * __ROR4__(v62 - 1313519016, 9) - __ROR4__(v62, 10));
        v64 = v62 ^ (__ROR4__(v63, 27) + v52 * __ROR4__(v63 ^ v47, 28));
        v65 = v63 ^ (HIDWORD(v617) - (v64 ^ 0xB1B54A58));
        v66 = v65 ^ (19032 * (v47 ^ __ROR4__(v64 ^ (WORD1(v617) * (v65 - 19032) - (v65 >> 6)), 15)));
        v67 = v64 ^ (WORD1(v617) * (v65 - 19032) - (v65 >> 6)) ^ (v47 * (v52 + __ROR4__(~v66, 3)));
        v68 = v66 ^ (v67 - 19032 - HIDWORD(v617));
        v69 = v67 ^ (WORD1(v617) * (v68 ^ v52)) ^ __ROR4__(v68, 10);
        v70 = v68 ^ __ROR4__(v69, 3) ^ (v47 * __ROR4__(v69 ^ 0x4A58, 26));
        v71 = v69 ^ (19032 * (__ROR4__(v70, 15) - v52));
        v72 = v70 ^ (19032 * (v52 ^ v71)) ^ ((v71 ^ (v71 >> 14)) >> 1) ^ (19032
                                                                        * ((8 * (v71 - v47)) | ((v71 - v47) >> 29)));
        v73 = v71 ^ (WORD1(v617) * (v72 - v47) - (v72 >> 13));
        v74 = v72 ^ __ROR4__(v73, 11) ^ (v47 * __ROR4__(-1313519016 - v73, 9));
        v75 = v73 ^ (v74 - v52 + 1313519016);
        v76 = v74 ^ (19032 * (v75 ^ WORD1(v617)) - __ROR4__(v75, 7));
        v77 = v75 ^ (WORD1(v617) * __ROR4__(v52 ^ v76, 28) - __ROR4__(v76, 16));
        v78 = v76 ^ (__ROR4__(v77, 4) + v47 * __ROR4__(-1313519016 - v77, 10));
        v79 = v77 ^ __ROR4__(v78, 9) ^ (v52 * __ROR4__(v78 + 1313519016, 4));
        v80 = v78 ^ (19032 * __ROR4__(HIDWORD(v617) ^ v79, 24) - __ROR4__(v79, 30));
        v81 = v79 ^ (WORD1(v617) * __ROR4__(HIDWORD(v617) - v80, 11) - __ROR4__(v80, 12));
        v82 = v634;
        LODWORD(v634) = v57;
        v83 = v80 ^ (v81 >> 8) ^ (v47 * (WORD1(v617) ^ v81));
        v84 = v628;
        v85 = v83 ^ v82;
        v628 = v58;
        *(v49 - 4) = v85;
        v620 = v85;
        v50 = HIDWORD(v617) ^ v81 ^ v83 ^ v84 ^ 0xB1B54A58;
        v51 = v85;
        *v49 = v50;
        *(v49 - 5) = __ROR4__(v85, 8);
        v49 += 8;
        *(v49 - 9) = __ROR4__(v50, 8);
        *(v49 - 14) = __ROR4__(v85, 16);
        *(v49 - 10) = __ROR4__(v50, 16);
        *(v49 - 15) = __ROR4__(v85, 24);
        *(v49 - 11) = __ROR4__(v50, 24);
        --v48;
      }
      while ( v48 );
      v45 = v610;
      v3 = v639;
      v16 = v635;
      v14 = v631;
      v37 = 0LL;
      v44 = (unsigned int)v633;
      v43 = Size;
    }
    *(_QWORD *)(v43 + v44) = v45;
    v86 = GetProcessHeap();
    v87 = HeapAlloc(v86, 8u, 0x30uLL);
    if ( v87 )
    {
      v529 = (unsigned int)psza;
      *(_DWORD *)v87 = (_DWORD)psza;
      v530 = v529;
      v531 = GetProcessHeap();
      v532 = HeapAlloc(v531, 8u, v530);
      if ( !v532 )
      {
        goto LABEL_513;
      }
      v87[1] = v532;
      memcpy_0(v532, (const void *)Size, v530);
      *((_DWORD *)v87 + 4) = 160;
      v533 = GetProcessHeap();
      v534 = HeapAlloc(v533, 8u, 0xA0uLL);
      if ( !v534 )
      {
        goto LABEL_513;
      }
      v87[3] = v534;
      *v534 = xmmword_180124A80[0];
      v534[1] = xmmword_180124A80[1];
      v534[2] = xmmword_180124A80[2];
      v534[3] = xmmword_180124A80[3];
      v534[4] = xmmword_180124A80[4];
      v534[5] = xmmword_180124A80[5];
      v534[6] = xmmword_180124A80[6];
      v534[7] = xmmword_180124A80[7];
      v534[8] = xmmword_180124A80[8];
      v534[9] = xmmword_180124A80[9];
      *((_DWORD *)v87 + 8) = 8;
      v535 = GetProcessHeap();
      v536 = HeapAlloc(v535, 8u, 8uLL);
      if ( v536 )
      {
        v87[5] = v536;
        v89 = 0;
        *v536 = qword_180124B20;
        v37 = (const void **)v87;
        v88 = 0LL;
      }
      else
      {
LABEL_513:
        v89 = -1073741801;
        lpMemt = (void *)v87[1];
        if ( lpMemt )
        {
          v401 = GetProcessHeap();
          HeapFree(v401, 0, lpMemt);
          v87[1] = 0LL;
        }
        lpMemu = (void *)v87[3];
        if ( lpMemu )
        {
          v402 = GetProcessHeap();
          HeapFree(v402, 0, lpMemu);
          v87[3] = 0LL;
        }
        lpMemv = (void *)v87[5];
        if ( lpMemv )
        {
          v403 = GetProcessHeap();
          HeapFree(v403, 0, lpMemv);
          v87[5] = 0LL;
        }
        v404 = GetProcessHeap();
        HeapFree(v404, 0, v87);
        v88 = (_QWORD *)pullResult;
      }
    }
    else
    {
      v88 = (_QWORD *)pullResult;
      v89 = -1073741801;
    }
    pullResult = (ULONGLONG)v16;
    psza = (STRSAFE_PCNZWCH)v14;
    v405 = GetProcessHeap();
    HeapFree(v405, 0, (LPVOID)Size);
    if ( v88 )
    {
      v562 = (void *)v88[1];
      if ( v562 )
      {
        v563 = GetProcessHeap();
        HeapFree(v563, 0, v562);
        v88[1] = 0LL;
      }
      v564 = (void *)v88[3];
      if ( v564 )
      {
        v565 = GetProcessHeap();
        HeapFree(v565, 0, v564);
        v88[3] = 0LL;
      }
      v566 = (void *)v88[5];
      if ( v566 )
      {
        v567 = GetProcessHeap();
        HeapFree(v567, 0, v566);
        v88[5] = 0LL;
      }
      v568 = GetProcessHeap();
      HeapFree(v568, 0, v88);
    }
    v182 = v89 | 0x10000000;
    v183 = (void *)v627;
    v14 = (void *)psza;
    v16 = (_OWORD *)pullResult;
    if ( v182 < 0 )
    {
      goto LABEL_240;
    }
    v406 = *((_DWORD *)v37 + 8);
    v407 = *((_DWORD *)v37 + 4);
    if ( *(_DWORD *)v37 >= 0xFFFFFFFC )
    {
      goto LABEL_544;
    }
    v408 = *(_DWORD *)v37 + 8;
    if ( v408 < *(_DWORD *)v37 + 4 )
    {
      goto LABEL_544;
    }
    v409 = v408 + v407;
    if ( v408 + v407 < v408 )
    {
      goto LABEL_544;
    }
    v410 = v409 + 4;
    if ( v409 + 4 < v409 )
    {
      goto LABEL_544;
    }
    v411 = v410 + v406;
    if ( v410 + v406 < v410 )
    {
      v16 = (_OWORD *)pullResult;
      goto LABEL_544;
    }
    v412 = GetProcessHeap();
    v413 = HeapAlloc(v412, 8u, v411);
    if ( !v413 )
    {
      v183 = (void *)v627;
      v182 = -805306345;
      v16 = (_OWORD *)pullResult;
      v615 = 0LL;
      goto LABEL_240;
    }
    v414 = v413 + 1;
    *v413 = *(_DWORD *)v37;
    if ( v413 + 1 < v413 )
    {
      goto LABEL_529;
    }
    memcpy_0(v413 + 1, v37[1], *(unsigned int *)v37);
    v419 = (_DWORD *)((char *)v414 + *(unsigned int *)v37);
    if ( v419 < v414
      || (v420 = v419 + 1, *v419 = *((_DWORD *)v37 + 4), v419 + 1 < v419)
      || (memcpy_0(v419 + 1, v37[3], *((unsigned int *)v37 + 4)),
          v421 = (_DWORD *)((char *)v420 + *((unsigned int *)v37 + 4)),
          v421 < v420)
      || (v422 = v421 + 1, *v421 = *((_DWORD *)v37 + 8), v421 + 1 < v421)
      || (memcpy_0(v421 + 1, v37[5], *((unsigned int *)v37 + 8)),
          (_DWORD *)((char *)v422 + *((unsigned int *)v37 + 8)) < v422) )
    {
LABEL_529:
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v413);
      v182 = -805306219;
      v183 = (void *)v627;
      v16 = (_OWORD *)pullResult;
      goto LABEL_240;
    }
    v423 = v411;
    v615 = v413;
    puResult[0] = v411;
    v416 = -1;
    v16 = (_OWORD *)pullResult;
    if ( v612 < 0xFFFFFFF8 )
    {
      v416 = v612 + 8;
    }
    v182 = v612 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    if ( v612 + 8 < 8 )
    {
      v435 = 0;
      LODWORD(v634) = 0;
      v183 = (void *)v627;
      puResult[0] = v423;
      v572 = v37;
      v619 = (LPVOID)v627;
      v631 = v14;
      v635 = (wchar_t *)pullResult;
      if ( v182 < 0 )
      {
        goto LABEL_240;
      }
LABEL_561:
      v436 = v435;
      v437 = GetProcessHeap();
      v618 = HeapAlloc(v437, 8u, v436);
      *((_QWORD *)&v438 + 1) = v618;
      if ( !v618 )
      {
        v618 = 0LL;
        v182 = -805306345;
        goto LABEL_240;
      }
      *(_QWORD *)&v438 = v615;
      hModule = 0LL;
      v648 = 0LL;
      v649 = 0LL;
      if ( !v615 )
      {
        v182 = -2147024809;
        goto LABEL_240;
      }
      v648 = v438;
      LODWORD(v649) = puResult[0];
      *(_QWORD *)((char *)&v649 + 4) = (unsigned int)v634;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v439 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v440 = v439(134LL, &v648, 32LL, 0LL);
        v182 = v440 | 0x10000000;
        if ( v440 >= 0 )
        {
          v441 = DWORD1(v649);
LABEL_567:
          v627 = 0LL;
          if ( v441 < 4 )
          {
            goto LABEL_779;
          }
          v442 = *(unsigned int *)v618;
          v443 = (char *)v618 + 4;
          v620 = *(_DWORD *)v618;
          v633 = (char *)v618 + 4;
          if ( (char *)v618 + 4 >= v618 )
          {
            if ( v441 - 4 < (unsigned int)v442 )
            {
              goto LABEL_779;
            }
            v444 = (UINT *)&v443[v442];
            v629 = v442;
            psza = (STRSAFE_PCNZWCH)&v443[v442];
            if ( &v443[v442] >= v443 && (unsigned int)v442 < 0xFFFFFFFC )
            {
              if ( v441 - ((_DWORD)v442 + 4) < 4 )
              {
                goto LABEL_779;
              }
              v445 = *v444;
              v446 = v444 + 1;
              puResult[0] = *v444;
              if ( v444 + 1 >= v444 )
              {
                v447 = v442 + 8;
                if ( (int)v442 + 8 >= (unsigned int)(v442 + 4) )
                {
                  if ( v441 - v447 < (unsigned int)v445 )
                  {
                    goto LABEL_779;
                  }
                  v448 = (UINT *)((char *)v446 + v445);
                  Size = v445;
                  if ( (UINT *)((char *)v446 + v445) >= v446 )
                  {
                    v449 = v447 + v445;
                    if ( v447 + (unsigned int)v445 >= v447 )
                    {
                      if ( v441 - v449 < 4 )
                      {
                        goto LABEL_779;
                      }
                      v450 = *v448;
                      LODWORD(v634) = *v448;
                      pullResult = (ULONGLONG)(v448 + 1);
                      if ( v448 + 1 >= v448 )
                      {
                        v451 = v449 + 4;
                        if ( v449 + 4 >= v449 )
                        {
                          if ( v441 - v451 < v450 )
                          {
                            goto LABEL_779;
                          }
                          if ( v451 + v450 >= v451 )
                          {
                            if ( v441 == v451 + v450 && (_DWORD)v442 + (_DWORD)v445 + v450 + 12LL == v441 )
                            {
                              v452 = GetProcessHeap();
                              v453 = HeapAlloc(v452, 8u, 0x30uLL);
                              v616 = v453;
                              if ( !v453 )
                              {
                                v616 = 0LL;
                                v182 = -805306345;
                                goto LABEL_240;
                              }
                              v455 = 0;
                              if ( v633 )
                              {
                                *v453 = v620;
                                v525 = GetProcessHeap();
                                v526 = HeapAlloc(v525, 8u, v629);
                                v461 = v616;
                                if ( !v526 )
                                {
LABEL_609:
                                  v455 = -1073741801;
                                  lpMemx = (void *)v461[1];
                                  if ( lpMemx )
                                  {
                                    v463 = GetProcessHeap();
                                    HeapFree(v463, 0, lpMemx);
                                    v461 = v616;
                                    *((_QWORD *)v616 + 1) = 0LL;
                                  }
                                  lpMemy = (void *)v461[3];
                                  if ( lpMemy )
                                  {
                                    v464 = GetProcessHeap();
                                    HeapFree(v464, 0, lpMemy);
                                    v461 = v616;
                                    *((_QWORD *)v616 + 3) = 0LL;
                                  }
                                  lpMemz = (void *)v461[5];
                                  if ( lpMemz )
                                  {
                                    v465 = GetProcessHeap();
                                    HeapFree(v465, 0, lpMemz);
                                    *((_QWORD *)v616 + 5) = 0LL;
                                  }
                                  v466 = GetProcessHeap();
                                  HeapFree(v466, 0, v616);
                                  v462 = (_QWORD *)v627;
LABEL_616:
                                  if ( v455 < 0 )
                                  {
                                    v616 = 0LL;
                                    if ( v462 )
                                    {
                                      lpMembb = (void *)v462[1];
                                      if ( lpMembb )
                                      {
                                        v537 = GetProcessHeap();
                                        HeapFree(v537, 0, lpMembb);
                                        v462 = (_QWORD *)v627;
                                        *(_QWORD *)(v627 + 8) = 0LL;
                                      }
                                      lpMembc = (void *)v462[3];
                                      if ( lpMembc )
                                      {
                                        v538 = GetProcessHeap();
                                        HeapFree(v538, 0, lpMembc);
                                        v462 = (_QWORD *)v627;
                                        *(_QWORD *)(v627 + 24) = 0LL;
                                      }
                                      lpMembd = (void *)v462[5];
                                      if ( lpMembd )
                                      {
                                        v539 = GetProcessHeap();
                                        HeapFree(v539, 0, lpMembd);
                                        *(_QWORD *)(v627 + 40) = 0LL;
                                      }
                                      v540 = GetProcessHeap();
                                      HeapFree(v540, 0, (LPVOID)v627);
                                      v616 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v616 = v462;
                                  }
                                  v182 = v455 | 0x10000000;
                                  if ( v182 >= 0 )
                                  {
                                    v467 = v616;
                                    if ( v616 )
                                    {
                                      v629 = *((_QWORD *)v616 + 1);
                                      if ( v629 )
                                      {
                                        if ( *(_DWORD *)v616 )
                                        {
                                          Size = *(unsigned int *)v616 - 8LL;
                                          v625 = DefaultHeap::Alloc(Size);
                                          v468 = (UINT *)v625;
                                          if ( !v625 )
                                          {
LABEL_641:
                                            v182 = -805306367;
                                            v625 = 0LL;
                                            goto LABEL_240;
                                          }
                                          v469 = 0;
                                          v470 = v629;
                                          v617 = (LPVOID)0x7F1137FAB69605ELL;
                                          pullResult = v629;
                                          v633 = v625;
                                          v471 = Size & 7;
                                          if ( (Size & 7) != 0 )
                                          {
                                            v628 = 0;
                                            v472 = 0;
                                            v473 = 0;
                                            v474 = (unsigned __int8 *)pullResult;
                                            do
                                            {
                                              v475 = *v474++;
                                              if ( v472 >= 4 )
                                              {
                                                v476 = v628;
                                                v473 |= v475 << v630;
                                              }
                                              else
                                              {
                                                v476 = (v475 << (v630 - 32)) | v628;
                                                v628 = v476;
                                              }
                                              v630 -= 8;
                                              ++v472;
                                            }
                                            while ( (int)v472 < (int)v471 );
                                            v468 = (UINT *)v625;
                                            v477 = v476 ^ 0x92F65A5;
                                            v620 = 0;
                                            v478 = v473;
                                            v637 = v473;
                                            v469 = 0;
                                            v479 = v478 ^ 0x699A899C;
                                            pullResult = (ULONGLONG)v474;
                                            v480 = v477;
                                            v481 = 0;
                                            v482 = v625;
                                            v630 = v479;
                                            v616 = v467;
                                            v572 = v37;
                                            v631 = v14;
                                            v635 = (wchar_t *)v16;
                                            do
                                            {
                                              lpMemba = v482 + 1;
                                              if ( v481 >= 4 )
                                              {
                                                v479 = __ROR4__(v479, 24);
                                                v483 = v479;
                                              }
                                              else
                                              {
                                                v480 = __ROR4__(v480, 24);
                                                v483 = v480;
                                              }
                                              *v482 = v483;
                                              ++v481;
                                              ++v482;
                                            }
                                            while ( v481 < (int)v471 );
                                            v3 = v639;
                                            v484 = lpMemba;
                                            v633 = lpMemba;
                                            if ( v471 > 4 )
                                            {
                                              v485 = v630 >> (8 * (8 - v471)) << (8 * (8 - v471));
                                              v484 = (char *)v633;
                                            }
                                            else
                                            {
                                              v485 = 0;
                                              if ( v471 < 4 )
                                              {
                                                v470 = pullResult;
                                                v477 = v477 >> (8 * (4 - v471)) << (8 * (4 - v471));
                                                v484 = (char *)v633;
                                                goto LABEL_636;
                                              }
                                            }
                                            v470 = pullResult;
                                          }
                                          else
                                          {
                                            v485 = 0;
                                            v628 = 0;
                                            v477 = 0;
                                            v484 = (char *)v625;
                                          }
LABEL_636:
                                          v486 = Size;
                                          if ( Size >> 3 )
                                          {
                                            v490 = HIDWORD(v617);
                                            v491 = v484 + 7;
                                            v492 = v628;
                                            v493 = (unsigned __int8 *)(v470 + 2);
                                            v612 = 24670;
                                            v494 = WORD2(v617);
                                            v620 = HIDWORD(v617) ^ 0xAB69605E;
                                            v495 = Size >> 3;
                                            v630 = WORD2(v617);
                                            do
                                            {
                                              v496 = *(v493 - 1) | (*(v493 - 2) << 8);
                                              v497 = v493[2] << 8;
                                              v498 = *v493;
                                              v493 += 8;
                                              v499 = *(v493 - 7) | ((v498 | (v496 << 8)) << 8);
                                              v500 = *(v493 - 3) | ((*(v493 - 4) | ((*(v493 - 5) | v497) << 8)) << 8);
                                              v501 = v490 ^ v485 ^ v477 ^ v499 ^ v500 ^ 0xAB69605E;
                                              v502 = v477 ^ v499 ^ (__ROR4__(v501, 22)
                                                                  + v494 * __ROR4__(v501 + 1419157410, 27));
                                              v503 = v501 ^ (WORD1(v617) * __ROR4__(v502 + v490, 9) - __ROR4__(v502, 30));
                                              v504 = v502 ^ (v612 * (v503 - v494) - (v503 >> 13));
                                              v505 = v503 ^ (HIWORD(v617) * __ROR4__(v504 ^ WORD1(v617), 26)
                                                           - __ROR4__(v504, 30));
                                              v506 = v504 ^ (v490 - (v505 ^ 0xAB69605E));
                                              v507 = v505 ^ (WORD1(v617) * (v506 ^ v494)) ^ __ROR4__(v506, 6);
                                              v508 = v506 ^ (__ROR4__(v507, 30) + v612 * __ROR4__(v507 + v490, 15));
                                              v509 = v507 ^ (HIWORD(v617) * __ROR4__(v508 + 1419157410, 14)
                                                           - __ROR4__(v508, 24));
                                              v510 = v508 ^ __ROR4__(v509, 10) ^ (v630 * __ROR4__(v509 ^ 0xAB69605E, 12));
                                              v511 = v509 ^ (v510 >> 10) ^ (WORD1(v617) * (v510 ^ HIWORD(v617)));
                                              v512 = v510 ^ (HIWORD(v617) * (v612 + __ROR4__(~v511, 5)));
                                              v513 = v511 ^ (v512 - HIWORD(v617)) ^ 0xAB69605E;
                                              v514 = v512 ^ ((v513 >> 2) + v630 * __ROR4__(HIWORD(v617) ^ v513, 30));
                                              v515 = v513 ^ (__ROR4__(v514, 25) + WORD1(v617) * __ROR4__(v514 - v490, 6));
                                              v516 = v514 ^ (v612 * (v515 ^ v630) + __ROR4__(v515, 9));
                                              v517 = v515 ^ (__ROR4__(v516, 25)
                                                           + HIWORD(v617) * __ROR4__(v516 ^ WORD1(v617), 27));
                                              v518 = v516 ^ v517 ^ v620;
                                              v519 = v517 ^ (v630 * (__ROR4__(v518, 3) - WORD1(v617)));
                                              v520 = v518 ^ (v612 * __ROR4__(v519 - v490, 1) - __ROR4__(v519, 6));
                                              v521 = v519 ^ (__ROR4__(v520, 18)
                                                           + HIWORD(v617) * __ROR4__(v520 - 1419157410, 29));
                                              v522 = v520 ^ (v630 * __ROR4__(v521 - 1419157410, 17) - __ROR4__(v521, 14));
                                              v494 = v630;
                                              v523 = v521 ^ (v522 >> 3) ^ (WORD1(v617) * (v612 ^ v522));
                                              v524 = v523 ^ v490;
                                              v485 = v637 ^ v523;
                                              v637 = v500;
                                              v477 = v492 ^ v522 ^ __ROR4__(
                                                                     v521 ^ (v522 >> 3) ^ (WORD1(v617) * (v612 ^ v522)),
                                                                     30) ^ (v612 * __ROR4__(v524, 28));
                                              v492 = v499;
                                              *(v491 - 4) = v477;
                                              *v491 = v485;
                                              *(v491 - 5) = __ROR4__(v477, 8);
                                              v491 += 8;
                                              *(v491 - 9) = __ROR4__(v485, 8);
                                              *(v491 - 14) = __ROR4__(v477, 16);
                                              *(v491 - 10) = __ROR4__(v485, 16);
                                              *(v491 - 15) = __ROR4__(v477, 24);
                                              *(v491 - 11) = __ROR4__(v485, 24);
                                              --v495;
                                            }
                                            while ( v495 );
                                            v469 = 0;
                                            v3 = v639;
                                            v16 = v635;
                                            v14 = v631;
                                            v37 = v572;
                                            v467 = v616;
                                            v468 = (UINT *)v625;
                                            v486 = Size;
                                          }
                                          for ( i6 = 0LL; i6 < v486; ++i6 )
                                          {
                                            v469 ^= *((_BYTE *)v468 + i6);
                                          }
                                          v488 = v615;
                                          v489 = v618;
                                          v183 = v619;
                                          v616 = v467;
                                          if ( v469 != *(_QWORD *)(v486 + v629) )
                                          {
                                            MemoryFree(v468);
                                            goto LABEL_641;
                                          }
                                          v616 = v467;
                                          v555 = v467;
                                          if ( (unsigned int)v486 >= 4 )
                                          {
                                            v556 = v468 + 1;
                                            puResult[0] = *v468;
                                            if ( v468 + 1 < v468 )
                                            {
                                              goto LABEL_725;
                                            }
                                            if ( (unsigned int)(v486 - 4) >= 4 )
                                            {
                                              v557 = *v556;
                                              v552 = (char *)(v468 + 2);
                                              v620 = *v556;
                                              lpMembf = (char *)(v468 + 2);
                                              if ( v468 + 2 < v468 + 1 )
                                              {
                                                goto LABEL_725;
                                              }
                                              if ( (int)v486 - 8 >= (unsigned int)v557 )
                                              {
                                                if ( (unsigned int)v557 < 0xFFFFFFF8 )
                                                {
                                                  v549 = (unsigned __int64)&v552[v557];
                                                  v629 = v557;
                                                  if ( (char *)v468 + (unsigned int)v486 >= &v552[v557]
                                                    && (unsigned int)v486 - v557 - 8 < 8 )
                                                  {
                                                    v546 = 0;
                                                    pullResult = 0LL;
                                                    v630 = 0;
                                                    if ( v468 != (UINT *)-8LL )
                                                    {
                                                      v625 = v468;
                                                      v548 = v468 + 2;
                                                      v616 = v555;
                                                      if ( v549 < (unsigned __int64)v552 )
                                                      {
LABEL_695:
                                                        v546 = -1073741675;
                                                      }
                                                      else
                                                      {
                                                        while ( (unsigned __int64)v548 < v549 )
                                                        {
                                                          if ( v548 + 1 < v548 )
                                                          {
                                                            goto LABEL_695;
                                                          }
                                                          if ( (unsigned __int64)(v548 + 1) > v549 )
                                                          {
                                                            goto LABEL_716;
                                                          }
                                                          if ( *v548 >= 0xFFFFFFFC )
                                                          {
                                                            goto LABEL_695;
                                                          }
                                                          v547 = (_DWORD *)((char *)v548 + (unsigned int)(*v548 + 4));
                                                          if ( v547 < v548 )
                                                          {
                                                            goto LABEL_695;
                                                          }
                                                          v546 = 0;
                                                          v625 = v468;
                                                          v616 = v555;
                                                          v548 = v547;
                                                          v618 = v489;
                                                          v615 = v488;
                                                          if ( (unsigned __int64)v547 > v549 )
                                                          {
                                                            goto LABEL_716;
                                                          }
                                                          ++v630;
                                                        }
                                                        if ( v548 == (_DWORD *)v549 )
                                                        {
                                                          goto LABEL_708;
                                                        }
LABEL_716:
                                                        v546 = -1073741811;
                                                      }
                                                      goto LABEL_696;
                                                    }
LABEL_708:
                                                    v635 = (wchar_t *)v488;
                                                    psza = (STRSAFE_PCNZWCH)v489;
                                                    Size = (SIZE_T)v555;
                                                    v633 = v468;
                                                    if ( !v620 )
                                                    {
                                                      v551 = (void *)pullResult;
                                                      goto LABEL_711;
                                                    }
                                                    v550 = GetProcessHeap();
                                                    v551 = HeapAlloc(v550, 8u, v629);
                                                    if ( v551 )
                                                    {
                                                      v552 = lpMembf;
                                                      v546 = 0;
LABEL_711:
                                                      if ( v552 )
                                                      {
                                                        memcpy_0(v551, v552, v629);
                                                      }
                                                      v625 = v633;
                                                      v616 = (LPVOID)Size;
                                                      v618 = (LPVOID)psza;
                                                      ullAugend = (ULONGLONG)v551;
                                                      LODWORD(dwBytes) = v630;
                                                      v615 = v635;
                                                      if ( puResult[0] != v630 )
                                                      {
                                                        v546 = -1073741762;
                                                        v625 = v633;
                                                        v616 = (LPVOID)Size;
                                                        v618 = (LPVOID)psza;
                                                        ullAugend = (ULONGLONG)v551;
                                                        LODWORD(dwBytes) = v630;
                                                        v615 = v635;
                                                      }
                                                      goto LABEL_696;
                                                    }
                                                    ullAugend = 0LL;
                                                    v546 = -1073741801;
                                                    LODWORD(dwBytes) = 0;
LABEL_696:
                                                    v182 = v546 | 0x10000000;
                                                    goto LABEL_240;
                                                  }
                                                  goto LABEL_744;
                                                }
LABEL_725:
                                                v546 = -1073741675;
LABEL_726:
                                                v625 = v468;
                                                v616 = v555;
                                                goto LABEL_696;
                                              }
                                            }
                                          }
LABEL_744:
                                          v546 = -1073741762;
                                          goto LABEL_726;
                                        }
                                      }
                                    }
                                    v182 = -805306355;
                                  }
LABEL_240:
                                  if ( !v183 )
                                  {
LABEL_242:
                                    if ( v37 )
                                    {
                                      v185 = (void *)v37[1];
                                      if ( v185 )
                                      {
                                        v186 = GetProcessHeap();
                                        HeapFree(v186, 0, v185);
                                        v37[1] = 0LL;
                                      }
                                      v187 = (void *)v37[3];
                                      if ( v187 )
                                      {
                                        v188 = GetProcessHeap();
                                        HeapFree(v188, 0, v187);
                                        v37[3] = 0LL;
                                      }
                                      v189 = (void *)v37[5];
                                      if ( v189 )
                                      {
                                        v190 = GetProcessHeap();
                                        HeapFree(v190, 0, v189);
                                        v37[5] = 0LL;
                                      }
                                      v191 = GetProcessHeap();
                                      HeapFree(v191, 0, v37);
                                    }
                                    v192 = v615;
                                    if ( v615 )
                                    {
                                      v193 = GetProcessHeap();
                                      HeapFree(v193, 0, v192);
                                    }
                                    v194 = v618;
                                    if ( v618 )
                                    {
                                      v195 = GetProcessHeap();
                                      HeapFree(v195, 0, v194);
                                    }
                                    v196 = v616;
                                    if ( v616 )
                                    {
                                      v197 = (void *)*((_QWORD *)v616 + 1);
                                      if ( v197 )
                                      {
                                        v198 = GetProcessHeap();
                                        HeapFree(v198, 0, v197);
                                        v196[1] = 0LL;
                                      }
                                      v199 = (void *)v196[3];
                                      if ( v199 )
                                      {
                                        v200 = GetProcessHeap();
                                        HeapFree(v200, 0, v199);
                                        v196[3] = 0LL;
                                      }
                                      v201 = (void *)v196[5];
                                      if ( v201 )
                                      {
                                        v202 = GetProcessHeap();
                                        HeapFree(v202, 0, v201);
                                        v196[5] = 0LL;
                                      }
                                      v203 = GetProcessHeap();
                                      HeapFree(v203, 0, v196);
                                    }
                                    v204 = v625;
                                    if ( v625 )
                                    {
                                      v205 = GetProcessHeap();
                                      HeapFree(v205, 0, v204);
                                    }
LABEL_265:
                                    v22 = (void *)ullAugend;
                                    if ( v182 >= 0 )
                                    {
                                      v208 = 1;
                                      if ( (_DWORD)dwBytes )
                                      {
                                        if ( ullAugend )
                                        {
                                          v209 = *(_DWORD *)ullAugend;
                                          if ( ullAugend + 4 >= ullAugend )
                                          {
                                            v210 = 0LL;
                                            v211 = ullAugend;
                                            if ( v209 )
                                            {
                                              v210 = (int *)(ullAugend + 4);
                                            }
                                            if ( v209 == 4 && *v210 >= 0 && (unsigned int)dwBytes > 1 )
                                            {
                                              pullResult = ullAugend;
                                              for ( i7 = 0; i7 < v208; i7 = v208 + v214 )
                                              {
                                                if ( RtlULongLongAdd(v211, 4uLL, &pullResult) < 0
                                                  || RtlULongLongAdd(pullResult, v213, &pullResult) < 0 )
                                                {
                                                  goto LABEL_25;
                                                }
                                                v211 = pullResult;
                                              }
                                              RtlULongLongAdd(v211, 4uLL, &pullResult);
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_25;
                                  }
LABEL_241:
                                  v184 = GetProcessHeap();
                                  HeapFree(v184, 0, v183);
                                  goto LABEL_242;
                                }
                                *((_QWORD *)v616 + 1) = v526;
                                memcpy_0(v526, v633, v629);
                                v453 = v616;
                              }
                              else
                              {
                                *v453 = 0;
                                *((_QWORD *)v453 + 1) = 0LL;
                              }
                              v456 = psza + 2;
                              if ( psza == (STRSAFE_PCNZWCH)-4LL )
                              {
                                v453[4] = (_DWORD)v456;
                                *((_QWORD *)v453 + 3) = v456;
                              }
                              else
                              {
                                v453[4] = puResult[0];
                                v527 = GetProcessHeap();
                                v528 = HeapAlloc(v527, 8u, Size);
                                v461 = v616;
                                if ( !v528 )
                                {
LABEL_780:
                                  v616 = v461;
                                  goto LABEL_609;
                                }
                                *((_QWORD *)v616 + 3) = v528;
                                v455 = 0;
                                memcpy_0(v528, psza + 2, Size);
                                v453 = v616;
                                v456 = 0LL;
                              }
                              if ( (STRSAFE_PCNZWCH)pullResult == v456 )
                              {
                                v453[8] = (_DWORD)v456;
                                *((_QWORD *)v453 + 5) = v456;
                                goto LABEL_608;
                              }
                              v457 = (unsigned int)v634;
                              v453[8] = v634;
                              v458 = v457;
                              lpMemw = (LPVOID)v457;
                              v459 = GetProcessHeap();
                              v460 = HeapAlloc(v459, 8u, v458);
                              v461 = v616;
                              if ( v460 )
                              {
                                *((_QWORD *)v616 + 5) = v460;
                                v455 = 0;
                                memcpy_0(v460, (const void *)pullResult, (size_t)lpMemw);
                                v453 = v616;
LABEL_608:
                                v462 = v453;
                                v627 = (SIZE_T)v453;
                                goto LABEL_616;
                              }
                              goto LABEL_780;
                            }
LABEL_779:
                            v182 = -805306306;
                            goto LABEL_240;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_544:
          v182 = -805306219;
          goto LABEL_240;
        }
      }
      else
      {
        v454 = GetLastError();
        v182 = v454;
        if ( v454 > 0 )
        {
          v182 = (unsigned __int16)v454 | 0x80070000;
        }
        if ( v182 >= 0 )
        {
          v182 = -2147467259;
        }
      }
      if ( v182 == -805306333 )
      {
        v182 = -2147024774;
        goto LABEL_240;
      }
      if ( v182 < 0 )
      {
        goto LABEL_240;
      }
      v441 = v634;
      goto LABEL_567;
    }
    v417 = (v416 + 7) & 0xFFFFFFF8;
    if ( v417 < v416 || (v418 = v417 + 8, v417 + 8 < v417) )
    {
      v182 = -1073741675;
LABEL_536:
      v183 = (void *)v627;
      goto LABEL_240;
    }
    v619 = (LPVOID)v627;
    if ( !Src[1] )
    {
      v182 = -1073741811;
      goto LABEL_536;
    }
    if ( LODWORD(Src[0]) > 1 )
    {
      v424 = (unsigned int *)Src[1];
      v425 = 0;
      v572 = v37;
      v619 = (LPVOID)v627;
      v631 = v14;
      v635 = (wchar_t *)pullResult;
      while ( 1 )
      {
        v426 = *v424;
        v427 = v424 + 1;
        if ( v425 )
        {
          break;
        }
        if ( v427 < v424 )
        {
          goto LABEL_238;
        }
        v424 = (unsigned int *)((char *)v427 + v426);
        if ( (unsigned int *)((char *)v427 + v426) < v427 )
        {
          goto LABEL_238;
        }
        v425 = 1;
      }
      if ( v427 < v424 )
      {
        goto LABEL_238;
      }
      if ( LODWORD(Src[0]) > 2 )
      {
        v428 = (unsigned int *)Src[1];
        for ( i8 = 0; ; ++i8 )
        {
          v430 = *v428;
          v431 = v428 + 1;
          if ( i8 >= 2 )
          {
            break;
          }
          if ( v431 < v428 )
          {
            goto LABEL_238;
          }
          v428 = (unsigned int *)((char *)v431 + v430);
          if ( (unsigned int *)((char *)v431 + v430) < v431 )
          {
            goto LABEL_238;
          }
        }
        if ( v431 >= v428 && v418 < 0xFFFFFFFC )
        {
          v432 = v418 + 8;
          if ( v418 + 8 >= v418 + 4 )
          {
            v433 = v432 + v426;
            if ( v432 + (unsigned int)v426 >= v432 )
            {
              v434 = v433 + 4;
              if ( v433 + 4 >= v433 )
              {
                v435 = v434 + v430;
                LODWORD(v634) = v434 + v430;
                if ( v434 + (unsigned int)v430 >= v434 )
                {
                  if ( v435 <= 0x400000 )
                  {
                    v183 = (void *)v627;
                    goto LABEL_561;
                  }
                  v182 = -2147418113;
LABEL_239:
                  v183 = v619;
                  goto LABEL_240;
                }
              }
            }
          }
        }
LABEL_238:
        v182 = -1073741675;
        goto LABEL_239;
      }
    }
    v182 = -1073741811;
    goto LABEL_239;
  }
  v22 = 0LL;
LABEL_25:
  v23 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v23);
    Src[1] = 0LL;
  }
  if ( v22 )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v22);
  }
  if ( v16 )
  {
    v569 = GetProcessHeap();
    HeapFree(v569, 0, v16);
  }
  if ( v14 )
  {
    v570 = GetProcessHeap();
    HeapFree(v570, 0, v14);
  }
LABEL_33:
  v1 = v3;
  if ( v642 == 4 )
  {
    v640 = *v3;
    goto LABEL_35;
  }
  v26 = -1073418210;
LABEL_39:
  LocalFree(v1);
  return v26 >= 0 && v640;
}
