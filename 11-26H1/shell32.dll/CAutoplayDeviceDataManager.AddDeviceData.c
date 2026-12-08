/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        unsigned __int16 *a2,
        struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v7; // edi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rbx
  int v10; // r14d
  int v11; // ebp
  volatile signed __int32 *v12; // rsi
  char *Ptr; // rax
  __int64 v14; // r9
  int v15; // ecx

  *a4 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_180726DB0);
  v7 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v7 >= 0 )
  {
    v8 = (unsigned __int16 *)operator new(0x240uLL);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 2) = 1;
      *(_QWORD *)v8 = &CAutoplayDeviceData::`vftable';
      *((_DWORD *)v8 + 133) = -1;
      *((_QWORD *)v8 + 67) = 0LL;
      *((_QWORD *)v8 + 68) = 0LL;
      *((_BYTE *)v8 + 552) = 0;
      v7 = StringCchCopyW(v8 + 6, 0x104uLL, a2);
      if ( v7 < 0 || PathIsRootW(v9 + 6) )
      {
        if ( v7 < 0 )
        {
          v12 = (volatile signed __int32 *)v9;
          goto LABEL_28;
        }
      }
      else
      {
        *(struct _GUID *)(v9 + 278) = *a3;
      }
      if ( PathIsRootW(v9 + 6) || !hdpa )
      {
        v12 = (volatile signed __int32 *)v9;
      }
      else
      {
        v10 = *(_DWORD *)hdpa;
        v11 = 0;
        if ( *(int *)hdpa > 0 )
        {
          while ( 1 )
          {
            v12 = (volatile signed __int32 *)v9;
            if ( v7 < 0 )
            {
              goto LABEL_28;
            }
            Ptr = (char *)DPA_GetPtr(hdpa, v11);
            if ( _(a3, Ptr + 556) )
            {
              v7 = -2147024713;
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
              *a4 = (struct CAutoplayDeviceData *)v14;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
              {
                WPP_SF_S(
                  WPP_GLOBAL_Control->Logger,
                  0xBu,
                  (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
                  (const wchar_t *)(v14 + 12));
              }
            }
            if ( ++v11 >= v10 )
            {
              if ( v7 < 0 )
              {
                goto LABEL_28;
              }
              goto LABEL_17;
            }
          }
        }
        v12 = (volatile signed __int32 *)v9;
      }
LABEL_17:
      if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, (void *)v12) == -1 )
      {
        v7 = -2147024882;
      }
      else
      {
        v7 = 0;
        _InterlockedIncrement(v12 + 2);
        _InterlockedIncrement(v12 + 2);
        *a4 = (struct CAutoplayDeviceData *)v12;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          if ( hdpa )
          {
            v15 = *(_DWORD *)hdpa;
          }
          else
          {
            v15 = 0;
          }
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            a2,
            v15);
        }
      }
LABEL_28:
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)v12);
    }
  }
  LeaveCriticalSection(&stru_180726DB0);
  return (unsigned int)v7;
}
