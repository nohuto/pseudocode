/*
 * XREFs of AccelpSdxiInternalOperationHandler
 * Callers:
 *     AccelpInternalOperationHandler
 * Callees:
 *     AccelpGetCopyBuffer
 *     AccelpWaitForCompletionBusySpin
 *     Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 *     KeStallExecutionProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     SdxiBuildDescriptorMemoryCompare
 *     SdxiBuildDescriptorMemoryCopy
 *     SdxiBuildDescriptorMemoryFillImm
 *     SdxiBuildDescriptorMemoryRepeatedCopyFill
 *     SdxiGetStatusFromCompletionRecord
 *     SdxiSubmitWorkToCpu
 *     SdxiValidateDescriptorFlags
 */

__int64 __fastcall AccelpSdxiInternalOperationHandler(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // ecx
  int *v5; // r9
  int v6; // r15d
  char v7; // r8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // al
  int StatusFromCompletionRecord; // eax
  int CopyBuffer; // ebx
  __int64 v17; // rbx
  __int64 v18; // r15
  __int128 *v19; // r13
  unsigned __int32 v20; // r12d
  int v21; // edx
  __int64 v22; // rax
  __int128 *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int128 *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  unsigned __int64 v33; // rbx
  signed __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r13
  int v37; // eax
  __int128 *v38; // r10
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // r9
  __int64 v42; // rbx
  __int128 *v43; // r11
  unsigned __int64 v44; // rcx
  __int64 v45; // r9
  unsigned __int64 v46; // rdx
  __int64 v47; // rax
  unsigned __int64 v48; // r11
  unsigned __int64 v49; // rcx
  volatile signed __int64 *v50; // r15
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // r12
  int v53; // eax
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // r8
  volatile signed __int64 *v56; // r15
  unsigned __int64 v57; // r11
  __int64 v58; // r10
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r10
  unsigned __int64 v61; // rcx
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rbx
  volatile signed __int64 v68; // rcx
  unsigned __int64 v69; // r8
  signed __int64 v70; // r13
  __int64 v71; // rbx
  int v72; // eax
  __int128 *v73; // r10
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rcx
  volatile signed __int64 v76; // rcx
  unsigned __int64 v77; // r8
  signed __int64 v78; // r12
  __int64 v79; // rbx
  int v80; // eax
  unsigned __int64 v81; // rcx
  int v82; // eax
  _QWORD *v83; // r13
  unsigned __int64 v84; // r12
  unsigned __int64 v85; // rbx
  volatile unsigned __int64 k; // rcx
  unsigned __int64 v87; // r15
  __int64 *v88; // r15
  __int64 v89; // rbx
  unsigned __int64 m; // rax
  unsigned __int64 n; // rcx
  unsigned __int64 v92; // rax
  volatile unsigned __int64 ii; // rcx
  __int64 v94; // rbx
  unsigned __int64 jj; // rax
  unsigned __int64 kk; // rcx
  unsigned __int64 v97; // r15
  volatile unsigned __int64 mm; // rcx
  unsigned __int64 v99; // rbx
  __int64 v100; // r15
  unsigned __int64 nn; // rax
  unsigned __int64 i1; // rcx
  volatile unsigned __int64 i2; // rcx
  unsigned __int64 v104; // rbx
  __int64 v105; // r15
  unsigned __int64 i3; // rax
  unsigned __int64 i4; // rcx
  int v108; // ecx
  int v109; // ecx
  int v110; // ecx
  __int64 v111; // r15
  unsigned int *v112; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v114; // ecx
  __int64 v115; // r8
  unsigned __int64 v116; // rax
  char v117; // cl
  unsigned __int8 v118; // dl
  __int64 v119; // r9
  char v121; // [rsp+40h] [rbp-C0h]
  __int64 v122; // [rsp+48h] [rbp-B8h]
  volatile signed __int64 *v123; // [rsp+48h] [rbp-B8h]
  volatile unsigned __int64 *v124; // [rsp+48h] [rbp-B8h]
  unsigned __int64 *v125; // [rsp+50h] [rbp-B0h]
  volatile signed __int64 *v126; // [rsp+50h] [rbp-B0h]
  volatile signed __int64 *v127; // [rsp+50h] [rbp-B0h]
  __int64 v128; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v129; // [rsp+60h] [rbp-A0h]
  __int64 v130; // [rsp+68h] [rbp-98h]
  volatile signed __int64 *v131; // [rsp+70h] [rbp-90h]
  unsigned __int64 v132; // [rsp+78h] [rbp-88h]
  unsigned __int64 v133; // [rsp+80h] [rbp-80h]
  unsigned __int64 v134; // [rsp+88h] [rbp-78h]
  __int128 *v135; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v136; // [rsp+98h] [rbp-68h]
  __int64 v137; // [rsp+A0h] [rbp-60h]
  int *v138; // [rsp+A8h] [rbp-58h]
  __int128 v139; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v140; // [rsp+C0h] [rbp-40h]
  __int128 v141; // [rsp+D0h] [rbp-30h]
  __int128 v142; // [rsp+E0h] [rbp-20h]
  int v143[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v144; // [rsp+FCh] [rbp-4h]
  __int64 v145; // [rsp+128h] [rbp+28h]
  _OWORD v146[7]; // [rsp+130h] [rbp+30h] BYREF

  v129 = a1;
  v3 = a1;
  memset_0(v146, 0, 0x40uLL);
  v4 = *(_DWORD *)v3;
  v5 = *(int **)(*(_QWORD *)(v3 + 8) + 16LL);
  v138 = v5;
  if ( v4 > 256 )
  {
    v108 = v4 - 257;
    if ( v108 )
    {
      v109 = v108 - 1;
      if ( v109 )
      {
        v110 = v109 - 1;
        if ( v110 )
        {
          if ( v110 != 1 )
          {
            return (unsigned int)-1073741637;
          }
          v111 = *(_QWORD *)(v3 + 40);
          v112 = *(unsigned int **)(v3 + 32);
          IsEnabledDeviceUsageNoInline = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
          v114 = *v112;
          if ( !IsEnabledDeviceUsageNoInline || v111 )
          {
            *((_QWORD *)v112 + 7) = v111 & 0xFFFFFFFFFFFFFFE0uLL;
          }
          else
          {
            *((_QWORD *)v112 + 7) |= 1uLL;
          }
          v6 = 0;
          *v112 = v114 & 0xF800FFFE | 0x10001;
          *((_BYTE *)v112 + 1) = 1;
          *v112 |= 4u;
        }
        else
        {
          if ( (v5[67] & 0x20) == 0 )
          {
            return (unsigned int)-1073741637;
          }
          SdxiBuildDescriptorMemoryCompare(
            *(unsigned int **)(v3 + 32),
            *(_QWORD *)(v3 + 40),
            *(_QWORD *)(v3 + 56),
            *(_QWORD *)(v3 + 64),
            *(_QWORD *)(v3 + 72));
          v6 = 4;
        }
      }
      else
      {
        SdxiBuildDescriptorMemoryCopy(
          *(unsigned int **)(v3 + 32),
          *(_QWORD *)(v3 + 40),
          *(_QWORD *)(v3 + 56),
          *(_QWORD *)(v3 + 64),
          *(_QWORD *)(v3 + 72));
        v6 = 1;
      }
      return (unsigned int)SdxiValidateDescriptorFlags(v6, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 48));
    }
    v115 = *(_QWORD *)(v3 + 56);
    if ( (v115 & 0xFFF) != 0 || (v116 = *(_QWORD *)(v3 + 64), v116 < 0x1000) || (v117 = 1, (v116 & 0xFFF) != 0) )
    {
      v117 = 0;
    }
    v118 = *(_BYTE *)(v3 + 72);
    if ( !v117 || (unsigned __int8)(*(_BYTE *)(v3 + 72) - 1) <= 0xFDu )
    {
      if ( (v5[67] & 0x20) != 0 )
      {
        SdxiBuildDescriptorMemoryFillImm(
          *(unsigned int **)(v3 + 32),
          *(_QWORD *)(v3 + 40),
          v115,
          *(_QWORD *)(v3 + 64),
          *(_BYTE *)(v3 + 72));
LABEL_233:
        v6 = 5;
        return (unsigned int)SdxiValidateDescriptorFlags(v6, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 48));
      }
      if ( !v117 )
      {
        if ( *(_QWORD *)(v3 + 64) > 0x1000uLL )
        {
          return (unsigned int)-1073741637;
        }
        v128 = 0LL;
        CopyBuffer = AccelpGetCopyBuffer((__int64)v5, v118, &v128);
        if ( CopyBuffer < 0 )
        {
          return (unsigned int)CopyBuffer;
        }
        SdxiBuildDescriptorMemoryCopy(
          *(unsigned int **)(v3 + 32),
          *(_QWORD *)(v3 + 40),
          v128,
          *(_QWORD *)(v3 + 56),
          *(_QWORD *)(v3 + 64));
        goto LABEL_233;
      }
    }
    v128 = 0LL;
    CopyBuffer = AccelpGetCopyBuffer((__int64)v5, v118, &v128);
    if ( CopyBuffer < 0 )
    {
      return (unsigned int)CopyBuffer;
    }
    SdxiBuildDescriptorMemoryRepeatedCopyFill(
      *(unsigned int **)(v3 + 32),
      *(_QWORD *)(v3 + 40),
      v128,
      v119,
      *(_QWORD *)(v3 + 56),
      *(_QWORD *)(v3 + 64),
      *(_BYTE *)(v3 + 72));
    goto LABEL_233;
  }
  if ( v4 == 256 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = 8;
  v7 = 0;
  if ( !v4 )
  {
    *(_DWORD *)a2 = 64;
    *(_DWORD *)(a2 + 4) = 32;
    *(_DWORD *)(a2 + 8) = 32;
    if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(a2 + 16) = 0;
    }
    *(_QWORD *)(a2 + 20) = 0LL;
    return (unsigned int)SdxiValidateDescriptorFlags(v6, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 48));
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return (unsigned int)AccelpWaitForCompletionBusySpin(v5[46], v5[47], *(_QWORD *)(v3 + 40));
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    StatusFromCompletionRecord = SdxiGetStatusFromCompletionRecord(*(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 40));
    CopyBuffer = StatusFromCompletionRecord;
    if ( StatusFromCompletionRecord < 0 || StatusFromCompletionRecord == 259 )
    {
      return (unsigned int)CopyBuffer;
    }
    return (unsigned int)SdxiValidateDescriptorFlags(v6, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 48));
  }
  if ( v10 != 2 )
  {
    return (unsigned int)-1073741637;
  }
  v7 = 1;
