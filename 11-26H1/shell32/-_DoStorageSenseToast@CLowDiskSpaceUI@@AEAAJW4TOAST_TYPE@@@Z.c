/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802EA410
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801557A0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x1802EBE18 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802EBF4C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E7660 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E76B0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E77FC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E7840 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=78
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **i; // r14
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rbx
  unsigned int v7; // r8d
  const WCHAR *v8; // rdx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD); // rbx
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rbx
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64, __int64, __int64); // rdi
  __int64 v22; // rbx
  const WCHAR *v23; // r13
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rbx
  unsigned int v30; // ebx
  unsigned int v31; // edi
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v35)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v36; // r8d
  HSTRING_HEADER *v37; // rax
  __int64 v38; // rdi
  __int64 (__fastcall *v39)(__int64, __int64, __int64 *); // rbx
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(__int64, __int64, __int64 *); // rbx
  __int64 (__fastcall ***v42)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v43)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v44; // r8d
  HSTRING_HEADER *v45; // rax
  __int64 v46; // rdi
  __int64 (__fastcall *v47)(__int64, __int64, __int64 *); // rbx
  __int64 (__fastcall ***v48)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v49)(_QWORD, GUID *, __int64 *); // rbx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rsi
  __int64 (__fastcall *v53)(__int64, __int64, __int64); // rdi
  __int64 v54; // rbx
  unsigned int v55; // r8d
  __int64 v56; // rsi
  __int64 (__fastcall *v57)(__int64, __int64, PVOID); // rdi
  PVOID Reserved1; // rbx
  int v59; // eax
  __int64 v60; // rsi
  __int64 (__fastcall *v61)(__int64, __int64, __int64); // rdi
  __int64 v62; // rbx
  __int64 v63; // rsi
  __int64 (__fastcall *v64)(__int64, __int64, __int64); // rdi
  __int64 v65; // rbx
  __int64 (__fastcall *v66)(__int64, __int64, __int64); // rdi
  __int64 v67; // rbx
  __int64 v68; // rsi
  __int64 (__fastcall *v69)(__int64, __int64, __int64); // rdi
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, __int64, __int64); // rdi
  __int64 v72; // rbx
  __int64 v73; // rsi
  __int64 (__fastcall *v74)(__int64, __int64, __int64); // rdi
  __int64 v75; // rbx
  __int64 v76; // rbx
  __int64 v77; // rsi
  __int64 (__fastcall *v78)(__int64, __int64, __int64); // rdi
  __int64 v79; // rbx
  __int64 (__fastcall ***v80)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v81)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v82; // rdi
  __int64 (__fastcall *v83)(__int64, __int64, __int64 *); // rbx
  __int64 (__fastcall ***v84)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v85)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v86)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v87)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v88; // rdi
  __int64 (__fastcall *v89)(__int64, __int64, __int64 *); // rbx
  unsigned int v90; // r8d
  __int64 (__fastcall ***v91)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v92)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v93; // rbx
  __int64 (__fastcall ***v94)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v95)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v96; // rbx
  unsigned int v97; // r8d
  __int64 (__fastcall ***v98)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v99)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v100; // rbx
  unsigned int v101; // r8d
  __int64 (__fastcall ***v102)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v103)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v104; // rbx
  __int64 (__fastcall ***v105)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v106)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v107; // rdi
  __int64 (__fastcall *v108)(__int64, __int64, __int64 *); // rbx
  unsigned int v109; // r8d
  __int64 (__fastcall ***v110)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v111)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v112; // rbx
  __int64 (__fastcall ***v113)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v114)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v115; // rbx
  unsigned int v116; // r8d
  __int64 (__fastcall ***v117)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v118)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v119; // rbx
  unsigned int v120; // r8d
  __int64 (__fastcall ***v121)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v122)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v123; // rbx
  int v124; // eax
  __int64 v125; // rdx
  __int64 v126; // rdi
  __int64 (__fastcall *v127)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v128)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v129)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v130; // rdi
  __int64 (__fastcall *v131)(__int64, __int64); // rbx
  unsigned int v132; // r8d
  __int64 v133; // rdi
  __int64 (__fastcall *v134)(__int64, PVOID); // rbx
  HSTRING_HEADER *v135; // rax
  int v137[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v138; // [rsp+28h] [rbp-D8h]
  __int64 v139; // [rsp+30h] [rbp-D0h]
  void *v140[3]; // [rsp+38h] [rbp-C8h] BYREF
  void *v141[3]; // [rsp+50h] [rbp-B0h] BYREF
  void *v142[3]; // [rsp+68h] [rbp-98h] BYREF
  void *v143[3]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v144; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER v145; // [rsp+A0h] [rbp-60h] BYREF
  GUID *v146; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v147; // [rsp+C0h] [rbp-40h] BYREF
  GUID *v148; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v149; // [rsp+E0h] [rbp-20h] BYREF
  GUID *v150; // [rsp+F8h] [rbp-8h]
  HSTRING_HEADER v151; // [rsp+100h] [rbp+0h] BYREF
  GUID *v152; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER v153; // [rsp+120h] [rbp+20h] BYREF
  __int64 v154; // [rsp+138h] [rbp+38h]
  HSTRING_HEADER v155; // [rsp+140h] [rbp+40h] BYREF
  __int64 v156; // [rsp+158h] [rbp+58h]
  HSTRING_HEADER v157; // [rsp+160h] [rbp+60h] BYREF
  __int64 v158; // [rsp+178h] [rbp+78h]
  HSTRING_HEADER v159; // [rsp+180h] [rbp+80h] BYREF
  __int64 v160; // [rsp+198h] [rbp+98h]
  HSTRING_HEADER v161; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v162; // [rsp+1B8h] [rbp+B8h]
  HSTRING_HEADER v163; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v164; // [rsp+1D8h] [rbp+D8h]
  HSTRING_HEADER v165; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v166; // [rsp+1F8h] [rbp+F8h]
  HSTRING_HEADER v167; // [rsp+200h] [rbp+100h] BYREF
  __int64 v168; // [rsp+218h] [rbp+118h]
  HSTRING_HEADER v169; // [rsp+220h] [rbp+120h] BYREF
  __int64 v170; // [rsp+238h] [rbp+138h]
  HSTRING_HEADER v171; // [rsp+240h] [rbp+140h] BYREF
  __int64 v172; // [rsp+258h] [rbp+158h]
  HSTRING_HEADER v173; // [rsp+260h] [rbp+160h] BYREF
  __int64 v174; // [rsp+278h] [rbp+178h]
  HSTRING_HEADER v175; // [rsp+280h] [rbp+180h] BYREF
  __int64 v176; // [rsp+298h] [rbp+198h]
  HSTRING_HEADER v177; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v178; // [rsp+2B8h] [rbp+1B8h]
  HSTRING_HEADER v179; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v180; // [rsp+2D8h] [rbp+1D8h]
  HSTRING_HEADER v181; // [rsp+2E0h] [rbp+1E0h] BYREF
  GUID *v182; // [rsp+2F8h] [rbp+1F8h]
  HSTRING_HEADER v183; // [rsp+300h] [rbp+200h] BYREF
  GUID *v184; // [rsp+318h] [rbp+218h]
  HSTRING_HEADER v185; // [rsp+320h] [rbp+220h] BYREF
  GUID *v186; // [rsp+338h] [rbp+238h]
  HSTRING_HEADER v187; // [rsp+340h] [rbp+240h] BYREF
  GUID *v188; // [rsp+358h] [rbp+258h]
  HSTRING_HEADER v189; // [rsp+360h] [rbp+260h] BYREF
  __int64 v190; // [rsp+378h] [rbp+278h]
  HSTRING_HEADER v191; // [rsp+380h] [rbp+280h] BYREF
  __int64 *v192; // [rsp+398h] [rbp+298h]
  HSTRING_HEADER hstringHeader; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v194; // [rsp+3B8h] [rbp+2B8h]
  HSTRING_HEADER v195; // [rsp+3C0h] [rbp+2C0h] BYREF
  GUID *v196; // [rsp+3D8h] [rbp+2D8h]
  HSTRING_HEADER v197; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v198; // [rsp+3F8h] [rbp+2F8h]
  HSTRING_HEADER v199; // [rsp+400h] [rbp+300h] BYREF
  __int64 v200; // [rsp+418h] [rbp+318h]
  HSTRING_HEADER v201; // [rsp+420h] [rbp+320h] BYREF
  GUID *v202; // [rsp+438h] [rbp+338h]
  HSTRING_HEADER v203; // [rsp+440h] [rbp+340h] BYREF
  __int64 v204; // [rsp+458h] [rbp+358h]
  HSTRING_HEADER v205; // [rsp+460h] [rbp+360h] BYREF
  __int64 v206; // [rsp+478h] [rbp+378h]
  HSTRING_HEADER v207; // [rsp+480h] [rbp+380h] BYREF
  __int64 v208; // [rsp+498h] [rbp+398h]
  HSTRING_HEADER v209; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int64 v210; // [rsp+4B8h] [rbp+3B8h]
  HSTRING_HEADER v211; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 v212; // [rsp+4D8h] [rbp+3D8h]
  HSTRING_HEADER v213; // [rsp+4E0h] [rbp+3E0h] BYREF
  GUID *v214; // [rsp+4F8h] [rbp+3F8h]
  HSTRING_HEADER v215; // [rsp+500h] [rbp+400h] BYREF
  __int64 *v216; // [rsp+518h] [rbp+418h]
  HSTRING_HEADER v217; // [rsp+520h] [rbp+420h] BYREF
  GUID *v218; // [rsp+538h] [rbp+438h]
  HSTRING_HEADER v219; // [rsp+540h] [rbp+440h] BYREF
  GUID *v220; // [rsp+558h] [rbp+458h]
  HSTRING_HEADER v221; // [rsp+560h] [rbp+460h] BYREF
  __int64 v222; // [rsp+578h] [rbp+478h]
  HSTRING_HEADER v223; // [rsp+580h] [rbp+480h] BYREF
  __int64 v224; // [rsp+598h] [rbp+498h]
  HSTRING_HEADER v225; // [rsp+5A0h] [rbp+4A0h] BYREF
  __int64 v226; // [rsp+5B8h] [rbp+4B8h]
  HSTRING_HEADER v227; // [rsp+5C0h] [rbp+4C0h] BYREF
  __int64 v228; // [rsp+5D8h] [rbp+4D8h]
  HSTRING_HEADER v229; // [rsp+5E0h] [rbp+4E0h] BYREF
  __int64 v230; // [rsp+5F8h] [rbp+4F8h]
  HSTRING_HEADER v231; // [rsp+600h] [rbp+500h] BYREF
  __int64 v232; // [rsp+618h] [rbp+518h]
  HSTRING_HEADER v233; // [rsp+620h] [rbp+520h] BYREF
  __int64 v234; // [rsp+638h] [rbp+538h]
  HSTRING_HEADER v235; // [rsp+640h] [rbp+540h] BYREF
  __int64 v236; // [rsp+658h] [rbp+558h]
  HSTRING_HEADER v237; // [rsp+660h] [rbp+560h] BYREF
  __int64 v238; // [rsp+678h] [rbp+578h]
  HSTRING_HEADER v239; // [rsp+680h] [rbp+580h] BYREF
  __int64 v240; // [rsp+698h] [rbp+598h]
  HSTRING_HEADER v241; // [rsp+6A0h] [rbp+5A0h] BYREF
  __int64 v242; // [rsp+6B8h] [rbp+5B8h]
  HSTRING_HEADER v243; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 v244; // [rsp+6D8h] [rbp+5D8h]
  HSTRING_HEADER v245; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v246; // [rsp+6F8h] [rbp+5F8h]
  __int64 (__fastcall ***v247)(_QWORD, GUID *, __int64 *); // [rsp+700h] [rbp+600h] BYREF
  __int64 (__fastcall ***v248)(_QWORD, GUID *, __int64 *); // [rsp+708h] [rbp+608h] BYREF
  __int64 v249; // [rsp+710h] [rbp+610h] BYREF
  __int64 v250; // [rsp+718h] [rbp+618h] BYREF
  __int64 (__fastcall ***v251)(_QWORD, GUID *, __int64 *); // [rsp+720h] [rbp+620h] BYREF
  __int64 v252; // [rsp+728h] [rbp+628h] BYREF
  __int64 v253; // [rsp+730h] [rbp+630h] BYREF
  __int64 (__fastcall ***v254)(_QWORD, GUID *, __int64 *); // [rsp+738h] [rbp+638h] BYREF
  __int64 v255; // [rsp+740h] [rbp+640h] BYREF
  __int64 v256; // [rsp+748h] [rbp+648h] BYREF
  __int64 v257; // [rsp+750h] [rbp+650h] BYREF
  __int64 v258; // [rsp+758h] [rbp+658h] BYREF
  __int64 v259; // [rsp+760h] [rbp+660h] BYREF
  __int64 v260; // [rsp+768h] [rbp+668h] BYREF
  __int64 v261; // [rsp+770h] [rbp+670h] BYREF
  __int64 (__fastcall ***v262)(_QWORD, GUID *, __int64 *); // [rsp+778h] [rbp+678h] BYREF
  __int64 v263; // [rsp+780h] [rbp+680h] BYREF
  __int64 v264; // [rsp+788h] [rbp+688h] BYREF
  __int64 (__fastcall ***v265)(_QWORD, GUID *, __int64 *); // [rsp+790h] [rbp+690h] BYREF
  __int64 v266; // [rsp+798h] [rbp+698h] BYREF
  __int64 v267; // [rsp+7A0h] [rbp+6A0h] BYREF
  unsigned int v268; // [rsp+7A8h] [rbp+6A8h] BYREF
  __int64 v269; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v270; // [rsp+7B8h] [rbp+6B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+718h]

  for ( i = (wchar_t **)&unk_18061EBE0; ; i += 8 )
  {
    if ( i == &off_18061EDA0 )
      return 2147942487LL;
    if ( *(_DWORD *)i == a2 )
      break;
  }
  v269 = 0LL;
  v194 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v194,
         &v269);
  v4 = v3;
  v194 = 0LL;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x650,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v3);
