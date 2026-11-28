/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18027D8BC
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1801F22D8 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180357360 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18002C524 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801CB27C (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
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
  volatile signed __int32 *v14; // r9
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
              goto LABEL_28;
            Ptr = (char *)DPA_GetPtr(hdpa, v11);
            if ( _(a3, Ptr + 556) )
            {
              v7 = -2147024713;
              _InterlockedIncrement(v14 + 2);
              *a4 = (struct CAutoplayDeviceData *)v14;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  11LL,
                  &WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
                  v14 + 3);
              }
            }
            if ( ++v11 >= v10 )
            {
              if ( v7 < 0 )
                goto LABEL_28;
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
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          if ( hdpa )
            v15 = *(_DWORD *)hdpa;
          else
            LOBYTE(v15) = 0;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            12,
            (unsigned int)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            (_DWORD)a2,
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