LABEL_9:
  v11 = v5[46];
  v12 = *(_QWORD *)(v3 + 40);
  switch ( v11 )
  {
    case 1:
      if ( v5[47] != 1 && v5[47] != 2 )
      {
        if ( v5[47] != 3 )
        {
          goto LABEL_28;
        }
        v13 = *(_BYTE *)(v12 + 6) != 1;
        goto LABEL_26;
      }
      break;
    case 2:
      if ( *(int *)(v12 + 8) < 0 )
      {
        v121 = 2;
      }
      else
      {
        v121 = *(_QWORD *)v12 != 0LL;
      }
      goto LABEL_25;
    case 3:
      break;
    default:
      goto LABEL_28;
  }
  v121 = *(_BYTE *)v12 & 0x3F;
LABEL_25:
  v13 = v121;
LABEL_26:
  if ( v13 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_28:
  if ( v7 )
  {
    goto LABEL_148;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 32LL) + 24LL);
  v130 = v17;
  if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = *(_QWORD *)(v3 + 64);
    v122 = v18;
    LOBYTE(v137) = 0;
    Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
    v19 = *(__int128 **)(v3 + 32);
    v20 = *(_DWORD *)(v3 + 72);
    v135 = v19;
    if ( !(unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v18 )
      {
        v62 = v19[1];
        v146[0] = *v19;
        v63 = v19[2];
        v146[1] = v62;
        v64 = v19[3];
        v19 = v146;
        v146[2] = v63;
        v146[3] = v64;
        v135 = v146;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v21);
        }
        LOBYTE(v137) = CurrentIrql;
        while ( 1 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v18 + 4), 1u);
          v20 = _InterlockedCompareExchange((volatile signed __int32 *)v18, 0, 0);
          if ( v20 <= 1 )
          {
            break;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 4));
          do
          {
            KeStallExecutionProcessor(1u);
          }
          while ( _InterlockedCompareExchange((volatile signed __int32 *)v18, 0, 0) == 2 );
        }
        v17 = v130;
      }
      v131 = *(volatile signed __int64 **)(v3 + 56);
      v123 = (volatile signed __int64 *)(v17 + 16);
      v126 = (volatile signed __int64 *)(v17 + 8);
      v66 = *(unsigned int *)(v17 + 24);
      v67 = 0LL;
      v132 = v66;
      if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v20 == 1 )
        {
          v123 = (volatile signed __int64 *)(v18 + 8);
        }
        v68 = *v126;
        v69 = *v123;
        if ( *v126 <= (unsigned __int64)*v123 )
        {
          while ( 1 )
          {
            v70 = v69 + 1;
            if ( v69 + 1 - v68 <= v132 && v69 == _InterlockedCompareExchange64(v123, v70, v69) )
            {
              break;
            }
            if ( v67 >= 0xA )
            {
              goto LABEL_129;
            }
            ++v67;
            v68 = *v126;
            v69 = *v123;
            if ( *v126 > (unsigned __int64)*v123 )
            {
              goto LABEL_54;
            }
          }
          v71 = ((v69 % v132) << 6) + v130;
          v72 = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
          v73 = v135;
          if ( v72 )
          {
            if ( v20 == 1 )
            {
              *(_QWORD *)(v71 + 64) = *(_QWORD *)v135 & 0xFFFFFFFFFFFFFFFEuLL;
            }
            for ( i = 1LL; i < 8; ++i )
            {
              *(_QWORD *)(v71 + 8 * i + 64) = *((_QWORD *)v73 + i);
            }
            if ( v20 == 1 )
            {
              goto LABEL_135;
            }
            *(_QWORD *)(v71 + 64) = *(_QWORD *)v73;
          }
          else
          {
            for ( j = 1LL; j < 8; ++j )
            {
              *(_QWORD *)(v71 + 8 * j + 64) = *((_QWORD *)v73 + j);
            }
            *(_QWORD *)(v71 + 64) = *(_QWORD *)v73;
            if ( v20 == 1 )
            {
              goto LABEL_135;
            }
          }
          *v131 = v70;
LABEL_135:
          CopyBuffer = 0;
LABEL_55:
          if ( v18 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 4));
            if ( KiIrqlFlags )
            {
              LOBYTE(v34) = v137;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
            }
            __writecr8((unsigned __int8)v137);
          }
          goto LABEL_145;
        }
      }
      else
      {
        v76 = *v126;
        v77 = *v123;
        if ( *v126 <= (unsigned __int64)*v123 )
        {
          while ( 1 )
          {
            v78 = v77 + 1;
            if ( v77 + 1 - v76 <= v132 && v77 == _InterlockedCompareExchange64(v123, v78, v77) )
            {
              break;
            }
            if ( v67 >= 0xA )
            {
LABEL_129:
              CopyBuffer = -1058078719;
              goto LABEL_55;
            }
            ++v67;
            v76 = *v126;
            v77 = *v123;
            if ( *v126 > (unsigned __int64)*v123 )
            {
              goto LABEL_54;
            }
          }
          v79 = ((v77 % v132) << 6) + v130;
          v80 = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
          v81 = 1LL;
          if ( v80 )
          {
            do
            {
              *(_QWORD *)(v79 + 8 * v81 + 64) = *((_QWORD *)v19 + v81);
              ++v81;
            }
            while ( v81 < 8 );
          }
          else
          {
            do
            {
              *(_QWORD *)(v79 + 8 * v81 + 64) = *((_QWORD *)v19 + v81);
              ++v81;
            }
            while ( v81 < 8 );
          }
          *(_QWORD *)(v79 + 64) = *(_QWORD *)v19;
          *v131 = v78;
          goto LABEL_135;
        }
      }