LABEL_149:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v269);
    return v4;
  }
  v249 = 0LL;
  v5 = v269;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v269 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v249);
  v8 = L"Windows.SystemToast.BackupReminder";
  if ( *(_DWORD *)i != 5 )
    v8 = L"Windows.SystemToast.LowDisk";
  v144 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v225, &v144, v7);
  v10 = v6(v5, v9[1].Reserved.Reserved1, &v249);
  v4 = v10;
  v226 = 0LL;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x656,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v10);
LABEL_148:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v249);
    goto LABEL_149;
  }
  v247 = 0LL;
  v11 = v269;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v269 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v247);
  v13 = v12(v11, 5LL, &v247);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65A,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v13);
LABEL_147:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v247);
    goto LABEL_148;
  }
  v250 = 0LL;
  v251 = 0LL;
  v252 = 0LL;
  v270 = 0;
  v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
  v15 = (*v247)[16];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
  v196 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v195, L"binding", 8u, 7u);
  v16 = v15(v14, v196, &v250);
  v4 = v16;
  v196 = 0LL;
  if ( v16 < 0 )
  {
    v17 = 1634LL;
    goto LABEL_15;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v250 + 48LL))(v250, &v270);
  v4 = v16;
  if ( v16 < 0 )
  {
    v17 = 1635LL;
    goto LABEL_15;
  }
  v18 = v250;
  v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v250 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v251);
  v16 = v19(v18, 0LL, &v251);
  v4 = v16;
  if ( v16 < 0 )
  {
    v17 = 1636LL;
    goto LABEL_15;
  }
  v16 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
          &v251,
          &v252);
  v4 = v16;
  if ( v16 < 0 )
  {
    v17 = 1637LL;
    goto LABEL_15;
  }
  v20 = v252;
  v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v252 + 64LL);
  v200 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v199, L"ToastGeneric", 0xDu, 0xCu);
  v22 = v200;
  v198 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v197, L"template", 9u, 8u);
  v16 = v21(v20, v198, v22);
  v4 = v16;
  v198 = 0LL;
  v200 = 0LL;
  if ( v16 < 0 )
  {
    v17 = 1638LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v16);
