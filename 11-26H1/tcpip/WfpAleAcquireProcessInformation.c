/*
 * XREFs of WfpAleAcquireProcessInformation @ 0x1400EDE40
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleAcquireProcessInformation(__int64 a1, ULONG_PTR **a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rax
  char v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp+18h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  _mm_lfence();
  v4 = ((HIBYTE(a1)
       + 37
       * (BYTE6(a1)
        + 37
        * (BYTE5(a1)
         + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))))) << gAleNumHashEntryBits) | 3;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v4, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      v10 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAlepLookupProcessInformation",
          -1073741275);
      }
      goto LABEL_12;
    }
    p_Signature = &i[-5].Signature;
    if ( *p_Signature == a1 )
      break;
  }
  *a2 = p_Signature;
  v15 = (volatile signed __int32 *)(p_Signature + 9);
  v8 = *((_BYTE *)p_Signature + 77);
  while ( 1 )
  {
    v9 = *(unsigned int *)v15;
    if ( (v9 & 2) != 0 || (v9 & 1) == 0 && (v8 || (unsigned int)v9 < 4) )
      break;
    if ( (_DWORD)v9 == _InterlockedCompareExchange(
                         v15,
                         (v9 + 4) ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 4)) & 3,
                         v9) )
    {
      v10 = 0LL;
      goto LABEL_12;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAleAcquireProcessInformation", -1073741275);
LABEL_12:
  if ( gWfpPerProContext )
  {
    v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v11 == 4 )
      *v11 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v10;
}
