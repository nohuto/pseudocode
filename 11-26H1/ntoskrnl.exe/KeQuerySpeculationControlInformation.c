/*
 * XREFs of KeQuerySpeculationControlInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     HvlQueryL1tfMitigationInformation
 *     KeKvaShadowingActive
 *     MiIsImportOptimizationEnabled
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     SpcIsFbClearSupported
 */

__int64 __fastcall KeQuerySpeculationControlInformation(volatile void *Destination, size_t Length, int *a3)
{
  SIZE_T v3; // r13
  int v6; // eax
  bool IsImportOptimizationEnabled; // al
  unsigned __int8 v8; // dl
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // edi
  int v12; // r8d
  int v13; // ecx
  int v14; // ebx
  unsigned int v15; // r8d
  int v16; // ebx
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // r8
  bool v23; // zf
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int Lengtha; // [rsp+24h] [rbp-44h]
  int Source[14]; // [rsp+30h] [rbp-38h] BYREF
  char v34; // [rsp+78h] [rbp+10h]
  char PreviousMode; // [rsp+88h] [rbp+20h]

  v3 = (unsigned int)Length;
  *(_QWORD *)Source = 0LL;
  if ( (unsigned int)Length < 4 )
  {
    *a3 = 8;
    return 3221225476LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v6 = Length;
  if ( (unsigned int)Length >= 8 )
  {
    v6 = 8;
  }
  Lengtha = v6;
  *a3 = v6;
  Source[0] = ((KiSpeculationFeatures & 0x1000000000LL) != 0) | Source[0] & 0xFFFFFFF8 | ((KiSpeculationFeatures & 0x400000000LL) != 0
                                                                                        ? 2
                                                                                        : 0) | ((KiSpeculationFeatures & 0x800000000LL) != 0
                                                                                              ? 4
                                                                                              : 0);
  if ( (KiSpeculationFeatures & 0x10) != 0 || (KiSpeculationFeatures & 0x40) != 0 )
  {
    Source[0] |= 8u;
  }
  if ( (KiSpeculationFeatures & 4) != 0 )
  {
    Source[0] |= 0x10u;
  }
  if ( (KiSpeculationFeatures & 0x1000000000LL) != 0 && (KiSpeculationFeatures & 0x2000000000LL) != 0 )
  {
    Source[0] |= 0x2000u;
  }
  Source[0] = Source[0] & 0xFFFFE11F | ((KiSpeculationFeatures & 0x10) != 0 ? 0x20 : 0) | ((KiSpeculationFeatures & 0x40) != 0
                                                                                         ? 0x40
                                                                                         : 0) | ((KiSpeculationFeatures & 0x20) != 0
                                                                                               ? 384
                                                                                               : 256) & 0xFFFFE1FF | ((KiSpeculationFeatures & 0x80u) != 0LL ? 0x200 : 0) | ((KiSpeculationFeatures & 0x4000000000LL) != 0 ? 0x400 : 0) | ((KiSpeculationFeatures & 0x8000000000LL) != 0 ? 0x800 : 0) | ((KiSpeculationFeatures & 0x100) == 0 ? 0x1000 : 0);
  IsImportOptimizationEnabled = MiIsImportOptimizationEnabled();
  v11 = KeFeatureBits2;
  v12 = ((KeFeatureBits2 & 0x20) != 0 ? 0x1000000 : 0) | Source[0] & 0xFEFE3FFF | (v9 != 0 ? 0x4000 : 0) | (unsigned __int16)(IsImportOptimizationEnabled << 15) | ((v10 | KiSpeculationFeatures & 1) << 16) & 0xFEFFFFFF;
  v34 = KiKvaShadow;
  if ( KiKvaShadow && ((unsigned __int8)KeFeatureBits2 & v8) != 0 )
  {
    v13 = 637534208;
    v14 = 1040187392;
  }
  else
  {
    v13 = 603979776;
    v14 = 1006632960;
  }
  v15 = v12 & 0xFDFFFFFF;
  if ( (KeFeatureBits2 & 0x8000) != 0 && KiDisableTsx || !KiTsxSupported )
  {
    v17 = v15 | v14;
  }
  else
  {
    v16 = v15 | v13;
    if ( (KeFeatureBits2 & 0x10000) != 0
      || ((unsigned __int8)KeFeatureBits2 & v8) != 0
      && (KeFeatureBits2 & 0x20) == 0
      && (unsigned int)KeKvaShadowingActive() )
    {
      v17 = v16 & 0xE7FFFFFF | 0x10000000;
    }
    else if ( (v11 & 0x8000) != 0 )
    {
      v17 = v16 & 0xE7FFFFFF | 0x8000000;
    }
    else
    {
      v17 = v16 & 0xE7FFFFFF;
    }
  }
  if ( (*(_QWORD *)&v11 & 0x10000LL) != 0 || !KiTsxSupportedAtBoot )
  {
    v18 = 0x40000000;
  }
  else
  {
    v18 = 0;
  }
  Source[0] = v18 | v17 & 0xBFFFFFFF;
  HvlQueryL1tfMitigationInformation(Source);
  v19 = 0x80000LL;
  v20 = 0x200000LL;
  v21 = ((*(_QWORD *)&v11 & 0x80000LL) != 0) | Source[1] & 0xFFFFFFF8 | ((*(_QWORD *)&v11 & 0x100000LL) != 0 ? 2 : 0);
  v22 = (unsigned int)v21 | ((*(_QWORD *)&v11 & 0x200000LL) != 0 ? 4 : 0);
  if ( !v34
    || (v23 = !SpcIsFbClearSupported(((*(_QWORD *)&v11 & 0x80000LL) != 0) | Source[1] & 0xFFFFFFFC, v21, v22),
        v24 = 1048,
        v23) )
  {
    v24 = 1040;
  }
  Source[1] = v22 & 0xFFFFFFF7 | v24;
  if ( (KiSpeculationFeatures & 0x8000) == 0 )
  {
    v25 = Source[1] & 0xFFFFFCFF | 0x200;
LABEL_46:
    Source[1] = v25;
    goto LABEL_47;
  }
  if ( (KiSpeculationFeatures & 0x400000000LL) != 0
    || (KiSpeculationFeatures & 0x2000000000LL) != 0
    || (KiSpeculationFeatures & 0x100000000000LL) != 0 )
  {
    v25 = Source[1] & 0xFFFFFCFF | 0x100;
    goto LABEL_46;
  }
  if ( (KiSpeculationFeatures & 0x800000000LL) != 0 || (KiSpeculationFeatures & 0x200000000000LL) != 0 )
  {
    Source[1] &= 0xFFFFFCFF;
  }
  else
  {
    Source[1] |= 0x300u;
  }
LABEL_47:
  if ( (KiSpeculationFeatures & 0x10000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x10000000000000LL) != 0 || (KiSpeculationFeatures & 0x400000000LL) != 0 )
    {
      Source[1] |= 0x40u;
    }
    else if ( (KiSpeculationFeatures & 0x20000000000000LL) != 0 || (KiSpeculationFeatures & 0x800000000LL) != 0 )
    {
      Source[1] |= 0x80u;
    }
    else if ( (KiSpeculationFeatures & 0x40000000000000LL) != 0 || (KiSpeculationFeatures & 0x80000000000000LL) != 0 )
    {
      Source[1] |= 0x20u;
    }
  }
  Source[1] = Source[1] & 0xFFFFE7FF | 0x800 | ((KeFeatureBits2 & 0x10) != 0 ? 12288 : 0x2000);
  if ( (KiSpeculationFeatures & 0x40000) != 0 )
  {
    if ( (KiSpeculationFeatures & v19) != 0 )
    {
      if ( (KiSpeculationFeatures & 0x100000) != 0 )
      {
        v26 = Source[1] & 0xFFFE3FFF | 0x10000;
      }
      else if ( (KiSpeculationFeatures & 0x400000000000LL) != 0 )
      {
        v26 = Source[1] & 0xFFFE3FFF | 0x4000;
      }
      else
      {
        v26 = Source[1] & 0xFFFE3FFF | 0xC000;
      }
    }
    else
    {
      v26 = Source[1] & 0xFFFE3FFF;
    }
  }
  else
  {
    v26 = Source[1] & 0xFFFE3FFF | 0x8000;
  }
  Source[1] = v26 | 0x20000;
  if ( (KiSpeculationFeatures & v20) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x400000000LL) != 0
      || (KiSpeculationFeatures & 0x2000000000LL) != 0
      || (KiSpeculationFeatures & 0x800000000000LL) != 0 )
    {
      v27 = Source[1] & 0xFFF3FFFF | 0x40000;
    }
    else if ( (KiSpeculationFeatures & 0x800000000LL) != 0 || (KiSpeculationFeatures & 0x1000000000000LL) != 0 )
    {
      v27 = Source[1] & 0xFFF3FFFF;
    }
    else
    {
      v27 = Source[1] | 0xC0000;
    }
  }
  else
  {
    v27 = v19 | Source[1] & 0xFFFBFFFF;
  }
  Source[1] = v27 | 0x100000;
  v28 = v27 | 0x100000;
  if ( (KiSpeculationFeatures & 0x400000) != 0 )
  {
    v29 = v20 | v28;
  }
  else
  {
    v29 = v28 & 0xFFDFFFFF;
  }
  Source[1] = v29 | 0x400000;
  if ( (KiSpeculationFeatures & 0x800000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x2000000000000LL) != 0 )
    {
      v30 = Source[1] & 0xFE7FFFFF | 0x800000;
    }
    else if ( (KiSpeculationFeatures & 0x4000000000000LL) != 0 )
    {
      v30 = Source[1] & 0xFE7FFFFF;
    }
    else
    {
      v30 = Source[1] | 0x1800000;
    }
  }
  else
  {
    v30 = Source[1] & 0xFE7FFFFF | 0x1000000;
  }
  Source[1] = v30 | 0x2000000;
  if ( (KiSpeculationFeatures & 0x8000000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x400000000LL) == 0
      && (KiSpeculationFeatures & 0x2000000000LL) == 0
      && (KiSpeculationFeatures & 0x200000000000000LL) == 0 )
    {
      if ( (KiSpeculationFeatures & 0x800000000LL) != 0 || (KiSpeculationFeatures & 0x400000000000000LL) != 0 )
      {
        Source[1] &= 0xF3FFFFFF;
      }
      else
      {
        Source[1] |= 0xC000000u;
      }
      goto LABEL_97;
    }
    v31 = Source[1] & 0xF3FFFFFF | 0x4000000;
  }
  else
  {
    v31 = Source[1] & 0xF3FFFFFF | 0x8000000;
  }
  Source[1] = v31;
LABEL_97:
  if ( PreviousMode )
  {
    RtlSetUserMemory(Destination, 0, v3);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, v3);
  }
  if ( PreviousMode )
  {
    RtlCopyToUser(Destination, Source, Lengtha);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, Lengtha);
  }
  return 0LL;
}
