/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002EC54
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x14024F4D8 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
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
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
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
        char a35,
        char a36,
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
  char a64; // [rsp+798h] [rbp+698h] BYREF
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
  bool v85; // zf
  _BYTE v87[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v88; // [rsp+40h] [rbp-C0h]
  __int64 v89; // [rsp+48h] [rbp-B8h]
  __int64 v90; // [rsp+50h] [rbp-B0h]
  __int64 v91; // [rsp+58h] [rbp-A8h]
  const wchar_t *v92; // [rsp+60h] [rbp-A0h]
  int v93; // [rsp+68h] [rbp-98h]
  int v94; // [rsp+6Ch] [rbp-94h]
  char *v95; // [rsp+70h] [rbp-90h]
  __int64 v96; // [rsp+78h] [rbp-88h]
  const wchar_t *v97; // [rsp+80h] [rbp-80h]
  int v98; // [rsp+88h] [rbp-78h]
  int v99; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v100; // [rsp+90h] [rbp-70h]
  int v101; // [rsp+98h] [rbp-68h]
  int v102; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v103; // [rsp+A0h] [rbp-60h]
  int v104; // [rsp+A8h] [rbp-58h]
  int v105; // [rsp+ACh] [rbp-54h]
  const wchar_t *v106; // [rsp+B0h] [rbp-50h]
  int v107; // [rsp+B8h] [rbp-48h]
  int v108; // [rsp+BCh] [rbp-44h]
  const wchar_t *v109; // [rsp+C0h] [rbp-40h]
  int v110; // [rsp+C8h] [rbp-38h]
  int v111; // [rsp+CCh] [rbp-34h]
  char *v112; // [rsp+D0h] [rbp-30h]
  __int64 v113; // [rsp+D8h] [rbp-28h]
  __int64 v114; // [rsp+E0h] [rbp-20h]
  __int64 v115; // [rsp+E8h] [rbp-18h]
  char *v116; // [rsp+F0h] [rbp-10h]
  __int64 v117; // [rsp+F8h] [rbp-8h]
  char *v118; // [rsp+100h] [rbp+0h]
  __int64 v119; // [rsp+108h] [rbp+8h]
  const wchar_t *v120; // [rsp+110h] [rbp+10h]
  int v121; // [rsp+118h] [rbp+18h]
  int v122; // [rsp+11Ch] [rbp+1Ch]
  char *v123; // [rsp+120h] [rbp+20h]
  __int64 v124; // [rsp+128h] [rbp+28h]
  char *v125; // [rsp+130h] [rbp+30h]
  __int64 v126; // [rsp+138h] [rbp+38h]
  char *v127; // [rsp+140h] [rbp+40h]
  __int64 v128; // [rsp+148h] [rbp+48h]
  char *v129; // [rsp+150h] [rbp+50h]
  __int64 v130; // [rsp+158h] [rbp+58h]
  char *v131; // [rsp+160h] [rbp+60h]
  __int64 v132; // [rsp+168h] [rbp+68h]
  char *v133; // [rsp+170h] [rbp+70h]
  __int64 v134; // [rsp+178h] [rbp+78h]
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
  char *v157; // [rsp+230h] [rbp+130h]
  __int64 v158; // [rsp+238h] [rbp+138h]
  char *v159; // [rsp+240h] [rbp+140h]
  __int64 v160; // [rsp+248h] [rbp+148h]
  char *v161; // [rsp+250h] [rbp+150h]
  __int64 v162; // [rsp+258h] [rbp+158h]
  char *v163; // [rsp+260h] [rbp+160h]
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
  char *v177; // [rsp+2D0h] [rbp+1D0h]
  __int64 v178; // [rsp+2D8h] [rbp+1D8h]
  char *v179; // [rsp+2E0h] [rbp+1E0h]
  __int64 v180; // [rsp+2E8h] [rbp+1E8h]
  char *v181; // [rsp+2F0h] [rbp+1F0h]
  __int64 v182; // [rsp+2F8h] [rbp+1F8h]
  char *v183; // [rsp+300h] [rbp+200h]
  __int64 v184; // [rsp+308h] [rbp+208h]
  char *v185; // [rsp+310h] [rbp+210h]
  __int64 v186; // [rsp+318h] [rbp+218h]
  char *v187; // [rsp+320h] [rbp+220h]
  __int64 v188; // [rsp+328h] [rbp+228h]
  char *v189; // [rsp+330h] [rbp+230h]
  __int64 v190; // [rsp+338h] [rbp+238h]
  char *v191; // [rsp+340h] [rbp+240h]
  __int64 v192; // [rsp+348h] [rbp+248h]
  char *v193; // [rsp+350h] [rbp+250h]
  __int64 v194; // [rsp+358h] [rbp+258h]
  char *v195; // [rsp+360h] [rbp+260h]
  __int64 v196; // [rsp+368h] [rbp+268h]
  char *v197; // [rsp+370h] [rbp+270h]
  __int64 v198; // [rsp+378h] [rbp+278h]
  char *v199; // [rsp+380h] [rbp+280h]
  __int64 v200; // [rsp+388h] [rbp+288h]
  char *v201; // [rsp+390h] [rbp+290h]
  __int64 v202; // [rsp+398h] [rbp+298h]
  char *v203; // [rsp+3A0h] [rbp+2A0h]
  __int64 v204; // [rsp+3A8h] [rbp+2A8h]
  char *v205; // [rsp+3B0h] [rbp+2B0h]
  __int64 v206; // [rsp+3B8h] [rbp+2B8h]
  char *v207; // [rsp+3C0h] [rbp+2C0h]
  __int64 v208; // [rsp+3C8h] [rbp+2C8h]
  char *v209; // [rsp+3D0h] [rbp+2D0h]
  __int64 v210; // [rsp+3D8h] [rbp+2D8h]
  char *v211; // [rsp+3E0h] [rbp+2E0h]
  __int64 v212; // [rsp+3E8h] [rbp+2E8h]
  char *v213; // [rsp+3F0h] [rbp+2F0h]
  __int64 v214; // [rsp+3F8h] [rbp+2F8h]
  char *v215; // [rsp+400h] [rbp+300h]
  __int64 v216; // [rsp+408h] [rbp+308h]
  unsigned __int64 *v217; // [rsp+410h] [rbp+310h]
  __int64 v218; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v219; // [rsp+420h] [rbp+320h]
  __int64 v220; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v221; // [rsp+430h] [rbp+330h]
  __int64 v222; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v223; // [rsp+440h] [rbp+340h]
  __int64 v224; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v225; // [rsp+450h] [rbp+350h]
  __int64 v226; // [rsp+458h] [rbp+358h]
  unsigned __int64 *v227; // [rsp+460h] [rbp+360h]
  __int64 v228; // [rsp+468h] [rbp+368h]
  unsigned __int64 *v229; // [rsp+470h] [rbp+370h]
  __int64 v230; // [rsp+478h] [rbp+378h]
  unsigned __int64 *v231; // [rsp+480h] [rbp+380h]
  __int64 v232; // [rsp+488h] [rbp+388h]
  unsigned __int64 *v233; // [rsp+490h] [rbp+390h]
  __int64 v234; // [rsp+498h] [rbp+398h]
  unsigned __int64 *v235; // [rsp+4A0h] [rbp+3A0h]
  __int64 v236; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 *v237; // [rsp+4B0h] [rbp+3B0h]
  __int64 v238; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v239; // [rsp+4C0h] [rbp+3C0h]
  __int64 v240; // [rsp+4C8h] [rbp+3C8h]
  unsigned __int64 *v241; // [rsp+4D0h] [rbp+3D0h]
  __int64 v242; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 *v243; // [rsp+4E0h] [rbp+3E0h]
  __int64 v244; // [rsp+4E8h] [rbp+3E8h]
  unsigned __int64 *v245; // [rsp+4F0h] [rbp+3F0h]
  __int64 v246; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 *v247; // [rsp+500h] [rbp+400h]
  __int64 v248; // [rsp+508h] [rbp+408h]
  unsigned __int64 *v249; // [rsp+510h] [rbp+410h]
  __int64 v250; // [rsp+518h] [rbp+418h]
  unsigned __int64 *v251; // [rsp+520h] [rbp+420h]
  __int64 v252; // [rsp+528h] [rbp+428h]
  unsigned __int64 *v253; // [rsp+530h] [rbp+430h]
  __int64 v254; // [rsp+538h] [rbp+438h]
  unsigned __int64 *v255; // [rsp+540h] [rbp+440h]
  __int64 v256; // [rsp+548h] [rbp+448h]
  unsigned __int64 *v257; // [rsp+550h] [rbp+450h]
  __int64 v258; // [rsp+558h] [rbp+458h]
  unsigned __int64 *v259; // [rsp+560h] [rbp+460h]
  __int64 v260; // [rsp+568h] [rbp+468h]
  unsigned __int64 *v261; // [rsp+570h] [rbp+470h]
  __int64 v262; // [rsp+578h] [rbp+478h]

  v64 = -1LL;
  v88 = a4;
  v90 = a5;
  v65 = a6;
  v89 = 16LL;
  v91 = 8LL;
  v66 = 10;
  if ( a6 )
  {
    v67 = -1LL;
    do
      ++v67;
    while ( a6[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v93 = v68;
  v94 = 0;
  if ( !a6 )
    v65 = L"NULL";
  v96 = 4LL;
  v92 = v65;
  v95 = &a7;
  v69 = a8;
  if ( a8 )
  {
    v70 = -1LL;
    do
      ++v70;
    while ( a8[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v98 = v71;
  v99 = 0;
  if ( !a8 )
    v69 = L"NULL";
  v97 = v69;
  v72 = a9;
  if ( a9 )
  {
    v73 = -1LL;
    do
      ++v73;
    while ( a9[v73] );
    v74 = 2 * v73 + 2;
  }
  else
  {
    v74 = 10;
  }
  v101 = v74;
  v102 = 0;
  if ( !a9 )
    v72 = L"NULL";
  v100 = v72;
  v75 = a10;
  if ( a10 )
  {
    v76 = -1LL;
    do
      ++v76;
    while ( a10[v76] );
    v77 = 2 * v76 + 2;
  }
  else
  {
    v77 = 10;
  }
  v104 = v77;
  v105 = 0;
  if ( !a10 )
    v75 = L"NULL";
  v103 = v75;
  v78 = a11;
  if ( a11 )
  {
    v79 = -1LL;
    do
      ++v79;
    while ( a11[v79] );
    v80 = 2 * v79 + 2;
  }
  else
  {
    v80 = 10;
  }
  v107 = v80;
  v108 = 0;
  if ( !a11 )
    v78 = L"NULL";
  v106 = v78;
  v81 = a12;
  if ( a12 )
  {
    v82 = -1LL;
    do
      ++v82;
    while ( a12[v82] );
    v83 = 2 * v82 + 2;
  }
  else
  {
    v83 = 10;
  }
  v110 = v83;
  v111 = 0;
  if ( !a12 )
    v81 = L"NULL";
  v113 = 4LL;
  v109 = v81;
  v112 = &a13;
  v114 = a14;
  v116 = &a15;
  v118 = &a16;
  v84 = a17;
  v115 = 16LL;
  v117 = 4LL;
  v119 = 4LL;
  v85 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v64;
    while ( a17[v64] );
    v66 = 2 * v64 + 2;
    v85 = a17 == 0LL;
  }
  if ( v85 )
    v84 = L"NULL";
  v121 = v66;
  v120 = v84;
  v123 = &a18;
  v125 = &a19;
  v127 = &a20;
  v129 = &a21;
  v131 = &a22;
  v133 = &a23;
  v135 = &a24;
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
  v157 = &a35;
  v159 = &a36;
  v161 = &a37;
  v163 = &a38;
  v165 = &a39;
  v167 = &a40;
  v169 = &a41;
  v171 = &a42;
  v173 = &a43;
  v122 = 0;
  v124 = 8LL;
  v126 = 8LL;
  v128 = 8LL;
  v130 = 8LL;
  v132 = 8LL;
  v134 = 8LL;
  v136 = 8LL;
  v138 = 8LL;
  v140 = 8LL;
  v142 = 8LL;
  v144 = 8LL;
  v146 = 8LL;
  v148 = 8LL;
  v150 = 8LL;
  v152 = 8LL;
  v154 = 8LL;
  v156 = 8LL;
  v158 = 8LL;
  v160 = 8LL;
  v162 = 8LL;
  v164 = 8LL;
  v166 = 8LL;
  v168 = 8LL;
  v170 = 8LL;
  v172 = 8LL;
  v174 = 8LL;
  v175 = &a44;
  v177 = &a45;
  v179 = &a46;
  v181 = &a47;
  v183 = &a48;
  v185 = &a49;
  v187 = &a50;
  v189 = &a51;
  v191 = &a52;
  v193 = &a53;
  v195 = &a54;
  v197 = &a55;
  v199 = &a56;
  v201 = &a57;
  v203 = &a58;
  v205 = &a59;
  v207 = &a60;
  v209 = &a61;
  v211 = &a62;
  v213 = &a63;
  v215 = &a64;
  v217 = &STACK[0x7A0];
  v219 = &STACK[0x7A8];
  v221 = &STACK[0x7B0];
  v223 = &STACK[0x7B8];
  v225 = &STACK[0x7C0];
  v227 = &STACK[0x7C8];
  v176 = 8LL;
  v178 = 8LL;
  v180 = 8LL;
  v182 = 8LL;
  v184 = 8LL;
  v186 = 8LL;
  v188 = 8LL;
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
  v229 = &STACK[0x7D0];
  v230 = 8LL;
  v231 = &STACK[0x7D8];
  v232 = 8LL;
  v233 = &STACK[0x7E0];
  v234 = 8LL;
  v235 = &STACK[0x7E8];
  v236 = 8LL;
  v237 = &STACK[0x7F0];
  v239 = &STACK[0x7F8];
  v241 = &STACK[0x800];
  v243 = &STACK[0x808];
  v245 = &STACK[0x810];
  v247 = &STACK[0x818];
  v249 = &STACK[0x820];
  v251 = &STACK[0x828];
  v253 = &STACK[0x830];
  v255 = &STACK[0x838];
  v257 = &STACK[0x840];
  v259 = &STACK[0x848];
  v261 = &STACK[0x850];
  v238 = 8LL;
  v240 = 8LL;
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
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_METADATA_STATISTICS,
           0LL,
           0x55u,
           (PEVENT_DATA_DESCRIPTOR)v87);
}
