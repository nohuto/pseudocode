/*
 * XREFs of WfpAleAcquireTokenInformationEx @ 0x140079E90
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationEx(unsigned __int8 *a1, ULONG_PTR **a2)
{
  __int64 v4; // rbx
  _DWORD *v5; // rsi
  ULONG_PTR v6; // rbx
  __int64 v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // rbx
  _DWORD *v10; // rcx
  unsigned __int64 v12; // rcx
  ULONG_PTR *p_Signature; // rax
  volatile signed __int32 *v14; // rcx
  char v15; // r9
  unsigned __int32 v16; // r8d
  __int64 v17; // [rsp+20h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int32 *v20; // [rsp+80h] [rbp+18h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = 0LL;
  if ( a1 )
  {
    _mm_lfence();
    v4 = a1[7] + 37 * (a1[6] + 37 * (a1[5] + 37 * (a1[4] + 37 * (a1[3] + 37 * (a1[2] + 37 * (a1[1] + 37LL * *a1))))));
  }
  v5 = a1 + 8;
  if ( a1 != (unsigned __int8 *)-8LL )
  {
    _mm_lfence();
    v4 = a1[15]
       + 37
       * (a1[14]
        + 37
        * (a1[13]
         + 37 * (a1[12] + 37 * (a1[11] + 37 * (a1[10] + 37 * (a1[9] + 37 * (37 * v4 + *(unsigned __int8 *)v5)))))));
  }
  v6 = (v4 << gAleNumHashEntryBits) | 4;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v7 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v7 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v6, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      v9 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAlepLookupTokenInformation",
          -1073741275);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v17) = -1073741275;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAlepLookupTokenInformation",
          v17);
      }
      goto LABEL_16;
    }
    if ( *(ULONG_PTR *)((char *)&i[-4].Signature + 4) == *(_QWORD *)a1 )
    {
      v12 = *(unsigned __int64 *)((char *)&i[-3].Linkage.Flink + 4);
      if ( (_DWORD)v12 == *v5 )
      {
        p_Signature = &i[-4].Signature;
        v14 = (volatile signed __int32 *)HIDWORD(v12);
        if ( (_DWORD)v14 == *((_DWORD *)a1 + 3) )
          break;
      }
    }
  }
  *a2 = p_Signature;
  v20 = (unsigned __int32 *)(p_Signature + 4);
  v15 = *((_BYTE *)p_Signature + 37);
  while ( 1 )
  {
    v16 = *v20;
    if ( (*v20 & 2) != 0 || (v16 & 1) == 0 && (v15 || v16 < 4) )
      break;
    v14 = (volatile signed __int32 *)v20;
    if ( v16 == _InterlockedCompareExchange(
                  (volatile signed __int32 *)v20,
                  (v16 + 4) ^ ((unsigned __int8)v16 ^ (unsigned __int8)(v16 + 4)) & 3,
                  v16) )
    {
      v9 = 0LL;
      goto LABEL_16;
    }
  }
  *a2 = 0LL;
  v9 = WfpReportSysErrorAsNtStatus((__int64)v14, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
LABEL_16:
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v9;
}
