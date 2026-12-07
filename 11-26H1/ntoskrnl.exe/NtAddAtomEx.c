/*
 * XREFs of NtAddAtomEx
 * Callers:
 *     DifNtAddAtomExWrapper
 *     NtAddAtom
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     Feature_627728697__private_IsEnabledDeviceUsageNoInline
 *     PsInvokeWin32Callout
 *     RtlAddAtomToAtomTableEx
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlDereferenceAtomTable
 *     RtlReadUShortFromUser
 *     RtlWriteUShortToUser
 */

NTSTATUS NtAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  size_t v5; // rbx
  void *v7; // r14
  NTSTATUS v9; // ebx
  char PreviousMode; // r12
  WCHAR *v11; // r13
  __int16 UShortFromUser; // ax
  USHORT Source[4]; // [rsp+24h] [rbp-284h] BYREF
  ULONG v14; // [rsp+2Ch] [rbp-27Ch]
  void *v15; // [rsp+38h] [rbp-270h]
  __int128 v16; // [rsp+40h] [rbp-268h] BYREF
  void *v17; // [rsp+50h] [rbp-258h]
  _WORD *v18; // [rsp+58h] [rbp-250h]
  _WORD Destination[256]; // [rsp+60h] [rbp-248h] BYREF

  v14 = Flags;
  v5 = Length;
  if ( (Flags & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v16 = 0LL;
  v17 = 0LL;
  PsInvokeWin32Callout(2, &v16, 0, 0LL);
  v7 = v17;
  v15 = v17;
  if ( !v17 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v5 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v11 = (WCHAR *)AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        UShortFromUser = RtlReadUShortFromUser(Atom);
        RtlWriteUShortToUser(Atom, UShortFromUser);
      }
      if ( AtomName )
      {
        v11 = Destination;
        v18 = Destination;
        if ( (_DWORD)v5 && ((unsigned __int8)AtomName & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyFromUser(Destination, (volatile void *)AtomName, v5);
        Destination[v5 >> 1] = 0;
      }
    }
    Source[0] = 0;
    v9 = RtlAddAtomToAtomTableEx((__int64)v7, v11, Source, v14);
    if ( v9 >= 0 )
    {
      if ( Atom )
      {
        if ( PreviousMode )
        {
          RtlWriteUShortToUser(Atom, Source[0]);
        }
        else
        {
          RtlCopyVolatileMemory(Atom, Source, 2uLL);
        }
      }
      v9 = 0;
    }
    goto LABEL_20;
  }
  if ( !(unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = STATUS_INVALID_PARAMETER;
LABEL_20:
  if ( (unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v7);
  }
  return v9;
}
