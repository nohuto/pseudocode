/*
 * XREFs of VfPoolTrackingEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifRegisterPlugin
 *     ViPtInitAvlTrees
 *     ViPtInitCircularPoolTrace
 *     ViPtPluginUnload
 */

__int64 VfPoolTrackingEntry()
{
  int v0; // eax
  int v1; // ebx
  const char *v3; // [rsp+20h] [rbp-E0h] BYREF
  int v4; // [rsp+28h] [rbp-D8h]
  __int64 (__fastcall *v5)(); // [rsp+30h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  const char *v7; // [rsp+40h] [rbp-C0h]
  int v8; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall *v9)(); // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  const char *v11; // [rsp+60h] [rbp-A0h]
  int v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v14)(); // [rsp+78h] [rbp-88h]
  const char *v15; // [rsp+80h] [rbp-80h]
  int v16; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v17)(); // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  const char *v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v21)(); // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v25)(); // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  const char *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v29)(); // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  const char *v31; // [rsp+100h] [rbp+0h]
  int v32; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v33)(); // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  const char *v35; // [rsp+120h] [rbp+20h]
  int v36; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v37)(); // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  const char *v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+148h] [rbp+48h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  __int64 (__fastcall *v42)(); // [rsp+158h] [rbp+58h]
  const char *v43; // [rsp+160h] [rbp+60h]
  int v44; // [rsp+168h] [rbp+68h]
  __int64 v45; // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+178h] [rbp+78h]
  const char *v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  __int64 v49; // [rsp+190h] [rbp+90h]
  __int64 (__fastcall *v50)(); // [rsp+198h] [rbp+98h]
  const char *v51; // [rsp+1A0h] [rbp+A0h]
  int v52; // [rsp+1A8h] [rbp+A8h]
  __int64 v53; // [rsp+1B0h] [rbp+B0h]
  __int64 (__fastcall *v54)(); // [rsp+1B8h] [rbp+B8h]
  const char *v55; // [rsp+1C0h] [rbp+C0h]
  int v56; // [rsp+1C8h] [rbp+C8h]
  __int64 v57; // [rsp+1D0h] [rbp+D0h]
  __int64 (__fastcall *v58)(); // [rsp+1D8h] [rbp+D8h]
  const char *v59; // [rsp+1E0h] [rbp+E0h]
  int v60; // [rsp+1E8h] [rbp+E8h]
  __int64 v61; // [rsp+1F0h] [rbp+F0h]
  __int64 (__fastcall *v62)(); // [rsp+1F8h] [rbp+F8h]
  const char *v63; // [rsp+200h] [rbp+100h]
  int v64; // [rsp+208h] [rbp+108h]
  __int64 v65; // [rsp+210h] [rbp+110h]
  __int64 (__fastcall *v66)(); // [rsp+218h] [rbp+118h]
  const char *v67; // [rsp+220h] [rbp+120h]
  int v68; // [rsp+228h] [rbp+128h]
  __int64 v69; // [rsp+230h] [rbp+130h]
  __int64 v70; // [rsp+238h] [rbp+138h]
  const char *v71; // [rsp+240h] [rbp+140h]
  int v72; // [rsp+248h] [rbp+148h]
  __int64 (__fastcall *v73)(); // [rsp+250h] [rbp+150h]
  __int64 v74; // [rsp+258h] [rbp+158h]
  const char *v75; // [rsp+260h] [rbp+160h]
  int v76; // [rsp+268h] [rbp+168h]
  __int64 v77; // [rsp+270h] [rbp+170h]
  __int64 (__fastcall *v78)(); // [rsp+278h] [rbp+178h]
  const char *v79; // [rsp+280h] [rbp+180h]
  int v80; // [rsp+288h] [rbp+188h]
  __int64 v81; // [rsp+290h] [rbp+190h]
  __int64 (__fastcall *v82)(); // [rsp+298h] [rbp+198h]
  const char *v83; // [rsp+2A0h] [rbp+1A0h]
  int v84; // [rsp+2A8h] [rbp+1A8h]
  __int64 v85; // [rsp+2B0h] [rbp+1B0h]
  __int64 (__fastcall *v86)(); // [rsp+2B8h] [rbp+1B8h]
  const char *v87; // [rsp+2C0h] [rbp+1C0h]
  int v88; // [rsp+2C8h] [rbp+1C8h]
  __int64 v89; // [rsp+2D0h] [rbp+1D0h]
  __int64 (__fastcall *v90)(); // [rsp+2D8h] [rbp+1D8h]
  const char *v91; // [rsp+2E0h] [rbp+1E0h]
  int v92; // [rsp+2E8h] [rbp+1E8h]
  __int64 v93; // [rsp+2F0h] [rbp+1F0h]
  __int64 (__fastcall *v94)(); // [rsp+2F8h] [rbp+1F8h]
  const char *v95; // [rsp+300h] [rbp+200h]
  int v96; // [rsp+308h] [rbp+208h]
  __int64 (__fastcall *v97)(); // [rsp+310h] [rbp+210h]
  __int64 v98; // [rsp+318h] [rbp+218h]
  const char *v99; // [rsp+320h] [rbp+220h]
  int v100; // [rsp+328h] [rbp+228h]
  __int64 v101; // [rsp+330h] [rbp+230h]
  __int64 (__fastcall *v102)(); // [rsp+338h] [rbp+238h]
  const char *v103; // [rsp+340h] [rbp+240h]
  int v104; // [rsp+348h] [rbp+248h]
  __int64 v105; // [rsp+350h] [rbp+250h]
  __int64 (__fastcall *v106)(); // [rsp+358h] [rbp+258h]
  const char *v107; // [rsp+360h] [rbp+260h]
  int v108; // [rsp+368h] [rbp+268h]
  __int64 (__fastcall *v109)(); // [rsp+370h] [rbp+270h]
  __int64 v110; // [rsp+378h] [rbp+278h]

  ViPtUnloadRundown.Count = 0LL;
  ViPtInitCircularPoolTrace();
  v1 = v0;
  if ( v0 < 0 )
  {
    goto LABEL_8;
  }
  if ( (VfOptionFlags & 0x1000) != 0 )
  {
    ViPtInitAvlTrees();
  }
  if ( !VfDifRunningWithoutReboot && (VfOptionFlags & 0x800) == 0 )
  {
    MmTrackLockedPages = 1;
  }
  v4 = 412;
  qword_140F08F48 = (__int64)ViPtPluginUnload;
  v3 = "ExAllocatePool";
  v5 = ViSpIoAllocateIrp_Exit;
  v7 = "ExAllocatePool2";
  v9 = ViSpIoAllocateIrp_Exit;
  v11 = "ExAllocatePool3";
  v14 = ViSpIoAllocateIrp_Exit;
  v15 = "ExAllocatePoolWithTag";
  v17 = ViSpIoAllocateIrp_Exit;
  v19 = "ExAllocatePoolWithTagPriority";
  v21 = ViSpIoAllocateIrp_Exit;
  v23 = "ExAllocatePoolWithQuota";
  v25 = ViSpIoAllocateIrp_Exit;
  v27 = "ExAllocatePoolWithQuotaTag";
  v29 = ViSpIoAllocateIrp_Exit;
  v31 = "ExFreePool";
  v33 = ViSpIoAllocateIrp_Exit;
  v35 = "ExFreePoolWithTag";
  v37 = ViSpIoAllocateIrp_Exit;
  v39 = "IoAllocateMdl";
  v42 = VfPtIoAllocateMdl_Exit;
  v43 = "IoFreeMdl";
  v47 = "MmAllocatePagesForMdl";
  v50 = VfPtMmAllocatePagesForMdl_Exit;
  v51 = "MmAllocatePagesForMdlEx";
  v54 = VfPtMmAllocatePagesForMdlEx_Exit;
  v55 = "MmAllocateNodePagesForMdlEx";
  v6 = 0LL;
  v8 = 418;
  v10 = 0LL;
  v12 = 417;
  v13 = 0LL;
  v16 = 413;
  v18 = 0LL;
  v20 = 414;
  v22 = 0LL;
  v24 = 415;
  v26 = 0LL;
  v28 = 416;
  v30 = 0LL;
  v32 = 400;
  v34 = 0LL;
  v36 = 399;
  v38 = 0LL;
  v40 = 364;
  v41 = 0LL;
  v44 = 338;
  v45 = 0LL;
  v46 = 0LL;
  v48 = 230;
  v49 = 0LL;
  v52 = 229;
  v53 = 0LL;
  v56 = 232;
  v58 = VfPtMmAllocateNodePagesForMdlEx_Exit;
  v59 = "MmAllocateNonCachedMemory";
  v62 = VfPtMmAllocateNonCachedMemory_Exit;
  v63 = "MmCreateMdl";
  v66 = VfPtMmCreateMdl_Exit;
  v67 = "MmFreePagesFromMdl";
  v71 = "MmFreeNonCachedMemory";
  v73 = VfPtMmFreeNonCachedMemory_Entry;
  v75 = "MmAllocateContiguousMemory";
  v78 = VfPtMmAllocateContiguousMemory_Exit;
  v79 = "MmAllocateContiguousMemoryEx";
  v82 = VfPtMmAllocateContiguousMemoryEx_Exit;
  v83 = "MmAllocateContiguousMemorySpecifyCache";
  v86 = VfPtMmAllocateContiguousMemorySpecifyCache_Exit;
  v87 = "MmAllocateContiguousMemorySpecifyCacheNode";
  v90 = VfPtMmAllocateContiguousMemorySpecifyCache_Exit;
  v91 = "MmAllocateContiguousNodeMemory";
  v94 = VfPtMmAllocateContiguousMemorySpecifyCache_Exit;
  v95 = "MmFreeContiguousMemory";
  v97 = VfPtMmFreeContiguousMemory_Entry;
  v99 = "MmAllocateMappingAddress";
  v102 = VfPtMmAllocateMappingAddress_Exit;
  v103 = "MmAllocateMappingAddressEx";
  v106 = VfPtMmAllocateMappingAddressEx_Exit;
  v107 = "MmFreeMappingAddress";
  v109 = VfPtMmFreeMappingAddress_Entry;
  v57 = 0LL;
  v60 = 231;
  v61 = 0LL;
  v64 = 227;
  v65 = 0LL;
  v68 = 224;
  v69 = 0LL;
  v70 = 0LL;
  v72 = 225;
  v74 = 0LL;
  v76 = 238;
  v77 = 0LL;
  v80 = 237;
  v81 = 0LL;
  v84 = 236;
  v85 = 0LL;
  v88 = 235;
  v89 = 0LL;
  v92 = 234;
  v93 = 0LL;
  v96 = 226;
  v98 = 0LL;
  v100 = 233;
  v101 = 0LL;
  v104 = 464;
  v105 = 0LL;
  v108 = 465;
  v110 = 0LL;
  v1 = DifRegisterPlugin((__int64)&v3, 0x1Bu, 3u, (__int64)&ViPoolTrackingSetting);
  if ( v1 < 0 )
  {
LABEL_8:
    ViPtPluginUnload();
  }
  return (unsigned int)v1;
}
