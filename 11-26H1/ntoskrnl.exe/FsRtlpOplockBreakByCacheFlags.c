/*
 * XREFs of FsRtlpOplockBreakByCacheFlags
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_CloseOplockTimeoutGap__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpBreakRHOplocksForNonCachedIo
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFillOutputBuffer
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpWaitOnIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpOplockBreakByCacheFlags(
        __int64 a1,
        __int64 a2,
        PIRP a3,
        int a4,
        int a5,
        int a6,
        ACCESS_MASK *a7,
        unsigned __int16 *a8,
        __int64 *a9,
        __int64 *a10,
        _BYTE *a11,
        char *a12)
{
  int v12; // r13d
  __int64 v13; // r9
  int v15; // r12d
  int v16; // eax
  unsigned int v18; // r14d
  char v19; // bl
  struct _EVENT_DATA_DESCRIPTOR *v20; // rax
  unsigned __int8 *v21; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v22; // rax
  char *v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  char v31; // dl
  int v32; // eax
  __int64 v33; // rax
  LARGE_INTEGER *v34; // rcx
  char v35; // al
  ULONG v36; // edx
  unsigned int v37; // edx
  __int64 v38; // rcx
  LARGE_INTEGER v39; // rax
  struct _FILE_OBJECT **v40; // rcx
  __int64 v41; // r12
  CCHAR v42; // r9
  int v43; // eax
  PIRP v44; // r15
  __int64 v45; // r12
  int v46; // r13d
  int v47; // r9d
  unsigned __int16 v48; // r10
  __int64 v49; // r13
  CCHAR v50; // r9
  __int64 v51; // r13
  CCHAR v52; // r9
  __int64 v53; // r13
  _QWORD *v54; // rcx
  CCHAR v55; // r9
  LARGE_INTEGER *v56; // rcx
  LARGE_INTEGER *j; // rax
  LARGE_INTEGER v58; // rdx
  char v59; // r8
  unsigned __int16 v60; // kr00_2
  __int64 v61; // rcx
  LARGE_INTEGER v62; // rax
  struct _FILE_OBJECT **v63; // rcx
  LARGE_INTEGER *v64; // rdx
  LARGE_INTEGER *v65; // r10
  int v66; // edx
  int v67; // eax
  unsigned __int16 v68; // cx
  __int64 v69; // rax
  LARGE_INTEGER *v70; // rcx
  char v71; // al
  ULONG LowPart; // edx
  __int64 v73; // rax
  LARGE_INTEGER *v74; // rdx
  LARGE_INTEGER v75; // r15
  LARGE_INTEGER i; // r15
  int v77; // eax
  bool v78; // zf
  int v79; // eax
  LARGE_INTEGER *v80; // rbx
  __int16 v81; // [rsp+44h] [rbp-CE4h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-CE0h] BYREF
  char v83; // [rsp+50h] [rbp-CD8h]
  int v84; // [rsp+54h] [rbp-CD4h] BYREF
  int v85; // [rsp+58h] [rbp-CD0h] BYREF
  LARGE_INTEGER *v86; // [rsp+60h] [rbp-CC8h] BYREF
  char v87; // [rsp+68h] [rbp-CC0h]
  char v88; // [rsp+69h] [rbp-CBFh]
  unsigned int v89; // [rsp+6Ch] [rbp-CBCh]
  char v90; // [rsp+70h] [rbp-CB8h]
  int v91; // [rsp+74h] [rbp-CB4h] BYREF
  LARGE_INTEGER *QuadPart; // [rsp+78h] [rbp-CB0h]
  __int64 v93; // [rsp+80h] [rbp-CA8h] BYREF
  char v94; // [rsp+88h] [rbp-CA0h]
  bool v95; // [rsp+89h] [rbp-C9Fh]
  int v96; // [rsp+8Ch] [rbp-C9Ch] BYREF
  int v97; // [rsp+90h] [rbp-C98h] BYREF
  LARGE_INTEGER *v98; // [rsp+98h] [rbp-C90h] BYREF
  LARGE_INTEGER *v99; // [rsp+A0h] [rbp-C88h] BYREF
  int v100; // [rsp+A8h] [rbp-C80h] BYREF
  int v101; // [rsp+ACh] [rbp-C7Ch] BYREF
  int v102; // [rsp+B0h] [rbp-C78h] BYREF
  int v103; // [rsp+B4h] [rbp-C74h] BYREF
  int v104; // [rsp+B8h] [rbp-C70h] BYREF
  int v105; // [rsp+BCh] [rbp-C6Ch] BYREF
  int v106; // [rsp+C0h] [rbp-C68h] BYREF
  int v107; // [rsp+C4h] [rbp-C64h] BYREF
  int v108; // [rsp+C8h] [rbp-C60h] BYREF
  int v109; // [rsp+CCh] [rbp-C5Ch] BYREF
  int v110; // [rsp+D0h] [rbp-C58h] BYREF
  int v111; // [rsp+D4h] [rbp-C54h] BYREF
  int v112; // [rsp+D8h] [rbp-C50h] BYREF
  int v113; // [rsp+DCh] [rbp-C4Ch]
  int v114; // [rsp+E0h] [rbp-C48h] BYREF
  int v115; // [rsp+E4h] [rbp-C44h] BYREF
  int v116; // [rsp+E8h] [rbp-C40h] BYREF
  int v117; // [rsp+ECh] [rbp-C3Ch] BYREF
  int v118; // [rsp+F0h] [rbp-C38h] BYREF
  int v119; // [rsp+F4h] [rbp-C34h] BYREF
  int v120; // [rsp+F8h] [rbp-C30h] BYREF
  int v121; // [rsp+FCh] [rbp-C2Ch] BYREF
  int v122; // [rsp+100h] [rbp-C28h] BYREF
  int v123; // [rsp+104h] [rbp-C24h] BYREF
  int v124; // [rsp+108h] [rbp-C20h] BYREF
  int v125; // [rsp+10Ch] [rbp-C1Ch] BYREF
  int v126; // [rsp+110h] [rbp-C18h] BYREF
  int v127; // [rsp+114h] [rbp-C14h] BYREF
  int v128; // [rsp+118h] [rbp-C10h] BYREF
  int v129; // [rsp+11Ch] [rbp-C0Ch] BYREF
  int v130; // [rsp+120h] [rbp-C08h]
  int v131; // [rsp+124h] [rbp-C04h] BYREF
  int v132; // [rsp+128h] [rbp-C00h] BYREF
  int v133; // [rsp+12Ch] [rbp-BFCh] BYREF
  int v134; // [rsp+130h] [rbp-BF8h] BYREF
  int v135; // [rsp+134h] [rbp-BF4h] BYREF
  int v136; // [rsp+138h] [rbp-BF0h] BYREF
  int v137; // [rsp+13Ch] [rbp-BECh] BYREF
  int v138; // [rsp+140h] [rbp-BE8h] BYREF
  int v139; // [rsp+144h] [rbp-BE4h] BYREF
  int v140; // [rsp+148h] [rbp-BE0h] BYREF
  int v141; // [rsp+14Ch] [rbp-BDCh] BYREF
  int v142; // [rsp+150h] [rbp-BD8h] BYREF
  int v143; // [rsp+154h] [rbp-BD4h] BYREF
  int v144; // [rsp+158h] [rbp-BD0h] BYREF
  int v145; // [rsp+15Ch] [rbp-BCCh] BYREF
  int v146; // [rsp+160h] [rbp-BC8h] BYREF
  int v147; // [rsp+164h] [rbp-BC4h] BYREF
  int v148; // [rsp+168h] [rbp-BC0h] BYREF
  int v149; // [rsp+16Ch] [rbp-BBCh] BYREF
  int v150; // [rsp+170h] [rbp-BB8h] BYREF
  int v151; // [rsp+174h] [rbp-BB4h] BYREF
  int v152; // [rsp+178h] [rbp-BB0h] BYREF
  int v153; // [rsp+17Ch] [rbp-BACh] BYREF
  int v154; // [rsp+180h] [rbp-BA8h] BYREF
  int v155; // [rsp+184h] [rbp-BA4h] BYREF
  int v156; // [rsp+188h] [rbp-BA0h] BYREF
  int v157; // [rsp+18Ch] [rbp-B9Ch] BYREF
  int v158; // [rsp+190h] [rbp-B98h] BYREF
  int v159; // [rsp+194h] [rbp-B94h] BYREF
  int v160; // [rsp+198h] [rbp-B90h] BYREF
  int v161; // [rsp+19Ch] [rbp-B8Ch] BYREF
  int v162; // [rsp+1A0h] [rbp-B88h] BYREF
  int v163; // [rsp+1A4h] [rbp-B84h] BYREF
  int v164; // [rsp+1A8h] [rbp-B80h] BYREF
  int v165; // [rsp+1ACh] [rbp-B7Ch] BYREF
  int v166; // [rsp+1B0h] [rbp-B78h] BYREF
  int v167; // [rsp+1B4h] [rbp-B74h] BYREF
  int v168; // [rsp+1B8h] [rbp-B70h] BYREF
  int v169; // [rsp+1BCh] [rbp-B6Ch] BYREF
  int v170; // [rsp+1C0h] [rbp-B68h] BYREF
  int v171; // [rsp+1C4h] [rbp-B64h] BYREF
  int v172; // [rsp+1C8h] [rbp-B60h] BYREF
  int v173; // [rsp+1CCh] [rbp-B5Ch] BYREF
  int v174; // [rsp+1D0h] [rbp-B58h] BYREF
  int v175; // [rsp+1D4h] [rbp-B54h] BYREF
  int v176; // [rsp+1D8h] [rbp-B50h] BYREF
  int v177; // [rsp+1DCh] [rbp-B4Ch] BYREF
  int v178; // [rsp+1E0h] [rbp-B48h] BYREF
  struct _FILE_OBJECT **v179; // [rsp+1E8h] [rbp-B40h] BYREF
  int v180; // [rsp+1F0h] [rbp-B38h] BYREF
  __int64 *v181; // [rsp+1F8h] [rbp-B30h] BYREF
  __int64 *v182; // [rsp+200h] [rbp-B28h] BYREF
  char *v183; // [rsp+208h] [rbp-B20h] BYREF
  _BYTE *v184; // [rsp+210h] [rbp-B18h] BYREF
  __int64 v185; // [rsp+218h] [rbp-B10h] BYREF
  __int64 v186; // [rsp+220h] [rbp-B08h] BYREF
  __int64 v187; // [rsp+228h] [rbp-B00h] BYREF
  __int64 v188; // [rsp+230h] [rbp-AF8h] BYREF
  __int64 v189; // [rsp+238h] [rbp-AF0h] BYREF
  __int64 v190; // [rsp+240h] [rbp-AE8h] BYREF
  __int64 v191; // [rsp+248h] [rbp-AE0h] BYREF
  __int64 v192; // [rsp+250h] [rbp-AD8h] BYREF
  __int64 v193; // [rsp+258h] [rbp-AD0h] BYREF
  __int64 v194; // [rsp+260h] [rbp-AC8h] BYREF
  __int64 v195; // [rsp+268h] [rbp-AC0h] BYREF
  __int64 v196; // [rsp+270h] [rbp-AB8h] BYREF
  __int64 v197; // [rsp+278h] [rbp-AB0h] BYREF
  __int64 v198; // [rsp+280h] [rbp-AA8h] BYREF
  __int64 v199; // [rsp+288h] [rbp-AA0h] BYREF
  __int64 v200; // [rsp+290h] [rbp-A98h] BYREF
  __int64 v201; // [rsp+298h] [rbp-A90h] BYREF
  __int64 v202; // [rsp+2A0h] [rbp-A88h] BYREF
  __int64 v203; // [rsp+2A8h] [rbp-A80h] BYREF
  __int128 v204; // [rsp+2B0h] [rbp-A78h] BYREF
  __int64 v205; // [rsp+2C0h] [rbp-A68h]
  struct _EVENT_DATA_DESCRIPTOR v206[2]; // [rsp+2D0h] [rbp-A58h] BYREF
  int *v207; // [rsp+2F0h] [rbp-A38h]
  __int64 v208; // [rsp+2F8h] [rbp-A30h]
  int *v209; // [rsp+300h] [rbp-A28h]
  __int64 v210; // [rsp+308h] [rbp-A20h]
  _QWORD *v211; // [rsp+310h] [rbp-A18h]
  __int64 v212; // [rsp+318h] [rbp-A10h]
  int *v213; // [rsp+320h] [rbp-A08h]
  __int64 v214; // [rsp+328h] [rbp-A00h]
  struct _EVENT_DATA_DESCRIPTOR v215[2]; // [rsp+330h] [rbp-9F8h] BYREF
  int *v216; // [rsp+350h] [rbp-9D8h]
  __int64 v217; // [rsp+358h] [rbp-9D0h]
  int *v218; // [rsp+360h] [rbp-9C8h]
  __int64 v219; // [rsp+368h] [rbp-9C0h]
  _QWORD *v220; // [rsp+370h] [rbp-9B8h]
  __int64 v221; // [rsp+378h] [rbp-9B0h]
  PIRP *p_Irp; // [rsp+380h] [rbp-9A8h]
  __int64 v223; // [rsp+388h] [rbp-9A0h]
  int *v224; // [rsp+390h] [rbp-998h]
  __int64 v225; // [rsp+398h] [rbp-990h]
  char v226; // [rsp+3A0h] [rbp-988h] BYREF
  int *v227; // [rsp+3C0h] [rbp-968h]
  __int64 v228; // [rsp+3C8h] [rbp-960h]
  int *v229; // [rsp+3D0h] [rbp-958h]
  __int64 v230; // [rsp+3D8h] [rbp-950h]
  int *v231; // [rsp+3E0h] [rbp-948h]
  __int64 v232; // [rsp+3E8h] [rbp-940h]
  __int64 *v233; // [rsp+3F0h] [rbp-938h]
  __int64 v234; // [rsp+3F8h] [rbp-930h]
  int *v235; // [rsp+400h] [rbp-928h]
  __int64 v236; // [rsp+408h] [rbp-920h]
  char v237; // [rsp+410h] [rbp-918h] BYREF
  LARGE_INTEGER **v238; // [rsp+430h] [rbp-8F8h]
  __int64 v239; // [rsp+438h] [rbp-8F0h]
  LARGE_INTEGER **v240; // [rsp+440h] [rbp-8E8h]
  __int64 v241; // [rsp+448h] [rbp-8E0h]
  __int64 *v242; // [rsp+450h] [rbp-8D8h]
  __int64 v243; // [rsp+458h] [rbp-8D0h]
  __int64 *v244; // [rsp+460h] [rbp-8C8h]
  __int64 v245; // [rsp+468h] [rbp-8C0h]
  PIRP *v246; // [rsp+470h] [rbp-8B8h]
  __int64 v247; // [rsp+478h] [rbp-8B0h]
  char v248; // [rsp+480h] [rbp-8A8h] BYREF
  int *v249; // [rsp+4A0h] [rbp-888h]
  __int64 v250; // [rsp+4A8h] [rbp-880h]
  int *v251; // [rsp+4B0h] [rbp-878h]
  __int64 v252; // [rsp+4B8h] [rbp-870h]
  int *v253; // [rsp+4C0h] [rbp-868h]
  __int64 v254; // [rsp+4C8h] [rbp-860h]
  __int64 *v255; // [rsp+4D0h] [rbp-858h]
  __int64 v256; // [rsp+4D8h] [rbp-850h]
  int *v257; // [rsp+4E0h] [rbp-848h]
  __int64 v258; // [rsp+4E8h] [rbp-840h]
  char v259; // [rsp+4F0h] [rbp-838h] BYREF
  int *v260; // [rsp+510h] [rbp-818h]
  __int64 v261; // [rsp+518h] [rbp-810h]
  int *v262; // [rsp+520h] [rbp-808h]
  __int64 v263; // [rsp+528h] [rbp-800h]
  int *v264; // [rsp+530h] [rbp-7F8h]
  __int64 v265; // [rsp+538h] [rbp-7F0h]
  __int64 *v266; // [rsp+540h] [rbp-7E8h]
  __int64 v267; // [rsp+548h] [rbp-7E0h]
  int *v268; // [rsp+550h] [rbp-7D8h]
  __int64 v269; // [rsp+558h] [rbp-7D0h]
  char v270; // [rsp+560h] [rbp-7C8h] BYREF
  int *v271; // [rsp+580h] [rbp-7A8h]
  __int64 v272; // [rsp+588h] [rbp-7A0h]
  int *v273; // [rsp+590h] [rbp-798h]
  __int64 v274; // [rsp+598h] [rbp-790h]
  int *v275; // [rsp+5A0h] [rbp-788h]
  __int64 v276; // [rsp+5A8h] [rbp-780h]
  struct _FILE_OBJECT ***v277; // [rsp+5B0h] [rbp-778h]
  __int64 v278; // [rsp+5B8h] [rbp-770h]
  int *v279; // [rsp+5C0h] [rbp-768h]
  __int64 v280; // [rsp+5C8h] [rbp-760h]
  char v281; // [rsp+5D0h] [rbp-758h] BYREF
  int *v282; // [rsp+5F0h] [rbp-738h]
  __int64 v283; // [rsp+5F8h] [rbp-730h]
  int *v284; // [rsp+600h] [rbp-728h]
  __int64 v285; // [rsp+608h] [rbp-720h]
  int *v286; // [rsp+610h] [rbp-718h]
  __int64 v287; // [rsp+618h] [rbp-710h]
  __int64 *v288; // [rsp+620h] [rbp-708h]
  __int64 v289; // [rsp+628h] [rbp-700h]
  int *v290; // [rsp+630h] [rbp-6F8h]
  __int64 v291; // [rsp+638h] [rbp-6F0h]
  char v292; // [rsp+640h] [rbp-6E8h] BYREF
  int *v293; // [rsp+660h] [rbp-6C8h]
  __int64 v294; // [rsp+668h] [rbp-6C0h]
  int *v295; // [rsp+670h] [rbp-6B8h]
  __int64 v296; // [rsp+678h] [rbp-6B0h]
  int *v297; // [rsp+680h] [rbp-6A8h]
  __int64 v298; // [rsp+688h] [rbp-6A0h]
  __int64 **v299; // [rsp+690h] [rbp-698h]
  __int64 v300; // [rsp+698h] [rbp-690h]
  int *v301; // [rsp+6A0h] [rbp-688h]
  __int64 v302; // [rsp+6A8h] [rbp-680h]
  char v303; // [rsp+6B0h] [rbp-678h] BYREF
  int *v304; // [rsp+6D0h] [rbp-658h]
  __int64 v305; // [rsp+6D8h] [rbp-650h]
  int *v306; // [rsp+6E0h] [rbp-648h]
  __int64 v307; // [rsp+6E8h] [rbp-640h]
  int *v308; // [rsp+6F0h] [rbp-638h]
  __int64 v309; // [rsp+6F8h] [rbp-630h]
  __int64 **v310; // [rsp+700h] [rbp-628h]
  __int64 v311; // [rsp+708h] [rbp-620h]
  int *v312; // [rsp+710h] [rbp-618h]
  __int64 v313; // [rsp+718h] [rbp-610h]
  char v314; // [rsp+720h] [rbp-608h] BYREF
  int *v315; // [rsp+740h] [rbp-5E8h]
  __int64 v316; // [rsp+748h] [rbp-5E0h]
  int *v317; // [rsp+750h] [rbp-5D8h]
  __int64 v318; // [rsp+758h] [rbp-5D0h]
  int *v319; // [rsp+760h] [rbp-5C8h]
  __int64 v320; // [rsp+768h] [rbp-5C0h]
  char **v321; // [rsp+770h] [rbp-5B8h]
  __int64 v322; // [rsp+778h] [rbp-5B0h]
  int *v323; // [rsp+780h] [rbp-5A8h]
  __int64 v324; // [rsp+788h] [rbp-5A0h]
  char v325; // [rsp+790h] [rbp-598h] BYREF
  int *v326; // [rsp+7B0h] [rbp-578h]
  __int64 v327; // [rsp+7B8h] [rbp-570h]
  int *v328; // [rsp+7C0h] [rbp-568h]
  __int64 v329; // [rsp+7C8h] [rbp-560h]
  int *v330; // [rsp+7D0h] [rbp-558h]
  __int64 v331; // [rsp+7D8h] [rbp-550h]
  _BYTE **v332; // [rsp+7E0h] [rbp-548h]
  __int64 v333; // [rsp+7E8h] [rbp-540h]
  int *v334; // [rsp+7F0h] [rbp-538h]
  __int64 v335; // [rsp+7F8h] [rbp-530h]
  struct _EVENT_DATA_DESCRIPTOR v336; // [rsp+800h] [rbp-528h] BYREF
  int *v337; // [rsp+820h] [rbp-508h]
  __int64 v338; // [rsp+828h] [rbp-500h]
  int *v339; // [rsp+830h] [rbp-4F8h]
  __int64 v340; // [rsp+838h] [rbp-4F0h]
  __int64 *v341; // [rsp+840h] [rbp-4E8h]
  __int64 v342; // [rsp+848h] [rbp-4E0h]
  int *v343; // [rsp+850h] [rbp-4D8h]
  __int64 v344; // [rsp+858h] [rbp-4D0h]
  struct _EVENT_DATA_DESCRIPTOR v345; // [rsp+860h] [rbp-4C8h] BYREF
  int *v346; // [rsp+880h] [rbp-4A8h]
  __int64 v347; // [rsp+888h] [rbp-4A0h]
  int *v348; // [rsp+890h] [rbp-498h]
  __int64 v349; // [rsp+898h] [rbp-490h]
  __int64 *v350; // [rsp+8A0h] [rbp-488h]
  __int64 v351; // [rsp+8A8h] [rbp-480h]
  int *v352; // [rsp+8B0h] [rbp-478h]
  __int64 v353; // [rsp+8B8h] [rbp-470h]
  struct _EVENT_DATA_DESCRIPTOR v354; // [rsp+8C0h] [rbp-468h] BYREF
  int *v355; // [rsp+8E0h] [rbp-448h]
  __int64 v356; // [rsp+8E8h] [rbp-440h]
  int *v357; // [rsp+8F0h] [rbp-438h]
  __int64 v358; // [rsp+8F8h] [rbp-430h]
  __int64 *v359; // [rsp+900h] [rbp-428h]
  __int64 v360; // [rsp+908h] [rbp-420h]
  int *v361; // [rsp+910h] [rbp-418h]
  __int64 v362; // [rsp+918h] [rbp-410h]
  struct _EVENT_DATA_DESCRIPTOR v363; // [rsp+920h] [rbp-408h] BYREF
  int *v364; // [rsp+940h] [rbp-3E8h]
  __int64 v365; // [rsp+948h] [rbp-3E0h]
  int *v366; // [rsp+950h] [rbp-3D8h]
  __int64 v367; // [rsp+958h] [rbp-3D0h]
  LARGE_INTEGER **v368; // [rsp+960h] [rbp-3C8h]
  __int64 v369; // [rsp+968h] [rbp-3C0h]
  int *v370; // [rsp+970h] [rbp-3B8h]
  __int64 v371; // [rsp+978h] [rbp-3B0h]
  struct _EVENT_DATA_DESCRIPTOR v372; // [rsp+980h] [rbp-3A8h] BYREF
  int *v373; // [rsp+9A0h] [rbp-388h]
  __int64 v374; // [rsp+9A8h] [rbp-380h]
  int *v375; // [rsp+9B0h] [rbp-378h]
  __int64 v376; // [rsp+9B8h] [rbp-370h]
  __int64 *v377; // [rsp+9C0h] [rbp-368h]
  __int64 v378; // [rsp+9C8h] [rbp-360h]
  int *v379; // [rsp+9D0h] [rbp-358h]
  __int64 v380; // [rsp+9D8h] [rbp-350h]
  struct _EVENT_DATA_DESCRIPTOR v381; // [rsp+9E0h] [rbp-348h] BYREF
  int *v382; // [rsp+A00h] [rbp-328h]
  __int64 v383; // [rsp+A08h] [rbp-320h]
  int *v384; // [rsp+A10h] [rbp-318h]
  __int64 v385; // [rsp+A18h] [rbp-310h]
  __int64 *v386; // [rsp+A20h] [rbp-308h]
  __int64 v387; // [rsp+A28h] [rbp-300h]
  int *v388; // [rsp+A30h] [rbp-2F8h]
  __int64 v389; // [rsp+A38h] [rbp-2F0h]
  struct _EVENT_DATA_DESCRIPTOR v390; // [rsp+A40h] [rbp-2E8h] BYREF
  int *v391; // [rsp+A60h] [rbp-2C8h]
  __int64 v392; // [rsp+A68h] [rbp-2C0h]
  int *v393; // [rsp+A70h] [rbp-2B8h]
  __int64 v394; // [rsp+A78h] [rbp-2B0h]
  __int64 *v395; // [rsp+A80h] [rbp-2A8h]
  __int64 v396; // [rsp+A88h] [rbp-2A0h]
  int *v397; // [rsp+A90h] [rbp-298h]
  __int64 v398; // [rsp+A98h] [rbp-290h]
  struct _EVENT_DATA_DESCRIPTOR v399; // [rsp+AA0h] [rbp-288h] BYREF
  int *v400; // [rsp+AC0h] [rbp-268h]
  __int64 v401; // [rsp+AC8h] [rbp-260h]
  int *v402; // [rsp+AD0h] [rbp-258h]
  __int64 v403; // [rsp+AD8h] [rbp-250h]
  __int64 *v404; // [rsp+AE0h] [rbp-248h]
  __int64 v405; // [rsp+AE8h] [rbp-240h]
  int *v406; // [rsp+AF0h] [rbp-238h]
  __int64 v407; // [rsp+AF8h] [rbp-230h]
  struct _EVENT_DATA_DESCRIPTOR v408; // [rsp+B00h] [rbp-228h] BYREF
  int *v409; // [rsp+B20h] [rbp-208h]
  __int64 v410; // [rsp+B28h] [rbp-200h]
  int *v411; // [rsp+B30h] [rbp-1F8h]
  __int64 v412; // [rsp+B38h] [rbp-1F0h]
  __int64 *v413; // [rsp+B40h] [rbp-1E8h]
  __int64 v414; // [rsp+B48h] [rbp-1E0h]
  int *v415; // [rsp+B50h] [rbp-1D8h]
  __int64 v416; // [rsp+B58h] [rbp-1D0h]
  struct _EVENT_DATA_DESCRIPTOR v417; // [rsp+B60h] [rbp-1C8h] BYREF
  int *v418; // [rsp+B80h] [rbp-1A8h]
  __int64 v419; // [rsp+B88h] [rbp-1A0h]
  int *v420; // [rsp+B90h] [rbp-198h]
  __int64 v421; // [rsp+B98h] [rbp-190h]
  __int64 *v422; // [rsp+BA0h] [rbp-188h]
  __int64 v423; // [rsp+BA8h] [rbp-180h]
  int *v424; // [rsp+BB0h] [rbp-178h]
  __int64 v425; // [rsp+BB8h] [rbp-170h]
  struct _EVENT_DATA_DESCRIPTOR v426; // [rsp+BC0h] [rbp-168h] BYREF
  int *v427; // [rsp+BE0h] [rbp-148h]
  __int64 v428; // [rsp+BE8h] [rbp-140h]
  int *v429; // [rsp+BF0h] [rbp-138h]
  __int64 v430; // [rsp+BF8h] [rbp-130h]
  __int64 *v431; // [rsp+C00h] [rbp-128h]
  __int64 v432; // [rsp+C08h] [rbp-120h]
  int *v433; // [rsp+C10h] [rbp-118h]
  __int64 v434; // [rsp+C18h] [rbp-110h]
  struct _EVENT_DATA_DESCRIPTOR v435; // [rsp+C20h] [rbp-108h] BYREF
  int *v436; // [rsp+C40h] [rbp-E8h]
  __int64 v437; // [rsp+C48h] [rbp-E0h]
  int *v438; // [rsp+C50h] [rbp-D8h]
  __int64 v439; // [rsp+C58h] [rbp-D0h]
  __int64 *v440; // [rsp+C60h] [rbp-C8h]
  __int64 v441; // [rsp+C68h] [rbp-C0h]
  int *v442; // [rsp+C70h] [rbp-B8h]
  __int64 v443; // [rsp+C78h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v444; // [rsp+C80h] [rbp-A8h] BYREF
  int *v445; // [rsp+CA0h] [rbp-88h]
  __int64 v446; // [rsp+CA8h] [rbp-80h]
  int *v447; // [rsp+CB0h] [rbp-78h]
  __int64 v448; // [rsp+CB8h] [rbp-70h]
  __int64 *v449; // [rsp+CC0h] [rbp-68h]
  __int64 v450; // [rsp+CC8h] [rbp-60h]
  int *v451; // [rsp+CD0h] [rbp-58h]
  __int64 v452; // [rsp+CD8h] [rbp-50h]

  v12 = a4;
  v84 = a4;
  Irp = a3;
  v13 = a2;
  v93 = a2;
  v181 = a9;
  v182 = a10;
  v184 = a11;
  v183 = a12;
  v204 = 0LL;
  v205 = 0LL;
  if ( (unsigned int)dword_140E06B20 <= 5 )
  {
    v15 = a6;
  }
  else
  {
    v85 = v12;
    v207 = &v85;
    v208 = 4LL;
    v15 = a6;
    v91 = a6;
    v209 = &v91;
    v210 = 4LL;
    v86 = (LARGE_INTEGER *)a1;
    v211 = &v86;
    v212 = 8LL;
    v96 = *(_DWORD *)(a1 + 144);
    v213 = &v96;
    v214 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06B20,
      (unsigned __int8 *)&dword_1400479AC,
      0LL,
      0LL,
      6u,
      v206);
    v13 = v93;
    a3 = Irp;
  }
  v16 = v15 & 0x7000;
  v91 = v16;
  if ( v16 != 28672 && v16 != 20480 && v16 != 0x4000 && v16 != 0x2000 )
  {
    if ( a3 )
    {
      a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
      IofCompleteRequest(a3, 1);
    }
    if ( (unsigned int)dword_140E06B20 > 3 )
    {
      v85 = -1073741597;
      v216 = &v85;
      v217 = 4LL;
      v218 = &v84;
      v219 = 4LL;
      v91 = v15;
      v220 = &v91;
      v221 = 4LL;
      Irp = (PIRP)a1;
      p_Irp = &Irp;
      v223 = 8LL;
      v96 = *(_DWORD *)(a1 + 144);
      v224 = &v96;
      v225 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140047941,
        0LL,
        0LL,
        7u,
        v215);
    }
    return 3221225699LL;
  }
  v85 = v12 & 8;
  v18 = 0;
  v19 = 0;
  LOBYTE(v81) = 0;
  v88 = 0;
  v87 = 1;
  if ( !a1 )
  {
    return v18;
  }
  if ( *(_DWORD *)(a1 + 144) == 1 || (*(_DWORD *)(a1 + 144) & v15) == 0 )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      LODWORD(v99) = 0;
      v238 = &v99;
      v239 = 4LL;
      LODWORD(v86) = v12;
      v240 = &v86;
      v241 = 4LL;
      LODWORD(v93) = v15;
      v242 = &v93;
      v243 = 4LL;
      v203 = a1;
      v244 = &v203;
      v245 = 8LL;
      LODWORD(Irp) = *(_DWORD *)(a1 + 144);
      v246 = &Irp;
      v247 = 4LL;
      v20 = (struct _EVENT_DATA_DESCRIPTOR *)&v237;
      v21 = (unsigned __int8 *)&byte_1400478C7;
      goto LABEL_299;
    }
LABEL_300:
    v89 = 0;
    return 0;
  }
  if ( (v12 & 8) == 0
    && FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v13 + 48), *(struct _FILE_OBJECT **)(a1 + 8), v12) )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v85 = 0;
      v249 = &v85;
      v250 = 4LL;
      v84 = v12;
      v251 = &v84;
      v252 = 4LL;
      v174 = v15;
      v253 = &v174;
      v254 = 4LL;
      v191 = a1;
      v255 = &v191;
      v256 = 8LL;
      v175 = *(_DWORD *)(a1 + 144);
      v257 = &v175;
      v258 = 4LL;
      v20 = (struct _EVENT_DATA_DESCRIPTOR *)&v248;
      v21 = (unsigned __int8 *)&qword_140047850;
LABEL_299:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, v21, 0LL, 0LL, 7u, v20);
      goto LABEL_300;
    }
    goto LABEL_300;
  }
  if ( (*(_DWORD *)(a1 + 144) & 0x40) != 0 && (v12 & 0x10010000) != 0 )
  {
    if ( (unsigned int)dword_140E06B20 > 3 )
    {
      v18 = -1073739511;
      v176 = -1073739511;
      v260 = &v176;
      v261 = 4LL;
      v177 = v84;
      v262 = &v177;
      v263 = 4LL;
      v178 = v15;
      v264 = &v178;
      v265 = 4LL;
      v188 = a1;
      v266 = &v188;
      v267 = 8LL;
      v180 = *(_DWORD *)(a1 + 144);
      v268 = &v180;
      v269 = 4LL;
      v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v259;
      v23 = (char *)&unk_140047B48;
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  v24 = *(_DWORD *)(a1 + 144) & 0x1F0FFDF;
  if ( v24 > 0x105040 )
  {
    if ( v24 == 1077312 )
    {
      if ( (unsigned int)dword_140E06B20 > 5 )
      {
        v171 = v12;
        v216 = &v171;
        v217 = 4LL;
        v172 = v15;
        v218 = &v172;
        v219 = 4LL;
        v202 = a1;
        v220 = &v202;
        v221 = 8LL;
        v173 = *(_DWORD *)(a1 + 144);
        p_Irp = (PIRP *)&v173;
        v223 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06B20,
          (unsigned __int8 *)byte_140047698,
          0LL,
          0LL,
          6u,
          v215);
      }
      if ( (v15 & 0x1000) == 0 )
      {
        goto LABEL_280;
      }
    }
    else
    {
      if ( v24 != 3174464 )
      {
        switch ( v24 )
        {
          case 0x507040u:
            if ( (unsigned int)dword_140E06B20 > 5 )
            {
              v165 = v12;
              v337 = &v165;
              v338 = 4LL;
              v166 = v15;
              v339 = &v166;
              v340 = 4LL;
              v200 = a1;
              v341 = &v200;
              v342 = 8LL;
              v167 = *(_DWORD *)(a1 + 144);
              v343 = &v167;
              v344 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06B20,
                (unsigned __int8 *)byte_140047705,
                0LL,
                0LL,
                6u,
                &v336);
            }
            if ( (v15 & 0x7000) == 0x2000 )
            {
              if ( (v12 & 0x40000080) == 0x40000080 )
              {
                v44 = Irp;
                if ( FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *(_BYTE **)(a1 + 8), *a7, *a8) >= 0 )
                {
                  goto LABEL_84;
                }
              }
              v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x107040;
              goto LABEL_81;
            }
            if ( (v15 & 0x1000) == 0 )
            {
              break;
            }
            goto LABEL_100;
          case 0x803000u:
            if ( (unsigned int)dword_140E06B20 > 5 )
            {
              v158 = v12;
              v436 = &v158;
              v437 = 4LL;
              v159 = v15;
              v438 = &v159;
              v439 = 4LL;
              v198 = a1;
              v440 = &v198;
              v441 = 8LL;
              v160 = *(_DWORD *)(a1 + 144);
              v442 = &v160;
              v443 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06B20,
                (unsigned __int8 *)byte_14004733D,
                0LL,
                0LL,
                6u,
                &v435);
            }
            if ( (v15 & 0x8000000) != 0 )
            {
              LOWORD(v91) = 0;
              v18 = FsRtlpBreakRHOplocksForNonCachedIo(a1, v93, v12, &v91);
              v89 = v18;
              if ( (v18 & 0x80000000) != 0 )
              {
                return v18;
              }
              v83 = BYTE1(v91);
              v19 = v91;
            }
            if ( (v15 & 0x3000) == 0 )
            {
              goto LABEL_83;
            }
            if ( (v12 & 0x80u) == 0 && (v12 & 0x10010000) != 0 )
            {
              if ( (unsigned int)dword_140E06B20 <= 3 )
              {
                goto LABEL_25;
              }
              v18 = -1073739511;
              v161 = -1073739511;
              v326 = &v161;
              v327 = 4LL;
              v162 = v84;
              v328 = &v162;
              v329 = 4LL;
              v163 = v15;
              v330 = &v163;
              v331 = 4LL;
              v184 = (_BYTE *)a1;
              v332 = &v184;
              v333 = 8LL;
              v164 = *(_DWORD *)(a1 + 144);
              v334 = &v164;
              v335 = 4LL;
              v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v325;
              v23 = byte_14004762D;
              goto LABEL_24;
            }
            for ( i = *(LARGE_INTEGER *)(a1 + 72); ; i = *(LARGE_INTEGER *)i.QuadPart )
            {
              QuadPart = (LARGE_INTEGER *)i.QuadPart;
              if ( i.QuadPart == a1 + 72 )
              {
                goto LABEL_83;
              }
              if ( (v12 & 0x10) == 0
                && (v85
                 || !FsRtlpOplockKeysEqual(
                       *(struct _FILE_OBJECT **)(v93 + 48),
                       *(struct _FILE_OBJECT **)(i.QuadPart + 24),
                       0)
                 && ((v15 & 0x2000) != 0 || (*(_DWORD *)(i.QuadPart + 48) & 0x2000000) != 0))
                && ((v15 & 0x4000000) == 0 || (*(_DWORD *)(i.QuadPart + 48) & 0x4000000) == 0)
                && ((v12 & 0x40000080) != 0x40000080
                 || FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *(_BYTE **)(i.QuadPart + 24), *a7, *a8) < 0) )
              {
                break;
              }
            }
            if ( (v12 & 0x10010000) != 0 )
            {
              goto LABEL_25;
            }
            break;
          case 0x805040u:
            if ( (unsigned int)dword_140E06B20 > 5 )
            {
              v155 = v12;
              v427 = &v155;
              v428 = 4LL;
              v156 = v15;
              v429 = &v156;
              v430 = 4LL;
              v197 = a1;
              v431 = &v197;
              v432 = 8LL;
              v157 = *(_DWORD *)(a1 + 144);
              v433 = &v157;
              v434 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06B20,
                (unsigned __int8 *)byte_1400477E1,
                0LL,
                0LL,
                6u,
                &v426);
            }
LABEL_220:
            if ( (v15 & 0x5000) == 0 )
            {
              goto LABEL_83;
            }
            break;
          case 0x807040u:
            if ( (unsigned int)dword_140E06B20 > 5 )
            {
              v152 = v12;
              v418 = &v152;
              v419 = 4LL;
              v153 = v15;
              v420 = &v153;
              v421 = 4LL;
              v196 = a1;
              v422 = &v196;
              v423 = 8LL;
              v154 = *(_DWORD *)(a1 + 144);
              v424 = &v154;
              v425 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06B20,
                (unsigned __int8 *)&dword_140046DDC,
                0LL,
                0LL,
                6u,
                &v417);
            }
            if ( (v12 & 0x40000080) == 0x40000080
              && FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *(_BYTE **)(a1 + 8), *a7, *a8) >= 0 )
            {
              goto LABEL_83;
            }
            break;
          default:
            goto LABEL_228;
        }
LABEL_82:
        v19 = 1;
        goto LABEL_83;
      }
      if ( (unsigned int)dword_140E06B20 > 5 )
      {
        v168 = v12;
        v346 = &v168;
        v347 = 4LL;
        v169 = v15;
        v348 = &v169;
        v349 = 4LL;
        v201 = a1;
        v350 = &v201;
        v351 = 8LL;
        v170 = *(_DWORD *)(a1 + 144);
        v352 = &v170;
        v353 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06B20,
          (unsigned __int8 *)byte_140047773,
          0LL,
          0LL,
          6u,
          &v345);
      }
      if ( (v15 & 0x7000) == 0x4000 )
      {
        v77 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x107040;
LABEL_279:
        *(_DWORD *)(a1 + 144) = v77;
        goto LABEL_280;
      }
      if ( (v15 & 0x5000) != 0x5000 )
      {
LABEL_280:
        v44 = Irp;
        if ( (v12 & 0x40000080) != 0x40000080
          || FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *(_BYTE **)(a1 + 8), *a7, *a8) < 0 )
        {
          v19 = 1;
        }
        goto LABEL_84;
      }
    }
    v77 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x807040;
    goto LABEL_279;
  }
  if ( v24 == 1069120 )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v143 = v12;
      v445 = &v143;
      v446 = 4LL;
      v144 = v15;
      v447 = &v144;
      v448 = 4LL;
      v193 = a1;
      v449 = &v193;
      v450 = 8LL;
      v145 = *(_DWORD *)(a1 + 144);
      v451 = &v145;
      v452 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)&word_1400474EE,
        0LL,
        0LL,
        6u,
        &v444);
    }
    if ( (v15 & 0x1000) != 0 )
    {
      *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x805040;
    }
    goto LABEL_220;
  }
  v25 = v24 - 4096;
  if ( !v25 )
  {
    goto LABEL_114;
  }
  v26 = v25 - 16;
  if ( !v26 )
  {
    goto LABEL_114;
  }
  v27 = v26 - 8176;
  if ( !v27 )
  {
LABEL_130:
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v124 = v12;
      v364 = &v124;
      v365 = 4LL;
      v125 = v15;
      v366 = &v125;
      v367 = 4LL;
      v98 = (LARGE_INTEGER *)a1;
      v368 = &v98;
      v369 = 8LL;
      v126 = *(_DWORD *)(a1 + 144);
      v370 = &v126;
      v371 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)&dword_140047A0C,
        0LL,
        0LL,
        6u,
        &v363);
    }
    if ( (v15 & 0x8000000) != 0 )
    {
      LOWORD(v96) = 0;
      v18 = FsRtlpBreakRHOplocksForNonCachedIo(a1, v93, v12, &v96);
      v89 = v18;
      if ( (v18 & 0x80000000) != 0 )
      {
        return v18;
      }
      v59 = BYTE1(v96);
      LOBYTE(v81) = BYTE1(v96);
      v60 = v96;
      v83 = HIBYTE(v60);
      v19 = v60;
    }
    else
    {
      v59 = v81;
    }
    if ( v91 == 0x2000 )
    {
      v61 = a1 + 56;
      v62 = *(LARGE_INTEGER *)(a1 + 56);
      while ( 1 )
      {
        QuadPart = (LARGE_INTEGER *)v62.QuadPart;
        v86 = (LARGE_INTEGER *)v62.QuadPart;
        if ( v62.QuadPart == v61 )
        {
          LOBYTE(v12) = v84;
LABEL_200:
          v59 = v81;
LABEL_201:
          if ( v59 )
          {
            FsRtlpReleaseIrpsWaitingForRH(a1);
          }
          if ( !v19 )
          {
            v75 = *(LARGE_INTEGER *)(a1 + 72);
            if ( v75.QuadPart != a1 + 72 && (v12 & 0x10) == 0 )
            {
              if ( v85 )
              {
LABEL_213:
                v19 = 1;
              }
              else
              {
                while ( 1 )
                {
                  QuadPart = (LARGE_INTEGER *)v75.QuadPart;
                  if ( v75.QuadPart == a1 + 72 )
                  {
                    break;
                  }
                  if ( ((v15 & 0x4000000) == 0 || (*(_DWORD *)(v75.QuadPart + 48) & 0x4000000) == 0)
                    && !FsRtlpOplockKeysEqual(
                          *(struct _FILE_OBJECT **)(v75.QuadPart + 24),
                          *(struct _FILE_OBJECT **)(v93 + 48),
                          0)
                    && ((v15 & 0x2000) != 0 || (*(_DWORD *)(v75.QuadPart + 48) & 0x2000000) != 0) )
                  {
                    goto LABEL_213;
                  }
                  v75 = *(LARGE_INTEGER *)v75.QuadPart;
                }
              }
            }
          }
LABEL_214:
          FsRtlpComputeShareableOplockState(a1);
LABEL_83:
          v44 = Irp;
LABEL_84:
          if ( !v19 )
          {
            return v18;
          }
          if ( (v84 & 1) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 144) & 0x10000) != 0 )
            {
              *(_DWORD *)(a1 + 144) |= 0x20000u;
            }
            v18 = 264;
            goto LABEL_26;
          }
          v78 = (unsigned int)Feature_Servicing_CloseOplockTimeoutGap__private_IsEnabledDeviceUsageNoInline() == 0;
          v79 = *(_DWORD *)(a1 + 144);
          if ( v78 )
          {
            if ( (v79 & 0x40) != 0 )
            {
              goto LABEL_293;
            }
          }
          else
          {
            if ( (v79 & 0x40) == 0 )
            {
              v80 = *(LARGE_INTEGER **)(a1 + 72);
              if ( v80 != (LARGE_INTEGER *)(a1 + 72) )
              {
                while ( v80 != (LARGE_INTEGER *)(a1 + 72) )
                {
                  FsRtlpOplockTryStartBreakAckTimeout(v80 + 9, v80[11].QuadPart);
                  v80 = (LARGE_INTEGER *)v80->QuadPart;
                }
              }
              goto LABEL_294;
            }
LABEL_293:
            FsRtlpOplockTryStartBreakAckTimeout((LARGE_INTEGER *)(a1 + 168), *(_QWORD *)(a1 + 184));
          }
LABEL_294:
          if ( v87 )
          {
            FsRtlpModifyThreadPriorities(a1, 0LL, 1);
            FsRtlpOplockSendModernAppTermination(a1, 0LL);
          }
          *v184 = 0;
          v18 = FsRtlpWaitOnIrp(a1, (__int64)v44, v181, v182, &v204, v88, v183);
          v89 = v18;
          return v18;
        }
        v63 = (struct _FILE_OBJECT **)(v62.QuadPart + 24);
        v98 = (LARGE_INTEGER *)(v62.QuadPart + 24);
        if ( !v85 )
        {
          if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v93 + 48), *v63, 0) )
          {
            goto LABEL_156;
          }
          v63 = (struct _FILE_OBJECT **)v98;
        }
        if ( (v84 & 0x40000080) != 0x40000080 || FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *v63, *a7, *a8) < 0 )
        {
          if ( (v84 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140E06B20 <= 3 )
            {
              goto LABEL_25;
            }
            v18 = -1073739511;
            v131 = -1073739511;
            v293 = &v131;
            v294 = 4LL;
            v132 = v84;
            v295 = &v132;
            v296 = 4LL;
            v133 = v15;
            v297 = &v133;
            v298 = 4LL;
            v181 = (__int64 *)a1;
            v299 = &v181;
            v300 = 8LL;
            v134 = *(_DWORD *)(a1 + 144);
            v301 = &v134;
            v302 = 4LL;
            v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v292;
            v23 = (char *)word_1400472D2;
            goto LABEL_24;
          }
          v64 = v86;
          if ( v86[7].QuadPart )
          {
            if ( (unsigned int)dword_140E06B20 > 5 )
            {
              v127 = v84;
              v373 = &v127;
              v374 = 4LL;
              v128 = v15;
              v375 = &v128;
              v376 = 4LL;
              v189 = a1;
              v377 = &v189;
              v378 = 8LL;
              v129 = *(_DWORD *)(a1 + 144);
              v379 = &v129;
              v380 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06B20,
                (unsigned __int8 *)byte_140047261,
                0LL,
                0LL,
                6u,
                &v372);
              v64 = v86;
            }
            v19 = 1;
            FsRtlpOplockTryStartBreakAckTimeout(v64 + 9, v64[11].QuadPart);
          }
          else
          {
            v98 = v86;
            v65 = (LARGE_INTEGER *)v86[1].QuadPart;
            v86 = v65;
            QuadPart = v65;
            v66 = 1;
            v130 = 1;
            if ( *(_BYTE *)v93 )
            {
              v67 = 0;
              v68 = 0;
            }
            else
            {
              v66 = 3;
              v130 = 3;
              v67 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 8) + 8LL) + 20LL);
              v68 = *(_WORD *)(v93 + 26);
            }
            if ( FsRtlpRemoveAndCompleteRHIrp(v65->QuadPart, a1, 0, 4096, v66, v67, v68, 0) )
            {
              v87 = 0;
              v94 = 0;
              v19 = 1;
              v88 = v85 != 0;
              v95 = v85 != 0;
              FsRtlpOplockTryStartBreakAckTimeout(v98 + 9, v98[11].QuadPart);
            }
            else
            {
              LOBYTE(v81) = 1;
              v83 = 1;
            }
          }
        }
LABEL_156:
        v62 = *v86;
        v61 = a1 + 56;
      }
    }
    if ( (v15 & 0x5000) != 0x5000 )
    {
      goto LABEL_201;
    }
    v69 = a1 + 72;
    v70 = *(LARGE_INTEGER **)(a1 + 72);
    while ( 1 )
    {
      QuadPart = v70;
      v86 = v70;
      if ( v70 == (LARGE_INTEGER *)v69 )
      {
        break;
      }
      if ( v85
        || (v71 = FsRtlpOplockKeysEqual(
                    *(struct _FILE_OBJECT **)(v93 + 48),
                    (struct _FILE_OBJECT *)v70[3].QuadPart,
                    v12),
            v70 = v86,
            !v71) )
      {
        if ( (v15 & 0x4000000) == 0 || (v70[6].LowPart & 0x4000000) == 0 )
        {
          if ( (v12 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140E06B20 <= 3 )
            {
              goto LABEL_25;
            }
            v18 = -1073739511;
            v135 = -1073739511;
            v304 = &v135;
            v305 = 4LL;
            v136 = v84;
            v306 = &v136;
            v307 = 4LL;
            v137 = v15;
            v308 = &v137;
            v309 = 4LL;
            v182 = (__int64 *)a1;
            v310 = &v182;
            v311 = 8LL;
            v138 = *(_DWORD *)(a1 + 144);
            v312 = &v138;
            v313 = 4LL;
            v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v303;
            v23 = (char *)&word_1400471F6;
            goto LABEL_24;
          }
          LowPart = v70[6].LowPart;
          v70[6].LowPart = LowPart & 0xFF0FFFFF;
          v70[6].LowPart = LowPart & 0xFF0FFFFF | 0x800000;
          if ( (v15 & 0x2000) != 0 || (LowPart & 0x2000000) != 0 && (v12 & 0x10) == 0 )
          {
            v19 = 1;
          }
        }
      }
      v70 = (LARGE_INTEGER *)v70->QuadPart;
      v69 = a1 + 72;
    }
    v73 = a1 + 56;
    v74 = *(LARGE_INTEGER **)(a1 + 56);
    while ( 1 )
    {
      QuadPart = v74;
      v86 = v74;
      if ( v74 == (LARGE_INTEGER *)v73 )
      {
        goto LABEL_200;
      }
      if ( !v85 )
      {
        if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v93 + 48), (struct _FILE_OBJECT *)v74[3].QuadPart, v12) )
        {
          goto LABEL_195;
        }
        v74 = v86;
      }
      if ( (v15 & 0x4000000) == 0 || (v74[6].LowPart & 0x4000000) == 0 )
      {
        if ( (v12 & 0x10010000) != 0 )
        {
          if ( (unsigned int)dword_140E06B20 <= 3 )
          {
            goto LABEL_25;
          }
          v18 = -1073739511;
          v139 = -1073739511;
          v315 = &v139;
          v316 = 4LL;
          v140 = v84;
          v317 = &v140;
          v318 = 4LL;
          v141 = v15;
          v319 = &v141;
          v320 = 4LL;
          v183 = (char *)a1;
          v321 = &v183;
          v322 = 8LL;
          v142 = *(_DWORD *)(a1 + 144);
          v323 = &v142;
          v324 = 4LL;
          v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v314;
          v23 = byte_14004718B;
          goto LABEL_24;
        }
        if ( !v74[7].QuadPart )
        {
          v99 = v74;
          v86 = (LARGE_INTEGER *)v74[1].QuadPart;
          QuadPart = v86;
          if ( FsRtlpRemoveAndCompleteRHIrp(v86->QuadPart, a1, 0, 0, 1, 0, 0, 0) )
          {
            v87 = 0;
            v94 = 0;
            if ( (v15 & 0x2000) != 0 || (v99[6].LowPart & 0x2000000) != 0 && (v12 & 0x10) == 0 )
            {
              v19 = 1;
              FsRtlpOplockTryStartBreakAckTimeout(v99 + 9, v99[11].QuadPart);
            }
            v88 = v85 != 0;
            v95 = v85 != 0;
          }
          else
          {
            LOBYTE(v81) = 1;
            v83 = 1;
          }
LABEL_195:
          v74 = v86;
          goto LABEL_196;
        }
        if ( (v15 & 0x2000) != 0 || (v74[6].LowPart & 0x2000000) != 0 && (v12 & 0x10) == 0 )
        {
          v19 = 1;
          FsRtlpOplockTryStartBreakAckTimeout(v74 + 9, v74[11].QuadPart);
          v74 = v86;
        }
      }
LABEL_196:
      v74 = (LARGE_INTEGER *)v74->QuadPart;
      v73 = a1 + 56;
    }
  }
  v28 = v27 - 8256;
  if ( !v28 )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v114 = v12;
      v400 = &v114;
      v401 = 4LL;
      v115 = v15;
      v402 = &v115;
      v403 = 4LL;
      v185 = a1;
      v404 = &v185;
      v405 = 8LL;
      v116 = *(_DWORD *)(a1 + 144);
      v406 = &v116;
      v407 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)&dword_1400475C4,
        0LL,
        0LL,
        6u,
        &v399);
    }
    if ( (v15 & 0x5000) == 0x5000 )
    {
      v51 = *(_QWORD *)a1;
      *(_BYTE *)(v51 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v51 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v51 + 69));
      if ( !*(_BYTE *)(v51 + 68) )
      {
        FsRtlpFillOutputBuffer(
          v51,
          ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0 ? 2 : 0),
          0,
          1,
          0,
          0);
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, v52);
        *(_QWORD *)a1 = 0LL;
        v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x805040;
        goto LABEL_81;
      }
    }
    else
    {
      if ( (v15 & 0x4000) == 0 )
      {
        goto LABEL_83;
      }
      v53 = *(_QWORD *)a1;
      *(_BYTE *)(v53 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v53 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v53 + 69));
      if ( !*(_BYTE *)(v53 + 68) )
      {
        FsRtlpFillOutputBuffer(
          v53,
          ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0 ? 2 : 0),
          1,
          1,
          0,
          0);
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, v55);
        *(_QWORD *)a1 = 0LL;
        v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x105040;
        goto LABEL_81;
      }
    }
    goto LABEL_108;
  }
  v29 = v28 - 0x2000;
  if ( !v29 )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v110 = v12;
      v355 = &v110;
      v356 = 4LL;
      v111 = v15;
      v357 = &v111;
      v358 = 4LL;
      v199 = a1;
      v359 = &v199;
      v360 = 8LL;
      v112 = *(_DWORD *)(a1 + 144);
      v361 = &v112;
      v362 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)word_14004755A,
        0LL,
        0LL,
        6u,
        &v354);
    }
    if ( v91 == 0x4000 )
    {
      v41 = *(_QWORD *)a1;
      *(_BYTE *)(v41 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v41 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v41 + 69));
      if ( !*(_BYTE *)(v41 + 68) )
      {
        FsRtlpFillOutputBuffer(
          v41,
          ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0 ? 2 : 0),
          3,
          1,
          0,
          0);
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, v42);
        *(_QWORD *)a1 = 0LL;
        v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x507040;
LABEL_81:
        *(_DWORD *)(a1 + 144) = v43;
        goto LABEL_82;
      }
LABEL_108:
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) == a1 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0LL;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 48LL) = -1073741536;
      IofCompleteRequest(*(PIRP *)a1, 1);
      *(_QWORD *)a1 = 0LL;
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
      while ( 1 )
      {
        v54 = *(_QWORD **)(a1 + 88);
        if ( v54 == (_QWORD *)(a1 + 88) )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v54);
      }
      goto LABEL_83;
    }
    if ( v91 == 0x2000 )
    {
      v45 = *(_QWORD *)a1;
      if ( (v12 & 0x40000080) == 0x40000080
        && FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *(_BYTE **)(a1 + 8), *a7, *a8) >= 0 )
      {
        goto LABEL_83;
      }
      *(_BYTE *)(v45 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v45 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v45 + 69));
      if ( !*(_BYTE *)(v45 + 68) )
      {
        v46 = 1;
        v113 = 1;
        if ( *(_BYTE *)v93 )
        {
          v47 = 0;
          v48 = 0;
        }
        else
        {
          v46 = 3;
          v113 = 3;
          v47 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 8) + 8LL) + 20LL);
          v48 = *(_WORD *)(v93 + 26);
        }
        FsRtlpFillOutputBuffer(
          v45,
          ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0 ? 2 : 0),
          5,
          v46,
          v47,
          v48);
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x307040;
        goto LABEL_81;
      }
      goto LABEL_108;
    }
    if ( (v15 & 0x5000) != 0x5000 )
    {
      goto LABEL_83;
    }
    v49 = *(_QWORD *)a1;
    *(_BYTE *)(v49 + 69) = KeAcquireQueuedSpinLock(7uLL);
    _InterlockedExchange64((volatile __int64 *)(v49 + 104), 0LL);
    KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v49 + 69));
    if ( *(_BYTE *)(v49 + 68) )
    {
      goto LABEL_108;
    }
    FsRtlpFillOutputBuffer(
      v49,
      ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0
                                                                                                 ? 2
                                                                                                 : 0),
      0,
      1,
      0,
      0);
    *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
    IofCompleteRequest(*(PIRP *)a1, v50);
    *(_QWORD *)a1 = 0LL;
LABEL_100:
    v43 = *(_DWORD *)(a1 + 144) & 0x8000020 | 0x807040;
    goto LABEL_81;
  }
  v30 = v29 - 16320;
  if ( !v30 )
  {
LABEL_114:
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v117 = v12;
      v382 = &v117;
      v383 = 4LL;
      v118 = v15;
      v384 = &v118;
      v385 = 4LL;
      v186 = a1;
      v386 = &v186;
      v387 = 8LL;
      v119 = *(_DWORD *)(a1 + 144);
      v388 = &v119;
      v389 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140047AE0,
        0LL,
        0LL,
        6u,
        &v381);
    }
    if ( (v15 & 0x1000) != 0 )
    {
      v56 = (LARGE_INTEGER *)(a1 + 40);
      for ( j = *(LARGE_INTEGER **)(a1 + 40); ; j = (LARGE_INTEGER *)j->QuadPart )
      {
        QuadPart = j;
        v86 = j;
        if ( j == v56 )
        {
          goto LABEL_129;
        }
        v58 = j[2];
        if ( *(_DWORD *)(v58.QuadPart + 24) == 590400 )
        {
          break;
        }
LABEL_128:
        ;
      }
      if ( !v85 )
      {
        if ( FsRtlpOplockKeysEqual(
               *(struct _FILE_OBJECT **)(v93 + 48),
               *(struct _FILE_OBJECT **)(v58.QuadPart + 48),
               v12) )
        {
LABEL_122:
          j = v86;
          v56 = (LARGE_INTEGER *)(a1 + 40);
          goto LABEL_128;
        }
        j = v86;
      }
      if ( (v12 & 0x10010000) != 0 )
      {
        if ( (unsigned int)dword_140E06B20 <= 3 )
        {
          goto LABEL_25;
        }
        v18 = -1073739511;
        v120 = -1073739511;
        v227 = &v120;
        v228 = 4LL;
        v121 = v84;
        v229 = &v121;
        v230 = 4LL;
        v122 = v15;
        v231 = &v122;
        v232 = 4LL;
        v187 = a1;
        v233 = &v187;
        v234 = 8LL;
        v123 = *(_DWORD *)(a1 + 144);
        v235 = &v123;
        v236 = 4LL;
        v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v226;
        v23 = byte_140047A75;
LABEL_24:
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)v23, 0LL, 0LL, 7u, v22);
        goto LABEL_26;
      }
      v86 = (LARGE_INTEGER *)j[1].QuadPart;
      QuadPart = v86;
      FsRtlpRemoveAndCompleteReadOnlyIrp(v86->QuadPart, 0, 0, a1);
      goto LABEL_122;
    }
LABEL_129:
    if ( (*(_DWORD *)(a1 + 144) & 0x1F0FFDF) != 0xB000 )
    {
      goto LABEL_214;
    }
    goto LABEL_130;
  }
  if ( v30 != 1015808 )
  {
LABEL_228:
    if ( (*(_DWORD *)(a1 + 144) & 0x1000000) == 0 )
    {
      if ( (unsigned int)dword_140E06B20 > 2 )
      {
        v149 = v12;
        v409 = &v149;
        v410 = 4LL;
        v150 = v15;
        v411 = &v150;
        v412 = 4LL;
        v195 = a1;
        v413 = &v195;
        v414 = 8LL;
        v151 = *(_DWORD *)(a1 + 144);
        v415 = &v151;
        v416 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06B20,
          (unsigned __int8 *)&dword_140046CFC,
          0LL,
          0LL,
          6u,
          &v408);
      }
      goto LABEL_83;
    }
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v146 = v12;
      v391 = &v146;
      v392 = 4LL;
      v147 = v15;
      v393 = &v147;
      v394 = 4LL;
      v194 = a1;
      v395 = &v194;
      v396 = 8LL;
      v148 = *(_DWORD *)(a1 + 144);
      v397 = &v148;
      v398 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140046D69,
        0LL,
        0LL,
        6u,
        &v390);
    }
    goto LABEL_82;
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v100 = v12;
    v207 = &v100;
    v208 = 4LL;
    v101 = v15;
    v209 = &v101;
    v210 = 4LL;
    v190 = a1;
    v211 = &v190;
    v212 = 8LL;
    v102 = *(_DWORD *)(a1 + 144);
    v213 = &v102;
    v214 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)word_140047482, 0LL, 0LL, 6u, v206);
  }
  if ( (v15 & 0x8000000) != 0 )
  {
    v81 = 0;
    v18 = FsRtlpBreakRHOplocksForNonCachedIo(a1, v93, v12, &v81);
    v89 = v18;
    if ( (v18 & 0x80000000) != 0 )
    {
      return v18;
    }
    v19 = v81;
    v83 = HIBYTE(v81);
  }
  v31 = 0;
  v90 = 0;
  v32 = v15 & 0x1000;
  v97 = v32;
  if ( (v15 & 0x1000) != 0 )
  {
    v33 = a1 + 72;
    v34 = *(LARGE_INTEGER **)(a1 + 72);
    while ( 1 )
    {
      QuadPart = v34;
      v86 = v34;
      if ( v34 == (LARGE_INTEGER *)v33 )
      {
        break;
      }
      if ( v85
        || (v35 = FsRtlpOplockKeysEqual(
                    *(struct _FILE_OBJECT **)(v93 + 48),
                    (struct _FILE_OBJECT *)v34[3].QuadPart,
                    v12),
            v34 = v86,
            !v35) )
      {
        v90 = 1;
        if ( (v15 & 0x4000000) == 0 || (v34[6].LowPart & 0x4000000) == 0 )
        {
          v36 = v34[6].LowPart;
          if ( (v36 & 0x2000000) != 0 && (v12 & 0x10) == 0 )
          {
            v19 = 1;
          }
          if ( (v12 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140E06B20 > 3 )
            {
              v18 = -1073739511;
              v103 = -1073739511;
              v271 = &v103;
              v272 = 4LL;
              v104 = v84;
              v273 = &v104;
              v274 = 4LL;
              v105 = v15;
              v275 = &v105;
              v276 = 4LL;
              v179 = (struct _FILE_OBJECT **)a1;
              v277 = &v179;
              v278 = 8LL;
              v97 = *(_DWORD *)(a1 + 144);
              v279 = &v97;
              v280 = 4LL;
              v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v270;
              v23 = &byte_140047417;
              goto LABEL_24;
            }
            goto LABEL_25;
          }
          v37 = v36 & 0xFF0FFFFF;
          v34[6].LowPart = v37;
          v34[6].LowPart = v37 | 0x800000;
        }
      }
      v34 = (LARGE_INTEGER *)v34->QuadPart;
      v33 = a1 + 72;
    }
    FsRtlpComputeShareableOplockState(a1);
    v31 = v90;
    v32 = v97;
  }
  if ( (v15 & 0x2000) == 0 )
  {
    goto LABEL_72;
  }
  if ( v19 )
  {
    goto LABEL_73;
  }
  if ( v31 )
  {
    v19 = 1;
    goto LABEL_73;
  }
  if ( v32 )
  {
    goto LABEL_72;
  }
  v38 = a1 + 72;
  v39 = *(LARGE_INTEGER *)(a1 + 72);
  while ( 1 )
  {
    QuadPart = (LARGE_INTEGER *)v39.QuadPart;
    v86 = (LARGE_INTEGER *)v39.QuadPart;
    if ( v39.QuadPart == v38 )
    {
      break;
    }
    v40 = (struct _FILE_OBJECT **)(v39.QuadPart + 24);
    v179 = (struct _FILE_OBJECT **)(v39.QuadPart + 24);
    if ( !v85 )
    {
      if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v93 + 48), *v40, 0) )
      {
        goto LABEL_69;
      }
      v40 = v179;
    }
    if ( (v84 & 0x40000080) != 0x40000080 || FsRtlpCheckSharingAgainstOplockOwner((__int64)Irp, *v40, *a7, *a8) < 0 )
    {
      v19 = 1;
      break;
    }
LABEL_69:
    v39 = *v86;
    v38 = a1 + 72;
  }
  v12 = v84;
LABEL_72:
  if ( !v19 )
  {
    goto LABEL_83;
  }
LABEL_73:
  if ( (v12 & 0x10010000) == 0 )
  {
    goto LABEL_83;
  }
  if ( (unsigned int)dword_140E06B20 > 3 )
  {
    v18 = -1073739511;
    v106 = -1073739511;
    v282 = &v106;
    v283 = 4LL;
    v107 = v84;
    v284 = &v107;
    v285 = 4LL;
    v108 = v15;
    v286 = &v108;
    v287 = 4LL;
    v192 = a1;
    v288 = &v192;
    v289 = 8LL;
    v109 = *(_DWORD *)(a1 + 144);
    v290 = &v109;
    v291 = 4LL;
    v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v281;
    v23 = (char *)&dword_1400473AC;
    goto LABEL_24;
  }
LABEL_25:
  v18 = -1073739511;
LABEL_26:
  v89 = v18;
  return v18;
}