LABEL_54:
      CopyBuffer = -1073741823;
      goto LABEL_55;
    }
    v22 = *(_QWORD *)(v3 + 16);
    if ( v22 && (*(_BYTE *)(v22 + 32) & 4) != 0 )
    {
      if ( (v138[67] & 0x10) == 0 )
      {
        return (unsigned int)-1073741637;
      }
      v23 = *(__int128 **)(v3 + 32);
      v24 = v23[1];
      v139 = *v23;
      v25 = v23[2];
      v140 = v24;
      v26 = v23[3];
      v141 = v25;
      v142 = v26;
      memset_0(v143, 0, 0x40uLL);
      v144 = 1;
      v145 = 1LL;
      v143[0] = 262149;
      v27 = 2LL;
      v128 = 2LL;
      if ( !v18 )
      {
        goto LABEL_45;
      }
    }
    else
    {
      v128 = 1LL;
      if ( !v18 )
      {
        goto LABEL_46;
      }
      v28 = *(__int128 **)(v3 + 32);
      v29 = v28[1];
      v139 = *v28;
      v30 = v28[2];
      v140 = v29;
      v31 = v28[3];
      v27 = 1LL;
      v141 = v30;
      v142 = v31;
    }
    v128 = v27;
    v32 = KeGetCurrentIrql();
    v137 = v32;
    if ( (_BYTE)v32 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v21) = 2;
      KiRaiseIrqlProcessIrqlFlags(v32, v21);
    }
    while ( 1 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v18 + 4), 1u);
      v20 = _InterlockedCompareExchange((volatile signed __int32 *)v18, 0, 0);
      if ( v20 <= 1 )
      {
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 4));
      do
      {
        KeStallExecutionProcessor(1u);
      }
      while ( _InterlockedCompareExchange((volatile signed __int32 *)v18, 0, 0) == 2 );
    }