LABEL_146:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v252);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v251);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
    goto LABEL_147;
  }
  v256 = 0LL;
  v253 = 0LL;
  v254 = 0LL;
  v257 = 0LL;
  v258 = 0LL;
  v261 = 0LL;
  v262 = 0LL;
  v248 = 0LL;
  v259 = 0LL;
  v260 = 0LL;
  v255 = 0LL;
  v263 = 0LL;
  memset(v143, 0, sizeof(v143));
  *(_QWORD *)v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v23 = 0LL;
  memset(v142, 0, sizeof(v142));
  memset(v141, 0, sizeof(v141));
  memset(v140, 0, sizeof(v140));
  v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
  v25 = (*v247)[16];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v256);
  v202 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v201, L"text", 5u, 4u);
  v26 = v25(v24, v202, &v256);
  v4 = v26;
  v202 = 0LL;
  if ( v26 < 0 )
  {
    v27 = 1662LL;
    goto LABEL_26;
  }
  v28 = v256;
  v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v256 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
  v26 = v29(v28, 0LL, &v253);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1663LL;
    goto LABEL_26;
  }
  v30 = *((_DWORD *)i + 2);
  v31 = *((_DWORD *)i + 3);
  if ( *(_DWORD *)i == 5 )
  {
    v268 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
           L"BackupReminderToastCount",
           &v268) < 0 )
    {
      v268 = 1;
    }
    else if ( ++v268 != 1 )
    {
      if ( v268 == 2 )
      {
        v30 = 51554;
        v31 = 51557;
      }
      else if ( v268 == 3 )
      {
        v30 = 51555;
        v31 = 51558;
      }
      goto LABEL_38;
    }
    v30 = 51553;
    v31 = 51556;
  }
