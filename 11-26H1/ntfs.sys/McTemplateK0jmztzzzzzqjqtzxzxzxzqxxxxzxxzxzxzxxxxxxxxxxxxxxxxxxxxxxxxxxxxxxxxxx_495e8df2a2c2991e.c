/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const wchar_t *a6,
        char a7,
        const wchar_t *a8,
        const wchar_t *a9,
        const wchar_t *a10,
        const wchar_t *a11,
        const wchar_t *a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        const wchar_t *a17,
        char a18,
        const wchar_t *a19,
        char a20,
        const wchar_t *a21,
        char a22,
        const wchar_t *a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        const wchar_t *a29,
        char a30,
        char a31,
        const wchar_t *a32,
        char a33,
        const wchar_t *a34,
        char a35,
        const wchar_t *a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+7B8h] [rbp+6B8h] BYREF
  __int64 v64; // rcx
  const wchar_t *v65; // rax
  int v66; // edx
  __int64 v67; // r8
  int v68; // r8d
  const wchar_t *v69; // rax
  __int64 v70; // r8
  int v71; // r8d
  const wchar_t *v72; // rax
  __int64 v73; // r8
  int v74; // r8d
  const wchar_t *v75; // rax
  __int64 v76; // r8
  int v77; // r8d
  const wchar_t *v78; // rax
  __int64 v79; // r8
  int v80; // r8d
  const wchar_t *v81; // rax
  __int64 v82; // r8
  int v83; // r8d
  const wchar_t *v84; // rax
  __int64 v85; // r8
  int v86; // r8d
  const wchar_t *v87; // rax
  __int64 v88; // r8
  int v89; // r8d
  const wchar_t *v90; // rax
  __int64 v91; // r8
  int v92; // r8d
  const wchar_t *v93; // rax
  __int64 v94; // r8
  int v95; // r8d
  const wchar_t *v96; // rax
  __int64 v97; // r8
  int v98; // r8d
  const wchar_t *v99; // rax
  __int64 v100; // r8
  int v101; // r8d
  const wchar_t *v102; // rax
  __int64 v103; // r8
  int v104; // r8d
  const wchar_t *v105; // rax
  bool v106; // zf
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v109; // [rsp+40h] [rbp-C0h]
  __int64 v110; // [rsp+48h] [rbp-B8h]
  __int64 v111; // [rsp+50h] [rbp-B0h]
  __int64 v112; // [rsp+58h] [rbp-A8h]
  const wchar_t *v113; // [rsp+60h] [rbp-A0h]
  int v114; // [rsp+68h] [rbp-98h]
  int v115; // [rsp+6Ch] [rbp-94h]
  char *v116; // [rsp+70h] [rbp-90h]
  __int64 v117; // [rsp+78h] [rbp-88h]
  const wchar_t *v118; // [rsp+80h] [rbp-80h]
  int v119; // [rsp+88h] [rbp-78h]
  int v120; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v121; // [rsp+90h] [rbp-70h]
  int v122; // [rsp+98h] [rbp-68h]
  int v123; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v124; // [rsp+A0h] [rbp-60h]
  int v125; // [rsp+A8h] [rbp-58h]
  int v126; // [rsp+ACh] [rbp-54h]
  const wchar_t *v127; // [rsp+B0h] [rbp-50h]
  int v128; // [rsp+B8h] [rbp-48h]
  int v129; // [rsp+BCh] [rbp-44h]
  const wchar_t *v130; // [rsp+C0h] [rbp-40h]
  int v131; // [rsp+C8h] [rbp-38h]
  int v132; // [rsp+CCh] [rbp-34h]
  char *v133; // [rsp+D0h] [rbp-30h]
  __int64 v134; // [rsp+D8h] [rbp-28h]
  __int64 v135; // [rsp+E0h] [rbp-20h]
  __int64 v136; // [rsp+E8h] [rbp-18h]
  char *v137; // [rsp+F0h] [rbp-10h]
  __int64 v138; // [rsp+F8h] [rbp-8h]
  char *v139; // [rsp+100h] [rbp+0h]
  __int64 v140; // [rsp+108h] [rbp+8h]
  const wchar_t *v141; // [rsp+110h] [rbp+10h]
  int v142; // [rsp+118h] [rbp+18h]
  int v143; // [rsp+11Ch] [rbp+1Ch]
  char *v144; // [rsp+120h] [rbp+20h]
  __int64 v145; // [rsp+128h] [rbp+28h]
  const wchar_t *v146; // [rsp+130h] [rbp+30h]
  int v147; // [rsp+138h] [rbp+38h]
  int v148; // [rsp+13Ch] [rbp+3Ch]
  char *v149; // [rsp+140h] [rbp+40h]
  __int64 v150; // [rsp+148h] [rbp+48h]
  const wchar_t *v151; // [rsp+150h] [rbp+50h]
  int v152; // [rsp+158h] [rbp+58h]
  int v153; // [rsp+15Ch] [rbp+5Ch]
  char *v154; // [rsp+160h] [rbp+60h]
  __int64 v155; // [rsp+168h] [rbp+68h]
  const wchar_t *v156; // [rsp+170h] [rbp+70h]
  int v157; // [rsp+178h] [rbp+78h]
  int v158; // [rsp+17Ch] [rbp+7Ch]
  char *v159; // [rsp+180h] [rbp+80h]
  __int64 v160; // [rsp+188h] [rbp+88h]
  char *v161; // [rsp+190h] [rbp+90h]
  __int64 v162; // [rsp+198h] [rbp+98h]
  char *v163; // [rsp+1A0h] [rbp+A0h]
  __int64 v164; // [rsp+1A8h] [rbp+A8h]
  char *v165; // [rsp+1B0h] [rbp+B0h]
  __int64 v166; // [rsp+1B8h] [rbp+B8h]
  char *v167; // [rsp+1C0h] [rbp+C0h]
  __int64 v168; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v169; // [rsp+1D0h] [rbp+D0h]
  int v170; // [rsp+1D8h] [rbp+D8h]
  int v171; // [rsp+1DCh] [rbp+DCh]
  char *v172; // [rsp+1E0h] [rbp+E0h]
  __int64 v173; // [rsp+1E8h] [rbp+E8h]
  char *v174; // [rsp+1F0h] [rbp+F0h]
  __int64 v175; // [rsp+1F8h] [rbp+F8h]
  const wchar_t *v176; // [rsp+200h] [rbp+100h]
  int v177; // [rsp+208h] [rbp+108h]
  int v178; // [rsp+20Ch] [rbp+10Ch]
  char *v179; // [rsp+210h] [rbp+110h]
  __int64 v180; // [rsp+218h] [rbp+118h]
  const wchar_t *v181; // [rsp+220h] [rbp+120h]
  int v182; // [rsp+228h] [rbp+128h]
  int v183; // [rsp+22Ch] [rbp+12Ch]
  char *v184; // [rsp+230h] [rbp+130h]
  __int64 v185; // [rsp+238h] [rbp+138h]
  const wchar_t *v186; // [rsp+240h] [rbp+140h]
  int v187; // [rsp+248h] [rbp+148h]
  int v188; // [rsp+24Ch] [rbp+14Ch]
  char *v189; // [rsp+250h] [rbp+150h]
  __int64 v190; // [rsp+258h] [rbp+158h]
  char *v191; // [rsp+260h] [rbp+160h]
  __int64 v192; // [rsp+268h] [rbp+168h]
  char *v193; // [rsp+270h] [rbp+170h]
  __int64 v194; // [rsp+278h] [rbp+178h]
  char *v195; // [rsp+280h] [rbp+180h]
  __int64 v196; // [rsp+288h] [rbp+188h]
  char *v197; // [rsp+290h] [rbp+190h]
  __int64 v198; // [rsp+298h] [rbp+198h]
  char *v199; // [rsp+2A0h] [rbp+1A0h]
  __int64 v200; // [rsp+2A8h] [rbp+1A8h]
  char *v201; // [rsp+2B0h] [rbp+1B0h]
  __int64 v202; // [rsp+2B8h] [rbp+1B8h]
  char *v203; // [rsp+2C0h] [rbp+1C0h]
  __int64 v204; // [rsp+2C8h] [rbp+1C8h]
  char *v205; // [rsp+2D0h] [rbp+1D0h]
  __int64 v206; // [rsp+2D8h] [rbp+1D8h]
  char *v207; // [rsp+2E0h] [rbp+1E0h]
  __int64 v208; // [rsp+2E8h] [rbp+1E8h]
  char *v209; // [rsp+2F0h] [rbp+1F0h]
  __int64 v210; // [rsp+2F8h] [rbp+1F8h]
  char *v211; // [rsp+300h] [rbp+200h]
  __int64 v212; // [rsp+308h] [rbp+208h]
  char *v213; // [rsp+310h] [rbp+210h]
  __int64 v214; // [rsp+318h] [rbp+218h]
  char *v215; // [rsp+320h] [rbp+220h]
  __int64 v216; // [rsp+328h] [rbp+228h]
  char *v217; // [rsp+330h] [rbp+230h]
  __int64 v218; // [rsp+338h] [rbp+238h]
  char *v219; // [rsp+340h] [rbp+240h]
  __int64 v220; // [rsp+348h] [rbp+248h]
  char *v221; // [rsp+350h] [rbp+250h]
  __int64 v222; // [rsp+358h] [rbp+258h]
  char *v223; // [rsp+360h] [rbp+260h]
  __int64 v224; // [rsp+368h] [rbp+268h]
  char *v225; // [rsp+370h] [rbp+270h]
  __int64 v226; // [rsp+378h] [rbp+278h]
  char *v227; // [rsp+380h] [rbp+280h]
  __int64 v228; // [rsp+388h] [rbp+288h]
  char *v229; // [rsp+390h] [rbp+290h]
  __int64 v230; // [rsp+398h] [rbp+298h]
  char *v231; // [rsp+3A0h] [rbp+2A0h]
  __int64 v232; // [rsp+3A8h] [rbp+2A8h]
  char *v233; // [rsp+3B0h] [rbp+2B0h]
  __int64 v234; // [rsp+3B8h] [rbp+2B8h]
  char *v235; // [rsp+3C0h] [rbp+2C0h]
  __int64 v236; // [rsp+3C8h] [rbp+2C8h]
  char *v237; // [rsp+3D0h] [rbp+2D0h]
  __int64 v238; // [rsp+3D8h] [rbp+2D8h]
  char *v239; // [rsp+3E0h] [rbp+2E0h]
  __int64 v240; // [rsp+3E8h] [rbp+2E8h]
  char *v241; // [rsp+3F0h] [rbp+2F0h]
  __int64 v242; // [rsp+3F8h] [rbp+2F8h]
  char *v243; // [rsp+400h] [rbp+300h]
  __int64 v244; // [rsp+408h] [rbp+308h]
  unsigned __int64 *v245; // [rsp+410h] [rbp+310h]
  __int64 v246; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v247; // [rsp+420h] [rbp+320h]
  __int64 v248; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v249; // [rsp+430h] [rbp+330h]
  __int64 v250; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v251; // [rsp+440h] [rbp+340h]
  __int64 v252; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v253; // [rsp+450h] [rbp+350h]
  __int64 v254; // [rsp+458h] [rbp+358h]
  unsigned __int64 *v255; // [rsp+460h] [rbp+360h]
  __int64 v256; // [rsp+468h] [rbp+368h]
  unsigned __int64 *v257; // [rsp+470h] [rbp+370h]
  __int64 v258; // [rsp+478h] [rbp+378h]
  unsigned __int64 *v259; // [rsp+480h] [rbp+380h]
  __int64 v260; // [rsp+488h] [rbp+388h]
  unsigned __int64 *v261; // [rsp+490h] [rbp+390h]
  __int64 v262; // [rsp+498h] [rbp+398h]
  unsigned __int64 *v263; // [rsp+4A0h] [rbp+3A0h]
  __int64 v264; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 *v265; // [rsp+4B0h] [rbp+3B0h]
  __int64 v266; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v267; // [rsp+4C0h] [rbp+3C0h]
  __int64 v268; // [rsp+4C8h] [rbp+3C8h]
  unsigned __int64 *v269; // [rsp+4D0h] [rbp+3D0h]
  __int64 v270; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 *v271; // [rsp+4E0h] [rbp+3E0h]
  __int64 v272; // [rsp+4E8h] [rbp+3E8h]
  unsigned __int64 *v273; // [rsp+4F0h] [rbp+3F0h]
  __int64 v274; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 *v275; // [rsp+500h] [rbp+400h]
  __int64 v276; // [rsp+508h] [rbp+408h]
  unsigned __int64 *v277; // [rsp+510h] [rbp+410h]
  __int64 v278; // [rsp+518h] [rbp+418h]
  unsigned __int64 *v279; // [rsp+520h] [rbp+420h]
  __int64 v280; // [rsp+528h] [rbp+428h]
  unsigned __int64 *v281; // [rsp+530h] [rbp+430h]
  __int64 v282; // [rsp+538h] [rbp+438h]
  unsigned __int64 *v283; // [rsp+540h] [rbp+440h]
  __int64 v284; // [rsp+548h] [rbp+448h]
  unsigned __int64 *v285; // [rsp+550h] [rbp+450h]
  __int64 v286; // [rsp+558h] [rbp+458h]
  unsigned __int64 *v287; // [rsp+560h] [rbp+460h]
  __int64 v288; // [rsp+568h] [rbp+468h]
  unsigned __int64 *v289; // [rsp+570h] [rbp+470h]
  __int64 v290; // [rsp+578h] [rbp+478h]
  unsigned __int64 *v291; // [rsp+580h] [rbp+480h]
  __int64 v292; // [rsp+588h] [rbp+488h]
  unsigned __int64 v293; // [rsp+590h] [rbp+490h]
  int v294; // [rsp+598h] [rbp+498h]
  int v295; // [rsp+59Ch] [rbp+49Ch]

  v64 = -1LL;
  v109 = a4;
  v111 = a5;
  v65 = a6;
  v110 = 16LL;
  v112 = 8LL;
  v66 = 10;
  if ( a6 )
  {
    v67 = -1LL;
    do
    {
      ++v67;
    }
    while ( a6[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v114 = v68;
  v115 = 0;
  if ( !a6 )
  {
    v65 = L"NULL";
  }
  v117 = 4LL;
  v113 = v65;
  v116 = &a7;
  v69 = a8;
  if ( a8 )
  {
    v70 = -1LL;
    do
    {
      ++v70;
    }
    while ( a8[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v119 = v71;
  v120 = 0;
  if ( !a8 )
  {
    v69 = L"NULL";
  }
  v118 = v69;
  v72 = a9;
  if ( a9 )
  {
    v73 = -1LL;
    do
    {
      ++v73;
    }
    while ( a9[v73] );
    v74 = 2 * v73 + 2;
  }
  else
  {
    v74 = 10;
  }
  v122 = v74;
  v123 = 0;
  if ( !a9 )
  {
    v72 = L"NULL";
  }
  v121 = v72;
  v75 = a10;
  if ( a10 )
  {
    v76 = -1LL;
    do
    {
      ++v76;
    }
    while ( a10[v76] );
    v77 = 2 * v76 + 2;
  }
  else
  {
    v77 = 10;
  }
  v125 = v77;
  v126 = 0;
  if ( !a10 )
  {
    v75 = L"NULL";
  }
  v124 = v75;
  v78 = a11;
  if ( a11 )
  {
    v79 = -1LL;
    do
    {
      ++v79;
    }
    while ( a11[v79] );
    v80 = 2 * v79 + 2;
  }
  else
  {
    v80 = 10;
  }
  v128 = v80;
  v129 = 0;
  if ( !a11 )
  {
    v78 = L"NULL";
  }
  v127 = v78;
  v81 = a12;
  if ( a12 )
  {
    v82 = -1LL;
    do
    {
      ++v82;
    }
    while ( a12[v82] );
    v83 = 2 * v82 + 2;
  }
  else
  {
    v83 = 10;
  }
  v131 = v83;
  v132 = 0;
  if ( !a12 )
  {
    v81 = L"NULL";
  }
  v134 = 4LL;
  v130 = v81;
  v133 = &a13;
  v135 = a14;
  v137 = &a15;
  v139 = &a16;
  v84 = a17;
  v136 = 16LL;
  v138 = 4LL;
  v140 = 4LL;
  if ( a17 )
  {
    v85 = -1LL;
    do
    {
      ++v85;
    }
    while ( a17[v85] );
    v86 = 2 * v85 + 2;
  }
  else
  {
    v86 = 10;
  }
  v142 = v86;
  v143 = 0;
  if ( !a17 )
  {
    v84 = L"NULL";
  }
  v145 = 8LL;
  v141 = v84;
  v144 = &a18;
  v87 = a19;
  if ( a19 )
  {
    v88 = -1LL;
    do
    {
      ++v88;
    }
    while ( a19[v88] );
    v89 = 2 * v88 + 2;
  }
  else
  {
    v89 = 10;
  }
  v147 = v89;
  v148 = 0;
  if ( !a19 )
  {
    v87 = L"NULL";
  }
  v150 = 8LL;
  v146 = v87;
  v149 = &a20;
  v90 = a21;
  if ( a21 )
  {
    v91 = -1LL;
    do
    {
      ++v91;
    }
    while ( a21[v91] );
    v92 = 2 * v91 + 2;
  }
  else
  {
    v92 = 10;
  }
  v152 = v92;
  v153 = 0;
  if ( !a21 )
  {
    v90 = L"NULL";
  }
  v155 = 8LL;
  v151 = v90;
  v154 = &a22;
  v93 = a23;
  if ( a23 )
  {
    v94 = -1LL;
    do
    {
      ++v94;
    }
    while ( a23[v94] );
    v95 = 2 * v94 + 2;
  }
  else
  {
    v95 = 10;
  }
  v157 = v95;
  v158 = 0;
  if ( !a23 )
  {
    v93 = L"NULL";
  }
  v160 = 4LL;
  v156 = v93;
  v159 = &a24;
  v161 = &a25;
  v163 = &a26;
  v165 = &a27;
  v167 = &a28;
  v96 = a29;
  v162 = 8LL;
  v164 = 8LL;
  v166 = 8LL;
  v168 = 8LL;
  if ( a29 )
  {
    v97 = -1LL;
    do
    {
      ++v97;
    }
    while ( a29[v97] );
    v98 = 2 * v97 + 2;
  }
  else
  {
    v98 = 10;
  }
  v170 = v98;
  v171 = 0;
  if ( !a29 )
  {
    v96 = L"NULL";
  }
  v173 = 8LL;
  v169 = v96;
  v172 = &a30;
  v174 = &a31;
  v99 = a32;
  v175 = 8LL;
  if ( a32 )
  {
    v100 = -1LL;
    do
    {
      ++v100;
    }
    while ( a32[v100] );
    v101 = 2 * v100 + 2;
  }
  else
  {
    v101 = 10;
  }
  v177 = v101;
  v178 = 0;
  if ( !a32 )
  {
    v99 = L"NULL";
  }
  v180 = 8LL;
  v176 = v99;
  v179 = &a33;
  v102 = a34;
  if ( a34 )
  {
    v103 = -1LL;
    do
    {
      ++v103;
    }
    while ( a34[v103] );
    v104 = 2 * v103 + 2;
  }
  else
  {
    v104 = 10;
  }
  v182 = v104;
  v183 = 0;
  if ( !a34 )
  {
    v102 = L"NULL";
  }
  v185 = 8LL;
  v181 = v102;
  v184 = &a35;
  v105 = a36;
  v106 = a36 == 0LL;
  if ( a36 )
  {
    do
    {
      ++v64;
    }
    while ( a36[v64] );
    v66 = 2 * v64 + 2;
    v106 = a36 == 0LL;
  }
  if ( v106 )
  {
    v105 = L"NULL";
  }
  v187 = v66;
  v186 = v105;
  v189 = &a37;
  v191 = &a38;
  v193 = &a39;
  v195 = &a40;
  v197 = &a41;
  v199 = &a42;
  v201 = &a43;
  v203 = &a44;
  v205 = &a45;
  v207 = &a46;
  v209 = &a47;
  v211 = &a48;
  v213 = &a49;
  v215 = &a50;
  v217 = &a51;
  v219 = &a52;
  v221 = &a53;
  v223 = &a54;
  v225 = &a55;
  v227 = &a56;
  v229 = &a57;
  v231 = &a58;
  v233 = &a59;
  v235 = &a60;
  v237 = &a61;
  v239 = &a62;
  v188 = 0;
  v190 = 8LL;
  v192 = 8LL;
  v194 = 8LL;
  v196 = 8LL;
  v198 = 8LL;
  v200 = 8LL;
  v202 = 8LL;
  v204 = 8LL;
  v206 = 8LL;
  v208 = 8LL;
  v210 = 8LL;
  v212 = 8LL;
  v214 = 8LL;
  v216 = 8LL;
  v218 = 8LL;
  v220 = 8LL;
  v222 = 8LL;
  v224 = 8LL;
  v226 = 8LL;
  v228 = 8LL;
  v230 = 8LL;
  v232 = 8LL;
  v234 = 8LL;
  v236 = 8LL;
  v238 = 8LL;
  v240 = 8LL;
  v241 = &a63;
  v243 = &a64;
  v245 = &STACK[0x7C0];
  v247 = &STACK[0x7C8];
  v249 = &STACK[0x7D0];
  v251 = &STACK[0x7D8];
  v253 = &STACK[0x7E0];
  v255 = &STACK[0x7E8];
  v257 = &STACK[0x7F0];
  v259 = &STACK[0x7F8];
  v261 = &STACK[0x800];
  v263 = &STACK[0x808];
  v265 = &STACK[0x810];
  v267 = &STACK[0x818];
  v269 = &STACK[0x820];
  v271 = &STACK[0x828];
  v273 = &STACK[0x830];
  v275 = &STACK[0x838];
  v277 = &STACK[0x840];
  v279 = &STACK[0x848];
  v281 = &STACK[0x850];
  v283 = &STACK[0x858];
  v285 = &STACK[0x860];
  v287 = &STACK[0x868];
  v289 = &STACK[0x870];
  v291 = &STACK[0x878];
  v293 = STACK[0x880];
  v242 = 8LL;
  v244 = 8LL;
  v246 = 8LL;
  v248 = 8LL;
  v250 = 8LL;
  v252 = 8LL;
  v254 = 8LL;
  v256 = 8LL;
  v258 = 8LL;
  v260 = 8LL;
  v262 = 8LL;
  v264 = 8LL;
  v266 = 8LL;
  v268 = 8LL;
  v270 = 8LL;
  v272 = 8LL;
  v274 = 8LL;
  v276 = 8LL;
  v278 = 8LL;
  v280 = 8LL;
  v282 = 8LL;
  v284 = 8LL;
  v286 = 8LL;
  v288 = 8LL;
  v290 = 8LL;
  v292 = 2LL;
  v294 = 8 * LOWORD(STACK[0x878]);
  v295 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
           0LL,
           0x57u,
           &v108);
}
