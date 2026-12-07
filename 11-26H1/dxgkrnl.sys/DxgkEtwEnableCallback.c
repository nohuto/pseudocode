/*
 * XREFs of ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U1@U3@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@353AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 *     ?DxgkDisableStablePowerState@@YAXXZ
 *     ?DxgkEnableClockCalibration@@YAXE@Z
 *     ?DxgkEnableFormattingBuffer@@YAXH@Z
 *     ?DxgkEnableStablePowerState@@YAXXZ
 *     ?DxgkReportGlobalState@@YAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _tlgKeywordOn
 *     DpiControlEtwLogging
 *     McTemplateK0qxq_EtwWriteTransfer
 */

void __fastcall DxgkEtwEnableCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  char v5; // di
  DXGGLOBAL *Global; // rax
  bool v7; // cl
  char v8; // cl
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp-8h] BYREF
  char v18; // [rsp+A0h] [rbp+20h] BYREF
  __int16 v19; // [rsp+B8h] [rbp+38h] BYREF

  v4 = 1;
  v5 = a2;
  if ( (_DWORD)a1 == 2 && bTracingEnabled )
  {
    if ( a3 == 0x4000000 )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::CaptureSchedulerLogs(Global);
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qxq_EtwWriteTransfer(a1, a2, a3, a4, qword_1401684C0, a2);
      }
      DxgkReportGlobalState();
    }
    goto LABEL_7;
  }
  if ( qword_1401684C0 == g_OldAnyKeywords )
  {
    goto LABEL_7;
  }
  v7 = (qword_1401684C0 & 0x1000) != 0 && (qword_1401684C0 & 0x2000) == 0;
  if ( (g_OldAnyKeywords & 0x1000) != 0 )
  {
    if ( (qword_1401684C0 & 0x1000) == 0 )
    {
      DxgkDisableStablePowerState();
    }
  }
  else if ( (qword_1401684C0 & 0x1000) != 0 && v7 )
  {
    DxgkEnableStablePowerState();
  }
  if ( _bittest64((const signed __int64 *)&g_OldAnyKeywords, 0xAu) )
  {
    if ( (qword_1401684C0 & 0x400) != 0 )
    {
      goto LABEL_28;
    }
    v8 = 0;
  }
  else
  {
    if ( (qword_1401684C0 & 0x400) == 0 )
    {
      goto LABEL_28;
    }
    v8 = 1;
  }
  DpiControlEtwLogging(v8, qword_1401684C0 & 0x3000, v5);
LABEL_28:
  if ( _bittest64((const signed __int64 *)&g_OldAnyKeywords, 0xEu) )
  {
    if ( !_bittest64(&qword_1401684C0, 0xEu) )
    {
      DxgkEnableFormattingBuffer(0);
      v9 = 0;
      goto LABEL_33;
    }
  }
  else if ( _bittest64(&qword_1401684C0, 0xEu) )
  {
    DxgkEnableFormattingBuffer(1);
    v9 = 1;
LABEL_33:
    DxgkEnableClockCalibration(v9);
  }
  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000800LL) )
  {
    LOBYTE(v10) = *((_BYTE *)DXGGLOBAL::GetGlobal() + 305760);
    v15 = qword_1401684C8;
    v13 = (unsigned __int8)byte_1401684D8;
    v16 = qword_1401684C0;
    v18 = v10;
    v14 = 1;
    v19 = 2;
    v17 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v10,
      byte_140145E21,
      v11,
      v12,
      (__int64)&v17,
      (__int64)&v19,
      (__int64)&v14,
      (__int64)&v16,
      (__int64)&v13,
      (__int64)&v15,
      (__int64)&v18);
  }
LABEL_7:
  if ( (qword_1401684C0 & 0x461C8ED7) == 0 || (qword_1401684C8 & 0xFFFFFFFFB9E37128uLL) != 0 )
  {
    v4 = 0;
  }
  bTracingEnabled = v4;
  g_OldAnyKeywords = qword_1401684C0;
}