LABEL_38:
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v143,
          g_hinst,
          v30);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1696LL;
    goto LABEL_26;
  }
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v137,
          g_hinst,
          v31);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1697LL;
    goto LABEL_26;
  }
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v140,
          i[6],
          0xFFFFFFFFFFFFFFFFuLL);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1698LL;
    goto LABEL_26;
  }
  v32 = *((_DWORD *)i + 4);
  if ( v32 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v142,
            g_hinst,
            v32);
    v4 = v26;
    if ( v26 < 0 )
    {
      v27 = 1702LL;
      goto LABEL_26;
    }
    v23 = (const WCHAR *)v142[0];
  }
  v33 = *((_DWORD *)i + 8);
  if ( v33 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v141,
            g_hinst,
            v33);
    v4 = v26;
    if ( v26 < 0 )
    {
      v27 = 1707LL;
      goto LABEL_26;
    }
  }
  v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
  v35 = (*v247)[11];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
  v144 = (const WCHAR *)v143[0];
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v227, &v144, v36);
  v26 = v35(v34, (GUID *)v37[1].Reserved.Reserved1, (__int64 *)&v254);
  v4 = v26;
  v228 = 0LL;
  if ( v26 < 0 )
  {
    v27 = 1710LL;
    goto LABEL_26;
  }
  v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          &v254,
          &v257);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1711LL;
    goto LABEL_26;
  }
  v38 = v253;
  v39 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v253 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
  v26 = v39(v38, v257, &v258);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1712LL;
    goto LABEL_26;
  }
  v40 = v256;
  v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v256 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
  v26 = v41(v40, 1LL, &v253);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1714LL;
    goto LABEL_26;
  }
  v42 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
  v43 = (*v247)[11];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
  v144 = *(const WCHAR **)v137;
  v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v229, &v144, v44);
  v26 = v43(v42, (GUID *)v45[1].Reserved.Reserved1, (__int64 *)&v254);
  v4 = v26;
  v230 = 0LL;
  if ( v26 < 0 )
  {
    v27 = 1715LL;
    goto LABEL_26;
  }
  v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          &v254,
          &v257);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1716LL;
    goto LABEL_26;
  }
  v46 = v253;
  v47 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v253 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
  v26 = v47(v46, v257, &v258);
  v4 = v26;
  if ( v26 < 0 )
  {
    v27 = 1717LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v26);
