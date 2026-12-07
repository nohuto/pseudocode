/*
 * XREFs of ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     _tlgKeywordOn
 */

void __fastcall MONITOR_MGR::_DelayedSweepParkedUsb4PoFxRefs(struct _LUID a1)
{
  struct DXGADAPTER *v1; // rbx
  __int64 v2; // rax
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  MONITOR_MGR *v8; // rcx
  struct DXGADAPTER *v9[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-20h] BYREF
  struct _LUID v11; // [rsp+70h] [rbp+20h] BYREF
  char v12; // [rsp+78h] [rbp+28h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+30h] BYREF

  v11 = a1;
  v9[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v9, &v11) )
  {
    v1 = v9[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10, v9[0], 1);
    if ( *((_DWORD *)v1 + 50) == 1 )
    {
      v2 = *((_QWORD *)v1 + 404);
      v3 = *(unsigned int **)(v2 + 112);
      if ( v3 )
      {
        if ( MONITOR_MGR::_HasParkedUsb4PoFxRefs(*(MONITOR_MGR **)(v2 + 112)) )
        {
          MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v12, (struct DXGFASTMUTEX *)(v3 + 28));
          v4 = v3[41];
          MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v12);
          v5 = v3[40];
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
          if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 4096LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v6,
              byte_14014A216);
          }
          Interval.QuadPart = -10000 * v5;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 4096LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v7,
              byte_14014A23B);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10, v1, 1);
          if ( *((_DWORD *)v1 + 50) == 1 )
          {
            v8 = *(MONITOR_MGR **)(*((_QWORD *)v1 + 404) + 112LL);
            if ( v8 )
            {
              MONITOR_MGR::_SweepParkedUsb4PoFxRefs(v8, v4);
            }
          }
        }
      }
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  }
  DXGADAPTER_REFERENCE::Assign(v9, 0LL);
}
