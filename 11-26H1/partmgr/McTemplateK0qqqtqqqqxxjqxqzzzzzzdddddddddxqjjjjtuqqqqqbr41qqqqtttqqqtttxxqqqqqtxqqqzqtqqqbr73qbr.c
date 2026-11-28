/*
 * XREFs of McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer @ 0x140002FD8
 * Callers:
 *     ?PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140025F7C (-PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003B20 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        char a17,
        const wchar_t *a18,
        const wchar_t *a19,
        const wchar_t *a20,
        const wchar_t *a21,
        const wchar_t *a22,
        const wchar_t *a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        int a45,
        __int64 a46,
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
  int v66; // edx
  const wchar_t *v67; // rax
  __int64 v68; // r8
  int v69; // r8d
  const wchar_t *v70; // rax
  __int64 v71; // r8
  int v72; // r8d
  const wchar_t *v73; // rax
  __int64 v74; // r8
  int v75; // r8d
  const wchar_t *v76; // rax
  __int64 v77; // r8
  int v78; // r8d
  const wchar_t *v79; // rax
  __int64 v80; // r8
  int v81; // r8d
  const wchar_t *v82; // r8
  __int64 v83; // rax
  int v84; // eax
  const wchar_t *v85; // rax
  bool v86; // zf
  _BYTE v88[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v89; // [rsp+40h] [rbp-C0h]
  __int64 v90; // [rsp+48h] [rbp-B8h]
  char *v91; // [rsp+50h] [rbp-B0h]
  __int64 v92; // [rsp+58h] [rbp-A8h]
  char *v93; // [rsp+60h] [rbp-A0h]
  __int64 v94; // [rsp+68h] [rbp-98h]
  char *v95; // [rsp+70h] [rbp-90h]
  __int64 v96; // [rsp+78h] [rbp-88h]
  char *v97; // [rsp+80h] [rbp-80h]
  __int64 v98; // [rsp+88h] [rbp-78h]
  char *v99; // [rsp+90h] [rbp-70h]
  __int64 v100; // [rsp+98h] [rbp-68h]
  char *v101; // [rsp+A0h] [rbp-60h]
  __int64 v102; // [rsp+A8h] [rbp-58h]
  char *v103; // [rsp+B0h] [rbp-50h]
  __int64 v104; // [rsp+B8h] [rbp-48h]
  char *v105; // [rsp+C0h] [rbp-40h]
  __int64 v106; // [rsp+C8h] [rbp-38h]
  char *v107; // [rsp+D0h] [rbp-30h]
  __int64 v108; // [rsp+D8h] [rbp-28h]
  __int64 v109; // [rsp+E0h] [rbp-20h]
  __int64 v110; // [rsp+E8h] [rbp-18h]
  char *v111; // [rsp+F0h] [rbp-10h]
  __int64 v112; // [rsp+F8h] [rbp-8h]
  char *v113; // [rsp+100h] [rbp+0h]
  __int64 v114; // [rsp+108h] [rbp+8h]
  char *v115; // [rsp+110h] [rbp+10h]
  __int64 v116; // [rsp+118h] [rbp+18h]
  const wchar_t *v117; // [rsp+120h] [rbp+20h]
  int v118; // [rsp+128h] [rbp+28h]
  int v119; // [rsp+12Ch] [rbp+2Ch]
  const wchar_t *v120; // [rsp+130h] [rbp+30h]
  int v121; // [rsp+138h] [rbp+38h]
  int v122; // [rsp+13Ch] [rbp+3Ch]
  const wchar_t *v123; // [rsp+140h] [rbp+40h]
  int v124; // [rsp+148h] [rbp+48h]
  int v125; // [rsp+14Ch] [rbp+4Ch]
  const wchar_t *v126; // [rsp+150h] [rbp+50h]
  int v127; // [rsp+158h] [rbp+58h]
  int v128; // [rsp+15Ch] [rbp+5Ch]
  const wchar_t *v129; // [rsp+160h] [rbp+60h]
  int v130; // [rsp+168h] [rbp+68h]
  int v131; // [rsp+16Ch] [rbp+6Ch]
  const wchar_t *v132; // [rsp+170h] [rbp+70h]
  int v133; // [rsp+178h] [rbp+78h]
  int v134; // [rsp+17Ch] [rbp+7Ch]
  char *v135; // [rsp+180h] [rbp+80h]
  __int64 v136; // [rsp+188h] [rbp+88h]
  char *v137; // [rsp+190h] [rbp+90h]
  __int64 v138; // [rsp+198h] [rbp+98h]
  char *v139; // [rsp+1A0h] [rbp+A0h]
  __int64 v140; // [rsp+1A8h] [rbp+A8h]
  char *v141; // [rsp+1B0h] [rbp+B0h]
  __int64 v142; // [rsp+1B8h] [rbp+B8h]
  char *v143; // [rsp+1C0h] [rbp+C0h]
  __int64 v144; // [rsp+1C8h] [rbp+C8h]
  char *v145; // [rsp+1D0h] [rbp+D0h]
  __int64 v146; // [rsp+1D8h] [rbp+D8h]
  char *v147; // [rsp+1E0h] [rbp+E0h]
  __int64 v148; // [rsp+1E8h] [rbp+E8h]
  char *v149; // [rsp+1F0h] [rbp+F0h]
  __int64 v150; // [rsp+1F8h] [rbp+F8h]
  char *v151; // [rsp+200h] [rbp+100h]
  __int64 v152; // [rsp+208h] [rbp+108h]
  char *v153; // [rsp+210h] [rbp+110h]
  __int64 v154; // [rsp+218h] [rbp+118h]
  char *v155; // [rsp+220h] [rbp+120h]
  __int64 v156; // [rsp+228h] [rbp+128h]
  __int64 v157; // [rsp+230h] [rbp+130h]
  __int64 v158; // [rsp+238h] [rbp+138h]
  __int64 v159; // [rsp+240h] [rbp+140h]
  __int64 v160; // [rsp+248h] [rbp+148h]
  __int64 v161; // [rsp+250h] [rbp+150h]
  __int64 v162; // [rsp+258h] [rbp+158h]
  __int64 v163; // [rsp+260h] [rbp+160h]
  __int64 v164; // [rsp+268h] [rbp+168h]
  char *v165; // [rsp+270h] [rbp+170h]
  __int64 v166; // [rsp+278h] [rbp+178h]
  char *v167; // [rsp+280h] [rbp+180h]
  __int64 v168; // [rsp+288h] [rbp+188h]
  char *v169; // [rsp+290h] [rbp+190h]
  __int64 v170; // [rsp+298h] [rbp+198h]
  char *v171; // [rsp+2A0h] [rbp+1A0h]
  __int64 v172; // [rsp+2A8h] [rbp+1A8h]
  char *v173; // [rsp+2B0h] [rbp+1B0h]
  __int64 v174; // [rsp+2B8h] [rbp+1B8h]
  char *v175; // [rsp+2C0h] [rbp+1C0h]
  __int64 v176; // [rsp+2C8h] [rbp+1C8h]
  int *v177; // [rsp+2D0h] [rbp+1D0h]
  __int64 v178; // [rsp+2D8h] [rbp+1D8h]
  __int64 v179; // [rsp+2E0h] [rbp+1E0h]
  int v180; // [rsp+2E8h] [rbp+1E8h]
  int v181; // [rsp+2ECh] [rbp+1ECh]
  char *v182; // [rsp+2F0h] [rbp+1F0h]
  __int64 v183; // [rsp+2F8h] [rbp+1F8h]
  char *v184; // [rsp+300h] [rbp+200h]
  __int64 v185; // [rsp+308h] [rbp+208h]
  char *v186; // [rsp+310h] [rbp+210h]
  __int64 v187; // [rsp+318h] [rbp+218h]
  char *v188; // [rsp+320h] [rbp+220h]
  __int64 v189; // [rsp+328h] [rbp+228h]
  char *v190; // [rsp+330h] [rbp+230h]
  __int64 v191; // [rsp+338h] [rbp+238h]
  char *v192; // [rsp+340h] [rbp+240h]
  __int64 v193; // [rsp+348h] [rbp+248h]
  char *v194; // [rsp+350h] [rbp+250h]
  __int64 v195; // [rsp+358h] [rbp+258h]
  char *v196; // [rsp+360h] [rbp+260h]
  __int64 v197; // [rsp+368h] [rbp+268h]
  char *v198; // [rsp+370h] [rbp+270h]
  __int64 v199; // [rsp+378h] [rbp+278h]
  char *v200; // [rsp+380h] [rbp+280h]
  __int64 v201; // [rsp+388h] [rbp+288h]
  char *v202; // [rsp+390h] [rbp+290h]
  __int64 v203; // [rsp+398h] [rbp+298h]
  char *v204; // [rsp+3A0h] [rbp+2A0h]
  __int64 v205; // [rsp+3A8h] [rbp+2A8h]
  char *v206; // [rsp+3B0h] [rbp+2B0h]
  __int64 v207; // [rsp+3B8h] [rbp+2B8h]
  char *v208; // [rsp+3C0h] [rbp+2C0h]
  __int64 v209; // [rsp+3C8h] [rbp+2C8h]
  char *v210; // [rsp+3D0h] [rbp+2D0h]
  __int64 v211; // [rsp+3D8h] [rbp+2D8h]
  char *v212; // [rsp+3E0h] [rbp+2E0h]
  __int64 v213; // [rsp+3E8h] [rbp+2E8h]
  char *v214; // [rsp+3F0h] [rbp+2F0h]
  __int64 v215; // [rsp+3F8h] [rbp+2F8h]
  char *v216; // [rsp+400h] [rbp+300h]
  __int64 v217; // [rsp+408h] [rbp+308h]
  unsigned __int64 *v218; // [rsp+410h] [rbp+310h]
  __int64 v219; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v220; // [rsp+420h] [rbp+320h]
  __int64 v221; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v222; // [rsp+430h] [rbp+330h]
  __int64 v223; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v224; // [rsp+440h] [rbp+340h]
  __int64 v225; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v226; // [rsp+450h] [rbp+350h]
  __int64 v227; // [rsp+458h] [rbp+358h]
  unsigned __int64 *v228; // [rsp+460h] [rbp+360h]
  __int64 v229; // [rsp+468h] [rbp+368h]
  unsigned __int64 *v230; // [rsp+470h] [rbp+370h]
  __int64 v231; // [rsp+478h] [rbp+378h]
  const wchar_t *v232; // [rsp+480h] [rbp+380h]
  int v233; // [rsp+488h] [rbp+388h]
  int v234; // [rsp+48Ch] [rbp+38Ch]
  unsigned __int64 *v235; // [rsp+490h] [rbp+390h]
  __int64 v236; // [rsp+498h] [rbp+398h]
  unsigned __int64 *v237; // [rsp+4A0h] [rbp+3A0h]
  __int64 v238; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 *v239; // [rsp+4B0h] [rbp+3B0h]
  __int64 v240; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v241; // [rsp+4C0h] [rbp+3C0h]
  __int64 v242; // [rsp+4C8h] [rbp+3C8h]
  unsigned __int64 *v243; // [rsp+4D0h] [rbp+3D0h]
  __int64 v244; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 v245; // [rsp+4E0h] [rbp+3E0h]
  int v246; // [rsp+4E8h] [rbp+3E8h]
  int v247; // [rsp+4ECh] [rbp+3ECh]
  unsigned __int64 *v248; // [rsp+4F0h] [rbp+3F0h]
  __int64 v249; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 v250; // [rsp+500h] [rbp+400h]
  int v251; // [rsp+508h] [rbp+408h]
  int v252; // [rsp+50Ch] [rbp+40Ch]
  unsigned __int64 *v253; // [rsp+510h] [rbp+410h]
  __int64 v254; // [rsp+518h] [rbp+418h]
  unsigned __int64 v255; // [rsp+520h] [rbp+420h]
  int v256; // [rsp+528h] [rbp+428h]
  int v257; // [rsp+52Ch] [rbp+42Ch]
  unsigned __int64 *v258; // [rsp+530h] [rbp+430h]
  __int64 v259; // [rsp+538h] [rbp+438h]
  unsigned __int64 v260; // [rsp+540h] [rbp+440h]
  int v261; // [rsp+548h] [rbp+448h]
  int v262; // [rsp+54Ch] [rbp+44Ch]
  unsigned __int64 *v263; // [rsp+550h] [rbp+450h]
  __int64 v264; // [rsp+558h] [rbp+458h]
  unsigned __int64 v265; // [rsp+560h] [rbp+460h]
  int v266; // [rsp+568h] [rbp+468h]
  int v267; // [rsp+56Ch] [rbp+46Ch]
  unsigned __int64 *v268; // [rsp+570h] [rbp+470h]
  __int64 v269; // [rsp+578h] [rbp+478h]
  unsigned __int64 v270; // [rsp+580h] [rbp+480h]
  int v271; // [rsp+588h] [rbp+488h]
  int v272; // [rsp+58Ch] [rbp+48Ch]
  int v273; // [rsp+5D8h] [rbp+4D8h] BYREF

  v273 = a4;
  v90 = 4LL;
  v89 = &v273;
  v92 = 4LL;
  v91 = &a5;
  v64 = -1LL;
  v94 = 4LL;
  v93 = &a6;
  v96 = 4LL;
  v95 = &a7;
  v66 = 10;
  v98 = 4LL;
  v97 = &a8;
  v99 = &a9;
  v101 = &a10;
  v103 = &a11;
  v105 = &a12;
  v107 = &a13;
  v109 = a14;
  v111 = &a15;
  v113 = &a16;
  v115 = &a17;
  v67 = a18;
  v100 = 4LL;
  v102 = 4LL;
  v104 = 4LL;
  v106 = 8LL;
  v108 = 8LL;
  v110 = 16LL;
  v112 = 4LL;
  v114 = 8LL;
  v116 = 4LL;
  if ( a18 )
  {
    v68 = -1LL;
    do
      ++v68;
    while ( a18[v68] );
    v69 = 2 * v68 + 2;
  }
  else
  {
    v69 = 10;
  }
  v118 = v69;
  v119 = 0;
  if ( !a18 )
    v67 = L"NULL";
  v117 = v67;
  v70 = a19;
  if ( a19 )
  {
    v71 = -1LL;
    do
      ++v71;
    while ( a19[v71] );
    v72 = 2 * v71 + 2;
  }
  else
  {
    v72 = 10;
  }
  v121 = v72;
  v122 = 0;
  if ( !a19 )
    v70 = L"NULL";
  v120 = v70;
  v73 = a20;
  if ( a20 )
  {
    v74 = -1LL;
    do
      ++v74;
    while ( a20[v74] );
    v75 = 2 * v74 + 2;
  }
  else
  {
    v75 = 10;
  }
  v124 = v75;
  v125 = 0;
  if ( !a20 )
    v73 = L"NULL";
  v123 = v73;
  v76 = a21;
  if ( a21 )
  {
    v77 = -1LL;
    do
      ++v77;
    while ( a21[v77] );
    v78 = 2 * v77 + 2;
  }
  else
  {
    v78 = 10;
  }
  v127 = v78;
  v128 = 0;
  if ( !a21 )
    v76 = L"NULL";
  v126 = v76;
  v79 = a22;
  if ( a22 )
  {
    v80 = -1LL;
    do
      ++v80;
    while ( a22[v80] );
    v81 = 2 * v80 + 2;
  }
  else
  {
    v81 = 10;
  }
  v130 = v81;
  v82 = a23;
  if ( !a22 )
    v79 = L"NULL";
  v131 = 0;
  v129 = v79;
  if ( a23 )
  {
    v83 = -1LL;
    do
      ++v83;
    while ( a23[v83] );
    v84 = 2 * v83 + 2;
  }
  else
  {
    v84 = 10;
  }
  v133 = v84;
  v134 = 0;
  v135 = &a24;
  if ( !a23 )
    v82 = L"NULL";
  v132 = v82;
  v137 = &a25;
  v139 = &a26;
  v141 = &a27;
  v143 = &a28;
  v145 = &a29;
  v147 = &a30;
  v149 = &a31;
  v151 = &a32;
  v153 = &a33;
  v155 = &a34;
  v157 = a35;
  v159 = a36;
  v161 = a37;
  v163 = a38;
  v165 = &a39;
  v167 = &a40;
  v169 = &a41;
  v171 = &a42;
  v173 = &a43;
  v175 = &a44;
  v177 = &a45;
  v179 = a46;
  v180 = a45;
  v182 = &a47;
  v184 = &a48;
  v136 = 4LL;
  v138 = 4LL;
  v140 = 4LL;
  v142 = 4LL;
  v144 = 4LL;
  v146 = 4LL;
  v148 = 4LL;
  v150 = 4LL;
  v152 = 4LL;
  v154 = 8LL;
  v156 = 4LL;
  v158 = 16LL;
  v160 = 16LL;
  v162 = 16LL;
  v164 = 16LL;
  v166 = 4LL;
  v168 = 1LL;
  v170 = 4LL;
  v172 = 4LL;
  v174 = 4LL;
  v176 = 4LL;
  v178 = 4LL;
  v181 = 0;
  v183 = 4LL;
  v185 = 4LL;
  v186 = &a49;
  v188 = &a50;
  v190 = &a51;
  v192 = &a52;
  v194 = &a53;
  v196 = &a54;
  v198 = &a55;
  v200 = &a56;
  v202 = &a57;
  v204 = &a58;
  v206 = &a59;
  v208 = &a60;
  v210 = &a61;
  v212 = &a62;
  v214 = &a63;
  v216 = &a64;
  v218 = &STACK[0x7C0];
  v220 = &STACK[0x7C8];
  v222 = &STACK[0x7D0];
  v224 = &STACK[0x7D8];
  v226 = &STACK[0x7E0];
  v228 = &STACK[0x7E8];
  v230 = &STACK[0x7F0];
  v85 = (const wchar_t *)STACK[0x7F8];
  v187 = 4LL;
  v189 = 4LL;
  v191 = 4LL;
  v193 = 4LL;
  v195 = 4LL;
  v197 = 4LL;
  v199 = 4LL;
  v201 = 4LL;
  v203 = 4LL;
  v205 = 4LL;
  v207 = 4LL;
  v209 = 8LL;
  v211 = 8LL;
  v213 = 4LL;
  v215 = 4LL;
  v217 = 4LL;
  v219 = 4LL;
  v221 = 4LL;
  v223 = 4LL;
  v225 = 8LL;
  v227 = 4LL;
  v229 = 4LL;
  v231 = 4LL;
  v86 = v85 == 0LL;
  if ( v85 )
  {
    do
      ++v64;
    while ( v85[v64] );
    v66 = 2 * v64 + 2;
    v86 = v85 == 0LL;
  }
  if ( v86 )
    v85 = L"NULL";
  v233 = v66;
  v232 = v85;
  v234 = 0;
  v235 = &STACK[0x800];
  v247 = 0;
  v237 = &STACK[0x808];
  v239 = &STACK[0x810];
  v241 = &STACK[0x818];
  v243 = &STACK[0x820];
  v245 = STACK[0x828];
  v246 = STACK[0x820];
  v248 = &STACK[0x830];
  v250 = STACK[0x838];
  v251 = STACK[0x830];
  v253 = &STACK[0x840];
  v255 = STACK[0x848];
  v256 = STACK[0x840];
  v258 = &STACK[0x850];
  v260 = STACK[0x858];
  v261 = STACK[0x850];
  v263 = &STACK[0x860];
  v265 = STACK[0x868];
  v266 = STACK[0x860];
  v268 = &STACK[0x870];
  v270 = STACK[0x878];
  v271 = STACK[0x870];
  v252 = 0;
  v257 = 0;
  v262 = 0;
  v267 = 0;
  v272 = 0;
  v236 = 4LL;
  v238 = 4LL;
  v240 = 4LL;
  v242 = 4LL;
  v244 = 4LL;
  v249 = 4LL;
  v254 = 4LL;
  v259 = 4LL;
  v264 = 4LL;
  v269 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(v64, a2, 0LL, 86LL, v88);
}