LABEL_145:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v140);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v141);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v142);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v137);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v263);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v260);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v259);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v248);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v262);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v261);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v257);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v256);
    goto LABEL_146;
  }
  v264 = 0LL;
  v48 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
  v49 = (*v247)[8];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v264);
  v50 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v49)(v48, &v264);
  v4 = v50;
  if ( v50 < 0 )
  {
    v51 = 1721LL;
    goto LABEL_67;
  }
  v52 = v264;
  v53 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
  v206 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v205, L"long", 5u, 4u);
  v54 = v206;
  v204 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v203, L"duration", 9u, 8u);
  v50 = v53(v52, v204, v54);
  v4 = v50;
  v204 = 0LL;
  v206 = 0LL;
  if ( v50 < 0 )
  {
    v51 = 1722LL;
    goto LABEL_67;
  }
  v56 = v264;
  v57 = *(__int64 (__fastcall **)(__int64, __int64, PVOID))(*(_QWORD *)v264 + 64LL);
  v144 = (const WCHAR *)v140[0];
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v231, &v144, v55)[1].Reserved.Reserved1;
  v208 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v207, L"hint-toastId", 0xDu, 0xCu);
  v50 = v57(v56, v208, Reserved1);
  v4 = v50;
  v208 = 0LL;
  v232 = 0LL;
  if ( v50 < 0 )
  {
    v51 = 1723LL;
    goto LABEL_67;
  }
  v59 = *((_DWORD *)i + 1);
  v60 = v264;
  if ( v59 )
  {
    if ( v59 == 2 )
    {
      v66 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
      v176 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v175, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
      v67 = v176;
      v178 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v177, L"launch", 7u, 6u);
      v50 = v66(v60, v178, v67);
      v4 = v50;
      v178 = 0LL;
      v176 = 0LL;
      if ( v50 >= 0 )
      {
        v68 = v264;
        v69 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
        v172 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"protocol", 9u, 8u);
        v70 = v172;
        v174 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v173, L"activationType", 0xFu, 0xEu);
        v50 = v69(v68, v174, v70);
        v4 = v50;
        v174 = 0LL;
        v172 = 0LL;
        if ( v50 >= 0 )
          goto LABEL_91;
        v51 = 1733LL;
      }
      else
      {
        v51 = 1732LL;
      }
    }
    else
    {
      v71 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
      if ( v59 == 3 )
      {
        v170 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v169, L"ms-settings:backup", 0x13u, 0x12u);
        v72 = v170;
        v180 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"launch", 7u, 6u);
        v50 = v71(v60, v180, v72);
        v4 = v50;
        v180 = 0LL;
        v170 = 0LL;
        if ( v50 >= 0 )
        {
          v73 = v264;
          v74 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
          v166 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v165, L"protocol", 9u, 8u);
          v75 = v166;
          v168 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v167, L"activationType", 0xFu, 0xEu);
          v50 = v74(v73, v168, v75);
          v4 = v50;
          v168 = 0LL;
          v166 = 0LL;
          if ( v50 >= 0 )
            goto LABEL_91;
          v51 = 1738LL;
        }
        else
        {
          v51 = 1737LL;
        }
      }
      else
      {
        v162 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v161, L"command:LaunchSystemStorage", 0x1Cu, 0x1Bu);
        v76 = v162;
        v164 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v163, L"launch", 7u, 6u);
        v50 = v71(v60, v164, v76);
        v4 = v50;
        v164 = 0LL;
        v162 = 0LL;
        if ( v50 >= 0 )
        {
          v77 = v264;
          v78 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
          v158 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v157, L"Foreground", 0xBu, 0xAu);
          v79 = v158;
          v160 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v159, L"activationType", 0xFu, 0xEu);
          v50 = v78(v77, v160, v79);
          v4 = v50;
          v160 = 0LL;
          v158 = 0LL;
          if ( v50 >= 0 )
            goto LABEL_91;
          v51 = 1743LL;
        }
        else
        {
          v51 = 1742LL;
        }
      }
    }
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v51,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v50);
    goto LABEL_144;
  }
  v61 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
  v212 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v211, L"ms-settings:storagesense", 0x19u, 0x18u);
  v62 = v212;
  v210 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v209, L"launch", 7u, 6u);
  v50 = v61(v60, v210, v62);
  v4 = v50;
  v210 = 0LL;
  v212 = 0LL;
  if ( v50 < 0 )
  {
    v51 = 1727LL;
    goto LABEL_67;
  }
  v63 = v264;
  v64 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v264 + 64LL);
  v190 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v189, L"protocol", 9u, 8u);
  v65 = v190;
  v156 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v155, L"activationType", 0xFu, 0xEu);
  v50 = v64(v63, v156, v65);
  v4 = v50;
  v156 = 0LL;
  v190 = 0LL;
  if ( v50 < 0 )
  {
    v51 = 1728LL;
    goto LABEL_67;
  }
