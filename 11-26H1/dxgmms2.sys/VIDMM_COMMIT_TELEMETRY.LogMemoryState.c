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

void __fastcall VIDMM_COMMIT_TELEMETRY::LogMemoryState(
        VIDMM_COMMIT_TELEMETRY *this,
        struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  const char *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 i; // rdi
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // r15
  struct VIDMM_RESOURCE_POOL *v15; // r9
  struct VIDMM_SEGMENT_GROUP_STATE *v16; // rax
  __int64 v17; // r8
  struct VIDMM_PARTITION *v18; // r9
  struct VIDMM_SEGMENT_GROUP_STATE *v19; // r13
  __int64 v20; // r9
  __int64 v21; // r10
  unsigned __int16 *v22; // r11
  const char *v23; // rax
  unsigned __int16 *v24; // r15
  __int64 v25; // r9
  __int64 v26; // r10
  __int64 v27; // r11
  const char *v28; // rax
  const char *v29; // [rsp+50h] [rbp-10h] BYREF
  const char *v30; // [rsp+58h] [rbp-8h] BYREF
  const char *v31; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *v32; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_BYTE *)this + 24) )
  {
    v6 = *(_QWORD **)(*(_QWORD *)this + 40328LL);
    if ( (unsigned int)dword_14008C048 > 5 )
    {
      LOBYTE(a4) = *(_BYTE *)(*v6 + 672LL) & 2;
      if ( tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL, *v6, a4) )
      {
        v9 = "Discrete";
        if ( !(_BYTE)v7 )
        {
          v9 = "Integrated";
        }
        v31 = v9;
        v32 = *(unsigned __int16 **)(*(_QWORD *)(v8 + 24) + 2040LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>>(
          (__int64)v32,
          byte_14007F27B,
          a2,
          v7,
          &v32,
          (void **)&v31);
      }
    }
    if ( DXGPROCESS::GetCurrent() && (v10 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
    {
      v11 = *(_QWORD *)(v10 + 8);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *(_QWORD *)this;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v12 + 6952); i = (unsigned int)(i + 1) )
    {
      if ( g_Feature_IntelligentCarveout )
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              (VIDMM_GLOBAL *)v12,
                              i,
                              D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
                              *(struct VIDMM_RESOURCE_POOL **)(v11 + 360));
        v16 = VIDMM_GLOBAL::GetSegmentGroupState((VIDMM_GLOBAL *)v12, i, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL, v15);
      }
      else
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              (VIDMM_GLOBAL *)v12,
                              i,
                              D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL,
                              *(struct VIDMM_PARTITION **)(v11 + 336));
        v16 = VIDMM_GLOBAL::GetSegmentGroupState((VIDMM_GLOBAL *)v12, i, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL, v18);
      }
      v19 = v16;
      if ( (unsigned int)dword_14008C048 > 5
        && tlgKeywordOn(
             (__int64)&dword_14008C048,
             0x10000LL,
             v17,
             100 - (unsigned __int64)(100LL * *((_QWORD *)SegmentGroupState + 15)) / *((_QWORD *)SegmentGroupState + 2)) )
      {
        v23 = 0LL;
        v32 = v22;
        v33 = v21;
        if ( v20 > 0 )
        {
          v23 = (const char *)v20;
        }
        v31 = v23;
        v29 = "Local";
        v30 = *(const char **)(*(_QWORD *)(v12 + 24) + 2040LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (__int64)v30,
          byte_14007F17D,
          a2,
          v20,
          (unsigned __int16 **)&v30,
          (void **)&v29,
          (__int64)&v33,
          (__int64)&v32,
          (__int64)&v31);
      }
      v12 = *(_QWORD *)this;
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8 * i) + 672LL) & 2) != 0 )
      {
        v24 = (unsigned __int16 *)*((_QWORD *)v19 + 15);
        v25 = *(_QWORD *)this;
        if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x10000LL, v17, v25) )
        {
          v28 = 0LL;
          v32 = v24;
          v33 = v27;
          if ( v26 > 0 )
          {
            v28 = (const char *)v26;
          }
          v31 = v28;
          v30 = "NonLocal";
          v29 = *(const char **)(*(_QWORD *)(v12 + 24) + 2040LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)v29,
            byte_14007F1FC,
            a2,
            v25,
            (unsigned __int16 **)&v29,
            (void **)&v30,
            (__int64)&v33,
            (__int64)&v32,
            (__int64)&v31);
          v25 = *(_QWORD *)this;
        }
        v12 = v25;
      }
    }
  }
}
