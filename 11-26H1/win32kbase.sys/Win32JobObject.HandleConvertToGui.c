/*
 * XREFs of ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 */

void __fastcall Win32JobObject::HandleConvertToGui(Win32JobObject *this, struct tagPROCESSINFO *a2)
{
  int ProcessEffectiveUILimits; // eax
  __int16 v4; // di
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)this);
  v4 = ProcessEffectiveUILimits;
  if ( ProcessEffectiveUILimits )
  {
    v5[0] = 0;
    v6 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v5);
    Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions((__int64)this, v4);
    if ( v5[0] )
    {
      --*(_DWORD *)(v6 + 28);
    }
  }
}
