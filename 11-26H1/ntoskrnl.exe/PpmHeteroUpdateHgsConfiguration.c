/*
 * XREFs of PpmHeteroUpdateHgsConfiguration
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmHeteroReinitializeWpsProcessors
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeIsForceParkingEnabled
 *     memmove
 *     memset_0
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroHgsUpdateContainmentConfiguration
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroReadWpsConfigurationFromPlatform
 *     RtlCompareMemory
 *     RtlSubtractAffinityEx
 */

char __fastcall PpmHeteroUpdateHgsConfiguration(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v4; // r12
  unsigned __int16 v5; // cx
  char v6; // si
  bool v7; // r13
  BOOL v8; // r15d
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _KAFFINITY_EX *v12; // r8
  __int64 v13; // rdi
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  __int64 Prcb; // rax
  __int64 v17; // r8
  char v18; // si
  __int64 v19; // rax
  char v20; // dl
  char v21; // r12
  int v22; // r15d
  struct _KAFFINITY_EX *v23; // rcx
  struct _KAFFINITY_EX *v24; // rcx
  __int64 v25; // rsi
  char v26; // bl
  int Processor; // eax
  __int64 v28; // rbx
  char v29; // al
  __int64 v30; // r10
  unsigned int i; // esi
  __int64 v32; // rax
  _BYTE *v33; // rcx
  __int64 v34; // r8
  char v35; // r9
  char v36; // r9
  int v37; // eax
  struct _KAFFINITY_EX *v38; // rdx
  struct _KAFFINITY_EX *v39; // rax
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  char WpsConfigurationFromPlatform; // [rsp+30h] [rbp-D0h]
  char v49; // [rsp+31h] [rbp-CFh]
  unsigned int v50[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v51; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+50h] [rbp-B0h]
  BOOL v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  struct _KAFFINITY_EX v55; // [rsp+70h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v56; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v57; // [rsp+290h] [rbp+190h] BYREF
  __int64 v58; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v59[264]; // [rsp+3A8h] [rbp+2A8h] BYREF
  __int64 v60; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v61[264]; // [rsp+4B8h] [rbp+3B8h] BYREF
  struct _KAFFINITY_EX v62; // [rsp+5C0h] [rbp+4C0h] BYREF

  v54 = a1;
  memset_0(&v56, 0, sizeof(v56));
  memset_0(&v60, 0, 0x108uLL);
  v52 = 0LL;
  v51 = 0LL;
  memset_0(&v55, 0, sizeof(v55));
  v50[0] = 0;
  memset_0(&v62, 0, sizeof(v62));
  memset_0(&v57, 0, sizeof(v57));
  memset_0(&v58, 0, 0x108uLL);
  v4 = 0;
  v49 = 0;
  if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline() && a3 )
  {
    *a3 = 0;
  }
  if ( PpmHeteroHgsEnabled )
  {
    v5 = 0;
    if ( PpmCheckRegistered.Count )
    {
      while ( !PpmCheckRegistered.Bitmap[v5] )
      {
        if ( ++v5 >= PpmCheckRegistered.Count )
        {
          return v4;
        }
      }
      WpsConfigurationFromPlatform = PpmHeteroReadWpsConfigurationFromPlatform();
      v6 = WpsConfigurationFromPlatform;
      if ( WpsConfigurationFromPlatform || PpmHeteroHgsPopulated )
      {
        v7 = 0;
        v8 = PpmHeteroHgsPopulated == 0;
        PpmHeteroHgsPopulated = 1;
        v53 = v8;
        if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline()
          && a3
          && PpmHeteroUpdateDynamicScalingFactors )
        {
          *a3 = 1;
        }
        *(_QWORD *)&v55.Count = 2097153LL;
        v9 = 0;
        memset_0(&v55.8, 0, sizeof(v55.8));
        *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
        memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
        RtlpCopyAffinityEx(&v55, v55.Size, &PpmCheckRegistered);
        v13 = 2LL;
        v14 = 0;
        if ( *(_DWORD *)(PpmHeteroCapability + 4) )
        {
          do
          {
            *(_QWORD *)&v56.Count = 2097153LL;
            memset_0(&v56.8, 0, sizeof(v56.8));
            *(_QWORD *)&v57.Count = 2097153LL;
            memset_0(&v57.8, 0, sizeof(v57.8));
            v60 = 2097153LL;
            memset_0(v61, 0, 0x100uLL);
            v58 = 2097153LL;
            memset_0(v59, 0, 0x100uLL);
            *(_QWORD *)&v62.Count = 2097153LL;
            memset_0(&v62.8, 0, sizeof(v62.8));
            *((_QWORD *)&v51 + 1) = PpmCheckRegistered.Bitmap[0];
            LOWORD(v52) = 0;
            *(_QWORD *)&v51 = &PpmCheckRegistered;
            if ( !(unsigned int)KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v51) )
            {
              while ( 1 )
              {
                v15 = v50[0];
                Prcb = KeGetPrcb(v50[0]);
                v17 = Prcb;
                if ( !PpmHeteroHgsParkingHintEnabled )
                {
                  break;
                }
                v18 = PpmHeteroHgsVendor;
                if ( ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 && v14 )
                {
                  goto LABEL_39;
                }
                v19 = *(_QWORD *)(Prcb + 35560);
                v20 = *(_BYTE *)(v19 + 4LL * v14 + 6);
                v21 = *(_BYTE *)(v19 + 4LL * v14 + 7);
                v22 = **(_DWORD **)(v17 + 35592);
                if ( !PpmHeteroHgsThreadEnabled || !PpmHeteroHgsEePerfHintsIndependentEnabled )
                {
                  if ( (PpmHeteroHgsVendor != 2 || v21 && v20) && (unsigned int)(v22 - 1) > 1 )
                  {
                    KeAddProcessorAffinityEx((unsigned __int16 *)&v60, v15);
                    v24 = (struct _KAFFINITY_EX *)&v58;
                  }
                  else
                  {
                    KeAddProcessorAffinityEx(&v56.Count, v15);
                    v24 = &v57;
                  }
                  goto LABEL_38;
                }
                if ( PpmHeteroHgsVendor == 2 && !v20
                  || (v23 = (struct _KAFFINITY_EX *)&v58, (unsigned int)(v22 - 1) <= 1) )
                {
                  v23 = &v57;
                }
                KeAddProcessorAffinityEx(&v23->Count, v15);
                if ( (v18 != 2 || v21) && (unsigned int)(v22 - 1) > 1 )
                {
                  goto LABEL_37;
                }
                v24 = &v56;
LABEL_38:
                KeAddProcessorAffinityEx(&v24->Count, v15);
LABEL_39:
                if ( (unsigned int)KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v51) )
                {
                  v4 = v49;
                  goto LABEL_41;
                }
              }
              KeAddProcessorAffinityEx((unsigned __int16 *)&v58, v15);
LABEL_37:
              v24 = (struct _KAFFINITY_EX *)&v60;
              goto LABEL_38;
            }
LABEL_41:
            if ( PpmHeteroHgsParkingHintEnabled && ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 && v14 )
            {
              RtlpCopyAffinityEx(&v57, v57.Size, &v55);
              RtlpCopyAffinityEx(&v56, v56.Size, &v55);
              RtlSubtractAffinityEx(&PpmCheckRegistered, &v55, (__int64)&v58);
              RtlSubtractAffinityEx(&PpmCheckRegistered, &v55, (__int64)&v60);
            }
            v25 = v54;
            v26 = v4 | PPmHeteroHgsUpdateOrderValue(v54, (__int64)&v58, (__int64)&v57, v14, 1);
            v4 = v26 | PPmHeteroHgsUpdateOrderValue(v25, (__int64)&v60, (__int64)&v56, v14, 0);
            v49 = v4;
            RtlpAndAffinityEx(&v57, &v56, &v62, v62.Size);
            RtlpAndAffinityEx(&v55, &v62, &v55, v55.Size);
            ++v14;
            v9 = 0;
          }
          while ( v14 < *(_DWORD *)(PpmHeteroCapability + 4) );
          v6 = WpsConfigurationFromPlatform;
          v12 = &PpmCheckRegistered;
          LOBYTE(v8) = v53;
          v7 = 0;
        }
        if ( PpmHeteroHgsParkingHintEnabled )
        {
          *((_QWORD *)&v51 + 1) = PpmCheckRegistered.Bitmap[0];
          LOWORD(v52) = 0;
          *(_QWORD *)&v51 = v12;
          Processor = KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v51);
          while ( !Processor )
          {
            v28 = KeGetPrcb(v50[0]);
            v29 = KeCheckProcessorAffinityEx(&v55.Count, v50[0]);
            if ( *(_BYTE *)(v28 + 35556) != v29 )
            {
              v4 = 1;
              *(_BYTE *)(v28 + 35556) = v29;
            }
            Processor = KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v51);
            v9 = 0;
          }
        }
        if ( v6 && PpmHeteroHgsVendor == 2 )
        {
          if ( !PpmHeteroHgsDynamicUpdateEnabled )
          {
LABEL_83:
            v38 = &v62;
            v39 = &v55;
            do
            {
              v40 = *(_OWORD *)&v39->StaticBitmap[1];
              *(_OWORD *)&v38->Count = *(_OWORD *)&v39->Count;
              v41 = *(_OWORD *)&v39->StaticBitmap[3];
              *(_OWORD *)&v38->StaticBitmap[1] = v40;
              v42 = *(_OWORD *)&v39->StaticBitmap[5];
              *(_OWORD *)&v38->StaticBitmap[3] = v41;
              v43 = *(_OWORD *)&v39->StaticBitmap[7];
              *(_OWORD *)&v38->StaticBitmap[5] = v42;
              v44 = *(_OWORD *)&v39->StaticBitmap[9];
              *(_OWORD *)&v38->StaticBitmap[7] = v43;
              v45 = *(_OWORD *)&v39->StaticBitmap[11];
              *(_OWORD *)&v38->StaticBitmap[9] = v44;
              v46 = *(_OWORD *)&v39->StaticBitmap[13];
              v39 = (struct _KAFFINITY_EX *)((char *)v39 + 128);
              *(_OWORD *)&v38->StaticBitmap[11] = v45;
              *(_OWORD *)&v38->StaticBitmap[13] = v46;
              v38 = (struct _KAFFINITY_EX *)((char *)v38 + 128);
              --v13;
            }
            while ( v13 );
            *(_QWORD *)&v38->Count = *(_QWORD *)&v39->Count;
            PpmHeteroHgsUpdateContainmentConfiguration(v8, &v62);
            if ( v6 )
            {
              if ( PpmHeteroWpsParkingUpdateReasonEnabled )
              {
                PpmEventWpsParkingTableUpdateReason(0);
              }
              PpmEventHgsHardwareTable(0);
              guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle);
            }
            return v4;
          }
          if ( !PpmHeteroHgsDynamicUpdateReasonEnabled || !PpmHeteroHgsNewUpdateReason || !PpmHeteroHgsOldUpdateReason )
          {
LABEL_79:
            if ( PpmHeteroHgsDynamicUpdateEnabled && KeIsForceParkingEnabled(v11, v10) && v7 )
            {
              RtlpCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v55);
            }
            goto LABEL_83;
          }
          v30 = 0LL;
          for ( i = 2 * PpmHeteroWorkloadClasses; (unsigned int)v30 < (unsigned int)PpmHeteroWorkloadClasses; v9 = v37 )
          {
            v32 = PpmHeteroHgsTableEntry;
            v33 = PpmHeteroHgsNewUpdateReason;
            v34 = (unsigned int)(PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v30);
            v35 = *(_BYTE *)(PpmHeteroHgsTableEntry + v34);
            *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v30) = v35;
            LOBYTE(v32) = *(_BYTE *)(v32 + v34 + 1);
            v36 = v32 & v35;
            v33[2 * v30 + 1] = v32;
            v37 = v9 + 1;
            if ( (v36 & 2) == 0 )
            {
              v37 = v9;
            }
            v30 = (unsigned int)(v30 + 1);
          }
          if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
            && PpmHeteroCheckInitTableBit )
          {
            guard_dispatch_icall_no_overrides(
              0LL,
              PpmHeteroHgsTableEntry + (unsigned int)PpmHgsUpdateChangeReasonOffset,
              v54);
          }
          v7 = v9 == (_DWORD)PpmHeteroWorkloadClasses;
          if ( RtlCompareMemory(PpmHeteroHgsNewUpdateReason, PpmHeteroHgsOldUpdateReason, i) != i )
          {
            memmove(PpmHeteroHgsOldUpdateReason, PpmHeteroHgsNewUpdateReason, i);
            PpmEventHgsHardwareTableResonChanged(0);
          }
          v6 = WpsConfigurationFromPlatform;
        }
        if ( ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 )
        {
          *(_QWORD *)&v55.Count = 2097153LL;
          memset_0(&v55.8, 0, sizeof(v55.8));
          *((_QWORD *)&v51 + 1) = PpmCheckRegistered.Bitmap[0];
          *(_QWORD *)&v51 = &PpmCheckRegistered;
          LOWORD(v52) = 0;
          while ( !(unsigned int)KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v51) )
          {
            if ( **(_DWORD **)(KeGetPrcb(v50[0]) + 35592) == 2 )
            {
              KeAddProcessorAffinityEx(&v55.Count, v50[0]);
            }
          }
          v11 = 0LL;
          if ( v55.Count )
          {
            while ( !v55.Bitmap[(unsigned __int16)v11] )
            {
              LOWORD(v11) = v11 + 1;
              if ( (unsigned __int16)v11 >= v55.Count )
              {
                goto LABEL_79;
              }
            }
            v7 = 1;
          }
        }
        goto LABEL_79;
      }
    }
  }
  return v4;
}