LABEL_45:
    v19 = &v139;
    v135 = &v139;
LABEL_46:
    v132 = *(_QWORD *)(v3 + 56);
    v136 = (unsigned __int64 *)(v17 + 16);
    v125 = (unsigned __int64 *)(v17 + 8);
    v134 = *(unsigned int *)(v17 + 24);
    v131 = (volatile signed __int64 *)(v17 + 64);
    v33 = 0LL;
    if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v20 == 1 )
      {
        v136 = (unsigned __int64 *)(v18 + 8);
      }
      v35 = *v125;
      v36 = *v136;
      if ( *v125 <= *v136 )
      {
        while ( 1 )
        {
          v34 = v128 + v36;
          v133 = v128 + v36;
          if ( v128 + v36 - v35 <= v134
            && v36 == _InterlockedCompareExchange64((volatile signed __int64 *)v136, v34, v36) )
          {
            break;
          }
          if ( v33 >= 0xA )
          {
            goto LABEL_129;
          }
          ++v33;
          v35 = *v125;
          v36 = *v136;
          if ( *v125 > *v136 )
          {
            goto LABEL_54;
          }
        }
        v37 = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
        v38 = v135;
        v39 = 0LL;
        v40 = v128;
        if ( v37 )
        {
          v41 = v134;
          v42 = 1LL;
          do
          {
            v34 = ((v39 + v36) % v41) << 6;
            v43 = &v38[4 * v39];
            if ( v20 == 1 )
            {
              *(_QWORD *)(v130 + v34 + 64) = *(_QWORD *)v43 & 0xFFFFFFFFFFFFFFFEuLL;
              v44 = 1LL;
            }
            else
            {
              v44 = v42;
              v42 = 0LL;
            }
            v45 = v34 + v130;
            do
            {
              *(_QWORD *)(v45 + 8 * v44 + 64) = *((_QWORD *)v43 + v44);
              ++v44;
            }
            while ( v44 < 8 );
            v38 = v135;
            v41 = v134;
            ++v39;
          }
          while ( v39 < v40 );
          v3 = v129;
          if ( v20 != 1 )
          {
            v46 = v36 % v134;
            v47 = *(_QWORD *)v135;
LABEL_91:
            v34 = v46 << 6;
            *(_QWORD *)(v34 + v130 + 64) = v47;
LABEL_92:
            CopyBuffer = 0;
            *(_QWORD *)v132 = v133;
            goto LABEL_55;
          }
        }
        else
        {
          v48 = v134;
          v49 = 1LL;
          v50 = v131;
          do
          {
            do
            {
              v50[8 * ((v39 + v36) % v48) + v49] = *((_QWORD *)&v38[4 * v39] + v49);
              ++v49;
            }
            while ( v49 < 8 );
            v48 = v134;
            ++v39;
            v49 = 0LL;
          }
          while ( v39 < v40 );
          v3 = v129;
          v18 = v122;
          v34 = (v36 % v134) << 6;
          *(_QWORD *)(v34 + v130 + 64) = *(_QWORD *)v38;
          if ( v20 != 1 )
          {
            goto LABEL_92;
          }
        }
        goto LABEL_135;
      }
    }
    else
    {
      v51 = *v125;
      v52 = *v136;
      if ( *v125 <= *v136 )
      {
        while ( 1 )
        {
          v34 = v52 + v128;
          v133 = v52 + v128;
          if ( v52 + v128 - v51 <= v134
            && v52 == _InterlockedCompareExchange64((volatile signed __int64 *)v136, v34, v52) )
          {
            break;
          }
          if ( v33 >= 0xA )
          {
            goto LABEL_129;
          }
          ++v33;
          v51 = *v125;
          v52 = *v136;
          if ( *v125 > *v136 )
          {
            goto LABEL_54;
          }
        }
        v53 = Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline();
        v54 = v128;
        v55 = 0LL;
        v56 = v131;
        if ( v53 )
        {
          v57 = v134;
          v58 = 1LL;
          do
          {
            v59 = v58;
            v58 = 0LL;
            do
            {
              v56[8 * ((v55 + v52) % v57) + v59] = *((_QWORD *)&v19[4 * v55] + v59);
              ++v59;
            }
            while ( v59 < 8 );
            ++v55;
          }
          while ( v55 < v54 );
          v46 = v52 % v57;
        }
        else
        {
          v60 = v134;
          v61 = 1LL;
          do
          {
            do
            {
              v56[8 * ((v55 + v52) % v60) + v61] = *((_QWORD *)&v19[4 * v55] + v61);
              ++v61;
            }
            while ( v61 < 8 );
            v60 = v134;
            ++v55;
            v61 = 0LL;
          }
          while ( v55 < v54 );
          v46 = v52 % v134;
        }
        v18 = v122;
        v3 = v129;
        v47 = *(_QWORD *)v19;
        goto LABEL_91;
      }
    }
    goto LABEL_54;
  }
  v82 = Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline();
  v83 = *(_QWORD **)(v3 + 32);
  v84 = *(unsigned int *)(v17 + 24);
  v132 = *(_QWORD *)(v3 + 56);
  v127 = (volatile signed __int64 *)(v17 + 16);
  v124 = (volatile unsigned __int64 *)(v17 + 8);
  if ( v82 )
  {
    v85 = 0LL;
    if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
    {
      v131 = v127;
      for ( k = *v124; ; k = *v124 )
      {
        v87 = *v131;
        if ( k > *v131 )
        {
          break;
        }
        v133 = v87 + 1;
        if ( v87 + 1 - k <= v84 && v87 == _InterlockedCompareExchange64(v131, v87 + 1, v87) )
        {
          v89 = ((v87 % v84) << 6) + v130;
          if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
          {
            for ( m = 1LL; m < 8; ++m )
            {
              *(_QWORD *)(v89 + 8 * m + 64) = v83[m];
            }
          }
          else
          {
            for ( n = 1LL; n < 8; ++n )
            {
              *(_QWORD *)(v89 + 8 * n + 64) = v83[n];
            }
          }
          goto LABEL_158;
        }
        if ( v85 >= 0xA )
        {
          goto LABEL_166;
        }
        ++v85;
      }
    }
    else
    {
      for ( ii = *v124; ; ii = *v124 )
      {
        v87 = *v127;
        if ( ii > *v127 )
        {
          break;
        }
        v133 = v87 + 1;
        if ( v87 + 1 - ii <= v84 && v87 == _InterlockedCompareExchange64(v127, v87 + 1, v87) )
        {
          v94 = ((v87 % v84) << 6) + v130;
          if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
          {
            for ( jj = 1LL; jj < 8; ++jj )
            {
              *(_QWORD *)(v94 + 8 * jj + 64) = v83[jj];
            }
          }
          else
          {
            for ( kk = 1LL; kk < 8; ++kk )
            {
              *(_QWORD *)(v94 + 8 * kk + 64) = v83[kk];
            }
          }
LABEL_158:
          v92 = v87;
          goto LABEL_203;
        }
        if ( v85 >= 0xA )
        {
          goto LABEL_166;
        }
        ++v85;
      }
    }
  }
  else
  {
    v97 = 0LL;
    if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
    {
      v131 = (volatile signed __int64 *)(v17 + 16);
      for ( mm = *v124; ; mm = *v124 )
      {
        v99 = *v131;
        if ( mm > *v131 )
        {
          break;
        }
        v133 = v99 + 1;
        if ( v99 + 1 - mm <= v84 && v99 == _InterlockedCompareExchange64(v131, v99 + 1, v99) )
        {
          v100 = ((v99 % v84) << 6) + v130;
          if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
          {
            for ( nn = 1LL; nn < 8; ++nn )
            {
              *(_QWORD *)(v100 + 8 * nn + 64) = v83[nn];
            }
          }
          else
          {
            for ( i1 = 1LL; i1 < 8; ++i1 )
            {
              *(_QWORD *)(v100 + 8 * i1 + 64) = v83[i1];
            }
          }
          v92 = v99;
          goto LABEL_203;
        }
        if ( v97 >= 0xA )
        {
          goto LABEL_166;
        }
        ++v97;
      }
    }
    else
    {
      for ( i2 = *v124; ; i2 = *v124 )
      {
        v104 = *v127;
        if ( i2 > *v127 )
        {
          break;
        }
        v133 = v104 + 1;
        if ( v104 + 1 - i2 <= v84 && v104 == _InterlockedCompareExchange64(v127, v104 + 1, v104) )
        {
          v105 = ((v104 % v84) << 6) + v130;
          if ( (unsigned int)Feature_Servicing_HwAccel_PwrMgmt__private_IsEnabledDeviceUsageNoInline() )
          {
            for ( i3 = 1LL; i3 < 8; ++i3 )
            {
              *(_QWORD *)(v105 + 8 * i3 + 64) = v83[i3];
            }
          }
          else
          {
            for ( i4 = 1LL; i4 < 8; ++i4 )
            {
              *(_QWORD *)(v105 + 8 * i4 + 64) = v83[i4];
            }
          }
          v92 = v104;
LABEL_203:
          CopyBuffer = 0;
          *(_QWORD *)(((v92 % v84) << 6) + v130 + 64) = *v83;
          *(_QWORD *)v132 = v133;
          goto LABEL_145;
        }
        if ( v97 >= 0xA )
        {
LABEL_166:
          CopyBuffer = -1058078719;
          goto LABEL_145;
        }
        ++v97;
      }
    }
  }
  CopyBuffer = -1073741823;
LABEL_145:
  if ( CopyBuffer < 0 && (v138[9] & 4) != 0 && (*(_BYTE *)(*(_QWORD *)(v3 + 16) + 32LL) & 2) == 0 )
  {
LABEL_148:
    v88 = (__int64 *)(v3 + 16);
    if ( !(unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline()
      || !*v88
      || (*(_BYTE *)(*v88 + 32) & 4) == 0 )
    {
      CopyBuffer = SdxiSubmitWorkToCpu(*(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 40), *v88);
      *(_QWORD *)(*v88 + 40) |= 1uLL;
      return (unsigned int)CopyBuffer;
    }
    return (unsigned int)-1073741637;
  }
  return (unsigned int)CopyBuffer;
}