LABEL_91:
  if ( *((_DWORD *)i + 4) && *((_DWORD *)i + 8) )
  {
    v80 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
    v81 = **v247;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v261);
    v50 = v81(v80, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v261);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1751LL;
      goto LABEL_67;
    }
    v82 = v261;
    v83 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v261 + 48LL);
    v154 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v153, L"/toast", 7u, 6u);
    v50 = v83(v82, v154, &v263);
    v4 = v50;
    v154 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1752LL;
      goto LABEL_67;
    }
    v84 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
    v85 = (*v247)[9];
    v152 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v151, L"actions", 8u, 7u);
    v50 = v85(v84, v152, (__int64 *)&v262);
    v4 = v50;
    v152 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1755LL;
      goto LABEL_67;
    }
    v50 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v262,
            &v259);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1756LL;
      goto LABEL_67;
    }
    v50 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v263 + 176LL))(v263, v259, &v255);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1757LL;
      goto LABEL_67;
    }
    v86 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
    v87 = (*v247)[9];
    v150 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v149, L"action", 7u, 6u);
    v50 = v87(v86, v150, (__int64 *)&v248);
    v4 = v50;
    v150 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1760LL;
      goto LABEL_67;
    }
    v50 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v248,
            &v260);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1761LL;
      goto LABEL_67;
    }
    v88 = v259;
    v89 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v259 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
    v50 = v89(v88, v260, &v255);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1762LL;
      goto LABEL_67;
    }
    v91 = v248;
    v92 = (*v248)[8];
    v144 = v23;
    v93 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v233, &v144, v90)[1].Reserved.Reserved1;
    v148 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v147, L"content", 8u, 7u);
    v50 = v92(v91, v148, v93);
    v4 = v50;
    v148 = 0LL;
    v234 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1763LL;
      goto LABEL_67;
    }
    v94 = v248;
    v95 = (*v248)[8];
    v192 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v191, L"Foreground", 0xBu, 0xAu);
    v96 = v192;
    v146 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v145, L"activationType", 0xFu, 0xEu);
    v50 = v95(v94, v146, v96);
    v4 = v50;
    v146 = 0LL;
    v192 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1764LL;
      goto LABEL_67;
    }
    v98 = v248;
    v99 = (*v248)[8];
    v100 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v235, (const WCHAR **)i + 3, v97)[1].Reserved.Reserved1;
    v188 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v187, L"arguments", 0xAu, 9u);
    v50 = v99(v98, v188, v100);
    v4 = v50;
    v188 = 0LL;
    v236 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1765LL;
      goto LABEL_67;
    }
    v102 = v248;
    v103 = (*v248)[8];
    v104 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v237, (const WCHAR **)i + 3, v101)[1].Reserved.Reserved1;
    v186 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v185, L"hint-actionId", 0xEu, 0xDu);
    v50 = v103(v102, v186, v104);
    v4 = v50;
    v186 = 0LL;
    v238 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1766LL;
      goto LABEL_67;
    }
    v105 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v247;
    v106 = (*v247)[9];
    v184 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v183, L"action", 7u, 6u);
    v50 = v106(v105, v184, (__int64 *)&v248);
    v4 = v50;
    v184 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1769LL;
      goto LABEL_67;
    }
    v50 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v248,
            &v260);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1770LL;
      goto LABEL_67;
    }
    v107 = v259;
    v108 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v259 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
    v50 = v108(v107, v260, &v255);
    v4 = v50;
    if ( v50 < 0 )
    {
      v51 = 1771LL;
      goto LABEL_67;
    }
    v110 = v248;
    v111 = (*v248)[8];
    v144 = (const WCHAR *)v141[0];
    v112 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v239, &v144, v109)[1].Reserved.Reserved1;
    v182 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v181, L"content", 8u, 7u);
    v50 = v111(v110, v182, v112);
    v4 = v50;
    v182 = 0LL;
    v240 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1772LL;
      goto LABEL_67;
    }
    v113 = v248;
    v114 = (*v248)[8];
    v216 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v215, L"Foreground", 0xBu, 0xAu);
    v115 = v216;
    v214 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v213, L"activationType", 0xFu, 0xEu);
    v50 = v114(v113, v214, v115);
    v4 = v50;
    v214 = 0LL;
    v216 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1774LL;
      goto LABEL_67;
    }
    v117 = v248;
    v118 = (*v248)[8];
    v119 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v241, (const WCHAR **)i + 5, v116)[1].Reserved.Reserved1;
    v218 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v217, L"arguments", 0xAu, 9u);
    v50 = v118(v117, v218, v119);
    v4 = v50;
    v218 = 0LL;
    v242 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1775LL;
      goto LABEL_67;
    }
    v121 = v248;
    v122 = (*v248)[8];
    v123 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v243, (const WCHAR **)i + 5, v120)[1].Reserved.Reserved1;
    v220 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v219, L"hint-actionId", 0xEu, 0xDu);
    v50 = v122(v121, v220, v123);
    v4 = v50;
    v220 = 0LL;
    v244 = 0LL;
    if ( v50 < 0 )
    {
      v51 = 1776LL;
      goto LABEL_67;
    }
  }
  v267 = 0LL;
  v265 = 0LL;
  v266 = 0LL;
  v222 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v221,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v124 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
           v222,
           &v267);
  v4 = v124;
  v222 = 0LL;
  if ( v124 < 0 )
  {
    v125 = 1786LL;
    goto LABEL_143;
  }
  v126 = v267;
  v127 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v267 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v265);
  v124 = v127(v126, v247, &v265);
  v4 = v124;
  if ( v124 < 0 )
  {
    v125 = 1787LL;
    goto LABEL_143;
  }
  v128 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v265;
  v129 = **v265;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v266);
  v124 = v129(v128, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v266);
  v4 = v124;
  if ( v124 < 0 )
  {
    v125 = 1790LL;
    goto LABEL_143;
  }
  v130 = v266;
  v131 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v266 + 64LL);
  v224 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v223, L"MSStorGroup", 0xCu, 0xBu);
  v124 = v131(v130, v224);
  v4 = v124;
  v224 = 0LL;
  if ( v124 < 0 )
  {
    v125 = 1791LL;
    goto LABEL_143;
  }
  v133 = v266;
  v134 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v266 + 48LL);
  v135 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v245, (const WCHAR **)i + 7, v132);
  v124 = v134(v133, v135[1].Reserved.Reserved1);
  v4 = v124;
  v246 = 0LL;
  if ( v124 < 0 )
  {
    v125 = 1792LL;
    goto LABEL_143;
  }
  v124 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v249 + 48LL))(
           v249,
           v265);
  v4 = v124;
  if ( v124 < 0 )
  {
    v125 = 1795LL;
LABEL_143:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v125,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v124);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v266);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v265);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v267);
LABEL_144:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v264);
    goto LABEL_145;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v266);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v265);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v267);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v264);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v140);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v141);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v142);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v137);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v143);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v263);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v255);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v260);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v259);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v262);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v261);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v258);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v257);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v254);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v253);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v256);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v252);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v251);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v250);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v247);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v249);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v269);
  return 0LL;
}
