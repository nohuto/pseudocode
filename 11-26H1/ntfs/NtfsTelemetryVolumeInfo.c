/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x14023A4AC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14023A3E0 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // r8d
  unsigned int v35; // edx
  int v36; // eax
  int v37; // ecx
  __int64 v38; // rax
  int v39; // ecx
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rax
  int v45; // eax
  int v46; // ecx
  __int64 v47; // rax
  int v48; // r8d
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  int v57; // ecx
  __int64 v58; // rax
  int v59; // ecx
  __int64 v60; // rax
  int v61; // ecx
  __int64 v62; // rax
  int v63; // ecx
  char v64; // [rsp+30h] [rbp-978h]
  char v65; // [rsp+31h] [rbp-977h] BYREF
  bool v66; // [rsp+32h] [rbp-976h] BYREF
  bool v67; // [rsp+33h] [rbp-975h] BYREF
  bool v68; // [rsp+34h] [rbp-974h] BYREF
  char v69; // [rsp+35h] [rbp-973h] BYREF
  bool v70; // [rsp+36h] [rbp-972h] BYREF
  int v71; // [rsp+38h] [rbp-970h] BYREF
  unsigned int v72; // [rsp+3Ch] [rbp-96Ch] BYREF
  __int64 v73; // [rsp+40h] [rbp-968h] BYREF
  __int64 v74; // [rsp+48h] [rbp-960h] BYREF
  __int64 v75; // [rsp+50h] [rbp-958h] BYREF
  __int64 v76; // [rsp+58h] [rbp-950h] BYREF
  __int64 AttributeListSize; // [rsp+60h] [rbp-948h] BYREF
  __int64 v78; // [rsp+68h] [rbp-940h] BYREF
  __int64 v79; // [rsp+70h] [rbp-938h] BYREF
  __int64 v80; // [rsp+78h] [rbp-930h] BYREF
  __int64 v81; // [rsp+80h] [rbp-928h] BYREF
  __int64 v82; // [rsp+88h] [rbp-920h] BYREF
  __int64 v83; // [rsp+90h] [rbp-918h] BYREF
  __int64 v84; // [rsp+98h] [rbp-910h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-908h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-900h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-8F8h] BYREF
  __int64 v88; // [rsp+B8h] [rbp-8F0h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-8E8h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-8E0h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-8D8h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-8D0h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-8C8h] BYREF
  __int64 v94; // [rsp+E8h] [rbp-8C0h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-8B8h] BYREF
  __int64 v96; // [rsp+F8h] [rbp-8B0h] BYREF
  int v97; // [rsp+100h] [rbp-8A8h] BYREF
  int v98; // [rsp+104h] [rbp-8A4h] BYREF
  int v99; // [rsp+108h] [rbp-8A0h] BYREF
  int v100; // [rsp+10Ch] [rbp-89Ch] BYREF
  int v101; // [rsp+110h] [rbp-898h] BYREF
  int v102; // [rsp+114h] [rbp-894h] BYREF
  int v103; // [rsp+118h] [rbp-890h] BYREF
  int v104; // [rsp+11Ch] [rbp-88Ch] BYREF
  int v105; // [rsp+120h] [rbp-888h] BYREF
  int v106; // [rsp+124h] [rbp-884h] BYREF
  int v107; // [rsp+128h] [rbp-880h] BYREF
  _QWORD v108[2]; // [rsp+130h] [rbp-878h] BYREF
  int v109; // [rsp+140h] [rbp-868h] BYREF
  int v110; // [rsp+144h] [rbp-864h] BYREF
  int v111; // [rsp+148h] [rbp-860h] BYREF
  int v112; // [rsp+14Ch] [rbp-85Ch] BYREF
  int v113; // [rsp+150h] [rbp-858h] BYREF
  int v114; // [rsp+154h] [rbp-854h] BYREF
  int v115; // [rsp+158h] [rbp-850h] BYREF
  int v116; // [rsp+15Ch] [rbp-84Ch] BYREF
  __int64 v117; // [rsp+160h] [rbp-848h] BYREF
  __int64 v118; // [rsp+168h] [rbp-840h] BYREF
  __int64 v119; // [rsp+170h] [rbp-838h] BYREF
  __int64 v120; // [rsp+178h] [rbp-830h] BYREF
  __int64 v121; // [rsp+180h] [rbp-828h] BYREF
  __int64 v122; // [rsp+188h] [rbp-820h] BYREF
  __int64 v123; // [rsp+190h] [rbp-818h] BYREF
  __int64 v124; // [rsp+198h] [rbp-810h] BYREF
  __int64 v125; // [rsp+1A0h] [rbp-808h] BYREF
  __int64 v126; // [rsp+1A8h] [rbp-800h] BYREF
  __int64 v127; // [rsp+1B0h] [rbp-7F8h] BYREF
  __int64 v128; // [rsp+1B8h] [rbp-7F0h] BYREF
  __int64 v129; // [rsp+1C0h] [rbp-7E8h] BYREF
  __int64 v130; // [rsp+1C8h] [rbp-7E0h] BYREF
  __int64 v131; // [rsp+1D0h] [rbp-7D8h] BYREF
  __int64 v132; // [rsp+1D8h] [rbp-7D0h] BYREF
  __int64 v133; // [rsp+1E0h] [rbp-7C8h] BYREF
  __int64 v134; // [rsp+1E8h] [rbp-7C0h] BYREF
  __int64 v135; // [rsp+1F0h] [rbp-7B8h] BYREF
  __int64 v136; // [rsp+1F8h] [rbp-7B0h] BYREF
  __int64 v137; // [rsp+200h] [rbp-7A8h] BYREF
  __int64 v138; // [rsp+208h] [rbp-7A0h] BYREF
  __int64 v139; // [rsp+210h] [rbp-798h] BYREF
  __int64 v140; // [rsp+218h] [rbp-790h] BYREF
  __int64 v141; // [rsp+220h] [rbp-788h] BYREF
  __int64 v142; // [rsp+228h] [rbp-780h] BYREF
  _QWORD v143[3]; // [rsp+230h] [rbp-778h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+248h] [rbp-760h] BYREF
  __int64 v145; // [rsp+258h] [rbp-750h]
  __int64 v146; // [rsp+260h] [rbp-748h]
  __int64 v147; // [rsp+268h] [rbp-740h]
  __int64 v148; // [rsp+270h] [rbp-738h]
  __int64 v149; // [rsp+278h] [rbp-730h]
  __int64 v150; // [rsp+280h] [rbp-728h]
  void *UserData; // [rsp+290h] [rbp-718h] BYREF
  int v152; // [rsp+298h] [rbp-710h]
  int v153; // [rsp+29Ch] [rbp-70Ch]
  void *v154; // [rsp+2A0h] [rbp-708h]
  int v155; // [rsp+2A8h] [rbp-700h]
  int v156; // [rsp+2ACh] [rbp-6FCh]
  __int64 *v157; // [rsp+2B0h] [rbp-6F8h]
  __int64 v158; // [rsp+2B8h] [rbp-6F0h]
  __int64 v159; // [rsp+2C0h] [rbp-6E8h]
  __int64 v160; // [rsp+2C8h] [rbp-6E0h]
  int *v161; // [rsp+2D0h] [rbp-6D8h]
  __int64 v162; // [rsp+2D8h] [rbp-6D0h]
  __int64 v163; // [rsp+2E0h] [rbp-6C8h]
  __int64 v164; // [rsp+2E8h] [rbp-6C0h]
  __int64 v165; // [rsp+2F0h] [rbp-6B8h]
  __int64 v166; // [rsp+2F8h] [rbp-6B0h]
  char *v167; // [rsp+300h] [rbp-6A8h]
  __int64 v168; // [rsp+308h] [rbp-6A0h]
  __int64 v169; // [rsp+310h] [rbp-698h]
  __int64 v170; // [rsp+318h] [rbp-690h]
  _DWORD *v171; // [rsp+320h] [rbp-688h]
  __int64 v172; // [rsp+328h] [rbp-680h]
  __int64 v173; // [rsp+330h] [rbp-678h]
  _DWORD v174[2]; // [rsp+338h] [rbp-670h] BYREF
  _DWORD *v175; // [rsp+340h] [rbp-668h]
  __int64 v176; // [rsp+348h] [rbp-660h]
  __int64 v177; // [rsp+350h] [rbp-658h]
  _DWORD v178[2]; // [rsp+358h] [rbp-650h] BYREF
  _DWORD *v179; // [rsp+360h] [rbp-648h]
  __int64 v180; // [rsp+368h] [rbp-640h]
  __int64 v181; // [rsp+370h] [rbp-638h]
  _DWORD v182[2]; // [rsp+378h] [rbp-630h] BYREF
  _DWORD *v183; // [rsp+380h] [rbp-628h]
  __int64 v184; // [rsp+388h] [rbp-620h]
  __int64 v185; // [rsp+390h] [rbp-618h]
  _DWORD v186[2]; // [rsp+398h] [rbp-610h] BYREF
  int *v187; // [rsp+3A0h] [rbp-608h]
  __int64 v188; // [rsp+3A8h] [rbp-600h]
  int *v189; // [rsp+3B0h] [rbp-5F8h]
  __int64 v190; // [rsp+3B8h] [rbp-5F0h]
  bool *v191; // [rsp+3C0h] [rbp-5E8h]
  __int64 v192; // [rsp+3C8h] [rbp-5E0h]
  _DWORD *v193; // [rsp+3D0h] [rbp-5D8h]
  __int64 v194; // [rsp+3D8h] [rbp-5D0h]
  __int64 v195; // [rsp+3E0h] [rbp-5C8h]
  _DWORD v196[2]; // [rsp+3E8h] [rbp-5C0h] BYREF
  __int64 v197; // [rsp+3F0h] [rbp-5B8h]
  __int64 v198; // [rsp+3F8h] [rbp-5B0h]
  bool *v199; // [rsp+400h] [rbp-5A8h]
  __int64 v200; // [rsp+408h] [rbp-5A0h]
  int *v201; // [rsp+410h] [rbp-598h]
  __int64 v202; // [rsp+418h] [rbp-590h]
  int *v203; // [rsp+420h] [rbp-588h]
  __int64 v204; // [rsp+428h] [rbp-580h]
  int *v205; // [rsp+430h] [rbp-578h]
  __int64 v206; // [rsp+438h] [rbp-570h]
  int *v207; // [rsp+440h] [rbp-568h]
  __int64 v208; // [rsp+448h] [rbp-560h]
  int *v209; // [rsp+450h] [rbp-558h]
  __int64 v210; // [rsp+458h] [rbp-550h]
  int *v211; // [rsp+460h] [rbp-548h]
  __int64 v212; // [rsp+468h] [rbp-540h]
  __int64 *v213; // [rsp+470h] [rbp-538h]
  __int64 v214; // [rsp+478h] [rbp-530h]
  _QWORD *v215; // [rsp+480h] [rbp-528h]
  __int64 v216; // [rsp+488h] [rbp-520h]
  bool *v217; // [rsp+490h] [rbp-518h]
  __int64 v218; // [rsp+498h] [rbp-510h]
  __int64 *v219; // [rsp+4A0h] [rbp-508h]
  __int64 v220; // [rsp+4A8h] [rbp-500h]
  __int64 *v221; // [rsp+4B0h] [rbp-4F8h]
  __int64 v222; // [rsp+4B8h] [rbp-4F0h]
  __int64 *v223; // [rsp+4C0h] [rbp-4E8h]
  __int64 v224; // [rsp+4C8h] [rbp-4E0h]
  __int64 *v225; // [rsp+4D0h] [rbp-4D8h]
  __int64 v226; // [rsp+4D8h] [rbp-4D0h]
  __int64 *v227; // [rsp+4E0h] [rbp-4C8h]
  __int64 v228; // [rsp+4E8h] [rbp-4C0h]
  __int64 *v229; // [rsp+4F0h] [rbp-4B8h]
  __int64 v230; // [rsp+4F8h] [rbp-4B0h]
  __int64 *v231; // [rsp+500h] [rbp-4A8h]
  __int64 v232; // [rsp+508h] [rbp-4A0h]
  int *v233; // [rsp+510h] [rbp-498h]
  __int64 v234; // [rsp+518h] [rbp-490h]
  int *v235; // [rsp+520h] [rbp-488h]
  __int64 v236; // [rsp+528h] [rbp-480h]
  int *v237; // [rsp+530h] [rbp-478h]
  __int64 v238; // [rsp+538h] [rbp-470h]
  int *v239; // [rsp+540h] [rbp-468h]
  __int64 v240; // [rsp+548h] [rbp-460h]
  int *v241; // [rsp+550h] [rbp-458h]
  __int64 v242; // [rsp+558h] [rbp-450h]
  int *v243; // [rsp+560h] [rbp-448h]
  __int64 v244; // [rsp+568h] [rbp-440h]
  int *v245; // [rsp+570h] [rbp-438h]
  __int64 v246; // [rsp+578h] [rbp-430h]
  int *v247; // [rsp+580h] [rbp-428h]
  __int64 v248; // [rsp+588h] [rbp-420h]
  int *v249; // [rsp+590h] [rbp-418h]
  __int64 v250; // [rsp+598h] [rbp-410h]
  char v251[32]; // [rsp+5A0h] [rbp-408h] BYREF
  __int64 *v252; // [rsp+5C0h] [rbp-3E8h]
  __int64 v253; // [rsp+5C8h] [rbp-3E0h]
  __int64 v254; // [rsp+5D0h] [rbp-3D8h]
  __int64 v255; // [rsp+5D8h] [rbp-3D0h]
  unsigned int *v256; // [rsp+5E0h] [rbp-3C8h]
  __int64 v257; // [rsp+5E8h] [rbp-3C0h]
  __int64 v258; // [rsp+5F0h] [rbp-3B8h]
  __int64 v259; // [rsp+5F8h] [rbp-3B0h]
  __int64 v260; // [rsp+600h] [rbp-3A8h]
  __int64 v261; // [rsp+608h] [rbp-3A0h]
  char *v262; // [rsp+610h] [rbp-398h]
  __int64 v263; // [rsp+618h] [rbp-390h]
  __int64 v264; // [rsp+620h] [rbp-388h]
  __int64 v265; // [rsp+628h] [rbp-380h]
  _DWORD *v266; // [rsp+630h] [rbp-378h]
  __int64 v267; // [rsp+638h] [rbp-370h]
  __int64 v268; // [rsp+640h] [rbp-368h]
  _DWORD v269[2]; // [rsp+648h] [rbp-360h] BYREF
  _DWORD *v270; // [rsp+650h] [rbp-358h]
  __int64 v271; // [rsp+658h] [rbp-350h]
  __int64 v272; // [rsp+660h] [rbp-348h]
  _DWORD v273[2]; // [rsp+668h] [rbp-340h] BYREF
  _DWORD *v274; // [rsp+670h] [rbp-338h]
  __int64 v275; // [rsp+678h] [rbp-330h]
  __int64 v276; // [rsp+680h] [rbp-328h]
  _DWORD v277[2]; // [rsp+688h] [rbp-320h] BYREF
  _DWORD *v278; // [rsp+690h] [rbp-318h]
  __int64 v279; // [rsp+698h] [rbp-310h]
  __int64 v280; // [rsp+6A0h] [rbp-308h]
  _DWORD v281[2]; // [rsp+6A8h] [rbp-300h] BYREF
  int *v282; // [rsp+6B0h] [rbp-2F8h]
  __int64 v283; // [rsp+6B8h] [rbp-2F0h]
  int *v284; // [rsp+6C0h] [rbp-2E8h]
  __int64 v285; // [rsp+6C8h] [rbp-2E0h]
  bool *v286; // [rsp+6D0h] [rbp-2D8h]
  __int64 v287; // [rsp+6D8h] [rbp-2D0h]
  __int64 *v288; // [rsp+6E0h] [rbp-2C8h]
  __int64 v289; // [rsp+6E8h] [rbp-2C0h]
  __int64 *v290; // [rsp+6F0h] [rbp-2B8h]
  __int64 v291; // [rsp+6F8h] [rbp-2B0h]
  __int64 *v292; // [rsp+700h] [rbp-2A8h]
  __int64 v293; // [rsp+708h] [rbp-2A0h]
  __int64 *v294; // [rsp+710h] [rbp-298h]
  __int64 v295; // [rsp+718h] [rbp-290h]
  __int64 *v296; // [rsp+720h] [rbp-288h]
  __int64 v297; // [rsp+728h] [rbp-280h]
  __int64 *v298; // [rsp+730h] [rbp-278h]
  __int64 v299; // [rsp+738h] [rbp-270h]
  __int64 *v300; // [rsp+740h] [rbp-268h]
  __int64 v301; // [rsp+748h] [rbp-260h]
  __int64 *v302; // [rsp+750h] [rbp-258h]
  __int64 v303; // [rsp+758h] [rbp-250h]
  __int64 *v304; // [rsp+760h] [rbp-248h]
  __int64 v305; // [rsp+768h] [rbp-240h]
  __int64 *v306; // [rsp+770h] [rbp-238h]
  __int64 v307; // [rsp+778h] [rbp-230h]
  __int64 *v308; // [rsp+780h] [rbp-228h]
  __int64 v309; // [rsp+788h] [rbp-220h]
  __int64 *v310; // [rsp+790h] [rbp-218h]
  __int64 v311; // [rsp+798h] [rbp-210h]
  __int64 *v312; // [rsp+7A0h] [rbp-208h]
  __int64 v313; // [rsp+7A8h] [rbp-200h]
  __int64 *v314; // [rsp+7B0h] [rbp-1F8h]
  __int64 v315; // [rsp+7B8h] [rbp-1F0h]
  __int64 *v316; // [rsp+7C0h] [rbp-1E8h]
  __int64 v317; // [rsp+7C8h] [rbp-1E0h]
  __int64 *v318; // [rsp+7D0h] [rbp-1D8h]
  __int64 v319; // [rsp+7D8h] [rbp-1D0h]
  __int64 *v320; // [rsp+7E0h] [rbp-1C8h]
  __int64 v321; // [rsp+7E8h] [rbp-1C0h]
  __int64 *v322; // [rsp+7F0h] [rbp-1B8h]
  __int64 v323; // [rsp+7F8h] [rbp-1B0h]
  __int64 *v324; // [rsp+800h] [rbp-1A8h]
  __int64 v325; // [rsp+808h] [rbp-1A0h]
  __int64 *v326; // [rsp+810h] [rbp-198h]
  __int64 v327; // [rsp+818h] [rbp-190h]
  __int64 *v328; // [rsp+820h] [rbp-188h]
  __int64 v329; // [rsp+828h] [rbp-180h]
  __int64 *v330; // [rsp+830h] [rbp-178h]
  __int64 v331; // [rsp+838h] [rbp-170h]
  __int64 *v332; // [rsp+840h] [rbp-168h]
  __int64 v333; // [rsp+848h] [rbp-160h]
  __int64 *v334; // [rsp+850h] [rbp-158h]
  __int64 v335; // [rsp+858h] [rbp-150h]
  __int64 *p_AttributeListSize; // [rsp+860h] [rbp-148h]
  __int64 v337; // [rsp+868h] [rbp-140h]
  __int64 *v338; // [rsp+870h] [rbp-138h]
  __int64 v339; // [rsp+878h] [rbp-130h]
  __int64 *v340; // [rsp+880h] [rbp-128h]
  __int64 v341; // [rsp+888h] [rbp-120h]
  __int64 *v342; // [rsp+890h] [rbp-118h]
  __int64 v343; // [rsp+898h] [rbp-110h]
  __int64 *v344; // [rsp+8A0h] [rbp-108h]
  __int64 v345; // [rsp+8A8h] [rbp-100h]
  __int64 *v346; // [rsp+8B0h] [rbp-F8h]
  __int64 v347; // [rsp+8B8h] [rbp-F0h]
  __int64 *v348; // [rsp+8C0h] [rbp-E8h]
  __int64 v349; // [rsp+8C8h] [rbp-E0h]
  __int64 *v350; // [rsp+8D0h] [rbp-D8h]
  __int64 v351; // [rsp+8D8h] [rbp-D0h]
  __int64 *v352; // [rsp+8E0h] [rbp-C8h]
  __int64 v353; // [rsp+8E8h] [rbp-C0h]
  __int64 *v354; // [rsp+8F0h] [rbp-B8h]
  __int64 v355; // [rsp+8F8h] [rbp-B0h]
  __int64 *v356; // [rsp+900h] [rbp-A8h]
  __int64 v357; // [rsp+908h] [rbp-A0h]
  __int64 *v358; // [rsp+910h] [rbp-98h]
  __int64 v359; // [rsp+918h] [rbp-90h]
  __int64 *v360; // [rsp+920h] [rbp-88h]
  __int64 v361; // [rsp+928h] [rbp-80h]
  _QWORD *v362; // [rsp+930h] [rbp-78h]
  __int64 v363; // [rsp+938h] [rbp-70h]
  __int64 *v364; // [rsp+940h] [rbp-68h]
  __int64 v365; // [rsp+948h] [rbp-60h]
  __int64 *v366; // [rsp+950h] [rbp-58h]
  __int64 v367; // [rsp+958h] [rbp-50h]
  __int64 *v368; // [rsp+960h] [rbp-48h]
  __int64 v369; // [rsp+968h] [rbp-40h]

  v108[1] = a1;
  v143[1] = a2;
  v4 = -1LL;
  v81 = -1LL;
  v82 = -1LL;
  v85 = -1LL;
  v86 = -1LL;
  v87 = -1LL;
  v88 = -1LL;
  v83 = -1LL;
  v89 = -1LL;
  AttributeListSize = -1LL;
  v78 = -1LL;
  v75 = -1LL;
  v90 = -1LL;
  v91 = -1LL;
  v92 = -1LL;
  v93 = -1LL;
  v94 = -1LL;
  v95 = -1LL;
  v96 = -1LL;
  v84 = -1LL;
  v108[0] = 0LL;
  v76 = -1LL;
  v74 = -1LL;
  v73 = -1LL;
  v79 = 0LL;
  v80 = 0LL;
  v64 = 0;
  v5 = (*(_DWORD *)(a2 + 8536) != 0 ? 0xC0 : 0) + a2 + 8968;
  v143[2] = v5;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    if ( !NtfsAcquireSharedVcb(a1, a2, 0) )
      goto LABEL_86;
    v64 = 1;
  }
  *(_BYTE *)v5 = 1;
  v6 = *(_QWORD *)(a2 + 88);
  if ( v6 )
    NtfsGetAllocatedClustersCount(a1, v6, v5 + 8, v5 + 16, 0LL);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 184), *(_QWORD *)(a2 + 40), 0);
    v76 = *(_QWORD *)(a2 + 1928);
    v150 = v76;
    v8 = *(_QWORD *)(a2 + 40);
    v9 = *(_QWORD *)(v8 + 32);
    v74 = v9;
    v145 = v9;
    v73 = *(_QWORD *)(a2 + 1920);
    v146 = v73;
    v79 = *(_QWORD *)(a2 + 1896);
    v147 = v79;
    v80 = *(_QWORD *)(a2 + 1904);
    v148 = v80;
    if ( v8 )
      v4 = v9;
    v149 = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    v10 = *(_QWORD *)(a2 + 40);
    if ( v10 )
      NtfsGetAllocatedClustersCount(a1, v10, v5 + 24, v5 + 32, v5 + 40);
  }
  v11 = *(_QWORD *)(a2 + 48);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v5 + 48, 0, v5 + 56);
  v12 = *(_QWORD *)(a2 + 208);
  if ( v12 )
    NtfsGetAllocatedClustersCount(a1, v12, v5 + 64, 0, v5 + 72);
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
    NtfsGetAllocatedClustersCount(a1, v13, v5 + 80, 0, v5 + 88);
  v14 = *(_QWORD *)(a2 + 152);
  if ( v14 )
    NtfsGetAllocatedClustersCount(a1, v14, v5 + 96, 0, v5 + 104);
  *(_QWORD *)(v5 + 112) = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(v5 + 120) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(v5 + 128) = *(_QWORD *)(a2 + 328);
  v15 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6368) - *(_QWORD *)(a2 + 328);
  if ( v15 <= 0 )
    v15 = 0LL;
  *(_QWORD *)(v5 + 136) = v15;
  *(_DWORD *)(v5 + 156) = *(_DWORD *)(a2 + 8960);
  *(_DWORD *)(v5 + 160) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + 164) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + 168) = *(_DWORD *)(a2 + 6908);
  *(_DWORD *)(v5 + 172) = *(_DWORD *)(a2 + 6904);
  *(_DWORD *)(v5 + 152) = *(_DWORD *)(a2 + 8168) - *(_DWORD *)(v5 + 148);
  *(_DWORD *)(v5 + 148) = *(_DWORD *)(a2 + 8168);
  *(_BYTE *)v5 = 0;
  LODWORD(v108[0]) = *(_DWORD *)(a2 + 448);
  HIDWORD(v108[0]) = HIDWORD(*(_QWORD *)(a2 + 448));
  v16 = *(_QWORD *)(a2 + 104);
  if ( v16 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v16 + 184));
    v16 = *(_QWORD *)(a2 + 104);
  }
  v17 = *(_QWORD *)(a2 + 48);
  if ( v17 )
    v81 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 56);
  if ( v18 )
    v82 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 64);
  if ( v19 )
    v85 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 72);
  if ( v20 )
    v86 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 80);
  if ( v21 )
    v87 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 88);
  if ( v22 )
    v88 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 96);
  if ( v23 )
    v83 = *(_QWORD *)(v23 + 32);
  if ( v16 )
    v89 = *(_QWORD *)(v16 + 32);
  v24 = *(_QWORD *)(a2 + 112);
  if ( v24 )
    v78 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 120);
  if ( v25 )
    v75 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 136);
  if ( v26 )
    v90 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 144);
  if ( v27 )
    v91 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 152);
  if ( v28 )
    v92 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 160);
  if ( v29 )
    v93 = *(_QWORD *)(v29 + 32);
  v30 = *(_QWORD *)(a2 + 176);
  if ( v30 )
    v94 = *(_QWORD *)(v30 + 32);
  v31 = *(_QWORD *)(a2 + 184);
  if ( v31 )
    v95 = *(_QWORD *)(v31 + 32);
  v32 = *(_QWORD *)(a2 + 192);
  if ( v32 )
    v96 = *(_QWORD *)(v32 + 32);
  v33 = *(_QWORD *)(a2 + 208);
  if ( v33 )
    v84 = *(_QWORD *)(v33 + 32);
  v34 = *(_DWORD *)(a2 + 8536) + 1;
  *(_DWORD *)(a2 + 8536) = v34;
  v35 = dword_1400961B8;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( (qword_1400961C8 & 0x400000000000LL) != 0 && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
    {
      v117 = 0x1000000LL;
      v157 = &v117;
      v158 = 8LL;
      v159 = a2 + 7824;
      v160 = 16LL;
      v110 = v34;
      v161 = &v110;
      v162 = 4LL;
      v163 = a2 + 8512;
      v164 = 16LL;
      v165 = a2 + 8528;
      v166 = 8LL;
      v71 = *(_DWORD *)(a2 + 4);
      if ( (v71 & 0xC00) != 0x800 && (v53 = *(_QWORD *)(a2 + 248)) != 0 && (v54 = *(_QWORD *)(v53 + 16)) != 0 )
        v36 = (*(_DWORD *)(v54 + 48) >> 8) & 1;
      else
        LOBYTE(v36) = 0;
      v65 = v36;
      v167 = &v65;
      v168 = 1LL;
      v169 = a2 + 7808;
      v170 = 16LL;
      v37 = *(unsigned __int16 *)(a2 + 6664);
      v38 = *(_QWORD *)(a2 + 6672);
      v171 = v174;
      v172 = 2LL;
      v173 = v38;
      v174[0] = v37;
      v174[1] = 0;
      v39 = *(unsigned __int16 *)(a2 + 6680);
      v40 = *(_QWORD *)(a2 + 6688);
      v175 = v178;
      v176 = 2LL;
      v177 = v40;
      v178[0] = v39;
      v178[1] = 0;
      v41 = *(unsigned __int16 *)(a2 + 6696);
      v42 = *(_QWORD *)(a2 + 6704);
      v179 = v182;
      v180 = 2LL;
      v181 = v42;
      v182[0] = v41;
      v182[1] = 0;
      v43 = *(unsigned __int16 *)(a2 + 6712);
      v44 = *(_QWORD *)(a2 + 6720);
      v183 = v186;
      v184 = 2LL;
      v185 = v44;
      v186[0] = v43;
      v186[1] = 0;
      v45 = *(_DWORD *)(a2 + 6660);
      if ( v45 <= 0 || v45 >= 21 )
        v45 = 0;
      v111 = v45;
      v187 = &v111;
      v188 = 4LL;
      v112 = *(_DWORD *)(a2 + 6792);
      v189 = &v112;
      v190 = 4LL;
      v66 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v191 = &v66;
      v192 = 1LL;
      v46 = *(unsigned __int16 *)(a2 + 6728);
      v47 = *(_QWORD *)(a2 + 6736);
      v193 = v196;
      v194 = 2LL;
      v195 = v47;
      v196[0] = v46;
      v196[1] = 0;
      v197 = a2 + 7840;
      v198 = 16LL;
      v48 = *(_DWORD *)(a2 + 24);
      v67 = (v48 & 0x40) != 0;
      v199 = &v67;
      v200 = 1LL;
      v113 = *(_DWORD *)(a2 + 364);
      v201 = &v113;
      v202 = 4LL;
      v109 = *(_DWORD *)(a2 + 376);
      v203 = &v109;
      v204 = 4LL;
      v114 = *(_DWORD *)(a2 + 368);
      v205 = &v114;
      v206 = 4LL;
      v115 = *(_DWORD *)(a2 + 356);
      v207 = &v115;
      v208 = 4LL;
      v116 = *(_DWORD *)(a2 + 360);
      v209 = &v116;
      v210 = 4LL;
      v97 = *(_DWORD *)(a2 + 352);
      v211 = &v97;
      v212 = 4LL;
      v118 = *(unsigned int *)(a2 + 780);
      v213 = &v118;
      v214 = 8LL;
      v215 = v108;
      v216 = 8LL;
      v68 = *(_QWORD *)(a2 + 8144) != 0LL;
      v217 = &v68;
      v218 = 1LL;
      v119 = *(_QWORD *)(a2 + 8152);
      v219 = &v119;
      v220 = 8LL;
      v120 = *(_QWORD *)(a2 + 296);
      v221 = &v120;
      v222 = 8LL;
      v121 = *(_QWORD *)(a2 + 304);
      v223 = &v121;
      v224 = 8LL;
      v122 = *(_QWORD *)(a2 + 328);
      v225 = &v122;
      v226 = 8LL;
      v49 = v121 - (v122 >> 8) - v122 - *(_QWORD *)(a2 + 6368);
      if ( v49 <= 0 )
        v49 = 0LL;
      v123 = v49;
      v227 = &v123;
      v228 = 8LL;
      v124 = *(unsigned int *)(v5 + 144);
      v229 = &v124;
      v230 = 8LL;
      v125 = *(unsigned int *)(a2 + 8136);
      v231 = &v125;
      v232 = 8LL;
      v98 = *(_DWORD *)(v5 + 152);
      v233 = &v98;
      v234 = 4LL;
      v99 = *(_DWORD *)(a2 + 4496);
      v235 = &v99;
      v236 = 4LL;
      v100 = *(_DWORD *)(a2 + 8960);
      v237 = &v100;
      v238 = 4LL;
      v239 = &v71;
      v240 = 4LL;
      v101 = v48;
      v241 = &v101;
      v242 = 4LL;
      v102 = *(_DWORD *)(a2 + 6908);
      v243 = &v102;
      v244 = 4LL;
      v103 = *(_DWORD *)(a2 + 6904);
      v245 = &v103;
      v246 = 4LL;
      v104 = *(_DWORD *)(a2 + 7156);
      v247 = &v104;
      v248 = 4LL;
      v105 = *(_DWORD *)(a2 + 7084);
      v249 = &v105;
      v250 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = off_1400961C0;
      v152 = *(unsigned __int16 *)off_1400961C0;
      v153 = 2;
      v154 = &unk_140074923;
      v155 = 765;
      v156 = 1;
      v72 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x31u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v35 = dword_1400961B8;
    }
    if ( v35 > 5 && (qword_1400961C8 & 0x400000000000LL) != 0 && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
    {
      v126 = 0x1000000LL;
      v252 = &v126;
      v253 = 8LL;
      v254 = a2 + 7824;
      v255 = 16LL;
      v72 = *(_DWORD *)(a2 + 8536);
      v256 = &v72;
      v257 = 4LL;
      v258 = a2 + 8512;
      v259 = 16LL;
      v260 = a2 + 8528;
      v261 = 8LL;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v50 = *(_QWORD *)(a2 + 248)) != 0
        && (v51 = *(_QWORD *)(v50 + 16)) != 0 )
      {
        v52 = (*(_DWORD *)(v51 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v52) = 0;
      }
      v69 = v52;
      v262 = &v69;
      v263 = 1LL;
      v264 = a2 + 7808;
      v265 = 16LL;
      v55 = *(unsigned __int16 *)(a2 + 6664);
      v56 = *(_QWORD *)(a2 + 6672);
      v266 = v269;
      v267 = 2LL;
      v268 = v56;
      v269[0] = v55;
      v269[1] = 0;
      v57 = *(unsigned __int16 *)(a2 + 6680);
      v58 = *(_QWORD *)(a2 + 6688);
      v270 = v273;
      v271 = 2LL;
      v272 = v58;
      v273[0] = v57;
      v273[1] = 0;
      v59 = *(unsigned __int16 *)(a2 + 6696);
      v60 = *(_QWORD *)(a2 + 6704);
      v274 = v277;
      v275 = 2LL;
      v276 = v60;
      v277[0] = v59;
      v277[1] = 0;
      v61 = *(unsigned __int16 *)(a2 + 6712);
      v62 = *(_QWORD *)(a2 + 6720);
      v278 = v281;
      v279 = 2LL;
      v280 = v62;
      v281[0] = v61;
      v281[1] = 0;
      v63 = *(_DWORD *)(a2 + 6660);
      if ( (unsigned int)(v63 - 1) > 0x13 )
        v63 = 0;
      v106 = v63;
      v282 = &v106;
      v283 = 4LL;
      v107 = *(_DWORD *)(a2 + 6792);
      v284 = &v107;
      v285 = 4LL;
      v70 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v286 = &v70;
      v287 = 1LL;
      v127 = v4;
      v288 = &v127;
      v289 = 8LL;
      v128 = *(_QWORD *)(v5 + 24);
      v290 = &v128;
      v291 = 8LL;
      v129 = *(_QWORD *)(v5 + 32);
      v292 = &v129;
      v293 = 8LL;
      v130 = *(_QWORD *)(v5 + 40);
      v294 = &v130;
      v295 = 8LL;
      v131 = v76;
      v296 = &v131;
      v297 = 8LL;
      v132 = v74;
      v298 = &v132;
      v299 = 8LL;
      v133 = v73;
      v300 = &v133;
      v301 = 8LL;
      v302 = &v79;
      v303 = 8LL;
      v304 = &v80;
      v305 = 8LL;
      v306 = &v81;
      v307 = 8LL;
      v134 = *(_QWORD *)(v5 + 48);
      v308 = &v134;
      v309 = 8LL;
      v135 = *(_QWORD *)(v5 + 56);
      v310 = &v135;
      v311 = 8LL;
      v312 = &v82;
      v313 = 8LL;
      v314 = &v84;
      v315 = 8LL;
      v136 = *(_QWORD *)(v5 + 64);
      v316 = &v136;
      v317 = 8LL;
      v137 = *(_QWORD *)(v5 + 72);
      v318 = &v137;
      v319 = 8LL;
      v320 = &v85;
      v321 = 8LL;
      v322 = &v86;
      v323 = 8LL;
      v324 = &v87;
      v325 = 8LL;
      v326 = &v88;
      v327 = 8LL;
      v328 = &v83;
      v329 = 8LL;
      v330 = &v89;
      v331 = 8LL;
      v138 = *(_QWORD *)(v5 + 80);
      v332 = &v138;
      v333 = 8LL;
      v139 = *(_QWORD *)(v5 + 88);
      v334 = &v139;
      v335 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v337 = 8LL;
      v338 = &v78;
      v339 = 8LL;
      v340 = &v75;
      v341 = 8LL;
      v342 = &v90;
      v343 = 8LL;
      v344 = &v91;
      v345 = 8LL;
      v346 = &v92;
      v347 = 8LL;
      v140 = *(_QWORD *)(v5 + 96);
      v348 = &v140;
      v349 = 8LL;
      v141 = *(_QWORD *)(v5 + 104);
      v350 = &v141;
      v351 = 8LL;
      v352 = &v93;
      v353 = 8LL;
      v354 = &v94;
      v355 = 8LL;
      v356 = &v95;
      v357 = 8LL;
      v358 = &v96;
      v359 = 8LL;
      v142 = *(_QWORD *)(v5 + 8);
      v360 = &v142;
      v361 = 8LL;
      v143[0] = *(_QWORD *)(v5 + 16);
      v362 = v143;
      v363 = 8LL;
      LODWORD(v73) = *(_DWORD *)(v5 + 176);
      v364 = &v73;
      v365 = 4LL;
      LODWORD(v74) = *(_DWORD *)(v5 + 180);
      v366 = &v74;
      v367 = 4LL;
      LODWORD(v76) = *(_DWORD *)(v5 + 184);
      v368 = &v76;
      v369 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_1400741E1,
        0LL,
        0LL,
        0x3Du,
        (PEVENT_DATA_DESCRIPTOR)v251);
    }
  }
LABEL_86:
  *(_BYTE *)v5 = 0;
  if ( v64 )
    NtfsReleaseVcb(a1, a2);
}
