/*
 * XREFs of RtlQueryAtomInAtomTable
 * Callers:
 *     NtQueryInformationAtom
 * Callees:
 *     __security_check_cookie
 *     _snwprintf_s
 *     memmove
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlQueryAtomInAtomTable(
        PVOID AtomTableHandle,
        RTL_ATOM Atom,
        PULONG AtomUsage,
        PULONG AtomFlags,
        PWSTR AtomName,
        PULONG AtomNameLength)
{
  int v8; // esi
  PVOID v9; // r14
  ULONG v11; // ebx
  NTSTATUS v12; // edi
  ULONG v13; // esi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r14
  ULONG v16; // esi
  wchar_t DstBuf[16]; // [rsp+50h] [rbp-68h] BYREF

  v8 = Atom;
  v9 = AtomTableHandle;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = *AtomNameLength & 0xFFFFFFFE;
  if ( (unsigned __int16)v8 >= 0xC000u )
  {
    v12 = STATUS_INVALID_HANDLE;
    v14 = RtlpAtomMapAtomToHandleEntry((__int64)v9, v8 & 0x3FFF);
    v15 = v14;
    if ( v14 && *(_WORD *)(v14 + 10) == (_WORD)v8 && RtlpLookupLowBox((__int64)AtomTableHandle, v14, 0) )
    {
      v12 = 0;
      if ( AtomUsage )
      {
        *AtomUsage = *(unsigned __int16 *)(v15 + 36);
      }
      if ( AtomFlags )
      {
        *AtomFlags = *(unsigned __int16 *)(v15 + 38);
      }
      if ( AtomName )
      {
        v16 = 2 * *(unsigned __int8 *)(v15 + 40);
        if ( v16 >= v11 )
        {
          if ( v11 )
          {
            v16 = v11 - 2;
          }
          else
          {
            *AtomNameLength = v16;
            v16 = 0;
          }
        }
        if ( v16 )
        {
          memmove(AtomName, (const void *)(v15 + 42), v16);
          AtomName[(unsigned __int64)v16 >> 1] = 0;
          *AtomNameLength = v16;
        }
        else
        {
          v12 = STATUS_BUFFER_TOO_SMALL;
        }
      }
    }
    v9 = AtomTableHandle;
  }
  else if ( (_WORD)v8 )
  {
    v12 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = 1;
    }
    if ( AtomFlags )
    {
      *AtomFlags = 1;
    }
    if ( AtomName )
    {
      v13 = 2 * snwprintf_s(DstBuf, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
      if ( v13 >= v11 )
      {
        if ( v11 )
        {
          v13 = v11 - 2;
        }
        else
        {
          v13 = 0;
        }
      }
      if ( v13 )
      {
        memmove(AtomName, DstBuf, v13);
        AtomName[(unsigned __int64)v13 >> 1] = 0;
        *AtomNameLength = v13;
      }
      else
      {
        v12 = STATUS_BUFFER_TOO_SMALL;
      }
    }
  }
  else
  {
    v12 = STATUS_INVALID_PARAMETER;
  }
  RtlpUnlockAtomTable((__int64)v9);
  return v12;
}
