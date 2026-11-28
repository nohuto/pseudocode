/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x14024F4D8
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002EC54 (McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureSummarizeTable @ 0x140252738 (FsLibIoFailureSummarizeTable.c)
 *     FsLibIoFailureCleanupSummary @ 0x14026AEE8 (FsLibIoFailureCleanupSummary.c)
 */

signed __int64 __fastcall NtfsTelemetryPeriodicVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  _QWORD *v5; // rbx
  int *v6; // r12
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r15
  signed __int64 result; // rax
  _DWORD *v15; // r9
  unsigned __int16 v16; // r10
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // al
  int v20; // ecx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  const wchar_t *v23; // rcx
  const wchar_t *v24; // rdx
  int v25; // edx
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  _OWORD *v33; // rax
  _OWORD *v34; // rcx
  __int64 v35; // rdx
  signed __int64 v36; // rbx
  __int32 v37; // edi
  __int32 v38; // esi
  __int32 v39; // r14d
  __int32 v40; // r15d
  __int32 v41; // r12d
  int v42; // r9d
  int v43; // r10d
  int v44; // r11d
  __int64 v45; // rax
  __int64 v46; // rax
  char v47; // al
  int v48; // ecx
  __int32 v49; // [rsp+2C0h] [rbp-CD8h]
  char v50; // [rsp+2C4h] [rbp-CD4h] BYREF
  bool v51; // [rsp+2C5h] [rbp-CD3h] BYREF
  _BYTE v52[2]; // [rsp+2C6h] [rbp-CD2h] BYREF
  __int32 v53; // [rsp+2C8h] [rbp-CD0h]
  __int32 v54; // [rsp+2CCh] [rbp-CCCh]
  int v55; // [rsp+2D0h] [rbp-CC8h] BYREF
  __int32 v56; // [rsp+2D4h] [rbp-CC4h]
  __int32 v57; // [rsp+2D8h] [rbp-CC0h]
  int v58; // [rsp+2DCh] [rbp-CBCh] BYREF
  int v59; // [rsp+2E0h] [rbp-CB8h] BYREF
  __int32 v60; // [rsp+2E4h] [rbp-CB4h]
  __int16 v61; // [rsp+2E8h] [rbp-CB0h] BYREF
  unsigned __int16 v62; // [rsp+2ECh] [rbp-CACh] BYREF
  unsigned __int16 v63; // [rsp+2F0h] [rbp-CA8h] BYREF
  unsigned __int16 v64; // [rsp+2F4h] [rbp-CA4h] BYREF
  unsigned __int16 v65; // [rsp+2F8h] [rbp-CA0h] BYREF
  unsigned __int16 v66; // [rsp+2FCh] [rbp-C9Ch] BYREF
  unsigned __int16 v67; // [rsp+300h] [rbp-C98h] BYREF
  __int32 v68; // [rsp+304h] [rbp-C94h]
  __int32 v69; // [rsp+308h] [rbp-C90h] BYREF
  __int32 v70; // [rsp+30Ch] [rbp-C8Ch] BYREF
  __int32 v71; // [rsp+310h] [rbp-C88h] BYREF
  int v72; // [rsp+314h] [rbp-C84h] BYREF
  __int32 v73; // [rsp+318h] [rbp-C80h] BYREF
  unsigned __int64 v74; // [rsp+320h] [rbp-C78h] BYREF
  unsigned __int64 v75; // [rsp+328h] [rbp-C70h] BYREF
  unsigned __int64 v76; // [rsp+330h] [rbp-C68h] BYREF
  unsigned __int64 v77; // [rsp+338h] [rbp-C60h] BYREF
  __int32 v78; // [rsp+340h] [rbp-C58h]
  const wchar_t *v79; // [rsp+348h] [rbp-C50h] BYREF
  const wchar_t *v80; // [rsp+350h] [rbp-C48h] BYREF
  const wchar_t *v81; // [rsp+358h] [rbp-C40h] BYREF
  const wchar_t *v82; // [rsp+360h] [rbp-C38h] BYREF
  const wchar_t *v83; // [rsp+368h] [rbp-C30h] BYREF
  __int64 v84; // [rsp+370h] [rbp-C28h] BYREF
  __int64 v85; // [rsp+378h] [rbp-C20h] BYREF
  const wchar_t *v86; // [rsp+380h] [rbp-C18h] BYREF
  __int64 v87; // [rsp+388h] [rbp-C10h] BYREF
  __int64 v88; // [rsp+390h] [rbp-C08h] BYREF
  __int64 v89; // [rsp+398h] [rbp-C00h] BYREF
  __int64 v90; // [rsp+3A0h] [rbp-BF8h] BYREF
  __int64 v91; // [rsp+3A8h] [rbp-BF0h] BYREF
  __int64 v92; // [rsp+3B0h] [rbp-BE8h] BYREF
  int v93; // [rsp+3B8h] [rbp-BE0h] BYREF
  int v94; // [rsp+3BCh] [rbp-BDCh] BYREF
  int v95; // [rsp+3C0h] [rbp-BD8h] BYREF
  int v96; // [rsp+3C4h] [rbp-BD4h] BYREF
  int v97; // [rsp+3C8h] [rbp-BD0h] BYREF
  int v98; // [rsp+3CCh] [rbp-BCCh] BYREF
  __int64 v99; // [rsp+3D0h] [rbp-BC8h] BYREF
  __int64 v100; // [rsp+3D8h] [rbp-BC0h] BYREF
  __int128 v101; // [rsp+3E0h] [rbp-BB8h]
  __int128 v102; // [rsp+3F0h] [rbp-BA8h]
  __int128 v103; // [rsp+400h] [rbp-B98h]
  __int64 v104; // [rsp+410h] [rbp-B88h] BYREF
  __int64 v105; // [rsp+418h] [rbp-B80h] BYREF
  __int64 v106; // [rsp+420h] [rbp-B78h] BYREF
  __int64 v107; // [rsp+428h] [rbp-B70h] BYREF
  __int64 v108; // [rsp+430h] [rbp-B68h] BYREF
  __int64 v109; // [rsp+438h] [rbp-B60h] BYREF
  __int64 v110; // [rsp+440h] [rbp-B58h] BYREF
  __int64 v111; // [rsp+448h] [rbp-B50h] BYREF
  __int64 v112; // [rsp+450h] [rbp-B48h] BYREF
  __int64 v113; // [rsp+458h] [rbp-B40h] BYREF
  __int64 v114; // [rsp+460h] [rbp-B38h] BYREF
  __int64 v115; // [rsp+468h] [rbp-B30h] BYREF
  __int64 v116; // [rsp+470h] [rbp-B28h] BYREF
  __int64 v117; // [rsp+478h] [rbp-B20h] BYREF
  __int64 v118; // [rsp+480h] [rbp-B18h] BYREF
  __int64 v119; // [rsp+488h] [rbp-B10h] BYREF
  __int64 v120; // [rsp+490h] [rbp-B08h] BYREF
  __int64 v121; // [rsp+498h] [rbp-B00h] BYREF
  __int64 v122; // [rsp+4A0h] [rbp-AF8h] BYREF
  __int64 v123; // [rsp+4A8h] [rbp-AF0h] BYREF
  _OWORD v124[8]; // [rsp+4B0h] [rbp-AE8h] BYREF
  __int64 v125; // [rsp+530h] [rbp-A68h]
  __int64 v126; // [rsp+538h] [rbp-A60h]
  __int64 v127; // [rsp+540h] [rbp-A58h]
  __int64 v128; // [rsp+548h] [rbp-A50h]
  __int64 v129; // [rsp+550h] [rbp-A48h]
  __int64 v130; // [rsp+558h] [rbp-A40h]
  __int64 v131; // [rsp+560h] [rbp-A38h]
  __int64 v132; // [rsp+568h] [rbp-A30h]
  __int64 v133; // [rsp+570h] [rbp-A28h]
  __int64 v134; // [rsp+578h] [rbp-A20h]
  __int64 v135; // [rsp+580h] [rbp-A18h]
  __int64 v136; // [rsp+588h] [rbp-A10h]
  __int64 v137; // [rsp+590h] [rbp-A08h]
  __int64 v138; // [rsp+598h] [rbp-A00h]
  __int64 v139; // [rsp+5A0h] [rbp-9F8h]
  __int64 v140; // [rsp+5A8h] [rbp-9F0h]
  __int64 v141; // [rsp+5B0h] [rbp-9E8h]
  __int64 v142; // [rsp+5B8h] [rbp-9E0h]
  const wchar_t *v143; // [rsp+5C0h] [rbp-9D8h]
  const wchar_t *v144; // [rsp+5C8h] [rbp-9D0h]
  const wchar_t *v145; // [rsp+5D0h] [rbp-9C8h]
  const wchar_t *v146; // [rsp+5D8h] [rbp-9C0h]
  const wchar_t *v147; // [rsp+5E0h] [rbp-9B8h]
  const wchar_t *v148; // [rsp+5E8h] [rbp-9B0h]
  __int64 v149; // [rsp+5F0h] [rbp-9A8h]
  __int64 v150; // [rsp+5F8h] [rbp-9A0h]
  __int64 v151; // [rsp+600h] [rbp-998h]
  __int64 v152; // [rsp+608h] [rbp-990h]
  _UNICODE_STRING UnicodeString; // [rsp+610h] [rbp-988h] BYREF
  _QWORD v154[126]; // [rsp+620h] [rbp-978h] BYREF
  __int64 v155; // [rsp+A10h] [rbp-588h] BYREF
  __int64 v156; // [rsp+A18h] [rbp-580h]
  __int64 v157; // [rsp+A20h] [rbp-578h]
  __int64 v158; // [rsp+A28h] [rbp-570h]
  __int64 v159; // [rsp+A30h] [rbp-568h]
  __int64 v160; // [rsp+A38h] [rbp-560h]
  __int64 v161; // [rsp+A40h] [rbp-558h]
  __int64 v162; // [rsp+A48h] [rbp-550h]
  __int64 v163; // [rsp+A50h] [rbp-548h]
  __int64 v164; // [rsp+A58h] [rbp-540h]
  __int64 v165; // [rsp+A60h] [rbp-538h]
  __int64 v166; // [rsp+A68h] [rbp-530h]
  __int64 v167; // [rsp+A70h] [rbp-528h]
  __int64 v168; // [rsp+A78h] [rbp-520h]
  __int64 v169; // [rsp+A80h] [rbp-518h]
  char v170[32]; // [rsp+A90h] [rbp-508h] BYREF
  __int64 *v171; // [rsp+AB0h] [rbp-4E8h]
  __int64 v172; // [rsp+AB8h] [rbp-4E0h]
  __int64 v173; // [rsp+AC0h] [rbp-4D8h]
  __int64 v174; // [rsp+AC8h] [rbp-4D0h]
  int *v175; // [rsp+AD0h] [rbp-4C8h]
  __int64 v176; // [rsp+AD8h] [rbp-4C0h]
  __int64 v177; // [rsp+AE0h] [rbp-4B8h]
  __int64 v178; // [rsp+AE8h] [rbp-4B0h]
  __int64 v179; // [rsp+AF0h] [rbp-4A8h]
  __int64 v180; // [rsp+AF8h] [rbp-4A0h]
  bool *v181; // [rsp+B00h] [rbp-498h]
  __int64 v182; // [rsp+B08h] [rbp-490h]
  __int64 v183; // [rsp+B10h] [rbp-488h]
  __int64 v184; // [rsp+B18h] [rbp-480h]
  _DWORD *v185; // [rsp+B20h] [rbp-478h]
  __int64 v186; // [rsp+B28h] [rbp-470h]
  __int64 v187; // [rsp+B30h] [rbp-468h]
  _DWORD v188[2]; // [rsp+B38h] [rbp-460h] BYREF
  _DWORD *v189; // [rsp+B40h] [rbp-458h]
  __int64 v190; // [rsp+B48h] [rbp-450h]
  __int64 v191; // [rsp+B50h] [rbp-448h]
  _DWORD v192[2]; // [rsp+B58h] [rbp-440h] BYREF
  _DWORD *v193; // [rsp+B60h] [rbp-438h]
  __int64 v194; // [rsp+B68h] [rbp-430h]
  __int64 v195; // [rsp+B70h] [rbp-428h]
  _DWORD v196[2]; // [rsp+B78h] [rbp-420h] BYREF
  _DWORD *v197; // [rsp+B80h] [rbp-418h]
  __int64 v198; // [rsp+B88h] [rbp-410h]
  __int64 v199; // [rsp+B90h] [rbp-408h]
  _DWORD v200[2]; // [rsp+B98h] [rbp-400h] BYREF
  int *v201; // [rsp+BA0h] [rbp-3F8h]
  __int64 v202; // [rsp+BA8h] [rbp-3F0h]
  int *v203; // [rsp+BB0h] [rbp-3E8h]
  __int64 v204; // [rsp+BB8h] [rbp-3E0h]
  _BYTE *v205; // [rsp+BC0h] [rbp-3D8h]
  __int64 v206; // [rsp+BC8h] [rbp-3D0h]
  __int64 v207; // [rsp+BD0h] [rbp-3C8h]
  __int64 v208; // [rsp+BD8h] [rbp-3C0h]
  int *v209; // [rsp+BE0h] [rbp-3B8h]
  __int64 v210; // [rsp+BE8h] [rbp-3B0h]
  int *v211; // [rsp+BF0h] [rbp-3A8h]
  __int64 v212; // [rsp+BF8h] [rbp-3A0h]
  __int64 *v213; // [rsp+C00h] [rbp-398h]
  __int64 v214; // [rsp+C08h] [rbp-390h]
  int *v215; // [rsp+C10h] [rbp-388h]
  __int64 v216; // [rsp+C18h] [rbp-380h]
  __int64 *v217; // [rsp+C20h] [rbp-378h]
  __int64 v218; // [rsp+C28h] [rbp-370h]
  __int64 *v219; // [rsp+C30h] [rbp-368h]
  __int64 v220; // [rsp+C38h] [rbp-360h]
  __int64 *v221; // [rsp+C40h] [rbp-358h]
  __int64 v222; // [rsp+C48h] [rbp-350h]
  __int64 *v223; // [rsp+C50h] [rbp-348h]
  __int64 v224; // [rsp+C58h] [rbp-340h]
  __int64 *v225; // [rsp+C60h] [rbp-338h]
  __int64 v226; // [rsp+C68h] [rbp-330h]
  __int64 *v227; // [rsp+C70h] [rbp-328h]
  __int64 v228; // [rsp+C78h] [rbp-320h]
  __int64 *v229; // [rsp+C80h] [rbp-318h]
  __int64 v230; // [rsp+C88h] [rbp-310h]
  __int64 *v231; // [rsp+C90h] [rbp-308h]
  __int64 v232; // [rsp+C98h] [rbp-300h]
  __int64 *v233; // [rsp+CA0h] [rbp-2F8h]
  __int64 v234; // [rsp+CA8h] [rbp-2F0h]
  __int64 *v235; // [rsp+CB0h] [rbp-2E8h]
  __int64 v236; // [rsp+CB8h] [rbp-2E0h]
  __int64 *v237; // [rsp+CC0h] [rbp-2D8h]
  __int64 v238; // [rsp+CC8h] [rbp-2D0h]
  int *v239; // [rsp+CD0h] [rbp-2C8h]
  __int64 v240; // [rsp+CD8h] [rbp-2C0h]
  __int32 *v241; // [rsp+CE0h] [rbp-2B8h]
  __int64 v242; // [rsp+CE8h] [rbp-2B0h]
  __int64 *v243; // [rsp+CF0h] [rbp-2A8h]
  __int64 v244; // [rsp+CF8h] [rbp-2A0h]
  __int32 *v245; // [rsp+D00h] [rbp-298h]
  __int64 v246; // [rsp+D08h] [rbp-290h]
  __int32 *v247; // [rsp+D10h] [rbp-288h]
  __int64 v248; // [rsp+D18h] [rbp-280h]
  __int32 *v249; // [rsp+D20h] [rbp-278h]
  __int64 v250; // [rsp+D28h] [rbp-270h]
  unsigned __int64 *v251; // [rsp+D30h] [rbp-268h]
  __int64 v252; // [rsp+D38h] [rbp-260h]
  __int64 *v253; // [rsp+D40h] [rbp-258h]
  __int64 v254; // [rsp+D48h] [rbp-250h]
  __int64 *v255; // [rsp+D50h] [rbp-248h]
  __int64 v256; // [rsp+D58h] [rbp-240h]
  __int64 *v257; // [rsp+D60h] [rbp-238h]
  __int64 v258; // [rsp+D68h] [rbp-230h]
  __int64 *v259; // [rsp+D70h] [rbp-228h]
  __int64 v260; // [rsp+D78h] [rbp-220h]
  __int64 *v261; // [rsp+D80h] [rbp-218h]
  __int64 v262; // [rsp+D88h] [rbp-210h]
  __int64 *v263; // [rsp+D90h] [rbp-208h]
  __int64 v264; // [rsp+D98h] [rbp-200h]
  const wchar_t **v265; // [rsp+DA0h] [rbp-1F8h]
  __int64 v266; // [rsp+DA8h] [rbp-1F0h]
  const wchar_t **v267; // [rsp+DB0h] [rbp-1E8h]
  __int64 v268; // [rsp+DB8h] [rbp-1E0h]
  const wchar_t **v269; // [rsp+DC0h] [rbp-1D8h]
  __int64 v270; // [rsp+DC8h] [rbp-1D0h]
  const wchar_t **v271; // [rsp+DD0h] [rbp-1C8h]
  __int64 v272; // [rsp+DD8h] [rbp-1C0h]
  const wchar_t **v273; // [rsp+DE0h] [rbp-1B8h]
  __int64 v274; // [rsp+DE8h] [rbp-1B0h]
  const wchar_t **v275; // [rsp+DF0h] [rbp-1A8h]
  __int64 v276; // [rsp+DF8h] [rbp-1A0h]
  __int64 *v277; // [rsp+E00h] [rbp-198h]
  __int64 v278; // [rsp+E08h] [rbp-190h]
  unsigned __int64 *v279; // [rsp+E10h] [rbp-188h]
  __int64 v280; // [rsp+E18h] [rbp-180h]
  __int16 *v281; // [rsp+E20h] [rbp-178h]
  __int64 v282; // [rsp+E28h] [rbp-170h]
  __int64 *v283; // [rsp+E30h] [rbp-168h]
  __int64 v284; // [rsp+E38h] [rbp-160h]
  unsigned __int64 *v285; // [rsp+E40h] [rbp-158h]
  __int64 v286; // [rsp+E48h] [rbp-150h]
  unsigned __int64 *v287; // [rsp+E50h] [rbp-148h]
  __int64 v288; // [rsp+E58h] [rbp-140h]
  int *v289; // [rsp+E60h] [rbp-138h]
  __int64 v290; // [rsp+E68h] [rbp-130h]
  int *v291; // [rsp+E70h] [rbp-128h]
  __int64 v292; // [rsp+E78h] [rbp-120h]
  __int16 *v293; // [rsp+E80h] [rbp-118h]
  __int64 v294; // [rsp+E88h] [rbp-110h]
  _DWORD *v295; // [rsp+E90h] [rbp-108h]
  int v296; // [rsp+E98h] [rbp-100h]
  int v297; // [rsp+E9Ch] [rbp-FCh]
  __int16 *v298; // [rsp+EA0h] [rbp-F8h]
  __int64 v299; // [rsp+EA8h] [rbp-F0h]
  _DWORD *v300; // [rsp+EB0h] [rbp-E8h]
  int v301; // [rsp+EB8h] [rbp-E0h]
  int v302; // [rsp+EBCh] [rbp-DCh]
  __int16 *v303; // [rsp+EC0h] [rbp-D8h]
  __int64 v304; // [rsp+EC8h] [rbp-D0h]
  _DWORD *v305; // [rsp+ED0h] [rbp-C8h]
  int v306; // [rsp+ED8h] [rbp-C0h]
  int v307; // [rsp+EDCh] [rbp-BCh]
  __int16 *v308; // [rsp+EE0h] [rbp-B8h]
  __int64 v309; // [rsp+EE8h] [rbp-B0h]
  _DWORD *v310; // [rsp+EF0h] [rbp-A8h]
  int v311; // [rsp+EF8h] [rbp-A0h]
  int v312; // [rsp+EFCh] [rbp-9Ch]
  __int16 *v313; // [rsp+F00h] [rbp-98h]
  __int64 v314; // [rsp+F08h] [rbp-90h]
  _DWORD *v315; // [rsp+F10h] [rbp-88h]
  int v316; // [rsp+F18h] [rbp-80h]
  int v317; // [rsp+F1Ch] [rbp-7Ch]
  __int16 *v318; // [rsp+F20h] [rbp-78h]
  __int64 v319; // [rsp+F28h] [rbp-70h]
  _DWORD *v320; // [rsp+F30h] [rbp-68h]
  int v321; // [rsp+F38h] [rbp-60h]
  int v322; // [rsp+F3Ch] [rbp-5Ch]
  int *v323; // [rsp+F40h] [rbp-58h]
  __int64 v324; // [rsp+F48h] [rbp-50h]
  _DWORD *v325; // [rsp+F50h] [rbp-48h]
  int v326; // [rsp+F58h] [rbp-40h]
  int v327; // [rsp+F5Ch] [rbp-3Ch]

  UnicodeString = 0LL;
  v50 = 0;
  v99 = 0LL;
  v4 = MEMORY[0xFFFFF78000000320];
  memset(&v124[1], 0, 0x68uLL);
  memset(v154, 0, 0x1F0uLL);
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  v5 = *(_QWORD **)(a2 + 9672);
  *(_QWORD *)&v124[0] = v5;
  v6 = *(int **)(a2 + 9680);
  v7 = *(_QWORD *)(a2 + 9688);
  if ( NtfsNumberProcessors )
  {
    v8 = *(_QWORD *)(a2 + 808) + 16LL;
    v9 = (unsigned int)NtfsNumberProcessors;
    do
    {
      *((_QWORD *)&v124[1] + 1) += *(_QWORD *)(v8 - 8);
      *(_QWORD *)&v124[2] += *(_QWORD *)v8;
      *((_QWORD *)&v124[2] + 1) += *(_QWORD *)(v8 + 8);
      *(_QWORD *)&v124[3] += *(_QWORD *)(v8 + 16);
      *((_QWORD *)&v124[3] + 1) += *(_QWORD *)(v8 + 24);
      *(_QWORD *)&v124[4] += *(_QWORD *)(v8 + 32);
      *((_QWORD *)&v124[4] + 1) += *(_QWORD *)(v8 + 40);
      *(_QWORD *)&v124[5] += *(_QWORD *)(v8 + 48);
      *((_QWORD *)&v124[5] + 1) += *(_QWORD *)(v8 + 56);
      *(_QWORD *)&v124[6] += *(_QWORD *)(v8 + 64);
      *((_QWORD *)&v124[6] + 1) += *(_QWORD *)(v8 + 72);
      *(_QWORD *)&v124[7] += *(_QWORD *)(v8 + 80);
      LODWORD(v154[0]) += *(_DWORD *)(v8 + 88);
      v154[1] += *(_QWORD *)(v8 + 96);
      v154[2] += *(_QWORD *)(v8 + 104);
      v154[3] += *(_QWORD *)(v8 + 112);
      v154[4] += *(_QWORD *)(v8 + 120);
      v154[9] += *(_QWORD *)(v8 + 160);
      v154[10] += *(_QWORD *)(v8 + 168);
      v154[15] += *(_QWORD *)(v8 + 208);
      v154[16] += *(_QWORD *)(v8 + 216);
      v154[17] += *(_QWORD *)(v8 + 224);
      v154[18] += *(_QWORD *)(v8 + 232);
      v154[19] += *(_QWORD *)(v8 + 240);
      v154[20] += *(_QWORD *)(v8 + 248);
      v154[21] += *(_QWORD *)(v8 + 256);
      v154[22] += *(_QWORD *)(v8 + 264);
      v154[27] += *(_QWORD *)(v8 + 304);
      v154[28] += *(_QWORD *)(v8 + 312);
      v154[29] += *(_QWORD *)(v8 + 320);
      v154[30] += *(_QWORD *)(v8 + 328);
      v154[35] += *(_QWORD *)(v8 + 368);
      v154[36] += *(_QWORD *)(v8 + 376);
      v154[37] += *(_QWORD *)(v8 + 384);
      v154[38] += *(_QWORD *)(v8 + 392);
      v154[39] += *(_QWORD *)(v8 + 400);
      v154[40] += *(_QWORD *)(v8 + 408);
      v154[41] += *(_QWORD *)(v8 + 416);
      v154[42] += *(_QWORD *)(v8 + 424);
      LODWORD(v154[43]) += *(_DWORD *)(v8 + 432);
      v154[46] += *(_QWORD *)(v8 + 456);
      LODWORD(v154[44]) += *(_DWORD *)(v8 + 440);
      HIDWORD(v154[44]) += *(_DWORD *)(v8 + 444);
      LODWORD(v154[45]) += *(_DWORD *)(v8 + 448);
      LODWORD(v154[50]) += *(_DWORD *)(v8 + 488);
      v154[51] += *(_QWORD *)(v8 + 496);
      v154[52] += *(_QWORD *)(v8 + 504);
      v154[53] += *(_QWORD *)(v8 + 512);
      v154[54] += *(_QWORD *)(v8 + 520);
      v154[55] += *(_QWORD *)(v8 + 528);
      v154[56] += *(_QWORD *)(v8 + 536);
      v154[57] += *(_QWORD *)(v8 + 544);
      v154[58] += *(_QWORD *)(v8 + 552);
      v154[59] += *(_QWORD *)(v8 + 560);
      v154[60] += *(_QWORD *)(v8 + 568);
      v154[61] += *(_QWORD *)(v8 + 576);
      *(_QWORD *)&v101 = *(_QWORD *)(v8 + 584) + v101;
      DWORD2(v101) += *(_DWORD *)(v8 + 592);
      HIDWORD(v101) += *(_DWORD *)(v8 + 596);
      *(_QWORD *)&v102 = *(_QWORD *)(v8 + 600) + v102;
      *((_QWORD *)&v102 + 1) += *(_QWORD *)(v8 + 608);
      *(_QWORD *)&v103 = *(_QWORD *)(v8 + 616) + v103;
      *((_QWORD *)&v103 + 1) += *(_QWORD *)(v8 + 624);
      v8 += 704LL;
      --v9;
    }
    while ( v9 );
  }
  v10 = &v155;
  v11 = 0LL;
  v12 = 15LL;
  do
  {
    *v10 = _InterlockedExchange64((volatile __int64 *)(v11 + a2 + 9352), 0LL);
    v11 += 8LL;
    ++v10;
    --v12;
  }
  while ( v12 );
  v13 = (unsigned int)dword_1400995B0 * (v4 - qword_140099420);
  v5[1] = *((_QWORD *)&v124[1] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 8LL);
  v5[2] = *(_QWORD *)&v124[2] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 16LL);
  v5[3] = *((_QWORD *)&v124[2] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 24LL);
  v5[4] = *(_QWORD *)&v124[3] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 32LL);
  v5[5] = *((_QWORD *)&v124[3] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 40LL);
  v5[6] = *(_QWORD *)&v124[4] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 48LL);
  v5[7] = *((_QWORD *)&v124[4] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 56LL);
  v5[8] = *(_QWORD *)&v124[5] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 64LL);
  v5[9] = *((_QWORD *)&v124[5] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 72LL);
  v5[10] = *(_QWORD *)&v124[6] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 80LL);
  v5[11] = *((_QWORD *)&v124[6] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 88LL);
  v5[12] = *(_QWORD *)&v124[7] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 96LL);
  *v6 = LODWORD(v154[0]) - **(_DWORD **)(a2 + 9680);
  *((_QWORD *)v6 + 1) = v154[1] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 8LL);
  *((_QWORD *)v6 + 2) = v154[2] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 16LL);
  *((_QWORD *)v6 + 3) = v154[3] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 24LL);
  *((_QWORD *)v6 + 4) = v154[4] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 32LL);
  *((_QWORD *)v6 + 9) = v154[9] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 72LL);
  *((_QWORD *)v6 + 10) = v154[10] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 80LL);
  *((_QWORD *)v6 + 15) = v154[15] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 120LL);
  *((_QWORD *)v6 + 16) = v154[16] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 128LL);
  *((_QWORD *)v6 + 17) = v154[17] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 136LL);
  *((_QWORD *)v6 + 18) = v154[18] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 144LL);
  *((_QWORD *)v6 + 19) = v154[19] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 152LL);
  *((_QWORD *)v6 + 20) = v154[20] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 160LL);
  *((_QWORD *)v6 + 21) = v154[21] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 168LL);
  *((_QWORD *)v6 + 22) = v154[22] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 176LL);
  *((_QWORD *)v6 + 27) = v154[27] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 216LL);
  *((_QWORD *)v6 + 28) = v154[28] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 224LL);
  *((_QWORD *)v6 + 29) = v154[29] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 232LL);
  *((_QWORD *)v6 + 30) = v154[30] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 240LL);
  *((_QWORD *)v6 + 35) = v154[35] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 280LL);
  *((_QWORD *)v6 + 36) = v154[36] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 288LL);
  *((_QWORD *)v6 + 37) = v154[37] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 296LL);
  *((_QWORD *)v6 + 38) = v154[38] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 304LL);
  *((_QWORD *)v6 + 39) = v154[39] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 312LL);
  *((_QWORD *)v6 + 40) = v154[40] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 320LL);
  *((_QWORD *)v6 + 41) = v154[41] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 328LL);
  *((_QWORD *)v6 + 42) = v154[42] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 336LL);
  v6[86] = LODWORD(v154[43]) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 344LL);
  *((_QWORD *)v6 + 46) = v154[46] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 368LL);
  v6[88] = LODWORD(v154[44]) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 352LL);
  v6[89] = HIDWORD(v154[44]) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 356LL);
  v6[90] = LODWORD(v154[45]) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 360LL);
  v6[100] = LODWORD(v154[50]) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 400LL);
  *((_QWORD *)v6 + 51) = v154[51] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 408LL);
  *((_QWORD *)v6 + 52) = v154[52] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 416LL);
  *((_QWORD *)v6 + 53) = v154[53] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 424LL);
  *((_QWORD *)v6 + 54) = v154[54] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 432LL);
  *((_QWORD *)v6 + 55) = v154[55] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 440LL);
  *((_QWORD *)v6 + 56) = v154[56] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 448LL);
  *((_QWORD *)v6 + 57) = v154[57] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 456LL);
  *((_QWORD *)v6 + 58) = v154[58] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 464LL);
  *((_QWORD *)v6 + 59) = v154[59] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 472LL);
  *((_QWORD *)v6 + 60) = v154[60] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 480LL);
  *((_QWORD *)v6 + 61) = v154[61] - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 488LL);
  *(_QWORD *)v7 = v101 - **(_QWORD **)(a2 + 9688);
  *(_DWORD *)(v7 + 8) = DWORD2(v101) - *(_DWORD *)(*(_QWORD *)(a2 + 9688) + 8LL);
  *(_DWORD *)(v7 + 12) = HIDWORD(v101) - *(_DWORD *)(*(_QWORD *)(a2 + 9688) + 12LL);
  *(_QWORD *)(v7 + 16) = v102 - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 16LL);
  *(_QWORD *)(v7 + 24) = *((_QWORD *)&v102 + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 24LL);
  *(_QWORD *)(v7 + 32) = v103 - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 32LL);
  *(_QWORD *)(v7 + 40) = *((_QWORD *)&v103 + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 40LL);
  v49 = _InterlockedExchange(&dword_14009942C, 0);
  v100 = _InterlockedExchange64((volatile __int64 *)(a2 + 8568), 0LL);
  v78 = _InterlockedExchange((volatile __int32 *)(a2 + 8540), 0);
  v68 = _InterlockedExchange((volatile __int32 *)(a2 + 8544), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(a2 + 8548), 0);
  v57 = _InterlockedExchange((volatile __int32 *)(a2 + 8552), 0);
  v56 = _InterlockedExchange((volatile __int32 *)(a2 + 8556), 0);
  v54 = _InterlockedExchange((volatile __int32 *)(a2 + 8560), 0);
  v53 = _InterlockedExchange((volatile __int32 *)(a2 + 8564), 0);
  v152 = _InterlockedExchange64((volatile __int64 *)(a2 + 8584), 0LL);
  v125 = _InterlockedExchange64((volatile __int64 *)(a2 + 8592), 0LL);
  v148 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8600), 0LL);
  v143 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8608), 0LL);
  v147 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8616), 0LL);
  v146 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8624), 0LL);
  v145 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8632), 0LL);
  v144 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8640), 0LL);
  v142 = _InterlockedExchange64((volatile __int64 *)(a2 + 8648), 0LL);
  v141 = _InterlockedExchange64((volatile __int64 *)(a2 + 8656), 0LL);
  v130 = _InterlockedExchange64((volatile __int64 *)(a2 + 8664), 0LL);
  v138 = _InterlockedExchange64((volatile __int64 *)(a2 + 8672), 0LL);
  v137 = _InterlockedExchange64((volatile __int64 *)(a2 + 8680), 0LL);
  v136 = _InterlockedExchange64((volatile __int64 *)(a2 + 8688), 0LL);
  v135 = _InterlockedExchange64((volatile __int64 *)(a2 + 8696), 0LL);
  v133 = _InterlockedExchange64((volatile __int64 *)(a2 + 8704), 0LL);
  v134 = _InterlockedExchange64((volatile __int64 *)(a2 + 8712), 0LL);
  v139 = _InterlockedExchange64((volatile __int64 *)(a2 + 8720), 0LL);
  v140 = _InterlockedExchange64((volatile __int64 *)(a2 + 8728), 0LL);
  v149 = _InterlockedExchange64((volatile __int64 *)(a2 + 8736), 0LL);
  v150 = _InterlockedExchange64((volatile __int64 *)(a2 + 8744), 0LL);
  v151 = _InterlockedExchange64((volatile __int64 *)(a2 + 8752), 0LL);
  v126 = _InterlockedExchange64((volatile __int64 *)(a2 + 8760), 0LL);
  v127 = _InterlockedExchange64((volatile __int64 *)(a2 + 8768), 0LL);
  v128 = _InterlockedExchange64((volatile __int64 *)(a2 + 8776), 0LL);
  v129 = _InterlockedExchange64((volatile __int64 *)(a2 + 8784), 0LL);
  v131 = _InterlockedExchange64((volatile __int64 *)(a2 + 8792), 0LL);
  v132 = _InterlockedExchange64((volatile __int64 *)(a2 + 8800), 0LL);
  v92 = _InterlockedExchange64((volatile __int64 *)(a2 + 8808), 0LL);
  v91 = _InterlockedExchange64((volatile __int64 *)(a2 + 8816), 0LL);
  v90 = _InterlockedExchange64((volatile __int64 *)(a2 + 8824), 0LL);
  v89 = _InterlockedExchange64((volatile __int64 *)(a2 + 8832), 0LL);
  v88 = _InterlockedExchange64((volatile __int64 *)(a2 + 8944), 0LL);
  v87 = _InterlockedExchange64((volatile __int64 *)(a2 + 8952), 0LL);
  v55 = _InterlockedExchange((volatile __int32 *)(a2 + 10608), 0);
  result = FsLibIoFailureSummarizeTable(a2 + 9472, &v99, (unsigned int)PoolType);
  if ( v99 )
  {
    if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v105 = 0x1000000LL;
      v171 = &v105;
      v172 = 8LL;
      v173 = a2 + 7824;
      v174 = 16LL;
      v93 = *(_DWORD *)(a2 + 8536);
      v175 = &v93;
      v176 = 4LL;
      v177 = a2 + 8512;
      v178 = 16LL;
      v179 = a2 + 8528;
      v180 = 8LL;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v17 = *(_QWORD *)(a2 + 248)) != 0
        && (v18 = *(_QWORD *)(v17 + 16)) != 0 )
      {
        v19 = BYTE1(*(_DWORD *)(v18 + 48)) & 1;
      }
      else
      {
        v19 = 0;
      }
      v51 = v19;
      v181 = &v51;
      v182 = 1LL;
      v183 = a2 + 7808;
      v184 = 16LL;
      v185 = v188;
      v186 = 2LL;
      v187 = *(_QWORD *)(a2 + 6672);
      v188[0] = *(unsigned __int16 *)(a2 + 6664);
      v188[1] = 0;
      v189 = v192;
      v190 = 2LL;
      v191 = *(_QWORD *)(a2 + 6688);
      v192[0] = *(unsigned __int16 *)(a2 + 6680);
      v192[1] = 0;
      v193 = v196;
      v194 = 2LL;
      v195 = *(_QWORD *)(a2 + 6704);
      v196[0] = *(unsigned __int16 *)(a2 + 6696);
      v196[1] = 0;
      v197 = v200;
      v198 = 2LL;
      v199 = *(_QWORD *)(a2 + 6720);
      v200[0] = *(unsigned __int16 *)(a2 + 6712);
      v200[1] = 0;
      v20 = 0;
      if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
        v20 = *(_DWORD *)(a2 + 6660);
      v94 = v20;
      v201 = &v94;
      v202 = 4LL;
      v95 = *(_DWORD *)(a2 + 6792);
      v203 = &v95;
      v204 = 4LL;
      v52[0] = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v205 = v52;
      v206 = 1LL;
      v207 = a2 + 7840;
      v208 = 16LL;
      v96 = dword_140099404;
      v209 = &v96;
      v210 = 4LL;
      v97 = TelemetryGlobalData;
      v211 = &v97;
      v212 = 4LL;
      v106 = v13;
      v213 = &v106;
      v214 = 8LL;
      v98 = *(_DWORD *)(a2 + 8964);
      v215 = &v98;
      v216 = 4LL;
      v107 = v5[1];
      v217 = &v107;
      v218 = 8LL;
      v108 = v5[3];
      v219 = &v108;
      v220 = 8LL;
      v109 = v5[4];
      v221 = &v109;
      v222 = 8LL;
      v110 = v5[5];
      v223 = &v110;
      v224 = 8LL;
      v111 = v5[6];
      v225 = &v111;
      v226 = 8LL;
      v112 = v5[7];
      v227 = &v112;
      v228 = 8LL;
      v113 = v5[8];
      v229 = &v113;
      v230 = 8LL;
      v104 = v5[9];
      v231 = &v104;
      v232 = 8LL;
      v114 = v5[10];
      v233 = &v114;
      v234 = 8LL;
      v115 = v5[11];
      v235 = &v115;
      v236 = 8LL;
      v116 = v5[12];
      v237 = &v116;
      v238 = 8LL;
      v72 = *v6;
      v239 = &v72;
      v240 = 4LL;
      v73 = v6[86];
      v241 = &v73;
      v242 = 4LL;
      v117 = *((_QWORD *)v6 + 46);
      v243 = &v117;
      v244 = 8LL;
      v71 = v6[88];
      v245 = &v71;
      v246 = 4LL;
      v69 = v6[89];
      v247 = &v69;
      v248 = 4LL;
      v70 = v6[90];
      v249 = &v70;
      v250 = 4LL;
      LODWORD(v74) = v6[100];
      v251 = &v74;
      v252 = 4LL;
      v118 = *((_QWORD *)v6 + 51);
      v253 = &v118;
      v254 = 8LL;
      v119 = *((_QWORD *)v6 + 52);
      v255 = &v119;
      v256 = 8LL;
      v120 = *((_QWORD *)v6 + 53);
      v257 = &v120;
      v258 = 8LL;
      v121 = *((_QWORD *)v6 + 54);
      v259 = &v121;
      v260 = 8LL;
      v122 = *((_QWORD *)v6 + 55);
      v261 = &v122;
      v262 = 8LL;
      v123 = *((_QWORD *)v6 + 56);
      v263 = &v123;
      v264 = 8LL;
      v81 = *(const wchar_t **)v7;
      v265 = &v81;
      v266 = 8LL;
      v82 = (const wchar_t *)*(unsigned int *)(v7 + 8);
      v267 = &v82;
      v268 = 8LL;
      v80 = (const wchar_t *)*(unsigned int *)(v7 + 12);
      v269 = &v80;
      v270 = 8LL;
      v79 = *(const wchar_t **)(v7 + 16);
      v271 = &v79;
      v272 = 8LL;
      v83 = *(const wchar_t **)(v7 + 24);
      v273 = &v83;
      v274 = 8LL;
      v86 = *(const wchar_t **)(v7 + 32);
      v275 = &v86;
      v276 = 8LL;
      v85 = *(_QWORD *)(v7 + 40);
      v277 = &v85;
      v278 = 8LL;
      LODWORD(v75) = v55;
      v279 = &v75;
      v280 = 4LL;
      v61 = 15;
      v281 = &v61;
      v282 = 2LL;
      v283 = &v155;
      v284 = 120LL;
      LODWORD(v76) = v15[642];
      v285 = &v76;
      v286 = 4LL;
      LODWORD(v77) = v15[644];
      v287 = &v77;
      v288 = 4LL;
      v58 = v15[643];
      v289 = &v58;
      v290 = 4LL;
      v59 = v15[645];
      v291 = &v59;
      v292 = 4LL;
      v62 = v16;
      v293 = (__int16 *)&v62;
      v294 = 2LL;
      v295 = v15;
      v296 = 8 * v16;
      v297 = 0;
      v67 = v16;
      v298 = (__int16 *)&v67;
      v299 = 2LL;
      v300 = v15 + 128;
      v301 = v296;
      v302 = 0;
      v63 = v16;
      v303 = (__int16 *)&v63;
      v304 = 2LL;
      v305 = v15 + 256;
      v306 = 4 * v16;
      v307 = 0;
      v64 = v16;
      v308 = (__int16 *)&v64;
      v309 = 2LL;
      v310 = v15 + 384;
      v311 = v306;
      v312 = 0;
      v65 = v16;
      v313 = (__int16 *)&v65;
      v314 = 2LL;
      v315 = v15 + 448;
      v316 = v306;
      v317 = 0;
      v66 = v16;
      v318 = (__int16 *)&v66;
      v319 = 2LL;
      v320 = v15 + 512;
      v321 = v306;
      v322 = 0;
      LOWORD(v55) = v16;
      v323 = &v55;
      v324 = 2LL;
      v325 = v15 + 576;
      v326 = v306;
      v327 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140072BB0,
        0LL,
        0LL,
        0x4Du,
        (PEVENT_DATA_DESCRIPTOR)v170);
    }
    if ( v5[1]
      || v5[2]
      || v5[3]
      || v5[4]
      || v5[5]
      || v5[6]
      || v5[7]
      || v5[8]
      || v5[9]
      || v5[10]
      || v5[11]
      || v5[12]
      || *((_QWORD *)v6 + 1)
      || *((_QWORD *)v6 + 2)
      || *((_QWORD *)v6 + 3)
      || *((_QWORD *)v6 + 4)
      || *((_QWORD *)v6 + 9)
      || *((_QWORD *)v6 + 10)
      || *((_QWORD *)v6 + 15)
      || *((_QWORD *)v6 + 16)
      || *((_QWORD *)v6 + 17)
      || *((_QWORD *)v6 + 18)
      || *((_QWORD *)v6 + 19)
      || *((_QWORD *)v6 + 20)
      || *((_QWORD *)v6 + 21)
      || *((_QWORD *)v6 + 22)
      || *((_QWORD *)v6 + 27)
      || *((_QWORD *)v6 + 28)
      || *((_QWORD *)v6 + 29)
      || *((_QWORD *)v6 + 30)
      || *((_QWORD *)v6 + 35)
      || *((_QWORD *)v6 + 36)
      || *((_QWORD *)v6 + 37)
      || *((_QWORD *)v6 + 38)
      || *((_QWORD *)v6 + 39)
      || *((_QWORD *)v6 + 40)
      || *((_QWORD *)v6 + 41)
      || *((_QWORD *)v6 + 42)
      || *v6
      || v155
      || v156
      || v157
      || v158
      || v159
      || v160
      || v161
      || v162
      || v163
      || v164
      || v165
      || v166
      || v167
      || v168
      || v169
      || v6[100]
      || *((_QWORD *)v6 + 51)
      || *((_QWORD *)v6 + 52)
      || *((_QWORD *)v6 + 53)
      || *((_QWORD *)v6 + 57)
      || *((_QWORD *)v6 + 58)
      || *((_QWORD *)v6 + 54)
      || *((_QWORD *)v6 + 55)
      || *((_QWORD *)v6 + 56)
      || *((_QWORD *)v6 + 59)
      || *((_QWORD *)v6 + 60)
      || *((_QWORD *)v6 + 61) )
    {
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&UnicodeString, &v50);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v21 = *((_QWORD *)v6 + 54);
        v84 = v21;
        if ( v21 )
          v77 = (*((_QWORD *)v6 + 56) / v21) >> 10;
        else
          v77 = 0LL;
        if ( v21 )
          v76 = 1000 * (*((_QWORD *)v6 + 55) / v21) / NtfsPerformanceFrequency.QuadPart;
        else
          v76 = 0LL;
        v22 = *((_QWORD *)v6 + 51);
        v85 = v22;
        if ( v22 )
          v75 = (*((_QWORD *)v6 + 53) / v22) >> 10;
        else
          v75 = 0LL;
        if ( v22 )
          v74 = 1000 * (*((_QWORD *)v6 + 52) / v22) / NtfsPerformanceFrequency.QuadPart;
        else
          v74 = 0LL;
        v23 = (const wchar_t *)&word_140066E08;
        v24 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
          v24 = *(const wchar_t **)(a2 + 6736);
        v86 = v24;
        v59 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v25 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v25 - 1) > 0x13 )
          v25 = 0;
        v58 = v25;
        v26 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(a2 + 6720) )
          v26 = *(const wchar_t **)(a2 + 6720);
        v83 = v26;
        v27 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
          v27 = *(const wchar_t **)(a2 + 6704);
        v79 = v27;
        v28 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
          v28 = *(const wchar_t **)(a2 + 6688);
        v80 = v28;
        v29 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
          v29 = *(const wchar_t **)(a2 + 6672);
        v82 = v29;
        if ( *(_QWORD *)(a2 + 7864) )
          v23 = *(const wchar_t **)(a2 + 7864);
        v81 = v23;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v30 = *(_QWORD *)(a2 + 248)) != 0
          && (v31 = *(_QWORD *)(v30 + 16)) != 0 )
        {
          v55 = (*(_DWORD *)(v31 + 48) >> 8) & 1;
        }
        else
        {
          v55 = 0;
        }
        McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_METADATA_STATISTICS,
          0LL,
          a2 + 7824,
          a2 + 8528,
          (const wchar_t *)UnicodeString.Buffer,
          v55,
          v81,
          v82,
          v80,
          v79,
          v83,
          v58,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v59,
          v86,
          *(_QWORD *)(*(_QWORD *)&v124[0] + 8LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 16LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 24LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 32LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 40LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 48LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 56LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 64LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 72LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 80LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 88LL),
          *(_QWORD *)(*(_QWORD *)&v124[0] + 96LL),
          *((_QWORD *)v6 + 1),
          *((_QWORD *)v6 + 2),
          *((_QWORD *)v6 + 3),
          *((_QWORD *)v6 + 4),
          *((_QWORD *)v6 + 9),
          *((_QWORD *)v6 + 10),
          *((_QWORD *)v6 + 15),
          *((_QWORD *)v6 + 16),
          *((_QWORD *)v6 + 17),
          *((_QWORD *)v6 + 18),
          *((_QWORD *)v6 + 19),
          *((_QWORD *)v6 + 20),
          *((_QWORD *)v6 + 21),
          *((_QWORD *)v6 + 22),
          *((_QWORD *)v6 + 27),
          *((_QWORD *)v6 + 28),
          *((_QWORD *)v6 + 29),
          *((_QWORD *)v6 + 30),
          *((_QWORD *)v6 + 35),
          *((_QWORD *)v6 + 36),
          *((_QWORD *)v6 + 37),
          *((_QWORD *)v6 + 38),
          *((_QWORD *)v6 + 39),
          *((_QWORD *)v6 + 40),
          *((_QWORD *)v6 + 41),
          *((_QWORD *)v6 + 42),
          *v6,
          v155,
          v156,
          v157,
          v158,
          v159,
          v160,
          v161);
      }
      if ( v50 )
        RtlFreeUnicodeString(&UnicodeString);
    }
    FsLibIoFailureCleanupSummary(&v99);
    v32 = *(_QWORD *)(a2 + 9672);
    *(_OWORD *)v32 = v124[1];
    *(_OWORD *)(v32 + 16) = v124[2];
    *(_OWORD *)(v32 + 32) = v124[3];
    *(_OWORD *)(v32 + 48) = v124[4];
    *(_OWORD *)(v32 + 64) = v124[5];
    *(_OWORD *)(v32 + 80) = v124[6];
    *(_QWORD *)(v32 + 96) = *(_QWORD *)&v124[7];
    v33 = *(_OWORD **)(a2 + 9680);
    v34 = v154;
    v35 = 3LL;
    do
    {
      *v33 = *v34;
      v33[1] = v34[1];
      v33[2] = v34[2];
      v33[3] = v34[3];
      v33[4] = v34[4];
      v33[5] = v34[5];
      v33[6] = v34[6];
      v33 += 8;
      *(v33 - 1) = v34[7];
      v34 += 8;
      --v35;
    }
    while ( v35 );
    *v33 = *v34;
    v33[1] = v34[1];
    v33[2] = v34[2];
    v33[3] = v34[3];
    v33[4] = v34[4];
    v33[5] = v34[5];
    v33[6] = v34[6];
    *(_DWORD *)(a2 + 8964) = 0;
    *(_BYTE *)(a2 + 9696) = 0;
    v36 = v100;
    v37 = v60;
    v38 = v57;
    if ( v100 > *(_QWORD *)(a2 + 8576) || v78 || v68 )
    {
      v39 = v56;
      v40 = v54;
      v41 = v53;
    }
    else
    {
      v39 = v56;
      v40 = v54;
      v41 = v53;
      if ( !v60 )
      {
        result = 0LL;
        if ( !v57
          && !v56
          && !v54
          && !v53
          && v152 <= 0
          && v125 <= 0
          && (__int64)v148 <= 0
          && (__int64)v143 <= 0
          && (__int64)v147 <= 0
          && (__int64)v146 <= 0
          && (__int64)v145 <= 0
          && (__int64)v144 <= 0
          && v142 <= 0
          && v141 <= 0
          && v130 <= 0
          && v138 <= 0
          && v137 <= 0
          && v136 <= 0
          && v135 <= 0
          && v133 <= 0
          && v134 <= 0
          && v139 <= 0
          && v140 <= 0
          && v149 <= 0
          && v150 <= 0
          && v151 <= 0
          && v126 <= 0
          && v127 <= 0
          && v128 <= 0
          && v129 <= 0
          && v131 <= 0
          && v132 <= 0
          && v92 <= 0
          && v91 <= 0
          && v90 <= 0
          && v89 <= 0
          && !v49
          && v88 <= 0
          && v87 <= 0 )
        {
          return result;
        }
      }
    }
    if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v100 = 0x1000000LL;
      v154[4] = &v100;
      v154[5] = 8LL;
      v154[6] = a2 + 7824;
      v154[7] = 16LL;
      v59 = *(_DWORD *)(a2 + 8536);
      v154[8] = &v59;
      v154[9] = 4LL;
      v154[10] = a2 + 8512;
      v154[11] = 16LL;
      v154[12] = a2 + 8528;
      v154[13] = 8LL;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v45 = *(_QWORD *)(a2 + 248)) != 0
        && (v46 = *(_QWORD *)(v45 + 16)) != 0 )
      {
        v47 = BYTE1(*(_DWORD *)(v46 + 48)) & 1;
      }
      else
      {
        v47 = 0;
      }
      v52[0] = v47;
      v154[14] = v52;
      v154[15] = 1LL;
      v154[16] = a2 + 7808;
      v154[17] = 16LL;
      v154[18] = &v154[21];
      v154[19] = 2LL;
      v154[20] = *(_QWORD *)(a2 + 6672);
      v154[21] = *(unsigned __int16 *)(a2 + 6664);
      v154[22] = &v154[25];
      v154[23] = 2LL;
      v154[24] = *(_QWORD *)(a2 + 6688);
      v154[25] = *(unsigned __int16 *)(a2 + 6680);
      v154[26] = &v154[29];
      v154[27] = 2LL;
      v154[28] = *(_QWORD *)(a2 + 6704);
      v154[29] = *(unsigned __int16 *)(a2 + 6696);
      v154[30] = &v154[33];
      v154[31] = 2LL;
      v154[32] = *(_QWORD *)(a2 + 6720);
      v154[33] = *(unsigned __int16 *)(a2 + 6712);
      v48 = 0;
      if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
        v48 = *(_DWORD *)(a2 + 6660);
      v58 = v48;
      v154[34] = &v58;
      v154[35] = 4LL;
      LODWORD(v77) = *(_DWORD *)(a2 + 6792);
      v154[36] = &v77;
      v154[37] = 4LL;
      v51 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v154[38] = &v51;
      v154[39] = 1LL;
      *(_QWORD *)&v124[0] = v36;
      v154[40] = v124;
      v154[41] = 8LL;
      LODWORD(v76) = v43;
      v154[42] = &v76;
      v154[43] = 4LL;
      LODWORD(v75) = v44;
      v154[44] = &v75;
      v154[45] = 4LL;
      LODWORD(v74) = v37;
      v154[46] = &v74;
      v154[47] = 4LL;
      v70 = v38;
      v154[48] = &v70;
      v154[49] = 4LL;
      v69 = v39;
      v154[50] = &v69;
      v154[51] = 4LL;
      v71 = v40;
      v154[52] = &v71;
      v154[53] = 4LL;
      v73 = v41;
      v154[54] = &v73;
      v154[55] = 4LL;
      v84 = v152;
      v154[56] = &v84;
      v154[57] = 8LL;
      v85 = v125;
      v154[58] = &v85;
      v154[59] = 8LL;
      v86 = v148;
      v154[60] = &v86;
      v154[61] = 8LL;
      v83 = v143;
      v154[62] = &v83;
      v154[63] = 8LL;
      v79 = v147;
      v154[64] = &v79;
      v154[65] = 8LL;
      v80 = v146;
      v154[66] = &v80;
      v154[67] = 8LL;
      v82 = v145;
      v154[68] = &v82;
      v154[69] = 8LL;
      v81 = v144;
      v154[70] = &v81;
      v154[71] = 8LL;
      v123 = v142;
      v154[72] = &v123;
      v154[73] = 8LL;
      v122 = v141;
      v154[74] = &v122;
      v154[75] = 8LL;
      v121 = v130;
      v154[76] = &v121;
      v154[77] = 8LL;
      v120 = v138;
      v154[78] = &v120;
      v154[79] = 8LL;
      v119 = v137;
      v154[80] = &v119;
      v154[81] = 8LL;
      v118 = v136;
      v154[82] = &v118;
      v154[83] = 8LL;
      v117 = v135;
      v154[84] = &v117;
      v154[85] = 8LL;
      v116 = v133;
      v154[86] = &v116;
      v154[87] = 8LL;
      v115 = v134;
      v154[88] = &v115;
      v154[89] = 8LL;
      v114 = v139;
      v154[90] = &v114;
      v154[91] = 8LL;
      v104 = v140;
      v154[92] = &v104;
      v154[93] = 8LL;
      v113 = v149;
      v154[94] = &v113;
      v154[95] = 8LL;
      v112 = v150;
      v154[96] = &v112;
      v154[97] = 8LL;
      v111 = v151;
      v154[98] = &v111;
      v154[99] = 8LL;
      v110 = v126;
      v154[100] = &v110;
      v154[101] = 8LL;
      v109 = v127;
      v154[102] = &v109;
      v154[103] = 8LL;
      v108 = v128;
      v154[104] = &v108;
      v154[105] = 8LL;
      v107 = v129;
      v154[106] = &v107;
      v154[107] = 8LL;
      v72 = v42;
      v154[108] = &v72;
      v154[109] = 4LL;
      v106 = v131;
      v154[110] = &v106;
      v154[111] = 8LL;
      v105 = v132;
      v154[112] = &v105;
      v154[113] = 8LL;
      v154[114] = &v92;
      v154[115] = 8LL;
      v154[116] = &v91;
      v154[117] = 8LL;
      v154[118] = &v90;
      v154[119] = 8LL;
      v154[120] = &v89;
      v154[121] = 8LL;
      v154[122] = &v88;
      v154[123] = 8LL;
      v154[124] = &v87;
      v154[125] = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_1400730BA,
        0LL,
        0LL,
        0x3Fu,
        (PEVENT_DATA_DESCRIPTOR)v154);
    }
    while ( 1 )
    {
      result = *(_QWORD *)(a2 + 8576);
      if ( v36 <= result )
        break;
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8576), v36, result);
    }
  }
  return result;
}
