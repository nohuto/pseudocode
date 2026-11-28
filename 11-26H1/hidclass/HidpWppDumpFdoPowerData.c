/*
 * XREFs of HidpWppDumpFdoPowerData @ 0x18000D6C0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLLDDDDDDDDDDDLLLLLLL @ 0x18000DA18 (WPP_RECORDER_AND_TRACE_SF_qLLDDDDDDDDDDDLLLLLLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDDDDLDD @ 0x180023A40 (WPP_RECORDER_AND_TRACE_SF_qLDDDDDLDD.c)
 */

PDEVICE_OBJECT *__fastcall HidpWppDumpFdoPowerData(__int64 a1, int a2, __int64 a3)
{
  int v4; // esi
  bool v5; // r15
  _UNKNOWN **v6; // r8
  int v7; // edx
  PDEVICE_OBJECT *result; // rax
  int v9; // [rsp+128h] [rbp+10h]

  v9 = a2;
  v4 = a2;
  v5 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  v6 = &WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = (*(_DWORD *)(a3 + 28) >> 3) & 1;
    LOBYTE(v7) = v5;
    v4 = v9;
    WPP_RECORDER_AND_TRACE_SF_qLLDDDDDDDDDDDLLLLLLL(
      WPP_GLOBAL_Control->AttachedDevice,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v9);
    v6 = &WPP_RECORDER_INITIALIZED;
  }
  result = &WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    return (PDEVICE_OBJECT *)WPP_RECORDER_AND_TRACE_SF_qLDDDDDLDD(
                               WPP_GLOBAL_Control->AttachedDevice,
                               a2,
                               (_DWORD)v6,
                               v4);
  }
  return result;
}
