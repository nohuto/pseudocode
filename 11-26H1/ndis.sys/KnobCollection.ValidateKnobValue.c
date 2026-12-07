/*
 * XREFs of ?ValidateKnobValue@KnobCollection@@QEAAJAEA_KAEBUKnobDescriptor@@@Z
 * Callers:
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?SetKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W_K@Z
 *     ?SetKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@_K@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_Si
 *     WPP_RECORDER_SF_Sii
 *     WPP_RECORDER_SF_Siii
 */

__int64 __fastcall KnobCollection::ValidateKnobValue(
        KnobCollection *this,
        unsigned __int64 *a2,
        const struct KnobDescriptor *a3)
{
  ConfigKnobFlag Flags; // eax
  unsigned __int64 MaximumValue; // rcx
  unsigned __int64 MinimumValue; // r8
  unsigned __int64 v10; // rdx
  unsigned __int8 (__fastcall *v11)(_QWORD, const struct KnobDescriptor *, unsigned __int64 *); // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  int MessageGuid; // [rsp+20h] [rbp-38h]

  Flags = a3->Flags;
  if ( (Flags & 2) != 0 )
  {
    if ( *a2 >= 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Si(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xBu,
          (LPGUID)&WPP_0d3df21b34c634c4ec6d6bcb69b42c7f_Traceguids,
          a3->Name,
          *a2);
      }
      return 3221225621LL;
    }
  }
  else if ( (Flags & 4) == 0 && *a2 > 0xFFFFFFFF )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Si(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xCu,
        (LPGUID)&WPP_0d3df21b34c634c4ec6d6bcb69b42c7f_Traceguids,
        a3->Name,
        *a2);
    }
    return 3221225621LL;
  }
  MaximumValue = a3->MaximumValue;
  if ( *(_OWORD *)&a3->MinimumValue != 0LL )
  {
    MinimumValue = a3->MinimumValue;
    v10 = *a2;
    if ( *a2 < MinimumValue || v10 > MaximumValue )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Siii(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          MinimumValue,
          (__int64)this,
          MessageGuid,
          a3->Name);
      }
      return 3221227787LL;
    }
  }
  if ( (Flags & 0x40) == 0 || *a2 && ((*a2 - 1) & *a2) == 0 )
  {
    v11 = (unsigned __int8 (__fastcall *)(_QWORD, const struct KnobDescriptor *, unsigned __int64 *))*((_QWORD *)this + 4);
    if ( v11 )
    {
      v12 = *a2;
      if ( !v11(*((_QWORD *)this + 6), a3, a2) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Si(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            1u,
            0xFu,
            (LPGUID)&WPP_0d3df21b34c634c4ec6d6bcb69b42c7f_Traceguids,
            a3->Name,
            v12);
        }
        return 3221227787LL;
      }
      if ( v12 != *a2 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Sii(WPP_GLOBAL_Control->AutoLogContext, 4u, v13, 0x10u, MessageGuid, a3->Name);
      }
    }
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Si(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      1u,
      0xEu,
      (LPGUID)&WPP_0d3df21b34c634c4ec6d6bcb69b42c7f_Traceguids,
      a3->Name,
      *a2);
  }
  return 3221227787LL;
}
