/*
 * XREFs of ?_StopTrace@CETWListener@@AEAAJI@Z @ 0x1805B718C
 * Callers:
 *     ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B6C9C (-StartListener@CETWListener@@QEAAJAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B6FE8 (-StopListener@CETWListener@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CETWListener::_StopTrace(CETWListener *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rsi
  signed int v6; // ebx
  _EVENT_TRACE_PROPERTIES *v7; // r8
  signed int v8; // eax

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 56 * v2;
  v6 = 0;
  if ( *(_QWORD *)((char *)this + v5 + 32) != -1LL )
  {
    v7 = *(_EVENT_TRACE_PROPERTIES **)((char *)this + v5);
    if ( v7 )
    {
      v8 = ControlTraceW(*(_QWORD *)((char *)this + v5 + 32), *(LPCWSTR *)((char *)this + v5 + 8), v7, 1u);
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      if ( v6 >= 0 )
        *(_QWORD *)((char *)this + v5 + 32) = -1LL;
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(v4 + 16), 0xBu, (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids, v6);
  return (unsigned int)v6;
}
