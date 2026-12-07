/*
 * XREFs of RtlpInitFunctionOverrideCapabilities
 * Callers:
 *     RtlInitFunctionOverrideCapabilities
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     RtlGetProcessorSignature
 *     RtlpSetFunctionOverrideCapability
 *     RtlpSetUserKernelFunctionOverrideCapability
 */

bool __fastcall RtlpInitFunctionOverrideCapabilities(__int64 a1, __int64 a2)
{
  __int64 *v3; // r11
  int v4; // r12d
  unsigned int v10; // r15d
  __int64 v11; // r10
  unsigned int v17; // r13d
  __int64 v18; // rsi
  __int64 v19; // r8
  int v21; // r9d
  __int64 v22; // r14
  int v27; // r14d
  int v28; // ebx
  unsigned __int8 v29; // r11
  _DWORD *v30; // r15
  __int64 v31; // rdx
  unsigned int v32; // r11d
  __int64 v33; // rdx
  unsigned int v34; // r11d
  __int64 v35; // rdx
  unsigned int v36; // r11d
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  char v44; // r8
  __int64 v45; // rdx
  char v46; // r8
  __int64 v47; // rdx
  char v48; // r8
  __int64 v49; // rdx
  char v50; // r8
  __int64 v51; // rdx
  char v52; // r8
  __int64 v53; // rdx
  char v54; // r8
  __int64 v55; // rdx
  char v56; // r8
  __int64 v57; // rdx
  char v58; // r8
  __int64 v59; // rdx
  char v60; // r8
  __int64 v61; // rdx
  char v62; // r8
  __int64 v63; // rdx
  char v64; // r8
  __int64 v65; // rdx
  char v66; // r8
  __int64 v67; // rdx
  char v68; // r8
  __int64 v69; // rdx
  char v70; // r8
  __int64 v71; // rdx
  char v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rdx
  char v78[4]; // [rsp+20h] [rbp-48h] BYREF
  int v79; // [rsp+24h] [rbp-44h]
  int ProcessorSignature; // [rsp+28h] [rbp-40h]
  __int128 v81; // [rsp+30h] [rbp-38h] BYREF
  __int128 v82; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&v82 = a2;
  v78[0] = 0;
  v81 = 0LL;
  ProcessorSignature = RtlGetProcessorSignature(v78, 0LL, 0LL, 0LL);
  v3 = RtlpCpuFeatureTable;
  v4 = 0;
  _RAX = 0x80000000LL;
  __asm { cpuid }
  v79 = _RAX;
  v10 = _RAX;
  v11 = 10LL;
  _RAX = 0LL;
  __asm { cpuid }
  v17 = _RAX;
  *(_QWORD *)&v81 = __PAIR64__(_RBX, _RAX);
  v18 = 0LL;
  *((_QWORD *)&v81 + 1) = __PAIR64__(_RDX, _RCX);
  do
  {
    v19 = 4 * v18;
    _RAX = LODWORD(v3[4 * v18]);
    v21 = v3[4 * v18 + 2];
    v22 = SHIDWORD(v3[4 * v18 + 2]);
    if ( (_DWORD)_RAX != v4 )
    {
      v4 = v3[4 * v18];
      if ( ((unsigned int)_RAX < 0x80000000 || (unsigned int)_RAX > v10) && (unsigned int)_RAX > v17 )
      {
        v81 = 0LL;
      }
      else
      {
        __asm { cpuid }
        *(_QWORD *)&v81 = __PAIR64__(_RBX, _RAX);
        *((_QWORD *)&v81 + 1) = __PAIR64__(_RDX, _RCX);
      }
    }
    if ( (v21 & *((_DWORD *)&v81 + v22)) != 0 && (v3[v19 + 1] & SharedUserData.XState.EnabledFeatures) == v3[v19 + 1] )
    {
      v27 = v3[v19 + 3];
      v28 = HIDWORD(v3[v19 + 3]);
      if ( (v27 & 1) != 0 )
      {
        RtlpSetFunctionOverrideCapability(v28, a1, 0);
      }
      if ( (v27 & 2) != 0 )
      {
        RtlpSetFunctionOverrideCapability(v28, a1, 1);
      }
    }
    ++v18;
  }
  while ( v18 != v11 );
  v29 = ProcessorSignature;
  v30 = (_DWORD *)v82;
  if ( !v78[0] )
  {
    goto LABEL_23;
  }
  switch ( v78[0] )
  {
    case 1:
      LODWORD(v11) = 9;
      goto LABEL_22;
    case 2:
      LODWORD(v11) = 8;
LABEL_22:
      RtlpSetUserKernelFunctionOverrideCapability(v11, a1);
      RtlpSetUserKernelFunctionOverrideCapability(7, v31);
      break;
    case 3:
      goto LABEL_22;
  }
LABEL_23:
  RtlpSetUserKernelFunctionOverrideCapability((v29 >> 4) + 11, a1);
  RtlpSetUserKernelFunctionOverrideCapability((HIWORD(v32) & 0xF) + 27, v33);
  RtlpSetUserKernelFunctionOverrideCapability(((v34 >> 8) & 0xF) + 43, v35);
  RtlpSetUserKernelFunctionOverrideCapability((unsigned __int8)(v36 >> 20) + 59, v37);
  RtlpSetFunctionOverrideCapability(5, v38, 0);
  RtlpSetFunctionOverrideCapability(6, v39, 1);
  RtlpSetFunctionOverrideCapability(321, v40, 0);
  RtlpSetUserKernelFunctionOverrideCapability(322, v41);
  RtlpSetFunctionOverrideCapability(326, v42, 1);
  if ( !HviIsAnyHypervisorPresent()
    || (v82 = 0LL, v81 = 0LL, HviGetHypervisorFeatures(&v81), (v81 & 0x100000000000LL) != 0)
    && (HviGetEnlightenmentInformation(&v82), (v82 & 0x1000) == 0) )
  {
    RtlpSetUserKernelFunctionOverrideCapability(327, a1);
  }
  if ( v30 && (*v30 & 8) != 0 )
  {
    RtlpSetFunctionOverrideCapability(330, a1, 1);
  }
  RtlpSetFunctionOverrideCapability(329, a1, 1);
  RtlpSetFunctionOverrideCapability(331, v43, v44);
  RtlpSetFunctionOverrideCapability(332, v45, v46);
  RtlpSetFunctionOverrideCapability(333, v47, v48);
  RtlpSetFunctionOverrideCapability(334, v49, v50);
  RtlpSetFunctionOverrideCapability(335, v51, v52);
  RtlpSetFunctionOverrideCapability(336, v53, v54);
  RtlpSetFunctionOverrideCapability(337, v55, v56);
  RtlpSetFunctionOverrideCapability(338, v57, v58);
  RtlpSetFunctionOverrideCapability(339, v59, v60);
  RtlpSetFunctionOverrideCapability(340, v61, v62);
  RtlpSetFunctionOverrideCapability(341, v63, v64);
  RtlpSetFunctionOverrideCapability(342, v65, v66);
  RtlpSetFunctionOverrideCapability(343, v67, v68);
  RtlpSetFunctionOverrideCapability(344, v69, v70);
  RtlpSetFunctionOverrideCapability(345, v71, v72);
  RtlpSetUserKernelFunctionOverrideCapability(315, v73);
  RtlpSetUserKernelFunctionOverrideCapability(319, v74);
  RtlpSetUserKernelFunctionOverrideCapability(320, v75);
  return RtlpSetUserKernelFunctionOverrideCapability(328, v76);
}
