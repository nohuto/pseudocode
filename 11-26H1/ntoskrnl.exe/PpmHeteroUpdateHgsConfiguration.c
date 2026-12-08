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
  struct _KAFFINITY_EX *v10; // r8
  __int64 v11; // rdi
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  __int64 Prcb; // rax
  __int64 v15; // r8
  char v16; // si
  __int64 v17; // rax
  char v18; // dl
  char v19; // r12
  int v20; // r15d
  struct _KAFFINITY_EX *v21; // rcx
  struct _KAFFINITY_EX *v22; // rcx
  __int64 v23; // rsi
  char v24; // bl
  int Processor; // eax
  __int64 v26; // rbx
  char v27; // al
  __int64 v28; // r10
  unsigned int i; // esi
  __int64 v30; // rax
  _BYTE *v31; // rcx
  __int64 v32; // r8
  char v33; // r9
  char v34; // r9
  int v35; // eax
  unsigned __int16 v36; // cx
  struct _KAFFINITY_EX *v37; // rdx
  struct _KAFFINITY_EX *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  char WpsConfigurationFromPlatform; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+31h] [rbp-CFh]
  unsigned int v49[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h]
  BOOL v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  struct _KAFFINITY_EX v54; // [rsp+70h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v55; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v56; // [rsp+290h] [rbp+190h] BYREF
  __int64 v57; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v58[264]; // [rsp+3A8h] [rbp+2A8h] BYREF
  __int64 v59; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v60[264]; // [rsp+4B8h] [rbp+3B8h] BYREF
  struct _KAFFINITY_EX v61; // [rsp+5C0h] [rbp+4C0h] BYREF

  v53 = a1;
  memset_0(&v55, 0, sizeof(v55));
  memset_0(&v59, 0, 0x108uLL);
  v51 = 0LL;
  v50 = 0LL;
  memset_0(&v54, 0, sizeof(v54));
  v49[0] = 0;
  memset_0(&v61, 0, sizeof(v61));
  memset_0(&v56, 0, sizeof(v56));
  memset_0(&v57, 0, 0x108uLL);
  v4 = 0;
  v48 = 0;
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
        v52 = v8;
        if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline()
          && a3
          && PpmHeteroUpdateDynamicScalingFactors )
        {
          *a3 = 1;
        }
        *(_QWORD *)&v54.Count = 2097153LL;
        v9 = 0;
        memset_0(&v54.8, 0, sizeof(v54.8));
        *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
        memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
        RtlpCopyAffinityEx(&v54, v54.Size, &PpmCheckRegistered);
        v11 = 2LL;
        v12 = 0;
        if ( *(_DWORD *)(PpmHeteroCapability + 4) )
        {
          do
          {
            *(_QWORD *)&v55.Count = 2097153LL;
            memset_0(&v55.8, 0, sizeof(v55.8));
            *(_QWORD *)&v56.Count = 2097153LL;
            memset_0(&v56.8, 0, sizeof(v56.8));
            v59 = 2097153LL;
            memset_0(v60, 0, 0x100uLL);
            v57 = 2097153LL;
            memset_0(v58, 0, 0x100uLL);
            *(_QWORD *)&v61.Count = 2097153LL;
            memset_0(&v61.8, 0, sizeof(v61.8));
            *((_QWORD *)&v50 + 1) = PpmCheckRegistered.Bitmap[0];
            LOWORD(v51) = 0;
            *(_QWORD *)&v50 = &PpmCheckRegistered;
            if ( !(unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v50) )
            {
              while ( 1 )
              {
                v13 = v49[0];
                Prcb = KeGetPrcb(v49[0]);
                v15 = Prcb;
                if ( !PpmHeteroHgsParkingHintEnabled )
                {
                  break;
                }
                v16 = PpmHeteroHgsVendor;
                if ( ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 && v12 )
                {
                  goto LABEL_39;
                }
                v17 = *(_QWORD *)(Prcb + 35560);
                v18 = *(_BYTE *)(v17 + 4LL * v12 + 6);
                v19 = *(_BYTE *)(v17 + 4LL * v12 + 7);
                v20 = **(_DWORD **)(v15 + 35592);
                if ( !PpmHeteroHgsThreadEnabled || !PpmHeteroHgsEePerfHintsIndependentEnabled )
                {
                  if ( (PpmHeteroHgsVendor != 2 || v19 && v18) && (unsigned int)(v20 - 1) > 1 )
                  {
                    KeAddProcessorAffinityEx((unsigned __int16 *)&v59, v13);
                    v22 = (struct _KAFFINITY_EX *)&v57;
                  }
                  else
                  {
                    KeAddProcessorAffinityEx(&v55.Count, v13);
                    v22 = &v56;
                  }
                  goto LABEL_38;
                }
                if ( PpmHeteroHgsVendor == 2 && !v18
                  || (v21 = (struct _KAFFINITY_EX *)&v57, (unsigned int)(v20 - 1) <= 1) )
                {
                  v21 = &v56;
                }
                KeAddProcessorAffinityEx(&v21->Count, v13);
                if ( (v16 != 2 || v19) && (unsigned int)(v20 - 1) > 1 )
                {
                  goto LABEL_37;
                }
                v22 = &v55;
LABEL_38:
                KeAddProcessorAffinityEx(&v22->Count, v13);
LABEL_39:
                if ( (unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v50) )
                {
                  v4 = v48;
                  goto LABEL_41;
                }
              }
              KeAddProcessorAffinityEx((unsigned __int16 *)&v57, v13);
LABEL_37:
              v22 = (struct _KAFFINITY_EX *)&v59;
              goto LABEL_38;
            }
LABEL_41:
            if ( PpmHeteroHgsParkingHintEnabled && ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 && v12 )
            {
              RtlpCopyAffinityEx(&v56, v56.Size, &v54);
              RtlpCopyAffinityEx(&v55, v55.Size, &v54);
              RtlSubtractAffinityEx(&PpmCheckRegistered, &v54, (__int64)&v57);
              RtlSubtractAffinityEx(&PpmCheckRegistered, &v54, (__int64)&v59);
            }
            v23 = v53;
            v24 = v4 | PPmHeteroHgsUpdateOrderValue(v53, (__int64)&v57, (__int64)&v56, v12, 1);
            v4 = v24 | PPmHeteroHgsUpdateOrderValue(v23, (__int64)&v59, (__int64)&v55, v12, 0);
            v48 = v4;
            RtlpAndAffinityEx(&v56, &v55, &v61, v61.Size);
            RtlpAndAffinityEx(&v54, &v61, &v54, v54.Size);
            ++v12;
            v9 = 0;
          }
          while ( v12 < *(_DWORD *)(PpmHeteroCapability + 4) );
          v6 = WpsConfigurationFromPlatform;
          v10 = &PpmCheckRegistered;
          LOBYTE(v8) = v52;
          v7 = 0;
        }
        if ( PpmHeteroHgsParkingHintEnabled )
        {
          *((_QWORD *)&v50 + 1) = PpmCheckRegistered.Bitmap[0];
          LOWORD(v51) = 0;
          *(_QWORD *)&v50 = v10;
          Processor = KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v50);
          while ( !Processor )
          {
            v26 = KeGetPrcb(v49[0]);
            v27 = KeCheckProcessorAffinityEx(&v54.Count, v49[0]);
            if ( *(_BYTE *)(v26 + 35556) != v27 )
            {
              v4 = 1;
              *(_BYTE *)(v26 + 35556) = v27;
            }
            Processor = KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v50);
            v9 = 0;
          }
        }
        if ( v6 && PpmHeteroHgsVendor == 2 )
        {
          if ( !PpmHeteroHgsDynamicUpdateEnabled )
          {
LABEL_83:
            v37 = &v61;
            v38 = &v54;
            do
            {
              v39 = *(_OWORD *)&v38->StaticBitmap[1];
              *(_OWORD *)&v37->Count = *(_OWORD *)&v38->Count;
              v40 = *(_OWORD *)&v38->StaticBitmap[3];
              *(_OWORD *)&v37->StaticBitmap[1] = v39;
              v41 = *(_OWORD *)&v38->StaticBitmap[5];
              *(_OWORD *)&v37->StaticBitmap[3] = v40;
              v42 = *(_OWORD *)&v38->StaticBitmap[7];
              *(_OWORD *)&v37->StaticBitmap[5] = v41;
              v43 = *(_OWORD *)&v38->StaticBitmap[9];
              *(_OWORD *)&v37->StaticBitmap[7] = v42;
              v44 = *(_OWORD *)&v38->StaticBitmap[11];
              *(_OWORD *)&v37->StaticBitmap[9] = v43;
              v45 = *(_OWORD *)&v38->StaticBitmap[13];
              v38 = (struct _KAFFINITY_EX *)((char *)v38 + 128);
              *(_OWORD *)&v37->StaticBitmap[11] = v44;
              *(_OWORD *)&v37->StaticBitmap[13] = v45;
              v37 = (struct _KAFFINITY_EX *)((char *)v37 + 128);
              --v11;
            }
            while ( v11 );
            *(_QWORD *)&v37->Count = *(_QWORD *)&v38->Count;
            PpmHeteroHgsUpdateContainmentConfiguration(v8, &v61);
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
            if ( PpmHeteroHgsDynamicUpdateEnabled && KeIsForceParkingEnabled() && v7 )
            {
              RtlpCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v54);
            }
            goto LABEL_83;
          }
          v28 = 0LL;
          for ( i = 2 * PpmHeteroWorkloadClasses; (unsigned int)v28 < (unsigned int)PpmHeteroWorkloadClasses; v9 = v35 )
          {
            v30 = PpmHeteroHgsTableEntry;
            v31 = PpmHeteroHgsNewUpdateReason;
            v32 = (unsigned int)(PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v28);
            v33 = *(_BYTE *)(PpmHeteroHgsTableEntry + v32);
            *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v28) = v33;
            LOBYTE(v30) = *(_BYTE *)(v30 + v32 + 1);
            v34 = v30 & v33;
            v31[2 * v28 + 1] = v30;
            v35 = v9 + 1;
            if ( (v34 & 2) == 0 )
            {
              v35 = v9;
            }
            v28 = (unsigned int)(v28 + 1);
          }
          if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
            && PpmHeteroCheckInitTableBit )
          {
            guard_dispatch_icall_no_overrides(
              0LL,
              PpmHeteroHgsTableEntry + (unsigned int)PpmHgsUpdateChangeReasonOffset,
              v53);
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
          *(_QWORD *)&v54.Count = 2097153LL;
          memset_0(&v54.8, 0, sizeof(v54.8));
          *((_QWORD *)&v50 + 1) = PpmCheckRegistered.Bitmap[0];
          *(_QWORD *)&v50 = &PpmCheckRegistered;
          LOWORD(v51) = 0;
          while ( !(unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v50) )
          {
            if ( **(_DWORD **)(KeGetPrcb(v49[0]) + 35592) == 2 )
            {
              KeAddProcessorAffinityEx(&v54.Count, v49[0]);
            }
          }
          v36 = 0;
          if ( v54.Count )
          {
            while ( !v54.Bitmap[v36] )
            {
              if ( ++v36 >= v54.Count )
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
