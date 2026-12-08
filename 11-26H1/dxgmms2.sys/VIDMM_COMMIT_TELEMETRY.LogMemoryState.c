/*
 * XREFs of ?LogMemoryState@VIDMM_COMMIT_TELEMETRY@@AEAAXPEAU_GUID@@@Z
 * Callers:
 *     ?LogFullDefragPass@VIDMM_COMMIT_TELEMETRY@@QEAAXK@Z
 *     ?LogLongPagingPacket@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?LogNoCandidatesToSuspendFound@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?LogUnderBudgetButCantCommitEvent@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     _tlgKeywordOn
 */

void __fastcall VIDMM_COMMIT_TELEMETRY::LogMemoryState(VIDMM_COMMIT_TELEMETRY *this, struct _GUID *a2)
{
  __int64 v4; // r9
  __int64 v5; // r10
  const char *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 i; // rdi
  struct VIDMM_RESOURCE_POOL *v11; // r9
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  struct VIDMM_PARTITION *v13; // r9
  struct VIDMM_SEGMENT_GROUP_STATE *v14; // r13
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned __int16 *v17; // r11
  const char *v18; // rax
  unsigned __int16 *v19; // r15
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  const char *v23; // rax
  const char *v24; // [rsp+50h] [rbp-10h] BYREF
  const char *v25; // [rsp+58h] [rbp-8h] BYREF
  const char *v26; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *v27; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_BYTE *)this + 24) )
  {
    if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL) )
    {
      v6 = "Discrete";
      if ( !(_BYTE)v4 )
      {
        v6 = "Integrated";
      }
      v26 = v6;
      v27 = *(unsigned __int16 **)(*(_QWORD *)(v5 + 24) + 2040LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>>(
        (__int64)v27,
        byte_14007F27B,
        a2,
        v4,
        &v27,
        (void **)&v26);
    }
    if ( DXGPROCESS::GetCurrent() && (v7 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
    {
      v8 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = *(_QWORD *)this;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 6952); i = (unsigned int)(i + 1) )
    {
      if ( g_Feature_IntelligentCarveout )
      {
        VIDMM_GLOBAL::GetSegmentGroupState(
          (VIDMM_GLOBAL *)v9,
          i,
          D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
          *(struct VIDMM_RESOURCE_POOL **)(v8 + 360));
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              (VIDMM_GLOBAL *)v9,
                              i,
                              D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
                              v11);
      }
      else
      {
        VIDMM_GLOBAL::GetSegmentGroupState(
          (VIDMM_GLOBAL *)v9,
          i,
          D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
          *(struct VIDMM_PARTITION **)(v8 + 336));
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              (VIDMM_GLOBAL *)v9,
                              i,
                              D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
                              v13);
      }
      v14 = SegmentGroupState;
      if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL) )
      {
        v18 = 0LL;
        v27 = v17;
        v28 = v16;
        if ( v15 > 0 )
        {
          v18 = (const char *)v15;
        }
        v26 = v18;
        v24 = "Local";
        v25 = *(const char **)(*(_QWORD *)(v9 + 24) + 2040LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (__int64)v25,
          byte_14007F17D,
          a2,
          v15,
          (unsigned __int16 **)&v25,
          (void **)&v24,
          (__int64)&v28,
          (__int64)&v27,
          (__int64)&v26);
      }
      v9 = *(_QWORD *)this;
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8 * i) + 672LL) & 2) != 0 )
      {
        v19 = (unsigned __int16 *)*((_QWORD *)v14 + 15);
        v20 = *(_QWORD *)this;
        if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL) )
        {
          v23 = 0LL;
          v27 = v19;
          v28 = v22;
          if ( v21 > 0 )
          {
            v23 = (const char *)v21;
          }
          v26 = v23;
          v25 = "NonLocal";
          v24 = *(const char **)(*(_QWORD *)(v9 + 24) + 2040LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)v24,
            byte_14007F1FC,
            a2,
            v20,
            (unsigned __int16 **)&v24,
            (void **)&v25,
            (__int64)&v28,
            (__int64)&v27,
            (__int64)&v26);
          v20 = *(_QWORD *)this;
        }
        v9 = v20;
      }
    }
  }
}
