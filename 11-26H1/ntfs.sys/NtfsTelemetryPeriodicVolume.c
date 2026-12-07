/*
 * XREFs of NtfsTelemetryPeriodicVolume
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsLibIoFailureCleanupSummary
 *     FsLibIoFailureSummarizeTable
 *     McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     memset
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsTelemetryPeriodicVolume(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  int *v5; // r12
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG64 v12; // r15
  _DWORD *v13; // r9
  unsigned __int16 v14; // r10
  __int64 v15; // rax
  __int64 v16; // rax
  bool v17; // al
  int v18; // ecx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rdx
  int v23; // edx
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  _EVENT_DATA_DESCRIPTOR *v31; // rax
  _EVENT_DATA_DESCRIPTOR *v32; // rcx
  __int64 v33; // rdx
  signed __int64 v34; // rbx
  __int32 v35; // edi
  __int32 v36; // esi
  __int32 v37; // r14d
  __int32 v38; // r15d
  __int32 v39; // r12d
  int v40; // r9d
  int v41; // r10d
  int v42; // r11d
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // al
  int v46; // ecx
  signed __int64 v47; // rax
  __int32 v48; // [rsp+2C0h] [rbp-CD8h]
  char v49; // [rsp+2C4h] [rbp-CD4h] BYREF
  bool v50; // [rsp+2C5h] [rbp-CD3h] BYREF
  _BYTE v51[2]; // [rsp+2C6h] [rbp-CD2h] BYREF
  __int32 v52; // [rsp+2C8h] [rbp-CD0h]
  __int32 v53; // [rsp+2CCh] [rbp-CCCh]
  int v54; // [rsp+2D0h] [rbp-CC8h] BYREF
  __int32 v55; // [rsp+2D4h] [rbp-CC4h]
  __int32 v56; // [rsp+2D8h] [rbp-CC0h]
  int v57; // [rsp+2DCh] [rbp-CBCh] BYREF
  int v58; // [rsp+2E0h] [rbp-CB8h] BYREF
  __int32 v59; // [rsp+2E4h] [rbp-CB4h]
  __int16 v60; // [rsp+2E8h] [rbp-CB0h] BYREF
  unsigned __int16 v61; // [rsp+2ECh] [rbp-CACh] BYREF
  unsigned __int16 v62; // [rsp+2F0h] [rbp-CA8h] BYREF
  unsigned __int16 v63; // [rsp+2F4h] [rbp-CA4h] BYREF
  unsigned __int16 v64; // [rsp+2F8h] [rbp-CA0h] BYREF
  unsigned __int16 v65; // [rsp+2FCh] [rbp-C9Ch] BYREF
  unsigned __int16 v66; // [rsp+300h] [rbp-C98h] BYREF
  __int32 v67; // [rsp+304h] [rbp-C94h]
  __int32 v68; // [rsp+308h] [rbp-C90h] BYREF
  __int32 v69; // [rsp+30Ch] [rbp-C8Ch] BYREF
  __int32 v70; // [rsp+310h] [rbp-C88h] BYREF
  int v71; // [rsp+314h] [rbp-C84h] BYREF
  __int32 v72; // [rsp+318h] [rbp-C80h] BYREF
  unsigned __int64 v73; // [rsp+320h] [rbp-C78h] BYREF
  unsigned __int64 v74; // [rsp+328h] [rbp-C70h] BYREF
  unsigned __int64 v75; // [rsp+330h] [rbp-C68h] BYREF
  unsigned __int64 v76; // [rsp+338h] [rbp-C60h] BYREF
  __int32 v77; // [rsp+340h] [rbp-C58h]
  const wchar_t *v78; // [rsp+348h] [rbp-C50h] BYREF
  const wchar_t *v79; // [rsp+350h] [rbp-C48h] BYREF
  const wchar_t *v80; // [rsp+358h] [rbp-C40h] BYREF
  const wchar_t *v81; // [rsp+360h] [rbp-C38h] BYREF
  const wchar_t *v82; // [rsp+368h] [rbp-C30h] BYREF
  __int64 v83; // [rsp+370h] [rbp-C28h] BYREF
  __int64 v84; // [rsp+378h] [rbp-C20h] BYREF
  const wchar_t *v85; // [rsp+380h] [rbp-C18h] BYREF
  __int64 v86; // [rsp+388h] [rbp-C10h] BYREF
  __int64 v87; // [rsp+390h] [rbp-C08h] BYREF
  __int64 v88; // [rsp+398h] [rbp-C00h] BYREF
  __int64 v89; // [rsp+3A0h] [rbp-BF8h] BYREF
  __int64 v90; // [rsp+3A8h] [rbp-BF0h] BYREF
  __int64 v91; // [rsp+3B0h] [rbp-BE8h] BYREF
  int v92; // [rsp+3B8h] [rbp-BE0h] BYREF
  int v93; // [rsp+3BCh] [rbp-BDCh] BYREF
  int v94; // [rsp+3C0h] [rbp-BD8h] BYREF
  int v95; // [rsp+3C4h] [rbp-BD4h] BYREF
  int v96; // [rsp+3C8h] [rbp-BD0h] BYREF
  int v97; // [rsp+3CCh] [rbp-BCCh] BYREF
  __int64 v98; // [rsp+3D0h] [rbp-BC8h] BYREF
  __int64 v99; // [rsp+3D8h] [rbp-BC0h] BYREF
  __int128 v100; // [rsp+3E0h] [rbp-BB8h]
  __int128 v101; // [rsp+3F0h] [rbp-BA8h]
  __int128 v102; // [rsp+400h] [rbp-B98h]
  __int64 v103; // [rsp+410h] [rbp-B88h] BYREF
  __int64 v104; // [rsp+418h] [rbp-B80h] BYREF
  ULONG64 v105; // [rsp+420h] [rbp-B78h] BYREF
  __int64 v106; // [rsp+428h] [rbp-B70h] BYREF
  __int64 v107; // [rsp+430h] [rbp-B68h] BYREF
  __int64 v108; // [rsp+438h] [rbp-B60h] BYREF
  __int64 v109; // [rsp+440h] [rbp-B58h] BYREF
  __int64 v110; // [rsp+448h] [rbp-B50h] BYREF
  __int64 v111; // [rsp+450h] [rbp-B48h] BYREF
  __int64 v112; // [rsp+458h] [rbp-B40h] BYREF
  __int64 v113; // [rsp+460h] [rbp-B38h] BYREF
  __int64 v114; // [rsp+468h] [rbp-B30h] BYREF
  __int64 v115; // [rsp+470h] [rbp-B28h] BYREF
  __int64 v116; // [rsp+478h] [rbp-B20h] BYREF
  __int64 v117; // [rsp+480h] [rbp-B18h] BYREF
  __int64 v118; // [rsp+488h] [rbp-B10h] BYREF
  __int64 v119; // [rsp+490h] [rbp-B08h] BYREF
  __int64 v120; // [rsp+498h] [rbp-B00h] BYREF
  __int64 v121; // [rsp+4A0h] [rbp-AF8h] BYREF
  __int64 v122; // [rsp+4A8h] [rbp-AF0h] BYREF
  _OWORD v123[8]; // [rsp+4B0h] [rbp-AE8h] BYREF
  __int64 v124; // [rsp+530h] [rbp-A68h]
  __int64 v125; // [rsp+538h] [rbp-A60h]
  __int64 v126; // [rsp+540h] [rbp-A58h]
  __int64 v127; // [rsp+548h] [rbp-A50h]
  __int64 v128; // [rsp+550h] [rbp-A48h]
  __int64 v129; // [rsp+558h] [rbp-A40h]
  __int64 v130; // [rsp+560h] [rbp-A38h]
  __int64 v131; // [rsp+568h] [rbp-A30h]
  __int64 v132; // [rsp+570h] [rbp-A28h]
  __int64 v133; // [rsp+578h] [rbp-A20h]
  __int64 v134; // [rsp+580h] [rbp-A18h]
  __int64 v135; // [rsp+588h] [rbp-A10h]
  __int64 v136; // [rsp+590h] [rbp-A08h]
  __int64 v137; // [rsp+598h] [rbp-A00h]
  __int64 v138; // [rsp+5A0h] [rbp-9F8h]
  __int64 v139; // [rsp+5A8h] [rbp-9F0h]
  __int64 v140; // [rsp+5B0h] [rbp-9E8h]
  __int64 v141; // [rsp+5B8h] [rbp-9E0h]
  const wchar_t *v142; // [rsp+5C0h] [rbp-9D8h]
  const wchar_t *v143; // [rsp+5C8h] [rbp-9D0h]
  const wchar_t *v144; // [rsp+5D0h] [rbp-9C8h]
  const wchar_t *v145; // [rsp+5D8h] [rbp-9C0h]
  const wchar_t *v146; // [rsp+5E0h] [rbp-9B8h]
  const wchar_t *v147; // [rsp+5E8h] [rbp-9B0h]
  __int64 v148; // [rsp+5F0h] [rbp-9A8h]
  __int64 v149; // [rsp+5F8h] [rbp-9A0h]
  __int64 v150; // [rsp+600h] [rbp-998h]
  __int64 v151; // [rsp+608h] [rbp-990h]
  UNICODE_STRING UnicodeString; // [rsp+610h] [rbp-988h] BYREF
  _EVENT_DATA_DESCRIPTOR v153[31]; // [rsp+620h] [rbp-978h] BYREF
  const wchar_t **v154; // [rsp+810h] [rbp-788h]
  __int64 v155; // [rsp+818h] [rbp-780h]
  const wchar_t **v156; // [rsp+820h] [rbp-778h]
  __int64 v157; // [rsp+828h] [rbp-770h]
  const wchar_t **v158; // [rsp+830h] [rbp-768h]
  __int64 v159; // [rsp+838h] [rbp-760h]
  const wchar_t **v160; // [rsp+840h] [rbp-758h]
  __int64 v161; // [rsp+848h] [rbp-750h]
  const wchar_t **v162; // [rsp+850h] [rbp-748h]
  __int64 v163; // [rsp+858h] [rbp-740h]
  __int64 *v164; // [rsp+860h] [rbp-738h]
  __int64 v165; // [rsp+868h] [rbp-730h]
  __int64 *v166; // [rsp+870h] [rbp-728h]
  __int64 v167; // [rsp+878h] [rbp-720h]
  __int64 *v168; // [rsp+880h] [rbp-718h]
  __int64 v169; // [rsp+888h] [rbp-710h]
  __int64 *v170; // [rsp+890h] [rbp-708h]
  __int64 v171; // [rsp+898h] [rbp-700h]
  __int64 *v172; // [rsp+8A0h] [rbp-6F8h]
  __int64 v173; // [rsp+8A8h] [rbp-6F0h]
  __int64 *v174; // [rsp+8B0h] [rbp-6E8h]
  __int64 v175; // [rsp+8B8h] [rbp-6E0h]
  __int64 *v176; // [rsp+8C0h] [rbp-6D8h]
  __int64 v177; // [rsp+8C8h] [rbp-6D0h]
  __int64 *v178; // [rsp+8D0h] [rbp-6C8h]
  __int64 v179; // [rsp+8D8h] [rbp-6C0h]
  __int64 *v180; // [rsp+8E0h] [rbp-6B8h]
  __int64 v181; // [rsp+8E8h] [rbp-6B0h]
  __int64 *v182; // [rsp+8F0h] [rbp-6A8h]
  __int64 v183; // [rsp+8F8h] [rbp-6A0h]
  __int64 *v184; // [rsp+900h] [rbp-698h]
  __int64 v185; // [rsp+908h] [rbp-690h]
  __int64 *v186; // [rsp+910h] [rbp-688h]
  __int64 v187; // [rsp+918h] [rbp-680h]
  __int64 *v188; // [rsp+920h] [rbp-678h]
  __int64 v189; // [rsp+928h] [rbp-670h]
  __int64 *v190; // [rsp+930h] [rbp-668h]
  __int64 v191; // [rsp+938h] [rbp-660h]
  __int64 *v192; // [rsp+940h] [rbp-658h]
  __int64 v193; // [rsp+948h] [rbp-650h]
  __int64 *v194; // [rsp+950h] [rbp-648h]
  __int64 v195; // [rsp+958h] [rbp-640h]
  __int64 *v196; // [rsp+960h] [rbp-638h]
  __int64 v197; // [rsp+968h] [rbp-630h]
  __int64 *v198; // [rsp+970h] [rbp-628h]
  __int64 v199; // [rsp+978h] [rbp-620h]
  int *v200; // [rsp+980h] [rbp-618h]
  __int64 v201; // [rsp+988h] [rbp-610h]
  ULONG64 *v202; // [rsp+990h] [rbp-608h]
  __int64 v203; // [rsp+998h] [rbp-600h]
  __int64 *v204; // [rsp+9A0h] [rbp-5F8h]
  __int64 v205; // [rsp+9A8h] [rbp-5F0h]
  __int64 *v206; // [rsp+9B0h] [rbp-5E8h]
  __int64 v207; // [rsp+9B8h] [rbp-5E0h]
  __int64 *v208; // [rsp+9C0h] [rbp-5D8h]
  __int64 v209; // [rsp+9C8h] [rbp-5D0h]
  __int64 *v210; // [rsp+9D0h] [rbp-5C8h]
  __int64 v211; // [rsp+9D8h] [rbp-5C0h]
  __int64 *v212; // [rsp+9E0h] [rbp-5B8h]
  __int64 v213; // [rsp+9E8h] [rbp-5B0h]
  __int64 *v214; // [rsp+9F0h] [rbp-5A8h]
  __int64 v215; // [rsp+9F8h] [rbp-5A0h]
  __int64 *v216; // [rsp+A00h] [rbp-598h]
  __int64 v217; // [rsp+A08h] [rbp-590h]
  __int64 v218; // [rsp+A10h] [rbp-588h] BYREF
  __int64 v219; // [rsp+A18h] [rbp-580h]
  __int64 v220; // [rsp+A20h] [rbp-578h]
  __int64 v221; // [rsp+A28h] [rbp-570h]
  __int64 v222; // [rsp+A30h] [rbp-568h]
  __int64 v223; // [rsp+A38h] [rbp-560h]
  __int64 v224; // [rsp+A40h] [rbp-558h]
  __int64 v225; // [rsp+A48h] [rbp-550h]
  __int64 v226; // [rsp+A50h] [rbp-548h]
  __int64 v227; // [rsp+A58h] [rbp-540h]
  __int64 v228; // [rsp+A60h] [rbp-538h]
  __int64 v229; // [rsp+A68h] [rbp-530h]
  __int64 v230; // [rsp+A70h] [rbp-528h]
  __int64 v231; // [rsp+A78h] [rbp-520h]
  __int64 v232; // [rsp+A80h] [rbp-518h]
  _EVENT_DATA_DESCRIPTOR v233; // [rsp+A90h] [rbp-508h] BYREF
  __int64 *v234; // [rsp+AB0h] [rbp-4E8h]
  __int64 v235; // [rsp+AB8h] [rbp-4E0h]
  __int64 v236; // [rsp+AC0h] [rbp-4D8h]
  __int64 v237; // [rsp+AC8h] [rbp-4D0h]
  int *v238; // [rsp+AD0h] [rbp-4C8h]
  __int64 v239; // [rsp+AD8h] [rbp-4C0h]
  __int64 v240; // [rsp+AE0h] [rbp-4B8h]
  __int64 v241; // [rsp+AE8h] [rbp-4B0h]
  __int64 v242; // [rsp+AF0h] [rbp-4A8h]
  __int64 v243; // [rsp+AF8h] [rbp-4A0h]
  bool *v244; // [rsp+B00h] [rbp-498h]
  __int64 v245; // [rsp+B08h] [rbp-490h]
  __int64 v246; // [rsp+B10h] [rbp-488h]
  __int64 v247; // [rsp+B18h] [rbp-480h]
  _DWORD *v248; // [rsp+B20h] [rbp-478h]
  __int64 v249; // [rsp+B28h] [rbp-470h]
  __int64 v250; // [rsp+B30h] [rbp-468h]
  _DWORD v251[2]; // [rsp+B38h] [rbp-460h] BYREF
  _DWORD *v252; // [rsp+B40h] [rbp-458h]
  __int64 v253; // [rsp+B48h] [rbp-450h]
  __int64 v254; // [rsp+B50h] [rbp-448h]
  _DWORD v255[2]; // [rsp+B58h] [rbp-440h] BYREF
  _DWORD *v256; // [rsp+B60h] [rbp-438h]
  __int64 v257; // [rsp+B68h] [rbp-430h]
  __int64 v258; // [rsp+B70h] [rbp-428h]
  _DWORD v259[2]; // [rsp+B78h] [rbp-420h] BYREF
  _DWORD *v260; // [rsp+B80h] [rbp-418h]
  __int64 v261; // [rsp+B88h] [rbp-410h]
  __int64 v262; // [rsp+B90h] [rbp-408h]
  _DWORD v263[2]; // [rsp+B98h] [rbp-400h] BYREF
  int *v264; // [rsp+BA0h] [rbp-3F8h]
  __int64 v265; // [rsp+BA8h] [rbp-3F0h]
  int *v266; // [rsp+BB0h] [rbp-3E8h]
  __int64 v267; // [rsp+BB8h] [rbp-3E0h]
  _BYTE *v268; // [rsp+BC0h] [rbp-3D8h]
  __int64 v269; // [rsp+BC8h] [rbp-3D0h]
  __int64 v270; // [rsp+BD0h] [rbp-3C8h]
  __int64 v271; // [rsp+BD8h] [rbp-3C0h]
  int *v272; // [rsp+BE0h] [rbp-3B8h]
  __int64 v273; // [rsp+BE8h] [rbp-3B0h]
  int *v274; // [rsp+BF0h] [rbp-3A8h]
  __int64 v275; // [rsp+BF8h] [rbp-3A0h]
  ULONG64 *v276; // [rsp+C00h] [rbp-398h]
  __int64 v277; // [rsp+C08h] [rbp-390h]
  int *v278; // [rsp+C10h] [rbp-388h]
  __int64 v279; // [rsp+C18h] [rbp-380h]
  __int64 *v280; // [rsp+C20h] [rbp-378h]
  __int64 v281; // [rsp+C28h] [rbp-370h]
  __int64 *v282; // [rsp+C30h] [rbp-368h]
  __int64 v283; // [rsp+C38h] [rbp-360h]
  __int64 *v284; // [rsp+C40h] [rbp-358h]
  __int64 v285; // [rsp+C48h] [rbp-350h]
  __int64 *v286; // [rsp+C50h] [rbp-348h]
  __int64 v287; // [rsp+C58h] [rbp-340h]
  __int64 *v288; // [rsp+C60h] [rbp-338h]
  __int64 v289; // [rsp+C68h] [rbp-330h]
  __int64 *v290; // [rsp+C70h] [rbp-328h]
  __int64 v291; // [rsp+C78h] [rbp-320h]
  __int64 *v292; // [rsp+C80h] [rbp-318h]
  __int64 v293; // [rsp+C88h] [rbp-310h]
  __int64 *v294; // [rsp+C90h] [rbp-308h]
  __int64 v295; // [rsp+C98h] [rbp-300h]
  __int64 *v296; // [rsp+CA0h] [rbp-2F8h]
  __int64 v297; // [rsp+CA8h] [rbp-2F0h]
  __int64 *v298; // [rsp+CB0h] [rbp-2E8h]
  __int64 v299; // [rsp+CB8h] [rbp-2E0h]
  __int64 *v300; // [rsp+CC0h] [rbp-2D8h]
  __int64 v301; // [rsp+CC8h] [rbp-2D0h]
  int *v302; // [rsp+CD0h] [rbp-2C8h]
  __int64 v303; // [rsp+CD8h] [rbp-2C0h]
  __int32 *v304; // [rsp+CE0h] [rbp-2B8h]
  __int64 v305; // [rsp+CE8h] [rbp-2B0h]
  __int64 *v306; // [rsp+CF0h] [rbp-2A8h]
  __int64 v307; // [rsp+CF8h] [rbp-2A0h]
  __int32 *v308; // [rsp+D00h] [rbp-298h]
  __int64 v309; // [rsp+D08h] [rbp-290h]
  __int32 *v310; // [rsp+D10h] [rbp-288h]
  __int64 v311; // [rsp+D18h] [rbp-280h]
  __int32 *v312; // [rsp+D20h] [rbp-278h]
  __int64 v313; // [rsp+D28h] [rbp-270h]
  unsigned __int64 *v314; // [rsp+D30h] [rbp-268h]
  __int64 v315; // [rsp+D38h] [rbp-260h]
  __int64 *v316; // [rsp+D40h] [rbp-258h]
  __int64 v317; // [rsp+D48h] [rbp-250h]
  __int64 *v318; // [rsp+D50h] [rbp-248h]
  __int64 v319; // [rsp+D58h] [rbp-240h]
  __int64 *v320; // [rsp+D60h] [rbp-238h]
  __int64 v321; // [rsp+D68h] [rbp-230h]
  __int64 *v322; // [rsp+D70h] [rbp-228h]
  __int64 v323; // [rsp+D78h] [rbp-220h]
  __int64 *v324; // [rsp+D80h] [rbp-218h]
  __int64 v325; // [rsp+D88h] [rbp-210h]
  __int64 *v326; // [rsp+D90h] [rbp-208h]
  __int64 v327; // [rsp+D98h] [rbp-200h]
  const wchar_t **v328; // [rsp+DA0h] [rbp-1F8h]
  __int64 v329; // [rsp+DA8h] [rbp-1F0h]
  const wchar_t **v330; // [rsp+DB0h] [rbp-1E8h]
  __int64 v331; // [rsp+DB8h] [rbp-1E0h]
  const wchar_t **v332; // [rsp+DC0h] [rbp-1D8h]
  __int64 v333; // [rsp+DC8h] [rbp-1D0h]
  const wchar_t **v334; // [rsp+DD0h] [rbp-1C8h]
  __int64 v335; // [rsp+DD8h] [rbp-1C0h]
  const wchar_t **v336; // [rsp+DE0h] [rbp-1B8h]
  __int64 v337; // [rsp+DE8h] [rbp-1B0h]
  const wchar_t **v338; // [rsp+DF0h] [rbp-1A8h]
  __int64 v339; // [rsp+DF8h] [rbp-1A0h]
  __int64 *v340; // [rsp+E00h] [rbp-198h]
  __int64 v341; // [rsp+E08h] [rbp-190h]
  unsigned __int64 *v342; // [rsp+E10h] [rbp-188h]
  __int64 v343; // [rsp+E18h] [rbp-180h]
  __int16 *v344; // [rsp+E20h] [rbp-178h]
  __int64 v345; // [rsp+E28h] [rbp-170h]
  __int64 *v346; // [rsp+E30h] [rbp-168h]
  __int64 v347; // [rsp+E38h] [rbp-160h]
  unsigned __int64 *v348; // [rsp+E40h] [rbp-158h]
  __int64 v349; // [rsp+E48h] [rbp-150h]
  unsigned __int64 *v350; // [rsp+E50h] [rbp-148h]
  __int64 v351; // [rsp+E58h] [rbp-140h]
  int *v352; // [rsp+E60h] [rbp-138h]
  __int64 v353; // [rsp+E68h] [rbp-130h]
  int *v354; // [rsp+E70h] [rbp-128h]
  __int64 v355; // [rsp+E78h] [rbp-120h]
  __int16 *v356; // [rsp+E80h] [rbp-118h]
  __int64 v357; // [rsp+E88h] [rbp-110h]
  _DWORD *v358; // [rsp+E90h] [rbp-108h]
  int v359; // [rsp+E98h] [rbp-100h]
  int v360; // [rsp+E9Ch] [rbp-FCh]
  __int16 *v361; // [rsp+EA0h] [rbp-F8h]
  __int64 v362; // [rsp+EA8h] [rbp-F0h]
  _DWORD *v363; // [rsp+EB0h] [rbp-E8h]
  int v364; // [rsp+EB8h] [rbp-E0h]
  int v365; // [rsp+EBCh] [rbp-DCh]
  __int16 *v366; // [rsp+EC0h] [rbp-D8h]
  __int64 v367; // [rsp+EC8h] [rbp-D0h]
  _DWORD *v368; // [rsp+ED0h] [rbp-C8h]
  int v369; // [rsp+ED8h] [rbp-C0h]
  int v370; // [rsp+EDCh] [rbp-BCh]
  __int16 *v371; // [rsp+EE0h] [rbp-B8h]
  __int64 v372; // [rsp+EE8h] [rbp-B0h]
  _DWORD *v373; // [rsp+EF0h] [rbp-A8h]
  int v374; // [rsp+EF8h] [rbp-A0h]
  int v375; // [rsp+EFCh] [rbp-9Ch]
  __int16 *v376; // [rsp+F00h] [rbp-98h]
  __int64 v377; // [rsp+F08h] [rbp-90h]
  _DWORD *v378; // [rsp+F10h] [rbp-88h]
  int v379; // [rsp+F18h] [rbp-80h]
  int v380; // [rsp+F1Ch] [rbp-7Ch]
  __int16 *v381; // [rsp+F20h] [rbp-78h]
  __int64 v382; // [rsp+F28h] [rbp-70h]
  _DWORD *v383; // [rsp+F30h] [rbp-68h]
  int v384; // [rsp+F38h] [rbp-60h]
  int v385; // [rsp+F3Ch] [rbp-5Ch]
  int *v386; // [rsp+F40h] [rbp-58h]
  __int64 v387; // [rsp+F48h] [rbp-50h]
  _DWORD *v388; // [rsp+F50h] [rbp-48h]
  int v389; // [rsp+F58h] [rbp-40h]
  int v390; // [rsp+F5Ch] [rbp-3Ch]

  UnicodeString = 0LL;
  v49 = 0;
  v98 = 0LL;
  memset(&v123[1], 0, 0x68uLL);
  memset(v153, 0, sizeof(v153));
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v4 = *(_QWORD **)(a2 + 9672);
  *(_QWORD *)&v123[0] = v4;
  v5 = *(int **)(a2 + 9680);
  v6 = *(_QWORD *)(a2 + 9688);
  if ( NtfsNumberProcessors )
  {
    v7 = *(_QWORD *)(a2 + 808) + 16LL;
    v8 = (unsigned int)NtfsNumberProcessors;
    do
    {
      *((_QWORD *)&v123[1] + 1) += *(_QWORD *)(v7 - 8);
      *(_QWORD *)&v123[2] += *(_QWORD *)v7;
      *((_QWORD *)&v123[2] + 1) += *(_QWORD *)(v7 + 8);
      *(_QWORD *)&v123[3] += *(_QWORD *)(v7 + 16);
      *((_QWORD *)&v123[3] + 1) += *(_QWORD *)(v7 + 24);
      *(_QWORD *)&v123[4] += *(_QWORD *)(v7 + 32);
      *((_QWORD *)&v123[4] + 1) += *(_QWORD *)(v7 + 40);
      *(_QWORD *)&v123[5] += *(_QWORD *)(v7 + 48);
      *((_QWORD *)&v123[5] + 1) += *(_QWORD *)(v7 + 56);
      *(_QWORD *)&v123[6] += *(_QWORD *)(v7 + 64);
      *((_QWORD *)&v123[6] + 1) += *(_QWORD *)(v7 + 72);
      *(_QWORD *)&v123[7] += *(_QWORD *)(v7 + 80);
      LODWORD(v153[0].Ptr) += *(_DWORD *)(v7 + 88);
      *(_QWORD *)&v153[0].Size += *(_QWORD *)(v7 + 96);
      v153[1].Ptr += *(_QWORD *)(v7 + 104);
      *(_QWORD *)&v153[1].Size += *(_QWORD *)(v7 + 112);
      v153[2].Ptr += *(_QWORD *)(v7 + 120);
      *(_QWORD *)&v153[4].Size += *(_QWORD *)(v7 + 160);
      v153[5].Ptr += *(_QWORD *)(v7 + 168);
      *(_QWORD *)&v153[7].Size += *(_QWORD *)(v7 + 208);
      v153[8].Ptr += *(_QWORD *)(v7 + 216);
      *(_QWORD *)&v153[8].Size += *(_QWORD *)(v7 + 224);
      v153[9].Ptr += *(_QWORD *)(v7 + 232);
      *(_QWORD *)&v153[9].Size += *(_QWORD *)(v7 + 240);
      v153[10].Ptr += *(_QWORD *)(v7 + 248);
      *(_QWORD *)&v153[10].Size += *(_QWORD *)(v7 + 256);
      v153[11].Ptr += *(_QWORD *)(v7 + 264);
      *(_QWORD *)&v153[13].Size += *(_QWORD *)(v7 + 304);
      v153[14].Ptr += *(_QWORD *)(v7 + 312);
      *(_QWORD *)&v153[14].Size += *(_QWORD *)(v7 + 320);
      v153[15].Ptr += *(_QWORD *)(v7 + 328);
      *(_QWORD *)&v153[17].Size += *(_QWORD *)(v7 + 368);
      v153[18].Ptr += *(_QWORD *)(v7 + 376);
      *(_QWORD *)&v153[18].Size += *(_QWORD *)(v7 + 384);
      v153[19].Ptr += *(_QWORD *)(v7 + 392);
      *(_QWORD *)&v153[19].Size += *(_QWORD *)(v7 + 400);
      v153[20].Ptr += *(_QWORD *)(v7 + 408);
      *(_QWORD *)&v153[20].Size += *(_QWORD *)(v7 + 416);
      v153[21].Ptr += *(_QWORD *)(v7 + 424);
      v153[21].Size += *(_DWORD *)(v7 + 432);
      v153[23].Ptr += *(_QWORD *)(v7 + 456);
      LODWORD(v153[22].Ptr) += *(_DWORD *)(v7 + 440);
      HIDWORD(v153[22].Ptr) += *(_DWORD *)(v7 + 444);
      v153[22].Size += *(_DWORD *)(v7 + 448);
      LODWORD(v153[25].Ptr) += *(_DWORD *)(v7 + 488);
      *(_QWORD *)&v153[25].Size += *(_QWORD *)(v7 + 496);
      v153[26].Ptr += *(_QWORD *)(v7 + 504);
      *(_QWORD *)&v153[26].Size += *(_QWORD *)(v7 + 512);
      v153[27].Ptr += *(_QWORD *)(v7 + 520);
      *(_QWORD *)&v153[27].Size += *(_QWORD *)(v7 + 528);
      v153[28].Ptr += *(_QWORD *)(v7 + 536);
      *(_QWORD *)&v153[28].Size += *(_QWORD *)(v7 + 544);
      v153[29].Ptr += *(_QWORD *)(v7 + 552);
      *(_QWORD *)&v153[29].Size += *(_QWORD *)(v7 + 560);
      v153[30].Ptr += *(_QWORD *)(v7 + 568);
      *(_QWORD *)&v153[30].Size += *(_QWORD *)(v7 + 576);
      *(_QWORD *)&v100 = *(_QWORD *)(v7 + 584) + v100;
      DWORD2(v100) += *(_DWORD *)(v7 + 592);
      HIDWORD(v100) += *(_DWORD *)(v7 + 596);
      *(_QWORD *)&v101 = *(_QWORD *)(v7 + 600) + v101;
      *((_QWORD *)&v101 + 1) += *(_QWORD *)(v7 + 608);
      *(_QWORD *)&v102 = *(_QWORD *)(v7 + 616) + v102;
      *((_QWORD *)&v102 + 1) += *(_QWORD *)(v7 + 624);
      v7 += 704LL;
      --v8;
    }
    while ( v8 );
  }
  v9 = &v218;
  v10 = 0LL;
  v11 = 15LL;
  do
  {
    *v9 = _InterlockedExchange64((volatile __int64 *)(v10 + a2 + 9352), 0LL);
    v10 += 8LL;
    ++v9;
    --v11;
  }
  while ( v11 );
  v12 = (unsigned int)dword_1400995B0 * (SharedUserData.TickCountQuad - qword_140099420);
  v4[1] = *((_QWORD *)&v123[1] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 8LL);
  v4[2] = *(_QWORD *)&v123[2] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 16LL);
  v4[3] = *((_QWORD *)&v123[2] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 24LL);
  v4[4] = *(_QWORD *)&v123[3] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 32LL);
  v4[5] = *((_QWORD *)&v123[3] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 40LL);
  v4[6] = *(_QWORD *)&v123[4] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 48LL);
  v4[7] = *((_QWORD *)&v123[4] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 56LL);
  v4[8] = *(_QWORD *)&v123[5] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 64LL);
  v4[9] = *((_QWORD *)&v123[5] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 72LL);
  v4[10] = *(_QWORD *)&v123[6] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 80LL);
  v4[11] = *((_QWORD *)&v123[6] + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 88LL);
  v4[12] = *(_QWORD *)&v123[7] - *(_QWORD *)(*(_QWORD *)(a2 + 9672) + 96LL);
  *v5 = LODWORD(v153[0].Ptr) - **(_DWORD **)(a2 + 9680);
  *((_QWORD *)v5 + 1) = *(_QWORD *)&v153[0].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 8LL);
  *((_QWORD *)v5 + 2) = v153[1].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 16LL);
  *((_QWORD *)v5 + 3) = *(_QWORD *)&v153[1].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 24LL);
  *((_QWORD *)v5 + 4) = v153[2].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 32LL);
  *((_QWORD *)v5 + 9) = *(_QWORD *)&v153[4].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 72LL);
  *((_QWORD *)v5 + 10) = v153[5].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 80LL);
  *((_QWORD *)v5 + 15) = *(_QWORD *)&v153[7].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 120LL);
  *((_QWORD *)v5 + 16) = v153[8].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 128LL);
  *((_QWORD *)v5 + 17) = *(_QWORD *)&v153[8].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 136LL);
  *((_QWORD *)v5 + 18) = v153[9].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 144LL);
  *((_QWORD *)v5 + 19) = *(_QWORD *)&v153[9].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 152LL);
  *((_QWORD *)v5 + 20) = v153[10].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 160LL);
  *((_QWORD *)v5 + 21) = *(_QWORD *)&v153[10].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 168LL);
  *((_QWORD *)v5 + 22) = v153[11].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 176LL);
  *((_QWORD *)v5 + 27) = *(_QWORD *)&v153[13].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 216LL);
  *((_QWORD *)v5 + 28) = v153[14].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 224LL);
  *((_QWORD *)v5 + 29) = *(_QWORD *)&v153[14].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 232LL);
  *((_QWORD *)v5 + 30) = v153[15].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 240LL);
  *((_QWORD *)v5 + 35) = *(_QWORD *)&v153[17].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 280LL);
  *((_QWORD *)v5 + 36) = v153[18].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 288LL);
  *((_QWORD *)v5 + 37) = *(_QWORD *)&v153[18].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 296LL);
  *((_QWORD *)v5 + 38) = v153[19].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 304LL);
  *((_QWORD *)v5 + 39) = *(_QWORD *)&v153[19].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 312LL);
  *((_QWORD *)v5 + 40) = v153[20].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 320LL);
  *((_QWORD *)v5 + 41) = *(_QWORD *)&v153[20].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 328LL);
  *((_QWORD *)v5 + 42) = v153[21].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 336LL);
  v5[86] = v153[21].Size - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 344LL);
  *((_QWORD *)v5 + 46) = v153[23].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 368LL);
  v5[88] = LODWORD(v153[22].Ptr) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 352LL);
  v5[89] = HIDWORD(v153[22].Ptr) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 356LL);
  v5[90] = v153[22].Size - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 360LL);
  v5[100] = LODWORD(v153[25].Ptr) - *(_DWORD *)(*(_QWORD *)(a2 + 9680) + 400LL);
  *((_QWORD *)v5 + 51) = *(_QWORD *)&v153[25].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 408LL);
  *((_QWORD *)v5 + 52) = v153[26].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 416LL);
  *((_QWORD *)v5 + 53) = *(_QWORD *)&v153[26].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 424LL);
  *((_QWORD *)v5 + 54) = v153[27].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 432LL);
  *((_QWORD *)v5 + 55) = *(_QWORD *)&v153[27].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 440LL);
  *((_QWORD *)v5 + 56) = v153[28].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 448LL);
  *((_QWORD *)v5 + 57) = *(_QWORD *)&v153[28].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 456LL);
  *((_QWORD *)v5 + 58) = v153[29].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 464LL);
  *((_QWORD *)v5 + 59) = *(_QWORD *)&v153[29].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 472LL);
  *((_QWORD *)v5 + 60) = v153[30].Ptr - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 480LL);
  *((_QWORD *)v5 + 61) = *(_QWORD *)&v153[30].Size - *(_QWORD *)(*(_QWORD *)(a2 + 9680) + 488LL);
  *(_QWORD *)v6 = v100 - **(_QWORD **)(a2 + 9688);
  *(_DWORD *)(v6 + 8) = DWORD2(v100) - *(_DWORD *)(*(_QWORD *)(a2 + 9688) + 8LL);
  *(_DWORD *)(v6 + 12) = HIDWORD(v100) - *(_DWORD *)(*(_QWORD *)(a2 + 9688) + 12LL);
  *(_QWORD *)(v6 + 16) = v101 - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 16LL);
  *(_QWORD *)(v6 + 24) = *((_QWORD *)&v101 + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 24LL);
  *(_QWORD *)(v6 + 32) = v102 - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 32LL);
  *(_QWORD *)(v6 + 40) = *((_QWORD *)&v102 + 1) - *(_QWORD *)(*(_QWORD *)(a2 + 9688) + 40LL);
  v48 = _InterlockedExchange(&dword_14009942C, 0);
  v99 = _InterlockedExchange64((volatile __int64 *)(a2 + 8568), 0LL);
  v77 = _InterlockedExchange((volatile __int32 *)(a2 + 8540), 0);
  v67 = _InterlockedExchange((volatile __int32 *)(a2 + 8544), 0);
  v59 = _InterlockedExchange((volatile __int32 *)(a2 + 8548), 0);
  v56 = _InterlockedExchange((volatile __int32 *)(a2 + 8552), 0);
  v55 = _InterlockedExchange((volatile __int32 *)(a2 + 8556), 0);
  v53 = _InterlockedExchange((volatile __int32 *)(a2 + 8560), 0);
  v52 = _InterlockedExchange((volatile __int32 *)(a2 + 8564), 0);
  v151 = _InterlockedExchange64((volatile __int64 *)(a2 + 8584), 0LL);
  v124 = _InterlockedExchange64((volatile __int64 *)(a2 + 8592), 0LL);
  v147 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8600), 0LL);
  v142 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8608), 0LL);
  v146 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8616), 0LL);
  v145 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8624), 0LL);
  v144 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8632), 0LL);
  v143 = (const wchar_t *)_InterlockedExchange64((volatile __int64 *)(a2 + 8640), 0LL);
  v141 = _InterlockedExchange64((volatile __int64 *)(a2 + 8648), 0LL);
  v140 = _InterlockedExchange64((volatile __int64 *)(a2 + 8656), 0LL);
  v129 = _InterlockedExchange64((volatile __int64 *)(a2 + 8664), 0LL);
  v137 = _InterlockedExchange64((volatile __int64 *)(a2 + 8672), 0LL);
  v136 = _InterlockedExchange64((volatile __int64 *)(a2 + 8680), 0LL);
  v135 = _InterlockedExchange64((volatile __int64 *)(a2 + 8688), 0LL);
  v134 = _InterlockedExchange64((volatile __int64 *)(a2 + 8696), 0LL);
  v132 = _InterlockedExchange64((volatile __int64 *)(a2 + 8704), 0LL);
  v133 = _InterlockedExchange64((volatile __int64 *)(a2 + 8712), 0LL);
  v138 = _InterlockedExchange64((volatile __int64 *)(a2 + 8720), 0LL);
  v139 = _InterlockedExchange64((volatile __int64 *)(a2 + 8728), 0LL);
  v148 = _InterlockedExchange64((volatile __int64 *)(a2 + 8736), 0LL);
  v149 = _InterlockedExchange64((volatile __int64 *)(a2 + 8744), 0LL);
  v150 = _InterlockedExchange64((volatile __int64 *)(a2 + 8752), 0LL);
  v125 = _InterlockedExchange64((volatile __int64 *)(a2 + 8760), 0LL);
  v126 = _InterlockedExchange64((volatile __int64 *)(a2 + 8768), 0LL);
  v127 = _InterlockedExchange64((volatile __int64 *)(a2 + 8776), 0LL);
  v128 = _InterlockedExchange64((volatile __int64 *)(a2 + 8784), 0LL);
  v130 = _InterlockedExchange64((volatile __int64 *)(a2 + 8792), 0LL);
  v131 = _InterlockedExchange64((volatile __int64 *)(a2 + 8800), 0LL);
  v91 = _InterlockedExchange64((volatile __int64 *)(a2 + 8808), 0LL);
  v90 = _InterlockedExchange64((volatile __int64 *)(a2 + 8816), 0LL);
  v89 = _InterlockedExchange64((volatile __int64 *)(a2 + 8824), 0LL);
  v88 = _InterlockedExchange64((volatile __int64 *)(a2 + 8832), 0LL);
  v87 = _InterlockedExchange64((volatile __int64 *)(a2 + 8944), 0LL);
  v86 = _InterlockedExchange64((volatile __int64 *)(a2 + 8952), 0LL);
  v54 = _InterlockedExchange((volatile __int32 *)(a2 + 10608), 0);
  FsLibIoFailureSummarizeTable(a2 + 9472, &v98, PoolType);
  if ( v98 )
  {
    if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v104 = 0x1000000LL;
      v234 = &v104;
      v235 = 8LL;
      v236 = a2 + 7824;
      v237 = 16LL;
      v92 = *(_DWORD *)(a2 + 8536);
      v238 = &v92;
      v239 = 4LL;
      v240 = a2 + 8512;
      v241 = 16LL;
      v242 = a2 + 8528;
      v243 = 8LL;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v15 = *(_QWORD *)(a2 + 248)) != 0
        && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
      {
        v17 = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
      }
      else
      {
        v17 = 0;
      }
      v50 = v17;
      v244 = &v50;
      v245 = 1LL;
      v246 = a2 + 7808;
      v247 = 16LL;
      v248 = v251;
      v249 = 2LL;
      v250 = *(_QWORD *)(a2 + 6672);
      v251[0] = *(unsigned __int16 *)(a2 + 6664);
      v251[1] = 0;
      v252 = v255;
      v253 = 2LL;
      v254 = *(_QWORD *)(a2 + 6688);
      v255[0] = *(unsigned __int16 *)(a2 + 6680);
      v255[1] = 0;
      v256 = v259;
      v257 = 2LL;
      v258 = *(_QWORD *)(a2 + 6704);
      v259[0] = *(unsigned __int16 *)(a2 + 6696);
      v259[1] = 0;
      v260 = v263;
      v261 = 2LL;
      v262 = *(_QWORD *)(a2 + 6720);
      v263[0] = *(unsigned __int16 *)(a2 + 6712);
      v263[1] = 0;
      v18 = 0;
      if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
      {
        v18 = *(_DWORD *)(a2 + 6660);
      }
      v93 = v18;
      v264 = &v93;
      v265 = 4LL;
      v94 = *(_DWORD *)(a2 + 6792);
      v266 = &v94;
      v267 = 4LL;
      v51[0] = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v268 = v51;
      v269 = 1LL;
      v270 = a2 + 7840;
      v271 = 16LL;
      v95 = dword_140099404;
      v272 = &v95;
      v273 = 4LL;
      v96 = TelemetryGlobalData;
      v274 = &v96;
      v275 = 4LL;
      v105 = v12;
      v276 = &v105;
      v277 = 8LL;
      v97 = *(_DWORD *)(a2 + 8964);
      v278 = &v97;
      v279 = 4LL;
      v106 = v4[1];
      v280 = &v106;
      v281 = 8LL;
      v107 = v4[3];
      v282 = &v107;
      v283 = 8LL;
      v108 = v4[4];
      v284 = &v108;
      v285 = 8LL;
      v109 = v4[5];
      v286 = &v109;
      v287 = 8LL;
      v110 = v4[6];
      v288 = &v110;
      v289 = 8LL;
      v111 = v4[7];
      v290 = &v111;
      v291 = 8LL;
      v112 = v4[8];
      v292 = &v112;
      v293 = 8LL;
      v103 = v4[9];
      v294 = &v103;
      v295 = 8LL;
      v113 = v4[10];
      v296 = &v113;
      v297 = 8LL;
      v114 = v4[11];
      v298 = &v114;
      v299 = 8LL;
      v115 = v4[12];
      v300 = &v115;
      v301 = 8LL;
      v71 = *v5;
      v302 = &v71;
      v303 = 4LL;
      v72 = v5[86];
      v304 = &v72;
      v305 = 4LL;
      v116 = *((_QWORD *)v5 + 46);
      v306 = &v116;
      v307 = 8LL;
      v70 = v5[88];
      v308 = &v70;
      v309 = 4LL;
      v68 = v5[89];
      v310 = &v68;
      v311 = 4LL;
      v69 = v5[90];
      v312 = &v69;
      v313 = 4LL;
      LODWORD(v73) = v5[100];
      v314 = &v73;
      v315 = 4LL;
      v117 = *((_QWORD *)v5 + 51);
      v316 = &v117;
      v317 = 8LL;
      v118 = *((_QWORD *)v5 + 52);
      v318 = &v118;
      v319 = 8LL;
      v119 = *((_QWORD *)v5 + 53);
      v320 = &v119;
      v321 = 8LL;
      v120 = *((_QWORD *)v5 + 54);
      v322 = &v120;
      v323 = 8LL;
      v121 = *((_QWORD *)v5 + 55);
      v324 = &v121;
      v325 = 8LL;
      v122 = *((_QWORD *)v5 + 56);
      v326 = &v122;
      v327 = 8LL;
      v80 = *(const wchar_t **)v6;
      v328 = &v80;
      v329 = 8LL;
      v81 = (const wchar_t *)*(unsigned int *)(v6 + 8);
      v330 = &v81;
      v331 = 8LL;
      v79 = (const wchar_t *)*(unsigned int *)(v6 + 12);
      v332 = &v79;
      v333 = 8LL;
      v78 = *(const wchar_t **)(v6 + 16);
      v334 = &v78;
      v335 = 8LL;
      v82 = *(const wchar_t **)(v6 + 24);
      v336 = &v82;
      v337 = 8LL;
      v85 = *(const wchar_t **)(v6 + 32);
      v338 = &v85;
      v339 = 8LL;
      v84 = *(_QWORD *)(v6 + 40);
      v340 = &v84;
      v341 = 8LL;
      LODWORD(v74) = v54;
      v342 = &v74;
      v343 = 4LL;
      v60 = 15;
      v344 = &v60;
      v345 = 2LL;
      v346 = &v218;
      v347 = 120LL;
      LODWORD(v75) = v13[642];
      v348 = &v75;
      v349 = 4LL;
      LODWORD(v76) = v13[644];
      v350 = &v76;
      v351 = 4LL;
      v57 = v13[643];
      v352 = &v57;
      v353 = 4LL;
      v58 = v13[645];
      v354 = &v58;
      v355 = 4LL;
      v61 = v14;
      v356 = (__int16 *)&v61;
      v357 = 2LL;
      v358 = v13;
      v359 = 8 * v14;
      v360 = 0;
      v66 = v14;
      v361 = (__int16 *)&v66;
      v362 = 2LL;
      v363 = v13 + 128;
      v364 = v359;
      v365 = 0;
      v62 = v14;
      v366 = (__int16 *)&v62;
      v367 = 2LL;
      v368 = v13 + 256;
      v369 = 4 * v14;
      v370 = 0;
      v63 = v14;
      v371 = (__int16 *)&v63;
      v372 = 2LL;
      v373 = v13 + 384;
      v374 = v369;
      v375 = 0;
      v64 = v14;
      v376 = (__int16 *)&v64;
      v377 = 2LL;
      v378 = v13 + 448;
      v379 = v369;
      v380 = 0;
      v65 = v14;
      v381 = (__int16 *)&v65;
      v382 = 2LL;
      v383 = v13 + 512;
      v384 = v369;
      v385 = 0;
      LOWORD(v54) = v14;
      v386 = &v54;
      v387 = 2LL;
      v388 = v13 + 576;
      v389 = v369;
      v390 = 0;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_140072BB0, 0LL, 0LL, 0x4Du, &v233);
    }
    if ( v4[1]
      || v4[2]
      || v4[3]
      || v4[4]
      || v4[5]
      || v4[6]
      || v4[7]
      || v4[8]
      || v4[9]
      || v4[10]
      || v4[11]
      || v4[12]
      || *((_QWORD *)v5 + 1)
      || *((_QWORD *)v5 + 2)
      || *((_QWORD *)v5 + 3)
      || *((_QWORD *)v5 + 4)
      || *((_QWORD *)v5 + 9)
      || *((_QWORD *)v5 + 10)
      || *((_QWORD *)v5 + 15)
      || *((_QWORD *)v5 + 16)
      || *((_QWORD *)v5 + 17)
      || *((_QWORD *)v5 + 18)
      || *((_QWORD *)v5 + 19)
      || *((_QWORD *)v5 + 20)
      || *((_QWORD *)v5 + 21)
      || *((_QWORD *)v5 + 22)
      || *((_QWORD *)v5 + 27)
      || *((_QWORD *)v5 + 28)
      || *((_QWORD *)v5 + 29)
      || *((_QWORD *)v5 + 30)
      || *((_QWORD *)v5 + 35)
      || *((_QWORD *)v5 + 36)
      || *((_QWORD *)v5 + 37)
      || *((_QWORD *)v5 + 38)
      || *((_QWORD *)v5 + 39)
      || *((_QWORD *)v5 + 40)
      || *((_QWORD *)v5 + 41)
      || *((_QWORD *)v5 + 42)
      || *v5
      || v218
      || v219
      || v220
      || v221
      || v222
      || v223
      || v224
      || v225
      || v226
      || v227
      || v228
      || v229
      || v230
      || v231
      || v232
      || v5[100]
      || *((_QWORD *)v5 + 51)
      || *((_QWORD *)v5 + 52)
      || *((_QWORD *)v5 + 53)
      || *((_QWORD *)v5 + 57)
      || *((_QWORD *)v5 + 58)
      || *((_QWORD *)v5 + 54)
      || *((_QWORD *)v5 + 55)
      || *((_QWORD *)v5 + 56)
      || *((_QWORD *)v5 + 59)
      || *((_QWORD *)v5 + 60)
      || *((_QWORD *)v5 + 61) )
    {
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&UnicodeString, &v49);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v19 = *((_QWORD *)v5 + 54);
        v83 = v19;
        if ( v19 )
        {
          v76 = (*((_QWORD *)v5 + 56) / v19) >> 10;
        }
        else
        {
          v76 = 0LL;
        }
        if ( v19 )
        {
          v75 = 1000 * (*((_QWORD *)v5 + 55) / v19) / NtfsPerformanceFrequency.QuadPart;
        }
        else
        {
          v75 = 0LL;
        }
        v20 = *((_QWORD *)v5 + 51);
        v84 = v20;
        if ( v20 )
        {
          v74 = (*((_QWORD *)v5 + 53) / v20) >> 10;
        }
        else
        {
          v74 = 0LL;
        }
        if ( v20 )
        {
          v73 = 1000 * (*((_QWORD *)v5 + 52) / v20) / NtfsPerformanceFrequency.QuadPart;
        }
        else
        {
          v73 = 0LL;
        }
        v21 = &word_140066E08;
        v22 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
        {
          v22 = *(const wchar_t **)(a2 + 6736);
        }
        v85 = v22;
        v58 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v23 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v23 - 1) > 0x13 )
        {
          v23 = 0;
        }
        v57 = v23;
        v24 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6720) )
        {
          v24 = *(const wchar_t **)(a2 + 6720);
        }
        v82 = v24;
        v25 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
        {
          v25 = *(const wchar_t **)(a2 + 6704);
        }
        v78 = v25;
        v26 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
        {
          v26 = *(const wchar_t **)(a2 + 6688);
        }
        v79 = v26;
        v27 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
        {
          v27 = *(const wchar_t **)(a2 + 6672);
        }
        v81 = v27;
        if ( *(_QWORD *)(a2 + 7864) )
        {
          v21 = *(const wchar_t **)(a2 + 7864);
        }
        v80 = v21;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v28 = *(_QWORD *)(a2 + 248)) != 0
          && (v29 = *(_QWORD *)(v28 + 16)) != 0 )
        {
          v54 = (*(_DWORD *)(v29 + 48) >> 8) & 1;
        }
        else
        {
          v54 = 0;
        }
        McTemplateK0jmztzzzzzqjqtzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_METADATA_STATISTICS,
          0LL,
          a2 + 7824,
          a2 + 8528,
          UnicodeString.Buffer,
          v54,
          v80,
          v81,
          v79,
          v78,
          v82,
          v57,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v58,
          v85,
          *(_QWORD *)(*(_QWORD *)&v123[0] + 8LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 16LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 24LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 32LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 40LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 48LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 56LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 64LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 72LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 80LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 88LL),
          *(_QWORD *)(*(_QWORD *)&v123[0] + 96LL),
          *((_QWORD *)v5 + 1),
          *((_QWORD *)v5 + 2),
          *((_QWORD *)v5 + 3),
          *((_QWORD *)v5 + 4),
          *((_QWORD *)v5 + 9),
          *((_QWORD *)v5 + 10),
          *((_QWORD *)v5 + 15),
          *((_QWORD *)v5 + 16),
          *((_QWORD *)v5 + 17),
          *((_QWORD *)v5 + 18),
          *((_QWORD *)v5 + 19),
          *((_QWORD *)v5 + 20),
          *((_QWORD *)v5 + 21),
          *((_QWORD *)v5 + 22),
          *((_QWORD *)v5 + 27),
          *((_QWORD *)v5 + 28),
          *((_QWORD *)v5 + 29),
          *((_QWORD *)v5 + 30),
          *((_QWORD *)v5 + 35),
          *((_QWORD *)v5 + 36),
          *((_QWORD *)v5 + 37),
          *((_QWORD *)v5 + 38),
          *((_QWORD *)v5 + 39),
          *((_QWORD *)v5 + 40),
          *((_QWORD *)v5 + 41),
          *((_QWORD *)v5 + 42),
          *v5,
          v218,
          v219,
          v220,
          v221,
          v222,
          v223,
          v224);
      }
      if ( v49 )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    FsLibIoFailureCleanupSummary(&v98);
    v30 = *(_QWORD *)(a2 + 9672);
    *(_OWORD *)v30 = v123[1];
    *(_OWORD *)(v30 + 16) = v123[2];
    *(_OWORD *)(v30 + 32) = v123[3];
    *(_OWORD *)(v30 + 48) = v123[4];
    *(_OWORD *)(v30 + 64) = v123[5];
    *(_OWORD *)(v30 + 80) = v123[6];
    *(_QWORD *)(v30 + 96) = *(_QWORD *)&v123[7];
    v31 = *(_EVENT_DATA_DESCRIPTOR **)(a2 + 9680);
    v32 = v153;
    v33 = 3LL;
    do
    {
      *v31 = *v32;
      v31[1] = v32[1];
      v31[2] = v32[2];
      v31[3] = v32[3];
      v31[4] = v32[4];
      v31[5] = v32[5];
      v31[6] = v32[6];
      v31 += 8;
      v31[-1] = v32[7];
      v32 += 8;
      --v33;
    }
    while ( v33 );
    *v31 = *v32;
    v31[1] = v32[1];
    v31[2] = v32[2];
    v31[3] = v32[3];
    v31[4] = v32[4];
    v31[5] = v32[5];
    v31[6] = v32[6];
    *(_DWORD *)(a2 + 8964) = 0;
    *(_BYTE *)(a2 + 9696) = 0;
    v34 = v99;
    v35 = v59;
    v36 = v56;
    if ( v99 > *(_QWORD *)(a2 + 8576) || v77 || v67 )
    {
      v37 = v55;
      v38 = v53;
      v39 = v52;
    }
    else
    {
      v37 = v55;
      v38 = v53;
      v39 = v52;
      if ( !v59
        && !v56
        && !v55
        && !v53
        && !v52
        && v151 <= 0
        && v124 <= 0
        && (__int64)v147 <= 0
        && (__int64)v142 <= 0
        && (__int64)v146 <= 0
        && (__int64)v145 <= 0
        && (__int64)v144 <= 0
        && (__int64)v143 <= 0
        && v141 <= 0
        && v140 <= 0
        && v129 <= 0
        && v137 <= 0
        && v136 <= 0
        && v135 <= 0
        && v134 <= 0
        && v132 <= 0
        && v133 <= 0
        && v138 <= 0
        && v139 <= 0
        && v148 <= 0
        && v149 <= 0
        && v150 <= 0
        && v125 <= 0
        && v126 <= 0
        && v127 <= 0
        && v128 <= 0
        && v130 <= 0
        && v131 <= 0
        && v91 <= 0
        && v90 <= 0
        && v89 <= 0
        && v88 <= 0
        && !v48
        && v87 <= 0
        && v86 <= 0 )
      {
        return;
      }
    }
    if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v99 = 0x1000000LL;
      v153[2].Ptr = (ULONGLONG)&v99;
      *(_QWORD *)&v153[2].Size = 8LL;
      v153[3].Ptr = a2 + 7824;
      *(_QWORD *)&v153[3].Size = 16LL;
      v58 = *(_DWORD *)(a2 + 8536);
      v153[4].Ptr = (ULONGLONG)&v58;
      *(_QWORD *)&v153[4].Size = 4LL;
      v153[5].Ptr = a2 + 8512;
      *(_QWORD *)&v153[5].Size = 16LL;
      v153[6].Ptr = a2 + 8528;
      *(_QWORD *)&v153[6].Size = 8LL;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v43 = *(_QWORD *)(a2 + 248)) != 0
        && (v44 = *(_QWORD *)(v43 + 16)) != 0 )
      {
        v45 = BYTE1(*(_DWORD *)(v44 + 48)) & 1;
      }
      else
      {
        v45 = 0;
      }
      v51[0] = v45;
      v153[7].Ptr = (ULONGLONG)v51;
      *(_QWORD *)&v153[7].Size = 1LL;
      v153[8].Ptr = a2 + 7808;
      *(_QWORD *)&v153[8].Size = 16LL;
      v153[9].Ptr = (ULONGLONG)&v153[10].Size;
      *(_QWORD *)&v153[9].Size = 2LL;
      v153[10].Ptr = *(_QWORD *)(a2 + 6672);
      *(_QWORD *)&v153[10].Size = *(unsigned __int16 *)(a2 + 6664);
      v153[11].Ptr = (ULONGLONG)&v153[12].Size;
      *(_QWORD *)&v153[11].Size = 2LL;
      v153[12].Ptr = *(_QWORD *)(a2 + 6688);
      v153[12].Size = *(unsigned __int16 *)(a2 + 6680);
      v153[12].Reserved = 0;
      v153[13].Ptr = (ULONGLONG)&v153[14].Size;
      *(_QWORD *)&v153[13].Size = 2LL;
      v153[14].Ptr = *(_QWORD *)(a2 + 6704);
      *(_QWORD *)&v153[14].Size = *(unsigned __int16 *)(a2 + 6696);
      v153[15].Ptr = (ULONGLONG)&v153[16].Size;
      *(_QWORD *)&v153[15].Size = 2LL;
      v153[16].Ptr = *(_QWORD *)(a2 + 6720);
      v153[16].Size = *(unsigned __int16 *)(a2 + 6712);
      v153[16].Reserved = 0;
      v46 = 0;
      if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
      {
        v46 = *(_DWORD *)(a2 + 6660);
      }
      v57 = v46;
      v153[17].Ptr = (ULONGLONG)&v57;
      *(_QWORD *)&v153[17].Size = 4LL;
      LODWORD(v76) = *(_DWORD *)(a2 + 6792);
      v153[18].Ptr = (ULONGLONG)&v76;
      *(_QWORD *)&v153[18].Size = 4LL;
      v50 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v153[19].Ptr = (ULONGLONG)&v50;
      *(_QWORD *)&v153[19].Size = 1LL;
      *(_QWORD *)&v123[0] = v34;
      v153[20].Ptr = (ULONGLONG)v123;
      *(_QWORD *)&v153[20].Size = 8LL;
      LODWORD(v75) = v41;
      v153[21].Ptr = (ULONGLONG)&v75;
      *(_QWORD *)&v153[21].Size = 4LL;
      LODWORD(v74) = v42;
      v153[22].Ptr = (ULONGLONG)&v74;
      *(_QWORD *)&v153[22].Size = 4LL;
      LODWORD(v73) = v35;
      v153[23].Ptr = (ULONGLONG)&v73;
      *(_QWORD *)&v153[23].Size = 4LL;
      v69 = v36;
      v153[24].Ptr = (ULONGLONG)&v69;
      *(_QWORD *)&v153[24].Size = 4LL;
      v68 = v37;
      v153[25].Ptr = (ULONGLONG)&v68;
      *(_QWORD *)&v153[25].Size = 4LL;
      v70 = v38;
      v153[26].Ptr = (ULONGLONG)&v70;
      *(_QWORD *)&v153[26].Size = 4LL;
      v72 = v39;
      v153[27].Ptr = (ULONGLONG)&v72;
      *(_QWORD *)&v153[27].Size = 4LL;
      v83 = v151;
      v153[28].Ptr = (ULONGLONG)&v83;
      *(_QWORD *)&v153[28].Size = 8LL;
      v84 = v124;
      v153[29].Ptr = (ULONGLONG)&v84;
      *(_QWORD *)&v153[29].Size = 8LL;
      v85 = v147;
      v153[30].Ptr = (ULONGLONG)&v85;
      *(_QWORD *)&v153[30].Size = 8LL;
      v82 = v142;
      v154 = &v82;
      v155 = 8LL;
      v78 = v146;
      v156 = &v78;
      v157 = 8LL;
      v79 = v145;
      v158 = &v79;
      v159 = 8LL;
      v81 = v144;
      v160 = &v81;
      v161 = 8LL;
      v80 = v143;
      v162 = &v80;
      v163 = 8LL;
      v122 = v141;
      v164 = &v122;
      v165 = 8LL;
      v121 = v140;
      v166 = &v121;
      v167 = 8LL;
      v120 = v129;
      v168 = &v120;
      v169 = 8LL;
      v119 = v137;
      v170 = &v119;
      v171 = 8LL;
      v118 = v136;
      v172 = &v118;
      v173 = 8LL;
      v117 = v135;
      v174 = &v117;
      v175 = 8LL;
      v116 = v134;
      v176 = &v116;
      v177 = 8LL;
      v115 = v132;
      v178 = &v115;
      v179 = 8LL;
      v114 = v133;
      v180 = &v114;
      v181 = 8LL;
      v113 = v138;
      v182 = &v113;
      v183 = 8LL;
      v103 = v139;
      v184 = &v103;
      v185 = 8LL;
      v112 = v148;
      v186 = &v112;
      v187 = 8LL;
      v111 = v149;
      v188 = &v111;
      v189 = 8LL;
      v110 = v150;
      v190 = &v110;
      v191 = 8LL;
      v109 = v125;
      v192 = &v109;
      v193 = 8LL;
      v108 = v126;
      v194 = &v108;
      v195 = 8LL;
      v107 = v127;
      v196 = &v107;
      v197 = 8LL;
      v106 = v128;
      v198 = &v106;
      v199 = 8LL;
      v71 = v40;
      v200 = &v71;
      v201 = 4LL;
      v105 = v130;
      v202 = &v105;
      v203 = 8LL;
      v104 = v131;
      v204 = &v104;
      v205 = 8LL;
      v206 = &v91;
      v207 = 8LL;
      v208 = &v90;
      v209 = 8LL;
      v210 = &v89;
      v211 = 8LL;
      v212 = &v88;
      v213 = 8LL;
      v214 = &v87;
      v215 = 8LL;
      v216 = &v86;
      v217 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_1400730BA, 0LL, 0LL, 0x3Fu, v153);
    }
    while ( 1 )
    {
      v47 = *(_QWORD *)(a2 + 8576);
      if ( v34 <= v47 )
      {
        break;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8576), v34, v47);
    }
  }
}
