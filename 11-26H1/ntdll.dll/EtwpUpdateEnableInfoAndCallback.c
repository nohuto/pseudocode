/*
 * XREFs of EtwpUpdateEnableInfoAndCallback
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpDisableTraceProviders
 *     EtwpProcessNotification
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 * Callees:
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpGetUmProcessImageInfo
 *     EtwpIsPrivateLoggerOn
 *     EtwpReferenceUmGuidEntry
 *     EtwpRegisterGuidsApiCallback
 *     EtwpUpdatePrivateEnableInfo
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpUpdateEnableInfoAndCallback(__int64 a1, __int64 a2)
{
  int v2; // esi
  bool v3; // bp
  __int64 i; // r12
  char *GuidEntry; // r15
  char v8; // r14
  char *v9; // r8
  bool *v10; // rcx
  char *v11; // rdx
  char *v12; // r9
  char *v13; // r10
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // rcx
  __int16 v18; // cx
  __int64 j; // rcx
  __int64 v20; // r10

  v2 = *(_DWORD *)(a2 + 72);
  v3 = 0;
  if ( v2 == 2 )
  {
LABEL_6:
    if ( *(_DWORD *)(a2 + 72) || v3 )
    {
      if ( (*(_WORD *)(a1 + 86) & 0x3FFF) == 2 )
      {
        EtwpRegisterGuidsApiCallback(a2, a1, 0);
      }
      else
      {
        EtwpEventApiCallback(a2, a1);
      }
    }
    return;
  }
  LODWORD(i) = 4;
  GuidEntry = *(char **)(a1 + 240);
  if ( *(__int16 *)(a2 + 78) >= 0 )
  {
    v8 = 0;
    v9 = (char *)(a1 + 96);
    v10 = (bool *)(a1 + 116);
    v11 = (char *)(a1 + 104);
    v12 = (char *)(a1 + 117);
    v13 = (char *)(a1 + 112);
LABEL_4:
    v3 = *v10;
    *(_QWORD *)v9 = *(_QWORD *)(a2 + 96);
    *(_QWORD *)v11 = *(_QWORD *)(a2 + 88);
    *v12 = *(_BYTE *)(a2 + 76);
    *(_DWORD *)v13 = *(_DWORD *)(a2 + 80);
    *v10 = v2 != 0;
    if ( *(__int16 *)(a2 + 78) < 0 )
    {
      if ( (unsigned int)i < 4 )
      {
        v17 = 3 * ((unsigned int)i + 5LL);
        *(_OWORD *)(a1 + 8 * v17) = *(_OWORD *)v9;
        *(_QWORD *)(a1 + 8 * v17 + 16) = *((_QWORD *)v9 + 2);
      }
      EtwpUpdatePrivateEnableInfo(a1);
      v18 = *(_WORD *)(a1 + 86);
      if ( (v18 & 0x3FFF) == 2 || v18 < 0 )
      {
        EtwpGetUmProcessImageInfo(*(_WORD *)(a2 + 78), a1);
      }
    }
    if ( v8 )
    {
      *((_DWORD *)GuidEntry + 12) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
      if ( (unsigned int)i < 4 && !v2 )
      {
        EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
      }
    }
    goto LABEL_6;
  }
  if ( v2 != 1 || EtwpIsPrivateLoggerOn(*(unsigned __int16 *)(a2 + 78)) )
  {
    if ( !GuidEntry )
    {
      if ( !v2 )
      {
        return;
      }
      GuidEntry = (char *)EtwpFindGuidEntry((_QWORD *)(a1 + 32));
      if ( !GuidEntry )
      {
        GuidEntry = EtwpAllocateUmGuidEntry((_OWORD *)(a1 + 32));
        if ( !GuidEntry )
        {
          return;
        }
      }
      *(_QWORD *)(a1 + 240) = GuidEntry;
    }
    EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
    v14 = *(_BYTE *)(a2 + 78);
    v15 = 0LL;
    v8 = 1;
    while ( (unsigned int)v15 < 4 )
    {
      v16 = 3 * v15;
      if ( GuidEntry[24 * v15 + 76] && GuidEntry[24 * v15 + 78] == v14 )
      {
        LODWORD(i) = v15;
        v9 = &GuidEntry[8 * v16 + 56];
        if ( v9 )
        {
LABEL_20:
          v10 = (bool *)&GuidEntry[8 * v16 + 76];
          v12 = &GuidEntry[8 * v16 + 77];
          v11 = &GuidEntry[8 * v16 + 64];
          v13 = &GuidEntry[8 * v16 + 72];
          goto LABEL_4;
        }
        break;
      }
      v15 = (unsigned int)(v15 + 1);
    }
    if ( v2 )
    {
      for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      {
        if ( !GuidEntry[24 * i + 76] )
        {
          if ( !&GuidEntry[24 * i + 56] )
          {
            break;
          }
          GuidEntry[24 * i + 78] = v14;
          EtwpReferenceUmGuidEntry((__int64)GuidEntry);
          goto LABEL_20;
        }
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
      {
        v20 = 3 * j;
        if ( *(_BYTE *)(a1 + 24 * j + 140) && *(_BYTE *)(a1 + 24 * j + 142) == v14 )
        {
          v9 = (char *)(a1 + 120 + 24 * j);
          if ( !v9 )
          {
            break;
          }
          v10 = (bool *)(a1 + 140 + 24 * j);
          v11 = (char *)(a1 + 128 + 8 * v20);
          v12 = (char *)(a1 + 141 + 8 * v20);
          v13 = (char *)(a1 + 8 * (v20 + 17));
          goto LABEL_4;
        }
      }
    }
    *((_DWORD *)GuidEntry + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
  }
}
