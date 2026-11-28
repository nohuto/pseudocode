/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C0008750
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C0149310 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 */

_QWORD *__fastcall WfpUpdateConnectionContext(
        void *Buf1,
        int a2,
        __int64 a3,
        struct _LOCK_STATE_EX *LockState,
        unsigned __int8 *Buf1a,
        __int64 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **LockStatea,
        void *a9,
        _QWORD *a10)
{
  volatile signed __int32 **v10; // rdi
  unsigned __int16 v11; // bx
  volatile signed __int32 *v12; // rbp
  __int16 v14; // r14
  volatile signed __int32 *v16; // rdx
  unsigned __int16 v17; // r13
  unsigned __int16 v18; // r12
  unsigned __int16 v19; // r15
  _LIST_ENTRY *v20; // r12
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int8 *v27; // rcx
  __int64 v28; // rdx
  ULONG_PTR v29; // rbx
  bool v30; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v32; // r8d
  TraceLoggingHProvider v33; // rcx
  __int64 v34; // rbx
  _DWORD *v35; // rcx
  _QWORD *result; // rax
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int16 v40; // r14
  __int64 v41; // rcx
  const char *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rax
  const char *v45; // rdx
  __int64 v46; // rcx
  ULONG_PTR *p_Signature; // r14
  size_t v48; // r8
  __int64 v49; // rcx
  int v50; // [rsp+30h] [rbp-68h]
  BOOL v51; // [rsp+34h] [rbp-64h]
  __int64 v52; // [rsp+38h] [rbp-60h] BYREF
  __int64 v53; // [rsp+40h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 v55; // [rsp+A0h] [rbp+8h]
  BOOL v56; // [rsp+A8h] [rbp+10h]
  __int16 v57; // [rsp+A8h] [rbp+10h]

  v55 = (unsigned __int16)Buf1;
  v10 = LockStatea;
  v11 = (unsigned __int16)Buf1;
  v12 = (volatile signed __int32 *)a9;
  v14 = (__int16)LockState;
  v16 = *LockStatea;
  v17 = 14;
  v18 = 22;
  if ( *LockStatea && (v16[113] & 2) != 0 )
  {
    v37 = *((_QWORD *)v16 + 9);
    v57 = *((_WORD *)v16 + 192);
    v38 = *((_DWORD *)v16 + 94);
    *LockStatea = 0LL;
    v50 = v38;
    memset((void *)v12, 0, 0x248uLL);
    *((_DWORD *)v12 + 8) |= 2u;
    *((_WORD *)v12 + 20) = v55;
    *((_DWORD *)v12 + 6) = a2;
    *((_BYTE *)v12 + 570) = 1;
    v39 = **(_QWORD **)(a3 + 16);
    *((_QWORD *)v12 + 9) = v37;
    *((_QWORD *)v12 + 55) = v39;
    *((_WORD *)v12 + 21) = v14;
    *((_QWORD *)v12 + 2) = Buf1a;
    *((_WORD *)v12 + 22) = a6;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(v12 + 8, 0x10u);
    *((_DWORD *)v12 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, v55, (_DWORD)Buf1a, (unsigned __int16)a6, (__int64)&v52)
      && *(_BYTE *)(v52 + 73) )
    {
      _InterlockedOr(v12 + 62, 1u);
    }
    v51 = ((__int64)a7[2].Flink & 0x10) != 0;
    if ( v55 == 2 )
    {
      v17 = 12;
      v40 = 16;
      if ( a2 != 6 || (v18 = 20, ((__int64)a7[2].Flink & 0x10) != 0) )
        v18 = 24;
      v19 = 18;
    }
    else
    {
      v19 = 18;
      v40 = 18;
      if ( a2 != 6 || ((__int64)a7[2].Flink & 0x10) != 0 )
        v18 = 26;
    }
    *((_WORD *)v12 + 192) = v57;
    *((_DWORD *)v12 + 94) = v50;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v17, v12 + 86) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v40, v12 + 82) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v18, v12 + 90) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch(v12 + 97) && (unsigned int)KfdGetOffloadEpoch(v12 + 98) )
          {
            if ( a2 != 6 || v51 )
            {
              --*((_DWORD *)v12 + 86);
              --*((_DWORD *)v12 + 82);
            }
            --*((_DWORD *)v12 + 90);
            --*((_DWORD *)v12 + 97);
            --*((_DWORD *)v12 + 98);
            *((_QWORD *)v12 + 44) = -1LL;
            *((_QWORD *)v12 + 42) = -1LL;
            *((_QWORD *)v12 + 46) = -1LL;
LABEL_53:
            _InterlockedOr(v12 + 8, 0x1000u);
            v11 = v55;
            *v10 = v12;
            goto LABEL_3;
          }
          v42 = "KfdGetOffloadEpoch";
        }
        else
        {
          v42 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v42 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v42 = "KfdGetLayerCacheEpoch";
    }
    v43 = WfpReportSysErrorAsNtStatus(v41, (int)v42, -1073741823);
    if ( v43 )
      WfpReportError(v43, (int)"WfpAleInitializeEpochContext");
    goto LABEL_53;
  }
  v19 = 18;
