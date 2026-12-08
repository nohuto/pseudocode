/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // ebp
  int *v5; // rcx
  int v6; // esi
  int i; // ebx
  WCHAR *Ptr; // r15
  int *v9; // rax
  int v10; // ecx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (int *)*((_QWORD *)this + 9);
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0;
    }
    for ( i = 0; i < v6; ++i )
    {
      Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 9), i);
      if ( !lstrcmpiW(Ptr + 6, lpString2) )
      {
        CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
        DPA_DeletePtr(*((HDPA *)this + 9), i);
        v4 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v9 = (int *)*((_QWORD *)this + 9);
          if ( v9 )
          {
            v10 = *v9;
          }
          else
          {
            v10 = 0;
          }
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            lpString2,
            v10);
        }
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
