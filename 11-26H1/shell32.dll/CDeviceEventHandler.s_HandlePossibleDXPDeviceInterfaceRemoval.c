/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K@Z
 *     IsEqualGUID
 *     WPP_SF_
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  __int64 v6; // rcx
  GUID v8; // [rsp+30h] [rbp-38h] BYREF

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0LL;
  v8 = GUID_NULL;
  while ( v3 < qword_180726C90 )
  {
    if ( CompareStringOrdinal((LPCWCH)CDeviceEventHandler::s_saDOCD + 268 * v3 + 8, -1, lpString2, -1, 1) == 2 )
    {
      v8 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + 536 * v3);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      }
      v4 = qword_180726C90;
      for ( i = 0LL; i < v4; ++i )
      {
        if ( IsEqualGUID((_QWORD *)CDeviceEventHandler::s_saDOCD + 67 * i, &v8) )
        {
          CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::RemoveAt(
            v6,
            i--);
          --v4;
        }
      }
      v2 = 0;
      break;
    }
    ++v3;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
