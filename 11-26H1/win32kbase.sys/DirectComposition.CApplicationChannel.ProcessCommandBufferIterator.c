/*
 * XREFs of ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     NtDCompositionProcessChannelBatchBuffer
 * Callees:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?ActivateResourceTrigger@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GetAnimationTime@CApplicationChannel@DirectComposition@@QEAAJI_KPEA_J@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     ?SetChannelIntegerProperty@CApplicationChannel@DirectComposition@@QEAAJUDCOMPOSITION_PROPERTY_ID@@_J@Z
 *     ?SetResourceAnimationProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@I@Z
 *     ?SetResourceBufferProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_K@Z
 *     ?SetResourceDeletedNotificationTag@CApplicationChannel@DirectComposition@@QEAAJI_K@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@PEB_K_K@Z
 *     ?SetResourceHandleProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@PEAX@Z
 *     ?SetResourceReferenceProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@0@Z
 *     ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 *     ?UnbindAnimation@CApplicationChannel@DirectComposition@@QEAA_NPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 *     McTemplateK0qp_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqtt_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
        __int64 this,
        char *a2,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  char v5; // r10
  unsigned int v6; // r11d
  char *v7; // r15
  DirectComposition::CApplicationChannel *v8; // r13
  signed int ExternalSharedResource; // edi
  int v10; // esi
  int v11; // edi
  unsigned int v12; // ebx
  int v13; // r12d
  struct DirectComposition::CResourceMarshaler *v14; // r14
  struct DirectComposition::CResourceMarshaler *v15; // r15
  __int64 v16; // r8
  __int64 v17; // rdi
  unsigned int v18; // ebx
  struct DirectComposition::CResourceMarshaler *v19; // rax
  __int64 v20; // r14
  char v21; // al
  struct DirectComposition::CResourceMarshaler *v22; // rdx
  _DWORD *v24; // rdx
  __int64 v25; // r15
  unsigned int v26; // r11d
  __int64 v27; // rdi
  unsigned int v28; // ebx
  struct DirectComposition::CResourceMarshaler *v29; // rdx
  unsigned int v30; // r12d
  unsigned __int64 v31; // r13
  DirectComposition::CApplicationChannel *v32; // r14
  struct DirectComposition::CResourceMarshaler *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int *v36; // rbx
  unsigned __int64 v37; // rax
  __int64 v38; // r15
  unsigned int v39; // ebx
  struct DirectComposition::CResourceMarshaler *v40; // rax
  __int64 v41; // r14
  int v42; // eax
  __int64 i; // rax
  unsigned int v44; // ebx
  struct DirectComposition::CResourceMarshaler *v45; // rax
  __int64 v46; // r8
  struct DirectComposition::CResourceMarshaler *v47; // r14
  char v48; // al
  char *v49; // rax
  int v50; // r15d
  struct DirectComposition::CResourceMarshaler *v51; // rax
  struct DirectComposition::CResourceMarshaler *v52; // rbx
  __int64 v53; // rax
  unsigned __int64 v54; // rcx
  __int64 j; // rax
  __int64 v56; // rdx
  int *v57; // rdx
  int v58; // r15d
  unsigned int v59; // r14d
  int v60; // ebx
  __int64 v61; // rdi
  struct DirectComposition::CResourceMarshaler *v62; // rax
  __int64 v63; // r12
  struct DirectComposition::CResourceMarshaler *v64; // rax
  __int64 v65; // rbx
  struct DirectComposition::CResourceMarshaler *v66; // rax
  int v67; // eax
  __int64 k; // rax
  __int64 v69; // r15
  unsigned __int64 v70; // r14
  __int64 v71; // rax
  int v72; // edi
  __int64 v73; // rbx
  struct DirectComposition::CResourceMarshaler *v74; // rax
  struct DirectComposition::CResourceMarshaler *v75; // rax
  __int64 v76; // rax
  int v77; // eax
  int v78; // eax
  __int64 n; // rax
  _DWORD *v80; // rdx
  char *v81; // r15
  unsigned int v82; // r11d
  unsigned __int64 v83; // r12
  unsigned int v84; // ebx
  char *v85; // r15
  SIZE_T v86; // r14
  __int64 v87; // r8
  struct DirectComposition::CResourceMarshaler *v88; // r13
  __int64 ii; // rax
  __int64 m; // rax
  __int64 v91; // rdx
  struct DirectComposition::CResourceMarshaler *v92; // r14
  char v93; // bl
  int v94; // eax
  int v95; // eax
  int v96; // eax
  unsigned int v97; // r8d
  void *v98; // r9
  unsigned int v99; // edx
  struct DirectComposition::CResourceMarshaler *v100; // r14
  char *v101; // rbx
  volatile void *v102; // r15
  unsigned int v103; // ebx
  struct DirectComposition::CResourceMarshaler *v104; // rax
  char *v105; // r10
  __int64 v106; // r15
  unsigned int v107; // r11d
  unsigned __int64 v108; // r8
  unsigned int v109; // r15d
  unsigned int v110; // r14d
  const struct tagMsgRoutingInfo *v111; // rbx
  HWND v112; // r12
  struct DirectComposition::CResourceMarshaler *v113; // rax
  DirectComposition::CVisualMarshaler *v114; // rax
  unsigned __int64 v115; // kr00_8
  unsigned __int64 v116; // rdx
  unsigned __int64 v117; // rcx
  __int64 v118; // rax
  SIZE_T v119; // rax
  char *v120; // rax
  char *v121; // rbx
  __int64 v122; // rcx
  __int64 v123; // r8
  DirectComposition::CApplicationChannel *v124; // rax
  char *v125; // rcx
  unsigned int v126; // r14d
  char *v127; // r13
  struct DirectComposition::CResourceMarshaler *v128; // rax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  _BYTE v135[4]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v136; // [rsp+64h] [rbp-94h]
  char *v137; // [rsp+68h] [rbp-90h]
  struct DirectComposition::CResourceMarshaler *v138; // [rsp+70h] [rbp-88h] BYREF
  __int64 v139; // [rsp+78h] [rbp-80h]
  struct DirectComposition::CResourceMarshaler *v140; // [rsp+80h] [rbp-78h]
  unsigned __int64 Src; // [rsp+88h] [rbp-70h] BYREF
  unsigned __int64 v142; // [rsp+90h] [rbp-68h] BYREF
  struct DirectComposition::CResourceMarshaler *v143; // [rsp+98h] [rbp-60h]
  __int64 v144; // [rsp+A0h] [rbp-58h]
  char *v145; // [rsp+A8h] [rbp-50h]
  DirectComposition::CApplicationChannel *v146; // [rsp+100h] [rbp+8h]

  v146 = (DirectComposition::CApplicationChannel *)this;
  v5 = a4;
  v6 = a3;
  v136 = a3;
  v7 = a2;
  v137 = a2;
  v8 = (DirectComposition::CApplicationChannel *)this;
  v139 = this;
  v144 = this;
  ExternalSharedResource = 0;
  while ( ExternalSharedResource >= 0 && v6 >= 4 )
  {
    ++*a5;
    v10 = *(_DWORD *)v7;
    LODWORD(v138) = v10;
    LODWORD(v142) = v10;
    if ( v10 == 11 )
    {
      if ( v6 < 0x18 )
      {
        goto LABEL_25;
      }
      v137 = v7 + 24;
      v136 = v6 - 24;
      v17 = *((_QWORD *)v7 + 2);
      v18 = *((_DWORD *)v7 + 2);
      v135[0] = 0;
      v19 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *((_DWORD *)v7 + 1));
      v20 = (__int64)v19;
      if ( v19 )
      {
        ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *, _QWORD, __int64, _BYTE *))(*(_QWORD *)v19 + 232LL))(
                                   v19,
                                   v8,
                                   v18,
                                   v17,
                                   v135);
        if ( ExternalSharedResource >= 0
          && *(_QWORD *)(v20 + 40)
          && DirectComposition::CApplicationChannel::UnbindAnimation(v8, v20, v18) )
        {
          v21 = 1;
          v135[0] = 1;
        }
        else
        {
          v21 = v135[0];
        }
        if ( ExternalSharedResource >= 0 && v21 )
        {
          v22 = (struct DirectComposition::CResourceMarshaler *)v20;
LABEL_24:
          DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(v8, v22);
        }
      }
      else
      {
        ExternalSharedResource = -1073741790;
      }
    }
    else if ( v10 == 15 )
    {
      v24 = v7;
      if ( v6 < 0x10 )
      {
        ExternalSharedResource = -1073741811;
        goto LABEL_26;
      }
      v25 = (__int64)(v7 + 16);
      v137 = (char *)v25;
      v26 = v6 - 16;
      v136 = v26;
      v27 = (unsigned int)v24[3];
      this = ((_DWORD)v27 + 3) & 0xFFFFFFFC;
      if ( v26 < (unsigned int)this || (unsigned int)this < (unsigned int)v27 )
      {
LABEL_25:
        ExternalSharedResource = -1073741811;
        goto LABEL_26;
      }
      v137 = (char *)((unsigned int)this + v25);
      v136 = v26 - this;
      v28 = v24[2];
      v29 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v24[1]);
      if ( v29 )
      {
        ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceBufferProperty(
                                   (__int64)v8,
                                   (__int64)v29,
                                   v28,
                                   v25,
                                   v27);
      }
      else
      {
        ExternalSharedResource = -1073741790;
      }
    }
    else
    {
      switch ( v10 )
      {
        case 0:
          v100 = 0LL;
          v138 = 0LL;
          v101 = v7;
          if ( v6 >= 0x18 && v5 )
          {
            v137 = v7 + 24;
            v136 = v6 - 24;
            v102 = (volatile void *)*((_QWORD *)v7 + 1);
            v103 = *((_DWORD *)v101 + 4);
            LODWORD(v140) = v103;
            if ( !v103 )
            {
              ExternalSharedResource = -1073741811;
            }
            if ( ExternalSharedResource >= 0 )
            {
              v104 = (struct DirectComposition::CResourceMarshaler *)DirectComposition::Memory::Allocate_0(
                                                                       v103,
                                                                       1717715780LL,
                                                                       0LL);
              v100 = v104;
              v138 = v104;
              if ( v104 )
              {
                RtlCopyFromUser(v104, v102, v103);
                ExternalSharedResource = DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
                                           v8,
                                           v100,
                                           v103,
                                           0,
                                           a5);
              }
              else
              {
                ExternalSharedResource = -1073741801;
              }
            }
          }
          else
          {
            ExternalSharedResource = -1073741811;
          }
          if ( v100 )
          {
            GreDeleteFastMutex((char *)v100);
          }
          break;
        case 1:
          if ( v6 < 8 )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v137 = v7 + 8;
          v136 = v6 - 8;
          v93 = 0;
          ExternalSharedResource = 0;
          v94 = *((_DWORD *)v7 + 1);
          if ( v94 == 3 )
          {
            ExternalSharedResource = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)v8 + 64LL))(
                                       v8,
                                       0x140000000uLL,
                                       0LL,
                                       3221225485LL);
            if ( ExternalSharedResource >= 0 )
            {
              v95 = *((_DWORD *)v8 + 14);
              if ( (v95 & 0x40) == 0 )
              {
                v96 = v95 | 0x40;
LABEL_159:
                *((_DWORD *)v8 + 14) = v96;
                v93 = 1;
              }
            }
          }
          else if ( v94 )
          {
            v130 = v94 - 1;
            if ( v130 )
            {
              v131 = v130 - 1;
              if ( v131 )
              {
                if ( v131 == 2 )
                {
                  ExternalSharedResource = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)v8 + 64LL))(
                                             v8,
                                             0x140000000uLL,
                                             0LL,
                                             3221225485LL);
                  if ( ExternalSharedResource >= 0 )
                  {
                    v133 = *((_DWORD *)v8 + 14);
                    if ( (v133 & 0x80u) == 0 )
                    {
                      v96 = v133 | 0x80;
                      goto LABEL_159;
                    }
                  }
                }
                else
                {
                  ExternalSharedResource = -1073741811;
                }
              }
              else
              {
                if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(
                       v8,
                       0x140000000uLL,
                       0LL,
                       3221225485LL) != 2 )
                {
                  ExternalSharedResource = -1073741790;
                  break;
                }
                v132 = *((_DWORD *)v8 + 14);
                if ( (v132 & 0x20) == 0 )
                {
                  v96 = v132 | 0x20;
                  goto LABEL_159;
                }
              }
            }
            else
            {
              if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(
                     v8,
                     0x140000000uLL,
                     0LL,
                     3221225485LL) != 2 )
              {
                ExternalSharedResource = -1073741790;
                break;
              }
              v134 = *((_DWORD *)v8 + 14);
              if ( (v134 & 0x10) == 0 )
              {
                v96 = v134 | 0x10;
                goto LABEL_159;
              }
            }
          }
          else
          {
            ExternalSharedResource = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)v8 + 64LL))(
                                       v8,
                                       0x140000000uLL,
                                       0LL,
                                       3221225485LL);
            if ( ExternalSharedResource >= 0 )
            {
              v129 = *((_DWORD *)v8 + 14);
              if ( (v129 & 8) == 0 )
              {
                v96 = v129 | 8;
                goto LABEL_159;
              }
            }
          }
          if ( ExternalSharedResource >= 0 && v93 )
          {
            *((_BYTE *)v8 + 264) |= 1u;
          }
          break;
        case 2:
          this = (__int64)v7;
          if ( v6 < 0x10 )
          {
            goto LABEL_25;
          }
          v30 = *((_DWORD *)v7 + 2);
          if ( v30 - 1 > 0xA2 )
          {
            goto LABEL_25;
          }
          v137 = v7 + 16;
          v136 = v6 - 16;
          if ( *((_DWORD *)v7 + 3) )
          {
            ExternalSharedResource = DirectComposition::CApplicationChannel::CreateExternalSharedResource(
                                       (DirectComposition::CConnection **)v8,
                                       *((_DWORD *)v7 + 1),
                                       v30);
            break;
          }
          v31 = *((unsigned int *)v7 + 1);
          v140 = 0LL;
          v138 = 0LL;
          v32 = v146;
          ExternalSharedResource = DirectComposition::CApplicationChannel::CreatePrivateMarshaler(v146, v30, &v138);
          if ( ExternalSharedResource >= 0 )
          {
            v33 = v138;
            ExternalSharedResource = 0;
            if ( (*(unsigned __int8 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v138 + 32LL))(v138) )
            {
              ExternalSharedResource = DirectComposition::CConnection::AcquireShellResourceAccess(
                                         *((DirectComposition::CConnection **)v146 + 5),
                                         v34);
            }
            if ( ExternalSharedResource < 0
              || (ExternalSharedResource = (**(__int64 (__fastcall ***)(struct DirectComposition::CResourceMarshaler *))v33)(v33),
                  ExternalSharedResource < 0)
              || (ExternalSharedResource = DirectComposition::CApplicationChannel::RegisterResource(v146, v33),
                  ExternalSharedResource < 0) )
            {
              (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *))(*(_QWORD *)v33 + 208LL))(
                v33,
                v146);
              (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)v33 + 88LL))(
                v33,
                1LL);
            }
          }
          if ( ExternalSharedResource < 0 )
          {
LABEL_57:
            v8 = v146;
            break;
          }
          if ( v30 == 3 )
          {
            v35 = *(_QWORD *)((*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v138 + 96LL))(v138)
                            + 80);
            if ( (*(_DWORD *)(v35 + 24) & 1) == 0 )
            {
              *(_QWORD *)(v35 + 8) = *((_QWORD *)v146 + 63);
              *((_QWORD *)v146 + 63) = v35;
              *(_DWORD *)(v35 + 24) |= 1u;
              _InterlockedIncrement((volatile signed __int32 *)(v35 + 48));
            }
          }
          v36 = (unsigned int *)v138;
          v140 = v138;
          ExternalSharedResource = 0;
          if ( !(_DWORD)v31 )
          {
            ExternalSharedResource = -1073741811;
LABEL_164:
            DirectComposition::CApplicationChannel::ReleaseResource(
              (RTL_GENERIC_TABLE *)v32,
              (struct DirectComposition::CResourceMarshaler *)v36);
            goto LABEL_57;
          }
          v37 = *((_QWORD *)v146 + 11);
          if ( v31 > v37 )
          {
            v69 = v31 - v37;
            v70 = *((_QWORD *)v146 + 10);
            if ( v31 > v70 )
            {
              if ( !v70 )
              {
                v70 = 64LL;
              }
              do
              {
                if ( v70 >= v31 || v70 >= 0x400 )
                {
                  break;
                }
                v143 = 0LL;
                v115 = v70;
                v70 *= 2LL;
                if ( is_mul_ok(v115, 2uLL) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  ExternalSharedResource = -1073741675;
                  v70 = -1LL;
                }
              }
              while ( ExternalSharedResource >= 0 );
              if ( ExternalSharedResource >= 0 )
              {
                do
                {
                  v116 = v70;
                  if ( v70 >= v31 )
                  {
                    break;
                  }
                  v117 = v70 + 1024;
                  v118 = -1LL;
                  if ( v70 + 1024 >= v70 )
                  {
                    v118 = v70 + 1024;
                  }
                  v70 = v118;
                  ExternalSharedResource = v117 < v116 ? 0xC0000095 : 0;
                }
                while ( v117 >= v116 );
              }
              v119 = 0LL;
              if ( ExternalSharedResource >= 0 )
              {
                v143 = 0LL;
                v119 = v70 * *(_QWORD *)(v139 + 96);
                if ( is_mul_ok(v70, *(_QWORD *)(v139 + 96)) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  v119 = -1LL;
                  ExternalSharedResource = -1073741675;
                }
              }
              if ( ExternalSharedResource >= 0 )
              {
                if ( *(_BYTE *)(v139 + 72) )
                {
                  v120 = (char *)Win32AllocPoolWithQuotaImpl(0LL, v119, 1953252164LL);
                }
                else
                {
                  v120 = (char *)Win32AllocPoolImpl(256LL, v119, 1953252164LL);
                }
                v121 = v120;
                if ( !v120 )
                {
                  goto LABEL_262;
                }
                v122 = v139;
                v123 = *(_QWORD *)(v139 + 88);
                if ( v123 )
                {
                  memmove(v120, *((const void **)v146 + 8), *(_QWORD *)(v139 + 96) * v123);
                  v122 = v139;
                }
                memset(
                  &v121[*(_QWORD *)(v122 + 96) * *(_QWORD *)(v122 + 88)],
                  0,
                  *(_QWORD *)(v122 + 96) * (v70 - *(_QWORD *)(v122 + 88)));
                v124 = v146;
                v125 = (char *)*((_QWORD *)v146 + 8);
                if ( v125 )
                {
                  GreDeleteFastMutex(v125);
                  v124 = v146;
                }
                *((_QWORD *)v124 + 8) = v121;
                v71 = v139;
                *(_QWORD *)(v139 + 80) = v70;
LABEL_110:
                if ( ExternalSharedResource >= 0 )
                {
                  *(_QWORD *)(v71 + 88) += v69;
                }
                else
                {
LABEL_262:
                  ExternalSharedResource = -1073741801;
                }
                v36 = (unsigned int *)v140;
                v32 = v146;
                v38 = v139;
                goto LABEL_55;
              }
            }
            v71 = v139;
            goto LABEL_110;
          }
          v38 = v139;
          if ( *(_QWORD *)(*(_QWORD *)(v139 + 96) * (unsigned int)(v31 - 1) + *((_QWORD *)v146 + 8)) )
          {
            ExternalSharedResource = -1073741790;
            goto LABEL_164;
          }
LABEL_55:
          if ( ExternalSharedResource < 0 )
          {
            goto LABEL_164;
          }
          Src = (unsigned __int64)v36;
          memmove(
            (void *)(*((_QWORD *)v32 + 8) + *(_QWORD *)(v38 + 96) * (unsigned int)(v31 - 1)),
            &Src,
            *(_QWORD *)(v38 + 96));
          ++*(_QWORD *)(v38 + 104);
          if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000000LL) == 0 )
          {
            goto LABEL_57;
          }
          McTemplateK0qqqxxqtt_EtwWriteTransfer(
            0LL,
            ((unsigned __int64)*((unsigned int *)v32 + 7) << 32) | v31 | 0x8000000000000000uLL,
            v36[8],
            *((_DWORD *)v32 + 7),
            v36[8],
            v31,
            v36[8],
            v31,
            v30,
            0,
            0);
          v8 = v146;
          break;
        case 3:
          this = (__int64)v7;
          if ( v6 < 0x18 )
          {
            goto LABEL_25;
          }
          v97 = *((_DWORD *)v7 + 4);
          if ( v97 - 1 > 0xA2 )
          {
            goto LABEL_25;
          }
          v137 = v7 + 24;
          v136 = v6 - 24;
          v98 = (void *)*((_QWORD *)v7 + 1);
          v99 = *((_DWORD *)v7 + 1);
          if ( *((_DWORD *)v7 + 5) )
          {
            ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedWriteResource(
                                       (DirectComposition::CConnection **)v8,
                                       v99,
                                       v97,
                                       v98);
          }
          else
          {
            ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedReadResource(
                                       (DirectComposition::CConnection **)v8,
                                       v99,
                                       v97,
                                       v98);
          }
          break;
        case 4:
          v49 = v7;
          if ( v6 < 8 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 8;
            v136 = v6 - 8;
            v50 = *((_DWORD *)v7 + 1);
            ExternalSharedResource = 0;
            v51 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *((_DWORD *)v49 + 1));
            v52 = v51;
            if ( v51 )
            {
              v53 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v51 + 184LL))(v51);
              if ( v53 )
              {
                v92 = *(struct DirectComposition::CResourceMarshaler **)(v53 + 192);
                if ( v92 )
                {
                  if ( (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v92 + 120LL))(v92) )
                  {
                    DirectComposition::CApplicationChannel::ReleaseResource((RTL_GENERIC_TABLE *)v8, v92);
                  }
                }
              }
              v54 = (unsigned int)(v50 - 1);
              if ( v50 && v54 < *((_QWORD *)v8 + 11) )
              {
                Src = 0LL;
                memmove((void *)(*((_QWORD *)v8 + 8) + *((_QWORD *)v8 + 12) * v54), &Src, *((_QWORD *)v8 + 12));
                --*((_QWORD *)v8 + 13);
              }
              DirectComposition::CApplicationChannel::ReleaseResource((RTL_GENERIC_TABLE *)v8, v52);
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
          }
          break;
        case 5:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetChannelIntegerProperty(
                                       (__int64)v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_QWORD *)v7 + 1));
          }
          break;
        case 6:
          if ( v6 < 0x18 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 24;
            v136 = v6 - 24;
            ExternalSharedResource = DirectComposition::CApplicationChannel::GetAnimationTime(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_QWORD *)v7 + 1),
                                       (__int64 *)v7 + 2);
          }
          break;
        case 7:
          if ( v6 < 0x18 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 24;
            v136 = v6 - 24;
            ExternalSharedResource = DirectComposition::CApplicationChannel::CapturePointer(
                                       (int *)v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_DWORD *)v7 + 2),
                                       *((_DWORD *)v7 + 3),
                                       *((_QWORD *)v7 + 2));
          }
          break;
        case 8:
          if ( v6 < 0xC )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 12;
            v136 = v6 - 12;
            ExternalSharedResource = DirectComposition::CApplicationChannel::ActivateResourceTrigger(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_DWORD *)v7 + 2));
          }
          break;
        case 9:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            ExternalSharedResource = DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       (void **)v7 + 1);
          }
          break;
        case 10:
          if ( v6 < 0xC )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v137 = v7 + 12;
          v136 = v6 - 12;
          v39 = *((_DWORD *)v7 + 2);
          v135[0] = 0;
          v40 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *((_DWORD *)v7 + 1));
          v41 = (__int64)v40;
          if ( !v40 )
          {
            ExternalSharedResource = -1073741790;
            break;
          }
          ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, _BYTE *))(*(_QWORD *)v40 + 296LL))(
                                     v40,
                                     v39,
                                     v135);
          if ( ExternalSharedResource < 0 )
          {
            break;
          }
          if ( !v135[0] )
          {
            break;
          }
          v42 = *(_DWORD *)(v41 + 16);
          if ( (v42 & 2) != 0 )
          {
            break;
          }
          if ( (v42 & 1) == 0 )
          {
            goto LABEL_88;
          }
          for ( i = *(unsigned int *)(v41 + 36); (unsigned int)i < 0xA4; LODWORD(i) = dword_14027EB30[i] )
          {
            if ( (_DWORD)i == 132 )
            {
              goto LABEL_149;
            }
          }
          for ( j = *(unsigned int *)(v41 + 36); ; LODWORD(j) = dword_14027EB30[j] )
          {
            if ( (unsigned int)j >= 0xA4 )
            {
              goto LABEL_86;
            }
            if ( (_DWORD)j == 23 )
            {
              break;
            }
          }
          goto LABEL_150;
        case 12:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            v44 = *((_DWORD *)v7 + 2);
            v135[0] = 0;
            v45 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *((_DWORD *)v7 + 1));
            v47 = v45;
            if ( v45 )
            {
              ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, __int64, _BYTE *))(*(_QWORD *)v45 + 240LL))(
                                         v45,
                                         v44,
                                         v46,
                                         v135);
              if ( ExternalSharedResource >= 0
                && *((_QWORD *)v47 + 5)
                && DirectComposition::CApplicationChannel::UnbindAnimation(v8, (__int64)v47, v44) )
              {
                v48 = 1;
                v135[0] = 1;
              }
              else
              {
                v48 = v135[0];
              }
              if ( ExternalSharedResource >= 0 && v48 )
              {
                DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(v8, v47);
              }
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
          }
          break;
        case 13:
          if ( v6 < 0x18 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 24;
            v136 = v6 - 24;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceHandleProperty(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_DWORD *)v7 + 2),
                                       *((_QWORD *)v7 + 2));
          }
          break;
        case 14:
          v105 = v7;
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v106 = (__int64)(v7 + 16);
            v137 = (char *)v106;
            v107 = v6 - 16;
            v136 = v107;
            v143 = 0LL;
            v108 = *((unsigned int *)v105 + 3);
            this = 8 * v108;
            if ( is_mul_ok(v108, 8uLL) )
            {
              ExternalSharedResource = 0;
            }
            else
            {
              this = -1LL;
              ExternalSharedResource = -1073741675;
            }
            if ( ExternalSharedResource >= 0 )
            {
              if ( v107 < (unsigned __int64)this )
              {
                ExternalSharedResource = -1073741811;
              }
              else
              {
                v137 = (char *)(this + v106);
                v136 = v107 - this;
                ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceHandleArrayProperty(
                                           v8,
                                           *((_DWORD *)v105 + 1),
                                           *((_DWORD *)v105 + 2),
                                           v106,
                                           v108);
              }
            }
          }
          break;
        case 16:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            v11 = *((_DWORD *)v7 + 3);
            v12 = *((_DWORD *)v7 + 2);
            v13 = *((_DWORD *)v7 + 1);
            v14 = 0LL;
            v15 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v13);
            if ( v15 )
            {
              if ( v11 && (v14 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v11)) == 0LL )
              {
                ExternalSharedResource = -1073741811;
              }
              else
              {
                ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceReferenceProperty(
                                           (__int64)v8,
                                           (__int64)v15,
                                           v12,
                                           (__int64)v14);
              }
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
            LOBYTE(v138) = BYTE2(Microsoft_Windows_Win32kEnableBits) & 0x10;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0
              && ExternalSharedResource >= 0
              && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v15 + 9), 93) )
            {
              McTemplateK0qqqqq_EtwWriteTransfer(
                this,
                &DCompResourcePropertyUpdate,
                v16,
                *((_DWORD *)v8 + 7),
                *((_DWORD *)v15 + 8),
                v13,
                v16,
                v12);
            }
          }
          break;
        case 17:
          v80 = v7;
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v81 = v7 + 16;
          v137 = v81;
          v82 = v6 - 16;
          v136 = v82;
          v83 = (unsigned int)v80[3];
          Src = v83;
          this = 4 * v83;
          if ( v82 < 4 * v83 )
          {
            goto LABEL_25;
          }
          v145 = v81;
          v137 = &v81[this];
          v136 = v82 - this;
          v84 = v80[2];
          LODWORD(v140) = v84;
          v135[0] = 0;
          v85 = 0LL;
          v86 = 0LL;
          v142 = 0LL;
          v88 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v80[1]);
          v143 = v88;
          ExternalSharedResource = -1073741790;
          if ( v88 )
          {
            ExternalSharedResource = 0;
          }
          if ( !v83 )
          {
            goto LABEL_134;
          }
          if ( v88 )
          {
            ExternalSharedResource = RtlULongLongMult(v83, 8uLL, &v142);
            v86 = v142;
          }
          if ( ExternalSharedResource >= 0 )
          {
            v85 = (char *)DirectComposition::Memory::Allocate_0(v86, 1717715780LL, v87);
            if ( !v85 )
            {
              ExternalSharedResource = -1073741801;
            }
          }
          v126 = 0;
          if ( ExternalSharedResource < 0 )
          {
            goto LABEL_136;
          }
          v127 = v145;
          do
          {
            if ( v126 >= v83 )
            {
              break;
            }
            v128 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v146, *(_DWORD *)&v127[4 * v126]);
            *(_QWORD *)&v85[8 * v126] = v128;
            if ( !v128 )
            {
              ExternalSharedResource = -1073741811;
            }
            ++v126;
          }
          while ( ExternalSharedResource >= 0 );
          v84 = (unsigned int)v140;
          v10 = (int)v138;
          v88 = v143;
          v83 = Src;
LABEL_134:
          if ( ExternalSharedResource < 0
            || (ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *, _QWORD, char *, unsigned __int64, _BYTE *))(*(_QWORD *)v88 + 288LL))(
                                           v88,
                                           v146,
                                           v84,
                                           v85,
                                           v83,
                                           v135),
                ExternalSharedResource < 0) )
          {
LABEL_136:
            if ( !v85 )
            {
              goto LABEL_57;
            }
            GreDeleteFastMutex(v85);
            v8 = v146;
            break;
          }
          if ( !v135[0] )
          {
            goto LABEL_57;
          }
          v22 = v88;
          v8 = v146;
          goto LABEL_24;
        case 18:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceAnimationProperty(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_DWORD *)v7 + 2),
                                       *((_DWORD *)v7 + 3));
          }
          break;
        case 19:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceDeletedNotificationTag(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_QWORD *)v7 + 1));
          }
          break;
        case 20:
          v57 = (int *)v7;
          if ( v6 < 0x14 )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v137 = v7 + 20;
          v136 = v6 - 20;
          v58 = *((_DWORD *)v7 + 4);
          v59 = v57[3];
          v60 = v57[2];
          v135[0] = 0;
          v61 = 0LL;
          v62 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v57[1]);
          this = (__int64)v62;
          if ( !v62 )
          {
            ExternalSharedResource = -1073741790;
            break;
          }
          v63 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v62 + 184LL))(v62);
          if ( !v63 )
          {
            goto LABEL_237;
          }
          v64 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v60);
          if ( !v64 )
          {
            goto LABEL_237;
          }
          v65 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v64 + 184LL))(v64);
          if ( !v65 )
          {
            goto LABEL_237;
          }
          if ( !v58 )
          {
            goto LABEL_100;
          }
          v66 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v58);
          if ( !v66 )
          {
            goto LABEL_237;
          }
          v61 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v66 + 184LL))(v66);
          if ( !v61 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
LABEL_100:
            ExternalSharedResource = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, __int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v63 + 328LL))(
                                       v63,
                                       v8,
                                       v65,
                                       v59,
                                       v61,
                                       v135);
            if ( ExternalSharedResource >= 0 )
            {
              if ( v135[0] )
              {
                v67 = *(_DWORD *)(v63 + 16);
                if ( (v67 & 2) == 0 )
                {
                  if ( (v67 & 1) != 0 )
                  {
                    for ( k = *(unsigned int *)(v63 + 36); (unsigned int)k < 0xA4; LODWORD(k) = dword_14027EB30[k] )
                    {
                      if ( (_DWORD)k == 132 )
                      {
                        this = 472LL;
                        goto LABEL_147;
                      }
                    }
                    for ( m = *(unsigned int *)(v63 + 36); ; LODWORD(m) = dword_14027EB30[m] )
                    {
                      if ( (unsigned int)m >= 0xA4 )
                      {
                        this = 456LL;
                        goto LABEL_147;
                      }
                      if ( (_DWORD)m == 23 )
                      {
                        break;
                      }
                    }
                    this = 488LL;
LABEL_147:
                    v91 = v144;
                    *(_QWORD *)(v63 + 8) = *(_QWORD *)(v144 + this);
                    *(_QWORD *)(v91 + this) = v63;
                  }
                  *(_DWORD *)(v63 + 16) |= 2u;
                  *((_BYTE *)v8 + 264) |= 1u;
                  break;
                }
              }
            }
          }
          break;
        case 21:
          this = (__int64)v7;
          if ( v6 < 0x48 )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v137 = v7 + 72;
          v136 = v6 - 72;
          v109 = *((_DWORD *)v7 + 5);
          v110 = *(_DWORD *)(this + 16);
          v111 = (const struct tagMsgRoutingInfo *)(this + 32);
          if ( !*(_DWORD *)(this + 24) )
          {
            v111 = 0LL;
          }
          v112 = *(HWND *)(this + 8);
          ExternalSharedResource = 0;
          v113 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *(_DWORD *)(this + 4));
          if ( !v113 )
          {
            goto LABEL_237;
          }
          v114 = (DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v113 + 184LL))(v113);
          if ( !v114 )
          {
            goto LABEL_237;
          }
          this = v110 | v109;
          if ( (this & 0xFFFF7EC0) != 0 )
          {
            ExternalSharedResource = -1073741811;
          }
          else if ( v110 )
          {
            ExternalSharedResource = DirectComposition::CVisualMarshaler::RedirectMouseToHwnd(
                                       v114,
                                       v8,
                                       v112,
                                       v111,
                                       v110,
                                       v109);
          }
          break;
        case 22:
          if ( v6 < 0x10 )
          {
            ExternalSharedResource = -1073741811;
          }
          else
          {
            v137 = v7 + 16;
            v136 = v6 - 16;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetVisualInputSink(
                                       v8,
                                       *((_DWORD *)v7 + 1),
                                       *((void **)v7 + 1));
          }
          break;
        case 23:
          if ( v6 < 0xC )
          {
            ExternalSharedResource = -1073741811;
            break;
          }
          v137 = v7 + 12;
          v136 = v6 - 12;
          v72 = *((_DWORD *)v7 + 2);
          v135[0] = 0;
          v73 = 0LL;
          v74 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, *((_DWORD *)v7 + 1));
          this = (__int64)v74;
          if ( v74 )
          {
            v41 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v74 + 184LL))(v74);
            if ( v41 )
            {
              if ( !v72 )
              {
                goto LABEL_119;
              }
              v75 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v8, v72);
              if ( !v75 )
              {
LABEL_237:
                ExternalSharedResource = -1073741811;
                break;
              }
              v73 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v75 + 184LL))(v75);
              if ( !v73 )
              {
                ExternalSharedResource = -1073741811;
              }
              else
              {
LABEL_119:
                v76 = *(_QWORD *)v41;
                if ( v73 )
                {
                  v77 = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, __int64, _BYTE *))(v76 + 336))(
                          v41,
                          v8,
                          v73,
                          v135);
                }
                else
                {
                  v77 = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, _BYTE *))(v76 + 344))(
                          v41,
                          v8,
                          v135);
                }
                ExternalSharedResource = v77;
                if ( v77 >= 0 )
                {
                  if ( v135[0] )
                  {
                    v78 = *(_DWORD *)(v41 + 16);
                    if ( (v78 & 2) == 0 )
                    {
                      if ( (v78 & 1) != 0 )
                      {
                        for ( n = *(unsigned int *)(v41 + 36); (unsigned int)n < 0xA4; LODWORD(n) = dword_14027EB30[n] )
                        {
                          if ( (_DWORD)n == 132 )
                          {
LABEL_149:
                            this = 472LL;
                            goto LABEL_87;
                          }
                        }
                        for ( ii = *(unsigned int *)(v41 + 36); ; LODWORD(ii) = dword_14027EB30[ii] )
                        {
                          if ( (unsigned int)ii >= 0xA4 )
                          {
LABEL_86:
                            this = 456LL;
                            goto LABEL_87;
                          }
                          if ( (_DWORD)ii == 23 )
                          {
                            break;
                          }
                        }
LABEL_150:
                        this = 488LL;
LABEL_87:
                        v56 = v144;
                        *(_QWORD *)(v41 + 8) = *(_QWORD *)(v144 + this);
                        *(_QWORD *)(v56 + this) = v41;
                      }
LABEL_88:
                      *(_DWORD *)(v41 + 16) |= 2u;
                      *((_BYTE *)v8 + 264) |= 1u;
                      break;
                    }
                  }
                }
              }
            }
            else
            {
              ExternalSharedResource = -1073741811;
            }
          }
          else
          {
            ExternalSharedResource = -1073741790;
          }
          break;
        default:
          goto LABEL_25;
      }
    }
LABEL_26:
    v6 = v136;
    v7 = v137;
    v5 = a4;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
    {
      McTemplateK0qp_EtwWriteTransfer(this, &DCompCommandType, 0LL, v10, ExternalSharedResource);
      v6 = v136;
      v5 = a4;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(this, &DCompCommandsInBatch, 0LL, *a5);
    v6 = v136;
  }
  if ( ExternalSharedResource >= 0 && v6 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)ExternalSharedResource;
}
