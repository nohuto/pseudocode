/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1801F0988
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K@Z @ 0x180354054 (-RemoveAt@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UDISPL.c)
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  __int64 v6; // rcx
  GUID rguid2; // [rsp+30h] [rbp-38h] BYREF

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0LL;
  rguid2 = GUID_NULL;
  while ( v3 < qword_180726C90 )
  {
    if ( CompareStringOrdinal((LPCWCH)CDeviceEventHandler::s_saDOCD + 268 * v3 + 8, -1, lpString2, -1, 1) == 2 )
    {
      rguid2 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + 536 * v3);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
      v4 = qword_180726C90;
      for ( i = 0LL; i < v4; ++i )
      {
        if ( IsEqualGUID((const GUID *)((char *)CDeviceEventHandler::s_saDOCD + 536 * i), &rguid2) )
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
