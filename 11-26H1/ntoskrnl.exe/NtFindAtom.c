/*
 * XREFs of NtFindAtom
 * Callers:
 *     DifNtFindAtomWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     Feature_627728697__private_IsEnabledDeviceUsageNoInline
 *     PsInvokeWin32Callout
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlDereferenceAtomTable
 *     RtlLookupAtomInAtomTable
 *     RtlReadUShortFromUser
 *     RtlWriteUShortToUser
 */

NTSTATUS NtFindAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  size_t v4; // rbx
  PVOID v6; // r14
  int v8; // ebx
  char PreviousMode; // r12
  const WCHAR *v10; // r13
  __int16 UShortFromUser; // ax
  USHORT Atoma[6]; // [rsp+24h] [rbp-274h] BYREF
  PVOID v13; // [rsp+30h] [rbp-268h]
  __int128 v14; // [rsp+38h] [rbp-260h] BYREF
  PVOID AtomTableHandle; // [rsp+48h] [rbp-250h]
  _WORD *v16; // [rsp+50h] [rbp-248h]
  _WORD Destination[256]; // [rsp+58h] [rbp-240h] BYREF

  v4 = Length;
  v14 = 0LL;
  AtomTableHandle = 0LL;
  PsInvokeWin32Callout(2, &v14, 0, 0LL);
  v6 = AtomTableHandle;
  v13 = AtomTableHandle;
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v4 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v10 = AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        UShortFromUser = RtlReadUShortFromUser(Atom);
        RtlWriteUShortToUser(Atom, UShortFromUser);
      }
      if ( AtomName )
      {
        v10 = Destination;
        v16 = Destination;
        if ( (_DWORD)v4 && ((unsigned __int8)AtomName & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyFromUser(Destination, (volatile void *)AtomName, v4);
        Destination[v4 >> 1] = 0;
      }
    }
    Atoma[0] = 0;
    v8 = RtlLookupAtomInAtomTable(v6, v10, Atoma);
    if ( v8 >= 0 )
    {
      if ( Atom )
      {
        if ( PreviousMode )
        {
          RtlWriteUShortToUser(Atom, Atoma[0]);
        }
        else
        {
          RtlCopyVolatileMemory(Atom, Atoma, 2uLL);
        }
      }
      v8 = 0;
    }
  }
  else
  {
    if ( !(unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = -1073741811;
  }
  if ( (unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v6);
  }
  return v8;
}