LABEL_3:
  if ( a2 != 6 )
    goto LABEL_113;
  v20 = a7;
  if ( !a7 )
    goto LABEL_78;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_113:
    if ( *v10 )
    {
      v20 = a7;
      goto LABEL_35;
    }
    memset((void *)v12, 0, 0x248uLL);
    *((_DWORD *)v12 + 8) |= 2u;
    v20 = a7;
    *((_WORD *)v12 + 20) = v11;
    *((_DWORD *)v12 + 6) = a2;
    *((_BYTE *)v12 + 570) = 2;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(v12 + 8, 0x10u);
    *((_DWORD *)v12 + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0
      && !WfpAleLookupPeerInformation((_DWORD)a7, v11, (_DWORD)Buf1a, (unsigned __int16)a6, (__int64)&v53)
      && *(_BYTE *)(v53 + 73) )
    {
      _InterlockedOr(v12 + 62, 1u);
    }
    v56 = ((__int64)a7[2].Flink & 0x10) != 0;
    if ( v55 == 2 )
    {
      v21 = 12;
      v19 = 16;
      if ( a2 != 6 || (v22 = 20, ((__int64)a7[2].Flink & 0x10) != 0) )
        v22 = 24;
    }
    else if ( a2 != 6 || ((__int64)a7[2].Flink & 0x10) != 0 )
    {
      v21 = 14;
      v22 = 26;
    }
    else
    {
      v21 = 14;
      v22 = 22;
    }
    *((_WORD *)v12 + 192) = 0;
    *((_DWORD *)v12 + 94) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v21, v12 + 86) && (unsigned int)KfdGetLayerCacheEpoch(v19, v12 + 82) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v22, v12 + 90) )
      {
        if ( (unsigned int)KfdGetOffloadEpoch(v12 + 97) && (unsigned int)KfdGetOffloadEpoch(v12 + 98) )
        {
          if ( a2 != 6 || v56 )
          {
            --*((_DWORD *)v12 + 86);
            --*((_DWORD *)v12 + 82);
          }
          --*((_DWORD *)v12 + 90);
          --*((_DWORD *)v12 + 97);
          --*((_DWORD *)v12 + 98);
          v20 = a7;
          *((_QWORD *)v12 + 44) = -1LL;
          *((_QWORD *)v12 + 42) = -1LL;
          *((_QWORD *)v12 + 46) = -1LL;
LABEL_19:
          _InterlockedOr(v12 + 8, 0x1000u);
          v25 = 16LL;
          v26 = HIBYTE(a7)
              + 37
              * (BYTE6(a7)
               + 37
               * (BYTE5(a7)
                + 37
                * (BYTE4(a7) + 37 * (BYTE3(a7) + 37 * (BYTE2(a7) + 37 * (BYTE1(a7) + 37LL * (unsigned __int8)v20))))));
          if ( v55 == 2 )
            v25 = 4LL;
          v27 = Buf1a;
          do
          {
            v28 = *v27++;
            v26 = v28 + 37 * v26;
            --v25;
          }
          while ( v25 );
          v29 = ((BYTE1(a6) + 37 * ((unsigned __int8)a6 + 37 * v26)) << gAleNumHashEntryBits) | 2;
          v30 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(gAleHashtableLock, (PLOCK_STATE_EX)&LockStatea, 0);
          if ( !v30 && gWfpPerProContext )
          {
            v46 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v46 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v46 = 4;
          }
          NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v29, &Context);
          if ( NextEntryHashTable )
          {
            while ( 1 )
            {
              p_Signature = &NextEntryHashTable[-4].Signature;
              if ( NextEntryHashTable[-2].Linkage.Flink == v20
                && *((_WORD *)p_Signature + 20) == v55
                && *((_WORD *)p_Signature + 28) == (_WORD)a6 )
              {
                v48 = 4LL;
                if ( v55 == 23 )
                  v48 = 16LL;
                if ( !memcmp(Buf1a, (const void *)p_Signature[6], v48) )
                  break;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
              if ( !NextEntryHashTable )
                goto LABEL_25;
            }
            *((_QWORD *)v12 + 28) = p_Signature;
            v34 = 0LL;
            if ( p_Signature[8] )
              _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
            else
              v34 = WfpReportSysErrorAsNtStatus(v49, (int)"WfpAleAcquirePeerInformation", -1073741275);
          }
          else
          {
LABEL_25:
            v33 = WPP_GLOBAL_Control;
            v34 = -1073741275LL;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
            {
              if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
              {
                WPP_SF_sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10,
                  v32,
                  (unsigned int)"WfpAlepLookupPeerInformation",
                  37);
                v33 = WPP_GLOBAL_Control;
              }
              if ( v33 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)v33 + 41) >= 2u
                && (*((_DWORD *)v33 + 11) & 0x1000) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)v33 + 3),
                  15,
                  (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
                  (unsigned int)"WfpAlepLookupPeerInformation",
                  37);
              }
            }
          }
          if ( gWfpPerProContext )
          {
            v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v35 == 4 )
              *v35 = 0;
          }
          NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockStatea);
          if ( !v34 )
            _InterlockedOr(v12 + 8, 0x10000u);
          *v10 = v12;
LABEL_35:
          if ( a2 != 6 )
          {
LABEL_36:
            result = a10;
            *a10 = *v10;
            return result;
          }
          goto LABEL_76;
        }
        v45 = "KfdGetOffloadEpoch";
      }
      else
      {
        v45 = "KfdGetLayerCacheEpoch";
      }
      v44 = WfpReportSysErrorAsNtStatus(v24, (int)v45, -1073741823);
      v20 = a7;
    }
    else
    {
      v44 = WfpReportSysErrorAsNtStatus(v23, (int)"KfdGetLayerCacheEpoch", -1073741823);
    }
    if ( v44 )
      WfpReportError(v44, (int)"WfpAleInitializeEpochContext");
    goto LABEL_19;
  }
LABEL_76:
  if ( v20 && ((__int64)v20[2].Flink & 0x10) != 0 )
    goto LABEL_36;
LABEL_78:
  result = a10;
  *a10 = v20;
  return result;
}
